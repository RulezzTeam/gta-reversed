# Function: `ProcessControl`

> **Qualified Name:** `CCutsceneObject::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650db0` |
| **Signature** | `void ProcessControl(CCutsceneObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneObject` |
| **Class** | `CCutsceneObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x650db0` .. `0x650f43` |

## Function Metadata

**Comment:**

CutsceneObject.cpp:166
DWARF DIE: bf1947
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CCutsceneObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650db0
 * Qualified namespace: CCutsceneObject
 * Class / struct (namespace): CCutsceneObject
 * Signature: void ProcessControl(CCutsceneObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: GetAnimHierarchyFromClump @ 0x3278a0 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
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
 * TYPE: CCutsceneObject * | CCutsceneObject
 * TYPE: float | float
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneObject.cpp:166
   DWARF DIE: bf1947
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CCutsceneObject * this) */

void __thiscall CCutsceneObject::ProcessControl(CCutsceneObject *this)

{
  CPhysicalFlags CVar1;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar2;
  CFlags CVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix CStack_70;
  
  if ((((this->field_0).m_pFrame == (RwFrame *)0x0) || (this->m_pObj == (CCutsceneObject *)0x0)) ||
     (CVar3 = (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags,
     (CVar3._0_4_ >> 6 & 1) != 0)) {
    CPhysical::ProcessControl((CPhysical *)this);
    fVar5 = CTimer::ms_fTimeStep;
    if ((this->field_0).m_pFrame == (RwFrame *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      CVar1 = (this->super_CObject).super_CPhysical.m_nPhysicalFlags;
      fVar8 = 100.0;
      if (0.01 <= CTimer::ms_fTimeStep) {
        fVar8 = 1.0 / CTimer::ms_fTimeStep;
      }
      fVar6 = (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * fVar8;
      fVar7 = fVar8 * (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      fVar8 = fVar8 * (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = fVar6;
      (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar7;
      (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar8;
      if (((uint)CVar1 & 0x2020) == 0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecCurrent@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        pCVar4 = (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        fVar6 = (this->m_vecAddPos).super_RwV3d.x + fVar6 * fVar5;
        fVar7 = (this->m_vecAddPos).super_RwV3d.y + fVar7 * fVar5;
        fVar5 = (this->m_vecAddPos).super_RwV3d.z + fVar8 * fVar5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar8 = (this->m_vecInitialPos).super_RwV3d.x;
        (this->m_vecAddPos).super_RwV3d.x = fVar6;
        fVar10 = (this->m_vecInitialPos).super_RwV3d.y;
        (this->m_vecAddPos).super_RwV3d.y = fVar7;
        (this->m_vecAddPos).super_RwV3d.z = fVar5;
        fVar9 = (this->m_vecInitialPos).super_RwV3d.z;
        pCVar4->tx = fVar8 + fVar6;
        ((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
             fVar10 + fVar7;
        ((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
             fVar5 + fVar9;
      }
      else {
        (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
        (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (this->super_CObject).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
      }
    }
    else if (this->m_pObj == (CCutsceneObject *)0x0) {
      pRVar2 = RwFrameGetLTM((this->field_0).m_pFrame);
      CMatrix::CMatrix(&CStack_70,pRVar2,false);
      CMatrix::operator=((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
                         ,&CStack_70);
      CMatrix::~CMatrix(&CStack_70);
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RpHAnimHierarchy * pHier@[???] */
      CEntity::UpdateRpHAnim((CEntity *)this->m_pObj);
      hierarchy = GetAnimHierarchyFromClump
                            ((RpClump *)
                             (this->m_pObj->super_CObject).super_CPhysical.super_CEntity.m_pRwObject
                            );
      pRVar2 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      CMatrix::CMatrix(&CStack_70,pRVar2 + (this->field_0).m_boneIndex,false);
      CMatrix::operator=((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
                         ,&CStack_70);
      CMatrix::~CMatrix(&CStack_70);
                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */
      (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->super_CObject).super_CPhysical.super_CEntity.m_nFlags &
                   0xffffffffffffffbf);
    }
  }
  else {
                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */
    (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags = (CFlags)((ulong)CVar3 | 0x40);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650db0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x650db0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x650db0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x650db0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x650db0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x650db0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x650dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 7 | `0x650dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x650dc4` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x650dc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x650dc8` | **CBRANCH** | `` | `(ram, 0x650de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x650dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x650dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x650dd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x650dd0` | **CBRANCH** | `` | `(ram, 0x650de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x650dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x650dd4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x650dd4` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x650dd4` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x650dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000484, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x650dd8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x650dd8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x650dd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x650dd8` | **CBRANCH** | `` | `(ram, 0x650de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x650dd8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x650ddc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000770, 8), (const, 0x40, 8)` | Bitwise OR |
| 26 | `0x650ddc` | **CAST** | `(unique, 0x10000770, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x650de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000778, 8)` | Store value to memory address |
| 28 | `0x650de0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x650de0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x650de0` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x650de0` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x650de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x650de0` | **CAST** | `(unique, 0x10000778, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x650de4` | **BRANCH** | `` | `(ram, 0x650f34, 1)` | Unconditional jump to target address |
| 35 | `0x650dec` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10000734, 8)` | Direct function call |
| 36 | `0x650dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x650dec` | **COPY** | `(unique, 0x10000720, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 38 | `0x650dec` | **CAST** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x650df0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8)` | Load value from memory address |
| 40 | `0x650df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x650df0` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x650df4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x650df4` | **CBRANCH** | `` | `(ram, 0x650e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x650df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x650df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x650dfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x650dfc` | **CBRANCH** | `` | `(ram, 0x650eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x650e04` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10000748, 8)` | Direct function call |
| 49 | `0x650e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x650e04` | **CAST** | `(unique, 0x10000748, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x650e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x650e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x650e0c` | **LOAD** | `(unique, 0x10000750, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x650e0c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x650e0c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x650e0c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x650e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x650e0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000750, 8)` | Type cast without changing bit representation |
| 59 | `0x650e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3278a0, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x650e10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x650e14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x650e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x650e18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000758, 8)` | Load value from memory address |
| 64 | `0x650e18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x650e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x650e18` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x650e20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x650e28` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const,...` | Direct function call |
| 69 | `0x650e28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x650e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x650e2c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x650e2c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x650e2c` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x650e2c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x650e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x650e34` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 77 | `0x650e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x650e3c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 79 | `0x650e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x650e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x650e40` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x650e40` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x650e40` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x650e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x650e44` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000760, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 86 | `0x650e44` | **CAST** | `(unique, 0x10000760, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 87 | `0x650e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000768, 8)` | Store value to memory address |
| 88 | `0x650e48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x650e48` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x650e48` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x650e48` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x650e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x650e48` | **CAST** | `(unique, 0x10000768, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 94 | `0x650e4c` | **BRANCH** | `` | `(ram, 0x650f34, 1)` | Unconditional jump to target address |
| 95 | `0x650e60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x650e60` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x650e60` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x650e60` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x1000032c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x650e60` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x650e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x650e6c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 102 | `0x650e70` | **LOAD** | `(unique, 0x100006dc, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x650e70` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x650e70` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x650e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000033c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x650e74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (ram, 0xcdc580, 4)` | Floating-point less-than-or-equal |
| 107 | `0x650e78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 108 | `0x650e78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x650e78` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x650e78` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x650e78` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x650e78` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x650e78` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x650e78` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x650e78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000354, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x650e78` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x10000364, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x650e78` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x650e78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x650e80` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 120 | `0x650e84` | **CBRANCH** | `` | `(ram, 0x650e88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x650e84` | **COPY** | `(unique, 0x10000724, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 122 | `0x650e84` | **COPY** | `(unique, 0x10000728, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 123 | `0x650e88` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000724, 4), (unique, 0x10000728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x650e8c` | **INT_AND** | `(unique, 0x1000006e, 2)` | `(unique, 0x10000744, 4), (const, 0x2020, 4)` | Bitwise AND |
| 125 | `0x650e8c` | **CAST** | `(unique, 0x10000744, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| 126 | `0x650e90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 127 | `0x650e94` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 128 | `0x650e98` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 129 | `0x650e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x650e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 131 | `0x650e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x650e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x650e9c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x650e9c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x650e9c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x650e9c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x650e9c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x650e9c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x650e9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000037c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x650e9c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000038c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x650e9c` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x650e9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000061c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x650ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 144 | `0x650ea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x650ea0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x650ea0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x650ea0` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000039c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x650ea0` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x650ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x650ea4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000006e, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x650ea4` | **CBRANCH** | `` | `(ram, 0x650ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x650ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x650ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x650ea8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x650ea8` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x650ea8` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x100003ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x650ea8` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x650ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x650eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x650eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x650eac` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x650eac` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x650eac` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x650eac` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x650eac` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x650eac` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x650eac` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x650eac` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x650eac` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x650eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x650eb0` | **BRANCH** | `` | `(ram, 0x650f34, 1)` | Unconditional jump to target address |
| 172 | `0x650eb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x650eb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x650ec4` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const...` | Direct function call |
| 175 | `0x650ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x650ec8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x650ec8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x650ec8` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x650ec8` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x650ec8` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x650ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x650ed0` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 183 | `0x650ed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x650ed8` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 185 | `0x650ed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x650edc` | **BRANCH** | `` | `(ram, 0x650f34, 1)` | Unconditional jump to target address |
| 187 | `0x650ee0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8)` | Load value from memory address |
| 188 | `0x650ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x650ee0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x650ee0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x650ee4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x650ee4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x650ee4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x650ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x650ee8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x650ee8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x650ee8` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x650ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x650eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x650eec` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x650eec` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x650eec` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x650eec` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x650eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x650ef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x10000720, 4)` | Floating-point multiplication |
| 206 | `0x650ef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x650ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x10000720, 4)` | Floating-point multiplication |
| 208 | `0x650ef4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x650ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x10000720, 4)` | Floating-point multiplication |
| 210 | `0x650ef8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 211 | `0x650efc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000414, 8)` | Load value from memory address |
| 212 | `0x650efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x650efc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x650efc` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x650f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 216 | `0x650f00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x650f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x650f00` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x650f00` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x650f04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x650f04` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x650f04` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x650f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000424, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x650f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 225 | `0x650f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x650f08` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x650f08` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x650f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x650f0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 230 | `0x650f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x650f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x650f10` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x650f10` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x650f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000444, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x650f14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x650f14` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x650f14` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x650f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x650f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 240 | `0x650f18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x650f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x650f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x650f1c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x650f1c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x650f1c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x650f1c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x650f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x650f20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 249 | `0x650f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 250 | `0x650f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 251 | `0x650f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x650f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x650f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x650f2c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x650f2c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x650f2c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x650f2c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x650f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x650f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 260 | `0x650f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x650f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x650f34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x650f40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 264 | `0x650f40` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x100006dc, 4) | ? | — | 152 | 1266 | 1114 |
| this | (register, 0x4000, 8) | ? | — | 1052 | 1264 | 212 |
| fVar10 | (register, 0x5080, 4) | ? | — | 269 | 293 | 24 |
| fVar9 | (register, 0x5060, 4) | ? | — | 284 | 298 | 14 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 253 | 1114 | 861 |
| CVar3 | (register, 0x4040, 8) | ? | — | 26 | 1272 | 1246 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 106 | 112 | 6 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 74 | 1064 | 990 |
| hierarchy | (register, 0x4000, 8) | ? | — | 72 | 74 | 2 |
| fVar8 | (unique, 0x10000724, 4) | ? | — | 732 | 1261 | 529 |
| fVar8 | (unique, 0x10000728, 4) | ? | — | 732 | 1262 | 530 |
| fVar8 | (register, 0x5060, 4) | ? | — | 214 | 258 | 44 |
| fVar8 | (register, 0x5060, 4) | ? | — | 204 | 732 | 528 |
| fVar8 | (register, 0x5060, 4) | ? | — | 261 | 276 | 15 |
| fVar7 | (register, 0x5040, 4) | ? | — | 209 | 256 | 47 |
| fVar7 | (register, 0x5040, 4) | ? | — | 257 | 293 | 36 |
| fVar6 | (register, 0x5020, 4) | ? | — | 204 | 254 | 50 |
| fVar6 | (register, 0x5020, 4) | ? | — | 255 | 276 | 21 |
| fVar5 | (unique, 0x10000720, 4) | ? | — | 254 | 1260 | 1006 |
| fVar5 | (register, 0x5000, 4) | ? | — | 259 | 298 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5060, 4) | 0x650e88 | FLOAT_MULT@0x650e90, FLOAT_MULT@0x650e94, FLOAT_MULT@0x650e98 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 83

## Decompiler AST

Nodes: 545 | Edges: 544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650db0 | — |
| block_1 | BlockNode | B1 | 0x650dcc | — |
| block_2 | BlockNode | B2 | 0x650dd4 | — |
| block_3 | BlockNode | B3 | 0x650de8 | — |
| block_4 | BlockNode | B4 | 0x650e50 | — |
| block_5 | BlockNode | B5 | 0x650e84 | — |
| block_6 | BlockNode | B6 | 0x650e88 | — |
| block_7 | BlockNode | B7 | 0x650ee0 | — |
| block_8 | BlockNode | B8 | 0x650ea8 | — |
| block_9 | BlockNode | B9 | 0x650df8 | — |
| block_10 | BlockNode | B10 | 0x650eb4 | — |
| block_11 | BlockNode | B11 | 0x650e00 | — |
| block_12 | BlockNode | B12 | 0x650ddc | — |
| block_13 | BlockNode | B13 | 0x650f34 | — |
| stmt_0 | StmtNode | assignment | 0x650db0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x650db0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x650db0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x650db0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x650db0 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x650db0 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_12 | StmtNode | load | 0x650dc4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000072c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x650dc4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x650dc4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000072c, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x650dc8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x650dc8 | 10 |
| expr_21 | ExprNode | None (ram, 0x650de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x650dcc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x650dcc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x650dd0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x650dd0 | 14 |
| expr_29 | ExprNode | None (ram, 0x650de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x650dd4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x650dd4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x650dd4 | 17 |
| expr_35 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x650dd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x650dd4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000484, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x650dd8 | 20 |
| expr_41 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x650dd8 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x650dd8 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x650dd8 | 23 |
| expr_47 | ExprNode | None (ram, 0x650de8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x650dd8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x650ddc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x10000770, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x650ddc | 26 |
| expr_53 | ExprNode | (unique, 0x10000770, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x650de0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000778, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x650de0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x650de0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x650de0 | 30 |
| expr_61 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x650de0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650de0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000494, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x650de0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000778, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x650de4 | 34 |
| expr_69 | ExprNode | None (ram, 0x650f34, 1) | — | — |
| stmt_70 | StmtNode | call | 0x650dec | 35 |
| expr_71 | ExprNode | None (ram, 0x32e360, 8), (unique, 0x10000734, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x650dec | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x650dec | 37 |
| expr_75 | ExprNode | (unique, 0x10000720, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x650dec | 38 |
| expr_77 | ExprNode | (unique, 0x10000734, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x650df0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000073c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x650df0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x650df0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000073c, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x650df4 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x650df4 | 43 |
| expr_87 | ExprNode | None (ram, 0x650e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x650df8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x650df8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x650dfc | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x650dfc | 47 |
| expr_95 | ExprNode | None (ram, 0x650eb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x650e04 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x10000748, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x650e04 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x650e04 | 50 |
| expr_101 | ExprNode | (unique, 0x10000748, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | load | 0x650e08 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x650e08 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_106 | StmtNode | load | 0x650e0c | 53 |
| expr_107 | ExprNode | (unique, 0x10000750, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x650e0c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650e0c | 55 |
| expr_111 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x650e0c | 56 |
| expr_113 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x650e0c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a4, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x650e0c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000750, 8) | — | — |
| stmt_118 | StmtNode | call | 0x650e10 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x3278a0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x650e10 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48, 4) | — | — |
| stmt_122 | StmtNode | call | 0x650e14 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x650e14 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_126 | StmtNode | load | 0x650e18 | 63 |
| expr_127 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000758, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x650e18 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x650e18 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x650e18 | 66 |
| expr_133 | ExprNode | (unique, 0x10000758, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x650e20 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | call | 0x650e28 | 68 |
| expr_137 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x650e28 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a, 4) | — | — |
| stmt_140 | StmtNode | load | 0x650e2c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x650e2c | 71 |
| expr_143 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x650e2c | 72 |
| expr_145 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x650e2c | 73 |
| expr_147 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x650e2c | 74 |
| expr_149 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x650e2c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005dc, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | call | 0x650e34 | 76 |
| expr_153 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x650e34 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5f, 4) | — | — |
| stmt_156 | StmtNode | call | 0x650e3c | 78 |
| expr_157 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x650e3c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x62, 4) | — | — |
| stmt_160 | StmtNode | load | 0x650e40 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x650e40 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x650e40 | 82 |
| expr_165 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x650e40 | 83 |
| expr_167 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x650e40 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c4, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x650e44 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x10000760, 8), (const, 0xffffffffffffffbf, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x650e44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000760, 8) (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | store | 0x650e48 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000768, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x650e48 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x650e48 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x650e48 | 90 |
| expr_181 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x650e48 | 91 |
| expr_183 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x650e48 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d4, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x650e48 | 93 |
| expr_187 | ExprNode | (unique, 0x10000768, 8) (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x650e4c | 94 |
| expr_189 | ExprNode | None (ram, 0x650f34, 1) | — | — |
| stmt_190 | StmtNode | load | 0x650e60 | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x650e60 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x650e60 | 97 |
| expr_195 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x650e60 | 98 |
| expr_197 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x1000032c, 8), (const, 0x68, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x650e60 | 99 |
| expr_199 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x650e60 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fc, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x650e6c | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x42c80000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x650e70 | 102 |
| expr_205 | ExprNode | (unique, 0x100006dc, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x650e70 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x650e70 | 104 |
| expr_209 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x650e70 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000033c, 8), (const, 0x64, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x650e74 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (const, 0x3c23d70a, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_214 | StmtNode | load | 0x650e78 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x650e78 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x650e78 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x650e78 | 110 |
| expr_221 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x650e78 | 111 |
| expr_223 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x650e78 | 112 |
| expr_225 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x650e78 | 113 |
| expr_227 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x650e78 | 114 |
| expr_229 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x650e78 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000354, 8), (const, 0x68, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x650e78 | 116 |
| expr_233 | ExprNode | (unique, 0x10000504, 8) (unique, 0x10000364, 8), (const, 0x68, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x650e78 | 117 |
| expr_235 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x650e78 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000060c, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x650e80 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x650e84 | 120 |
| expr_241 | ExprNode | None (ram, 0x650e88, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x650e84 | 121 |
| expr_243 | ExprNode | (unique, 0x10000724, 4) (register, 0x5060, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x650e84 | 122 |
| expr_245 | ExprNode | (unique, 0x10000728, 4) (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x650e88 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (unique, 0x10000724, 4), (unique, 0x10000728, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x650e8c | 124 |
| expr_249 | ExprNode | (unique, 0x1000006e, 2) (unique, 0x10000744, 4), (const, 0x2020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x650e8c | 125 |
| expr_251 | ExprNode | (unique, 0x10000744, 4) (unique, 0x100006dc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x650e90 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x650e94 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x650e98 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x650e9c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | store | 0x650e9c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x650e9c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x650e9c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xde, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x650e9c | 133 |
| expr_267 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x650e9c | 134 |
| expr_269 | ExprNode | (unique, 0x10000194, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x650e9c | 135 |
| expr_271 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x650e9c | 136 |
| expr_273 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x650e9c | 137 |
| expr_275 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x650e9c | 138 |
| expr_277 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x650e9c | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000037c, 8), (const, 0x68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x650e9c | 140 |
| expr_281 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000038c, 8), (const, 0x68, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x650e9c | 141 |
| expr_283 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x650e9c | 142 |
| expr_285 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000061c, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | store | 0x650ea0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x650ea0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x650ea0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x650ea0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x650ea0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000039c, 8), (const, 0x68, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x650ea0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x1000052c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x650ea0 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062c, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x650ea4 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000006e, 2), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x650ea4 | 151 |
| expr_303 | ExprNode | None (ram, 0x650ee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | store | 0x650ea8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x650ea8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x650ea8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x650ea8 | 155 |
| expr_311 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x650ea8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x100003ac, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x650ea8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x650ea8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063c, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x650eac | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x650eac | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x650eac | 161 |
| expr_323 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x650eac | 162 |
| expr_325 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x650eac | 163 |
| expr_327 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8), (const, 0x68, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x650eac | 164 |
| expr_329 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x650eac | 165 |
| expr_331 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100006f0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x650eac | 166 |
| expr_333 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x650eac | 167 |
| expr_335 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000700, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x650eac | 168 |
| expr_337 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000708, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x650eac | 169 |
| expr_339 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000710, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x650eac | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x650eb0 | 171 |
| expr_343 | ExprNode | None (ram, 0x650f34, 1) | — | — |
| stmt_344 | StmtNode | call | 0x650eb4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x650eb4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_348 | StmtNode | call | 0x650ec4 | 174 |
| expr_349 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x650ec4 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_352 | StmtNode | load | 0x650ec8 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x650ec8 | 177 |
| expr_355 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x650ec8 | 178 |
| expr_357 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x650ec8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000554, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x650ec8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000554, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x650ec8 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000064c, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | call | 0x650ed0 | 182 |
| expr_365 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x650ed0 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_368 | StmtNode | call | 0x650ed8 | 184 |
| expr_369 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x650ed8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x650edc | 186 |
| expr_373 | ExprNode | None (ram, 0x650f34, 1) | — | — |
| stmt_374 | StmtNode | load | 0x650ee0 | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003dc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x650ee0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x650ee0 | 189 |
| expr_379 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x650ee0 | 190 |
| expr_381 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x650ee4 | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x650ee4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x650ee4 | 193 |
| expr_387 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x650ee4 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e4, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | load | 0x650ee8 | 195 |
| expr_391 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x650ee8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x650ee8 | 197 |
| expr_395 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x650ee8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f4, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x650eec | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x650eec | 200 |
| expr_401 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x650eec | 201 |
| expr_403 | ExprNode | (unique, 0x10000404, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x650eec | 202 |
| expr_405 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x650eec | 203 |
| expr_407 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000574, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x650eec | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000065c, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x650ef0 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (unique, 0x10000720, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x650ef0 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x650ef4 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x10000720, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x650ef4 | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x650ef8 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (unique, 0x10000720, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x650ef8 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_422 | StmtNode | load | 0x650efc | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000414, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x650efc | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x650efc | 213 |
| expr_427 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x650efc | 214 |
| expr_429 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x650f00 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x650f00 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x650f00 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x650f00 | 218 |
| expr_437 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x650f00 | 219 |
| expr_439 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x650f04 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x650f04 | 221 |
| expr_443 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x650f04 | 222 |
| expr_445 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x650f04 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000424, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | store | 0x650f08 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x650f08 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x113, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x650f08 | 226 |
| expr_453 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x650f08 | 227 |
| expr_455 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x650f08 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000434, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x650f0c | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_460 | StmtNode | store | 0x650f10 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x650f10 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x650f10 | 232 |
| expr_465 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x650f10 | 233 |
| expr_467 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x650f10 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000444, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | load | 0x650f14 | 235 |
| expr_471 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x650f14 | 236 |
| expr_473 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x650f14 | 237 |
| expr_475 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x650f14 | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | store | 0x650f18 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x650f18 | 240 |
| expr_481 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x122, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x650f18 | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_484 | StmtNode | load | 0x650f1c | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650db0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x650db0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x650db0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x650db0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x650db0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x650db0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 6 | 0x650dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000072c, 8) | exact |
| 7 | 0x650dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 8 | 0x650dc4 | (unique, 0x1000072c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000072c, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 9 | 0x650dc8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x650dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x650de8, 1) |  | (ram, 0x650de8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x650dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x650dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 13 | 0x650dd0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x650dd0 | if ((unique, 0x31600, 1)) goto (ram, 0x650de8, 1) |  | (ram, 0x650de8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x650dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x650dd4 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x650dd4 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 18 | 0x650dd4 | (unique, 0x10000484, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 19 | 0x650dd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000484, 8), (const, 0x28, 8) | inferred |
| 20 | 0x650dd8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 21 | 0x650dd8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 22 | 0x650dd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x650dd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x650de8, 1) |  | (ram, 0x650de8, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x650dd8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 25 | 0x650ddc | (register, 0x4040, 8) = int_or((unique, 0x10000770, 8), (const, 0x40, 8)) | (register, 0x4040, 8) | (unique, 0x10000770, 8), (const, 0x40, 8) | inferred |
| 26 | 0x650ddc | (unique, 0x10000770, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000770, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x650de0 | *((unique, 0xc200, 8)) = (unique, 0x10000778, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000778, 8) | exact |
| 28 | 0x650de0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 29 | 0x650de0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x650de0 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x650de0 | (unique, 0x10000494, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 32 | 0x650de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x28, 8) | inferred |
| 33 | 0x650de0 | (unique, 0x10000778, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000778, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x650de4 | branch((ram, 0x650f34, 1)) |  | (ram, 0x650f34, 1) | inferred |
| 35 | 0x650dec | (ram, 0x32e360, 8)((unique, 0x10000734, 8)) |  | (ram, 0x32e360, 8), (unique, 0x10000734, 8) | inferred |
| 36 | 0x650dec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 37 | 0x650dec | (unique, 0x10000720, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000720, 4) | (ram, 0xcdc580, 4) | inferred |
| 38 | 0x650dec | (unique, 0x10000734, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000734, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x650df0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000073c, 8) | exact |
| 40 | 0x650df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 41 | 0x650df0 | (unique, 0x1000073c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000073c, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 42 | 0x650df4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x650df4 | if ((unique, 0x31600, 1)) goto (ram, 0x650e50, 1) |  | (ram, 0x650e50, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x650df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x650df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 46 | 0x650dfc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x650dfc | if ((unique, 0x31600, 1)) goto (ram, 0x650eb4, 1) |  | (ram, 0x650eb4, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x650e04 | (ram, 0x31fad0, 8)((unique, 0x10000748, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10000748, 8) | inferred |
| 49 | 0x650e04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 50 | 0x650e04 | (unique, 0x10000748, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000748, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x650e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x650e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 53 | 0x650e0c | (unique, 0x10000750, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000750, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x650e0c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x650e0c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 56 | 0x650e0c | (unique, 0x100004a4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 57 | 0x650e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a4, 8), (const, 0x20, 8) | inferred |
| 58 | 0x650e0c | (register, 0x4000, 8) = cast((unique, 0x10000750, 8)) | (register, 0x4000, 8) | (unique, 0x10000750, 8) | inferred |
| 59 | 0x650e10 | (register, 0x4000, 8) = (ram, 0x3278a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3278a0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x650e10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48, 4) | inferred |
| 61 | 0x650e14 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x650e14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 63 | 0x650e18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000758, 8) | exact |
| 64 | 0x650e18 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 65 | 0x650e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 66 | 0x650e18 | (unique, 0x10000758, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000758, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x650e20 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 68 | 0x650e28 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (cons... | inferred |
| 69 | 0x650e28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 70 | 0x650e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x650e2c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x650e2c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x650e2c | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 74 | 0x650e2c | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 75 | 0x650e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x18, 8) | inferred |
| 76 | 0x650e34 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 77 | 0x650e34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f, 4) | inferred |
| 78 | 0x650e3c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 79 | 0x650e3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x62, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x62, 4) | inferred |
| 80 | 0x650e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x650e40 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x650e40 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x650e40 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x650e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c4, 8), (const, 0x28, 8) | inferred |
| 85 | 0x650e44 | (register, 0x4040, 8) = int_and((unique, 0x10000760, 8), (const, 0xffffffffffffffbf, 8)) | (register, 0x4040, 8) | (unique, 0x10000760, 8), (const, 0xffffffffffffffbf, 8) | inferred |
| 86 | 0x650e44 | (unique, 0x10000760, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000760, 8) | (register, 0x4040, 8) | inferred |
| 87 | 0x650e48 | *((unique, 0xc200, 8)) = (unique, 0x10000768, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000768, 8) | exact |
| 88 | 0x650e48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 89 | 0x650e48 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x650e48 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 91 | 0x650e48 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x650e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d4, 8), (const, 0x28, 8) | inferred |
| 93 | 0x650e48 | (unique, 0x10000768, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000768, 8) | (register, 0x4040, 8) | inferred |
| 94 | 0x650e4c | branch((ram, 0x650f34, 1)) |  | (ram, 0x650f34, 1) | inferred |
| 95 | 0x650e60 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x650e60 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x650e60 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x650e60 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x68, 8)) | (unique, 0x100004e4, 8) | (unique, 0x1000032c, 8), (const, 0x68, 8) | inferred |
| 99 | 0x650e60 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 100 | 0x650e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fc, 8), (const, 0x8, 8) | inferred |
| 101 | 0x650e6c | (register, 0x5060, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5060, 4) | (const, 0x42c80000, 4) | inferred |
| 102 | 0x650e70 | (unique, 0x100006dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006dc, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x650e70 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x650e70 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x650e70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000033c, 8), (const, 0x64, 8) | inferred |
| 106 | 0x650e74 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (ram, 0xcdc580, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (ram, 0xcdc580, 4) | inferred |
| 107 | 0x650e78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 108 | 0x650e78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x650e78 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x650e78 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x650e78 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x650e78 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x650e78 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 114 | 0x650e78 | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 115 | 0x650e78 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000354, 8), (const, 0x68, 8) | inferred |
| 116 | 0x650e78 | (unique, 0x10000504, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x68, 8)) | (unique, 0x10000504, 8) | (unique, 0x10000364, 8), (const, 0x68, 8) | inferred |
| 117 | 0x650e78 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 118 | 0x650e78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | inferred |
| 119 | 0x650e80 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (ram, 0xcdc580, 4) | inferred |
| 120 | 0x650e84 | if ((register, 0x100, 1)) goto (ram, 0x650e88, 1) |  | (ram, 0x650e88, 1), (register, 0x100, 1) | inferred |
| 121 | 0x650e84 | (unique, 0x10000724, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000724, 4) | (register, 0x5060, 4) | inferred |
| 122 | 0x650e84 | (unique, 0x10000728, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000728, 4) | (register, 0x5040, 4) | inferred |
| 123 | 0x650e88 | (register, 0x5060, 4) = phi((unique, 0x10000724, 4), (unique, 0x10000728, 4)) | (register, 0x5060, 4) | (unique, 0x10000724, 4), (unique, 0x10000728, 4) | inferred |
| 124 | 0x650e8c | (unique, 0x1000006e, 2) = int_and((unique, 0x10000744, 4), (const, 0x2020, 4)) | (unique, 0x1000006e, 2) | (unique, 0x10000744, 4), (const, 0x2020, 4) | inferred |
| 125 | 0x650e8c | (unique, 0x10000744, 4) = cast((unique, 0x100006dc, 4)) | (unique, 0x10000744, 4) | (unique, 0x100006dc, 4) | inferred |
| 126 | 0x650e90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x650e94 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 128 | 0x650e98 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 129 | 0x650e9c | *((unique, 0x10000374, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x5020, 4) | exact |
| 130 | 0x650e9c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 131 | 0x650e9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x650e9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 133 | 0x650e9c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x650e9c | (unique, 0x10000194, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x650e9c | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x650e9c | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 137 | 0x650e9c | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 138 | 0x650e9c | (unique, 0x1000038c, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 139 | 0x650e9c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000037c, 8), (const, 0x68, 8) | inferred |
| 140 | 0x650e9c | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x68, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000038c, 8), (const, 0x68, 8) | inferred |
| 141 | 0x650e9c | (unique, 0x1000061c, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x650e9c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000061c, 8), (const, 0x4, 8) | inferred |
| 143 | 0x650ea0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 144 | 0x650ea0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe0, 4) | inferred |
| 145 | 0x650ea0 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x650ea0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 147 | 0x650ea0 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x68, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000039c, 8), (const, 0x68, 8) | inferred |
| 148 | 0x650ea0 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x650ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062c, 8), (const, 0x8, 8) | inferred |
| 150 | 0x650ea4 | (unique, 0x31500, 1) = int_equal((unique, 0x1000006e, 2), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000006e, 2), (const, 0x0, 4) | inferred |
| 151 | 0x650ea4 | if ((unique, 0x31500, 1)) goto (ram, 0x650ee0, 1) |  | (ram, 0x650ee0, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x650ea8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 153 | 0x650ea8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe5, 4) | inferred |
| 154 | 0x650ea8 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x650ea8 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 156 | 0x650ea8 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x68, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100003ac, 8), (const, 0x68, 8) | inferred |
| 157 | 0x650ea8 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x650ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063c, 8), (const, 0x8, 8) | inferred |
| 159 | 0x650eac | *((unique, 0x100006f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | exact |
| 160 | 0x650eac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 161 | 0x650eac | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x650eac | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 163 | 0x650eac | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x68, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0x68, 8) | inferred |
| 164 | 0x650eac | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x650eac | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x650eac | (unique, 0x10000700, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 167 | 0x650eac | (unique, 0x10000708, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x68, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x68, 8) | inferred |
| 168 | 0x650eac | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 169 | 0x650eac | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x4, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x4, 8) | inferred |
| 170 | 0x650eac | *((unique, 0x10000718, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 4) | exact |
| 171 | 0x650eb0 | branch((ram, 0x650f34, 1)) |  | (ram, 0x650f34, 1) | inferred |
| 172 | 0x650eb4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x650eb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 174 | 0x650ec4 | (ram, 0x320c40, 8)((register, 0x8, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (con... | inferred |
| 175 | 0x650ec4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 176 | 0x650ec8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x650ec8 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x650ec8 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 179 | 0x650ec8 | (unique, 0x10000554, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 180 | 0x650ec8 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 181 | 0x650ec8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064c, 8), (const, 0x18, 8) | inferred |
| 182 | 0x650ed0 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 183 | 0x650ed0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 184 | 0x650ed8 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 185 | 0x650ed8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 186 | 0x650edc | branch((ram, 0x650f34, 1)) |  | (ram, 0x650f34, 1) | inferred |
| 187 | 0x650ee0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003dc, 8) | exact |
| 188 | 0x650ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 189 | 0x650ee0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x650ee0 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 191 | 0x650ee4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x650ee4 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 193 | 0x650ee4 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 194 | 0x650ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e4, 8), (const, 0x4, 8) | inferred |
| 195 | 0x650ee8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x650ee8 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 197 | 0x650ee8 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 198 | 0x650ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f4, 8), (const, 0x8, 8) | inferred |
| 199 | 0x650eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x650eec | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x650eec | (unique, 0x10000404, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 202 | 0x650eec | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 203 | 0x650eec | (unique, 0x1000065c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 204 | 0x650eec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065c, 8), (const, 0x18, 8) | inferred |
| 205 | 0x650ef0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000720, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (unique, 0x10000720, 4) | inferred |
| 206 | 0x650ef0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x650ef4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000720, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x10000720, 4) | inferred |
| 208 | 0x650ef4 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x650ef8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x10000720, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x10000720, 4) | inferred |
| 210 | 0x650ef8 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 211 | 0x650efc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000414, 8) | exact |
| 212 | 0x650efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 213 | 0x650efc | (unique, 0x1000023c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x650efc | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 215 | 0x650f00 | *((unique, 0x1000041c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041c, 8), (register, 0x5020, 4) | exact |
| 216 | 0x650f00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 217 | 0x650f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 218 | 0x650f00 | (unique, 0x1000024c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x650f00 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 220 | 0x650f04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x650f04 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 222 | 0x650f04 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 223 | 0x650f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000424, 8), (const, 0x4, 8) | inferred |
| 224 | 0x650f08 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 225 | 0x650f08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x113, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x113, 4) | inferred |
| 226 | 0x650f08 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 227 | 0x650f08 | (unique, 0x10000434, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 228 | 0x650f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000434, 8), (const, 0x4, 8) | inferred |
| 229 | 0x650f0c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x650f10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 231 | 0x650f10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11a, 4) | inferred |
| 232 | 0x650f10 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 233 | 0x650f10 | (unique, 0x10000444, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 234 | 0x650f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000444, 8), (const, 0x8, 8) | inferred |
| 235 | 0x650f14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x650f14 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 237 | 0x650f14 | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 238 | 0x650f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0x8, 8) | inferred |
| 239 | 0x650f18 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 240 | 0x650f18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 241 | 0x650f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 242 | 0x650f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x650f1c | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x650f1c | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 245 | 0x650f1c | (unique, 0x100005a4, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 246 | 0x650f1c | (unique, 0x1000066c, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 247 | 0x650f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066c, 8), (const, 0x18, 8) | inferred |
| 248 | 0x650f20 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x650f24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x650f28 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 251 | 0x650f28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 252 | 0x650f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 253 | 0x650f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x650f2c | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x650f2c | (unique, 0x10000474, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 256 | 0x650f2c | (unique, 0x100005b4, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 257 | 0x650f2c | (unique, 0x1000067c, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x100005b4, 8), (const, 0x0, 8) | inferred |
| 258 | 0x650f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067c, 8), (const, 0x18, 8) | inferred |
| 259 | 0x650f30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 260 | 0x650f30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x134, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x134, 4) | inferred |
| 261 | 0x650f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 262 | 0x650f34 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 263 | 0x650f40 | return  |  | (const, 0x0, 8) | inferred |
| 264 | 0x650f40 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x650db0\n0x650dc8"]
    BB1["Block 1\n0x650dcc\n0x650dd0"]
    BB2["Block 2\n0x650dd4\n0x650dd8"]
    BB3["Block 3\n0x650de8\n0x650df4"]
    BB4["Block 4\n0x650e50\n0x650e84"]
    BB5["Block 5\n0x650e84\n0x650e84"]
    BB6["Block 6\n0x650e88\n0x650ea4"]
    BB7["Block 7\n0x650ee0\n0x650f30"]
    BB8["Block 8\n0x650ea8\n0x650eb0"]
    BB9["Block 9\n0x650df8\n0x650dfc"]
    BB10["Block 10\n0x650eb4\n0x650edc"]
    BB11["Block 11\n0x650e00\n0x650e4c"]
    BB12["Block 12\n0x650ddc\n0x650de4"]
    BB13["Block 13\n0x650f34\n0x650f40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650db0 | 0x650dc8 | 0 | 2 |
| 1 | 0x650dcc | 0x650dd0 | 1 | 2 |
| 2 | 0x650dd4 | 0x650dd8 | 1 | 2 |
| 3 | 0x650de8 | 0x650df4 | 3 | 2 |
| 4 | 0x650e50 | 0x650e84 | 1 | 2 |
| 5 | 0x650e84 | 0x650e84 | 1 | 1 |
| 6 | 0x650e88 | 0x650ea4 | 2 | 2 |
| 7 | 0x650ee0 | 0x650f30 | 1 | 1 |
| 8 | 0x650ea8 | 0x650eb0 | 1 | 1 |
| 9 | 0x650df8 | 0x650dfc | 1 | 2 |
| 10 | 0x650eb4 | 0x650edc | 1 | 1 |
| 11 | 0x650e00 | 0x650e4c | 1 | 1 |
| 12 | 0x650ddc | 0x650de4 | 1 | 1 |
| 13 | 0x650f34 | 0x650f40 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x650db0\n0x650dcb"]
    BB1["Block 1\n0x650dcc\n0x650dd3"]
    BB2["Block 2\n0x650dd4\n0x650ddb"]
    BB3["Block 3\n0x650ddc\n0x650de7"]
    BB4["Block 4\n0x650de8\n0x650df7"]
    BB5["Block 5\n0x650df8\n0x650dff"]
    BB6["Block 6\n0x650e00\n0x650e4f"]
    BB7["Block 7\n0x650e50\n0x650ea7"]
    BB8["Block 8\n0x650ea8\n0x650eb3"]
    BB9["Block 9\n0x650eb4\n0x650edf"]
    BB10["Block 10\n0x650ee0\n0x650f33"]
    BB11["Block 11\n0x650f34\n0x650f43"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650db0 | 0x650dcb | 7 |
| 1 | 0x650dcc | 0x650dd3 | 2 |
| 2 | 0x650dd4 | 0x650ddb | 2 |
| 3 | 0x650ddc | 0x650de7 | 3 |
| 4 | 0x650de8 | 0x650df7 | 4 |
| 5 | 0x650df8 | 0x650dff | 2 |
| 6 | 0x650e00 | 0x650e4f | 20 |
| 7 | 0x650e50 | 0x650ea7 | 22 |
| 8 | 0x650ea8 | 0x650eb3 | 3 |
| 9 | 0x650eb4 | 0x650edf | 11 |
| 10 | 0x650ee0 | 0x650f33 | 21 |
| 11 | 0x650f34 | 0x650f43 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e360, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| call_arg | callee: (ram, 0x3278a0, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000374, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006f8, 8) |
| global_write | addr: (unique, 0x10000718, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0x1000041c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    ProcessControl -->|"call"| UpdateRpHAnim_callee
    GetAnimHierarchyFromClump_callee["GetAnimHierarchyFromClump"]
    ProcessControl -->|"call"| GetAnimHierarchyFromClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessControl -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CMatrix_callee["CMatrix"]
    ProcessControl -->|"call"| CMatrix_callee
    operator__callee["operator="]
    ProcessControl -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ProcessControl -->|"call"| _CMatrix_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    ProcessControl -->|"call"| RwFrameGetLTM_callee
    CMatrix_callee["CMatrix"]
    ProcessControl -->|"call"| CMatrix_callee
    operator__callee["operator="]
    ProcessControl -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ProcessControl -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x650dec` | No | Yes | ProcessControl |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x650e04` | No | Yes | UpdateRpHAnim |
| `GetAnimHierarchyFromClump` | `—` | `0x3278a0` | `0x650e10` | No | Yes | GetAnimHierarchyFromClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x650e14` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x650e28` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x650e34` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x650e3c` | No | Yes | ~CMatrix |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x650eb4` | No | Yes | RwFrameGetLTM |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x650ec4` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x650ed0` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x650ed8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b300` | — | — | INDIRECTION | No | Yes |
| `0x8db9b8` | — | — | DATA | No | Yes |
| `0x930f68` | — | — | DATA | No | Yes |

## Class Context: `CCutsceneObject`

```mermaid
classDiagram
    class CCutsceneObject {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CCutsceneObject()
        virtual SetupLighting()
        virtual RemoveLighting()
        CCutsceneObject()
        virtual ~CCutsceneObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930f00`
