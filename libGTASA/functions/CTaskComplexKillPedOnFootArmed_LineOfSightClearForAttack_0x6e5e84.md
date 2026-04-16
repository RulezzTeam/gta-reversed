# Function: `LineOfSightClearForAttack`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5e84` |
| **Signature** | `bool LineOfSightClearForAttack(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x6e5e84` .. `0x6e618b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7674
DWARF DIE: eb30e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LineOfSightClearForAttack(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e5e84
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: bool LineOfSightClearForAttack(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: ulong | ulong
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:7674
   DWARF DIE: eb30e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LineOfSightClearForAttack(CTaskComplexKillPedOnFootArmed * this,
   CPed * pPed) */

bool __thiscall
CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack
          (CTaskComplexKillPedOnFootArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  eWeaponType WeaponType;
  RwReal RVar2;
  uint32 uVar3;
  int8 nSkillLevel;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  CPed *pCVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  CFlags CVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  RwV3d local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: float fMoveDistSqr@[???]
                       Unresolved local var: uint32 nTimePeriod@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  if ((pPed->super_CPhysical).super_CEntity.m_areaCode == '\0') {
    fVar14 = 9.0;
    if (((this->m_pTargetPed != (CPed *)0x0) && (bVar4 = CPed::IsPlayer(this->m_pTargetPed), bVar4))
       && ((CGame::currArea != AREA_MAIN_MAP || (pPed->CharCreatedBy == '\x02'))))
    goto LAB_006e5ed0;
    uVar7 = 10000;
  }
  else {
LAB_006e5ed0:
                    /* Begin: inline EProcessingLevel GetProcLevel(CLoadMonitor * this) */
    fVar14 = 4.0;
    if (1 < (int)g_LoadMonitor.m_eProcLevel) {
      fVar14 = 9.0;
    }
    uVar7 = 5000;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds - this->m_nLosClearTime < uVar7) {
    return true;
  }
  if (CTimer::m_snTimeInMilliseconds - this->m_nLosBlockedTime <= uVar7) {
    pCVar8 = this->m_pTargetPed;
    if (pCVar8 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar15 = (this->m_vecLosBlockedTargetPos).super_RwV3d.y;
      uVar18 = (this->m_vecLosBlockedTargetPos).super_RwV3d.z;
      pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
      uVar21 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar16 = (float)uVar21 - (float)uVar15;
      fVar19 = (float)((ulong)uVar21 >> 0x20) - (float)uVar18;
      fVar13 = (pCVar1->m_translate).super_RwV3d.x - (this->m_vecLosBlockedTargetPos).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar14 < fVar16 * fVar16 + fVar13 * fVar13 + fVar19 * fVar19) goto LAB_006e5fec;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar17 = (this->m_vecLosBlockedOurPos).super_RwV3d.y;
    uVar20 = (this->m_vecLosBlockedOurPos).super_RwV3d.z;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    uVar21 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar16 = (float)uVar21 - (float)uVar17;
    fVar19 = (float)((ulong)uVar21 >> 0x20) - (float)uVar20;
    fVar13 = (pCVar1->m_translate).super_RwV3d.x - (this->m_vecLosBlockedOurPos).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar16 * fVar16 + fVar13 * fVar13 + fVar19 * fVar19 <= fVar14) {
      return false;
    }
  }
LAB_006e5fec:
  local_50.x = 0.1;
  local_50.y = 0.0;
                    /* Begin: lexical_block_12
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: CVector vecGunPos@[???]
                       Unresolved local var: bool bRet@[???]
                       Unresolved local var: bool bColl@[???]
                       Unresolved local var: bool bTargetPedInVehicle@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.z = 0.0;
  if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
    CPed::GetTransformedBonePosition(pPed,&local_50,5,false);
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    local_50.z = (pCVar1->m_translate).super_RwV3d.z + 0.25;
    local_50.y = (pCVar1->m_translate).super_RwV3d.y + 0.0;
    local_50.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.x = 0.1;
  local_60.y = 0.0;
  local_60.z = 0.0;
  CPed::GetTransformedBonePosition(this->m_pTargetPed,&local_60,5,false);
  pCVar8 = this->m_pTargetPed;
  if (((pCVar8 == (CPed *)0x0) || (((pCVar8->m_nPedFlags).field_0x1 & 1) == 0)) ||
     (pCVar9 = pCVar8->m_pMyVehicle, pCVar9 == (CVehicle *)0x0)) {
    bVar4 = false;
    uVar12 = 0;
  }
  else {
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
    CVar11 = (pCVar9->super_CPhysical).super_CEntity.m_nFlags;
    bVar4 = true;
    uVar12 = (ulong)CVar11 & 1;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pCVar9->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar11 & 0xfffffffffffffffe);
  }
  bVar5 = CWorld::GetIsLineOfSightClear
                    ((CVector *)&local_50,(CVector *)&local_60,true,true,false,true,false,true,false
                    );
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (bVar5) {
    bVar6 = true;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    bVar5 = true;
    this->m_nLosBlockedTime = 0;
    this->m_nLosClearTime = uVar3;
  }
  else {
    this->m_nLosClearTime = 0;
    bVar6 = false;
    bVar5 = false;
    this->m_nLosBlockedTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    (this->m_vecLosBlockedTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar2 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    (this->m_vecLosBlockedTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecLosBlockedTargetPos).super_RwV3d.y = RVar2;
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    (this->m_vecLosBlockedOurPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar2 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_vecLosBlockedOurPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecLosBlockedOurPos).super_RwV3d.y = RVar2;
  }
  if (bVar4) {
    pCVar9 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pCVar9->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar9->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe |
                 uVar12);
    bVar5 = bVar6;
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5ea4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e5ea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6e5ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e5eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 4 | `0x6e5eb4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e5eb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6e5eb4` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e5eb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6e5eb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e5eb8` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e5eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e5ec4` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 12 | `0x6e5ec4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e5ec4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e5ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e5ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6e5ec8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e5ec8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e5ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c6, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e5ecc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x6e5ecc` | **CBRANCH** | `` | `(ram, 0x6e5ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e5ed0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6e5ed0` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6e5ed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6e5edc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x6e5ee8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1, 4), (unique, 0x100008bc, 4)` | Signed integer less-than (<) |
| 26 | `0x6e5ee8` | **CBRANCH** | `` | `(ram, 0x6e5eec, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6e5ee8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 28 | `0x6e5ee8` | **CAST** | `(unique, 0x100008bc, 4)` | `(ram, 0xcc24c4, 4)` | Type cast without changing bit representation |
| 29 | `0x6e5eec` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6e5eec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 31 | `0x6e5ef0` | **BRANCH** | `` | `(ram, 0x6e5f28, 1)` | Unconditional jump to target address |
| 32 | `0x6e5ef4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6e5ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e5ef8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 35 | `0x6e5efc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6e5efc` | **CBRANCH** | `` | `(ram, 0x6e5f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6e5f00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x6e5f00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6e5f00` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6e5f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6e5f04` | **CBRANCH** | `` | `(ram, 0x6e5f24, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6e5f14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x6e5f14` | **CBRANCH** | `` | `(ram, 0x6e5ed0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6e5f18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6e5f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e5f1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 47 | `0x6e5f20` | **CBRANCH** | `` | `(ram, 0x6e5ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6e5f24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 49 | `0x6e5f24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6e5f24` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6e5f24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6e5f28` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000042, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6e5f28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6e5f28` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6e5f28` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6e5f28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6e5f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6e5f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e5f38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 60 | `0x6e5f3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 61 | `0x6e5f40` | **CBRANCH** | `` | `(ram, 0x6e5f4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6e5f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x6e5f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e5f50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 65 | `0x6e5f58` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 66 | `0x6e5f58` | **CBRANCH** | `` | `(ram, 0x6e5fec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6e5f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6e5f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e5f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x6e5f60` | **CBRANCH** | `` | `(ram, 0x6e5fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6e5f64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6e5f64` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e5f64` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e5f64` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e5f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e5f68` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e5f68` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e5f68` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e5f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e5f6c` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e5f6c` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e5f6c` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e5f6c` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e5f6c` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e5f6c` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000747, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e5f6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 87 | `0x6e5f6c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 88 | `0x6e5f70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 89 | `0x6e5f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e5f70` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e5f70` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e5f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e5f78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6e5f7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6e5f7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008ab, 8), (unique, 0x100008b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6e5f7c` | **COPY** | `(unique, 0x100008ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x6e5f7c` | **COPY** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008c0, 8)` | Direct copy/assignment of a value |
| 98 | `0x6e5f7c` | **CAST** | `(unique, 0x100008c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x6e5f80` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c8, 8)` | Load value from memory address |
| 100 | `0x6e5f80` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e5f80` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e5f80` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e5f80` | **CAST** | `(unique, 0x100008c8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x6e5f84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 105 | `0x6e5f84` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e5f84` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e5f84` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e5f88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100008d0, 4)` | Floating-point subtraction |
| 109 | `0x6e5f88` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100008dc, 4)` | Floating-point subtraction |
| 110 | `0x6e5f88` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x6e5f88` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000757, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x6e5f88` | **INT_RIGHT** | `(unique, 0x10000757, 8)` | `(unique, 0x100008d4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x6e5f88` | **CAST** | `(unique, 0x100008d0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 114 | `0x6e5f88` | **CAST** | `(unique, 0x100008d4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 115 | `0x6e5f88` | **CAST** | `(unique, 0x100008dc, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 116 | `0x6e5f8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 117 | `0x6e5f90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x6e5f90` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 119 | `0x6e5f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x6e5f94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x6e5f9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 122 | `0x6e5fa4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 123 | `0x6e5fa4` | **CBRANCH** | `` | `(ram, 0x6e5fec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6e5fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6e5fa8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e5fa8` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e5fa8` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e5fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e5fac` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e5fac` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e5fac` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e5fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e5fb0` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e5fb0` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e5fb0` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000767, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e5fb0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e5fb0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e5fb0` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000077f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e5fb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076f, 8)` | Load value from memory address |
| 140 | `0x6e5fb0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000787, 8)` | Load value from memory address |
| 141 | `0x6e5fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000456, 8)` | Load value from memory address |
| 142 | `0x6e5fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e5fb4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e5fb4` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e5fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e5fbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6e5fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6e5fc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000089b, 8), (unique, 0x100008a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6e5fc0` | **COPY** | `(unique, 0x1000089b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x6e5fc0` | **COPY** | `(unique, 0x100008a3, 8)` | `(unique, 0x100008e0, 8)` | Direct copy/assignment of a value |
| 151 | `0x6e5fc0` | **CAST** | `(unique, 0x100008e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x6e5fc4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8)` | Load value from memory address |
| 153 | `0x6e5fc4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e5fc4` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e5fc4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000045e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e5fc4` | **CAST** | `(unique, 0x100008e8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 157 | `0x6e5fc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 158 | `0x6e5fc8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e5fc8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e5fc8` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6e5fcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100008f0, 4)` | Floating-point subtraction |
| 162 | `0x6e5fcc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100008fc, 4)` | Floating-point subtraction |
| 163 | `0x6e5fcc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x6e5fcc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000078f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x6e5fcc` | **INT_RIGHT** | `(unique, 0x1000078f, 8)` | `(unique, 0x100008f4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x6e5fcc` | **CAST** | `(unique, 0x100008f0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 167 | `0x6e5fcc` | **CAST** | `(unique, 0x100008f4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 168 | `0x6e5fcc` | **CAST** | `(unique, 0x100008fc, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 169 | `0x6e5fd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 170 | `0x6e5fd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 171 | `0x6e5fd4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 172 | `0x6e5fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 173 | `0x6e5fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x6e5fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 175 | `0x6e5fe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 176 | `0x6e5fe8` | **CBRANCH** | `` | `(ram, 0x6e616c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6e5ff4` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 178 | `0x6e5ff4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 179 | `0x6e5ff4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x6e5ff8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x6e5ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x6e5ffc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e5ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cf, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e6000` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 185 | `0x6e6000` | **CBRANCH** | `` | `(ram, 0x6e601c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6e6000` | **INT_RIGHT** | `(unique, 0x10000092, 1)` | `(unique, 0x10000900, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x6e6000` | **INT_AND** | `(unique, 0x10000093, 1)` | `(unique, 0x10000092, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0x6e6000` | **CAST** | `(unique, 0x10000900, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 189 | `0x6e6004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e6014` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 191 | `0x6e6014` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6e6014` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6e6014` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6e6014` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6e6014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6e6018` | **BRANCH** | `` | `(ram, 0x6e6054, 1)` | Unconditional jump to target address |
| 197 | `0x6e601c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x6e601c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e601c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e601c` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e601c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e6020` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e6020` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e6020` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e6020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000062f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e6028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e602c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x6e6030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6e6030` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000088b, 8), (unique, 0x10000893, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6e6030` | **COPY** | `(unique, 0x1000088b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 211 | `0x6e6030` | **COPY** | `(unique, 0x10000893, 8)` | `(unique, 0x10000901, 8)` | Direct copy/assignment of a value |
| 212 | `0x6e6030` | **CAST** | `(unique, 0x10000901, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 213 | `0x6e6034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8)` | Load value from memory address |
| 214 | `0x6e6034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x6e6034` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6e6034` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e6034` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6e6034` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6e6034` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e6034` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6e6038` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x6e6038` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6e6038` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6e6038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6e603c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 226 | `0x6e6040` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 227 | `0x6e6048` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 228 | `0x6e604c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 229 | `0x6e604c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 230 | `0x6e604c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 231 | `0x6e6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6e6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6e6054` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6e6054` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6e6054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6e605c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 237 | `0x6e605c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 238 | `0x6e605c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x6e6060` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x6e6064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x6e6064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6e6068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6e6074` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 244 | `0x6e6074` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6e6074` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6e6074` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6e6074` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6e6074` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6e6074` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6e6074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6e6078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x6e6078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e607c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x6e607c` | **CBRANCH** | `` | `(ram, 0x6e60a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6e6080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x6e6080` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6e6080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6e6084` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x6e6084` | **CBRANCH** | `` | `(ram, 0x6e60a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6e6084` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 261 | `0x6e6088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x6e6088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6e608c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x6e608c` | **CBRANCH** | `` | `(ram, 0x6e60a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6e6090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x6e6090` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6e6090` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6e6090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6e6094` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 270 | `0x6e6098` | **INT_AND** | `(register, 0x40b0, 8)` | `(unique, 0x10000909, 8), (const, 0x1, 8)` | Bitwise AND |
| 271 | `0x6e6098` | **CAST** | `(unique, 0x10000909, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 272 | `0x6e609c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000911, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 273 | `0x6e609c` | **CAST** | `(unique, 0x10000911, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 274 | `0x6e60a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000919, 8)` | Store value to memory address |
| 275 | `0x6e60a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6e60a0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6e60a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6e60a0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6e60a0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6e60a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6e60a0` | **CAST** | `(unique, 0x10000919, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 282 | `0x6e60a4` | **BRANCH** | `` | `(ram, 0x6e60b0, 1)` | Unconditional jump to target address |
| 283 | `0x6e60a8` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 284 | `0x6e60ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x6e60b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6e60b0` | **MULTIEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000ab, 1), (unique, 0x100000aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6e60b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6e60b0` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6e60b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6e60b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6e60b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6e60d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000921, 8), (unique, 0x10000929, 8),...` | Direct function call |
| 293 | `0x6e60d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6e60d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6e60d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6e60d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6e60d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6e60d4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6e60d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6e60d4` | **COPY** | `(unique, 0x10000867, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 301 | `0x6e60d4` | **CAST** | `(unique, 0x10000921, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 302 | `0x6e60d4` | **CAST** | `(unique, 0x10000929, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 303 | `0x6e60d8` | **CBRANCH** | `` | `(ram, 0x6e60f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6e60e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 305 | `0x6e60e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 306 | `0x6e60e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 307 | `0x6e60e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000867, 4)` | Store value to memory address |
| 308 | `0x6e60e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6e60e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6e60e4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6e60e4` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e60e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e60e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6e60e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6e60e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6e60f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x6e60f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6e60f0` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6e60f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6e60f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6e60f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x6e60f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6e60fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x6e60fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x6e6100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 326 | `0x6e6100` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6e6100` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6e6100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6e6100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6e6104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x6e6104` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6e6104` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6e6104` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6e6104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000667, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6e6108` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6e6108` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6e6108` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6e6108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000677, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6e610c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 340 | `0x6e6110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6e6114` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6e6114` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000087b, 8), (unique, 0x10000883, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6e6114` | **COPY** | `(unique, 0x1000087b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x6e6114` | **COPY** | `(unique, 0x10000883, 8)` | `(unique, 0x10000931, 8)` | Direct copy/assignment of a value |
| 345 | `0x6e6114` | **CAST** | `(unique, 0x10000931, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 346 | `0x6e6118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x6e6118` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6e6118` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6e6118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6e611c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 351 | `0x6e611c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6e611c` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6e611c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6e611c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6e611c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6e611c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6e6120` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6e6120` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6e6120` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6e6120` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6e6120` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6e6120` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6e6120` | **LOAD** | `(unique, 0x100007c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a7, 8)` | Load value from memory address |
| 364 | `0x6e6120` | **LOAD** | `(unique, 0x100007cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 365 | `0x6e6124` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6e6124` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6e6124` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6e6124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e6128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007df, 8), (unique, 0x100007c7, 4)` | Store value to memory address |
| 370 | `0x6e6128` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6e6128` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6e6128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6e6128` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6e6128` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6e6128` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6e6128` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6e6128` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6e6128` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6e6128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x100007cb, 4)` | Store value to memory address |
| 380 | `0x6e612c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x6e612c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6e612c` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6e612c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6e612c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6e6130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e6134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x6e6138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6e6138` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000086b, 8), (unique, 0x10000873, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6e6138` | **COPY** | `(unique, 0x1000086b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x6e6138` | **COPY** | `(unique, 0x10000873, 8)` | `(unique, 0x10000939, 8)` | Direct copy/assignment of a value |
| 391 | `0x6e6138` | **CAST** | `(unique, 0x10000939, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x6e613c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x6e613c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6e613c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e613c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6e6140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 397 | `0x6e6140` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6e6140` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6e6140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6e6140` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6e6140` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6e6140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000566, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6e6144` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6e6144` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6e6144` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6e6144` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6e6144` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e6144` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000081f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e6144` | **LOAD** | `(unique, 0x1000082f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8)` | Load value from memory address |
| 410 | `0x6e6144` | **LOAD** | `(unique, 0x10000833, 4)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 411 | `0x6e6148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000847, 8), (unique, 0x1000082f, 4)` | Store value to memory address |
| 412 | `0x6e6148` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6e6148` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6e6148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6e6148` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6e6148` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6e6148` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000083f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6e6148` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6e6148` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x1000084f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6e6148` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000857, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6e6148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085f, 8), (unique, 0x10000833, 4)` | Store value to memory address |
| 422 | `0x6e614c` | **CBRANCH** | `` | `(ram, 0x6e6170, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| 423 | `0x6e614c` | **MULTIEQUAL** | `(unique, 0x100003b0, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6e614c` | **MULTIEQUAL** | `(unique, 0x100003b1, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6e614c` | **MULTIEQUAL** | `(unique, 0x100003b2, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6e614c` | **MULTIEQUAL** | `(unique, 0x100003b6, 4)` | `(ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6e614c` | **MULTIEQUAL** | `(unique, 0x100003ba, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6e6150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x6e6150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6e6154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x6e6154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6e6158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x6e6158` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6e6158` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6e6158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6e615c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000941, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 437 | `0x6e615c` | **CAST** | `(unique, 0x10000941, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 438 | `0x6e6160` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Bitwise OR |
| 439 | `0x6e6164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000949, 8)` | Store value to memory address |
| 440 | `0x6e6164` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100003b2, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6e6164` | **INDIRECT** | `(ram, 0xcc24c4, 4)` | `(unique, 0x100003b6, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6e6164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003ba, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6e6164` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6e6164` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6e6164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6e6164` | **CAST** | `(unique, 0x10000949, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 447 | `0x6e6168` | **BRANCH** | `` | `(ram, 0x6e6170, 1)` | Unconditional jump to target address |
| 448 | `0x6e6168` | **COPY** | `(unique, 0x100008bb, 1)` | `(unique, 0x100003b1, 1)` | Direct copy/assignment of a value |
| 449 | `0x6e6170` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100008bb, 1), (unique, 0x100003b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6e6170` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100003b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6e6170` | **MULTIEQUAL** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6e6170` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100003ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6e6188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 454 | `0x6e6188` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 455 | `0x6e6188` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 456 | `0x6e6188` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 457 | `0x6e6188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 458 | `0x6e6188` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 459 | `0x6e6188` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 460 | `0x6e6188` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 461 | `0x6e6188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 462 | `0x6e6188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 463 | `0x6e6188` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 464 | `0x6e6188` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 465 | `0x6e6188` | **COPY** | `(ram, 0xcc24c4, 4)` | `(ram, 0xcc24c4, 4)` | Direct copy/assignment of a value |
| 466 | `0x6e6188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 467 | `0x6e6188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x100007cb, 4) | ? | — | 2206 | 2213 | 7 |
| RVar2 | (unique, 0x10000833, 4) | ? | — | 2221 | 2228 | 7 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 45 | 52 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 874 | 1964 | 1090 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 872 | 1976 | 1104 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 870 | 1988 | 1118 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 869 | 2202 | 1333 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 866 | 2217 | 1351 |
| pCVar1 | (unique, 0x1000086b, 8) | ? | — | 866 | 2230 | 1364 |
| pCVar1 | (unique, 0x10000873, 8) | ? | — | 866 | 2231 | 1365 |
| pCVar1 | (unique, 0x1000087b, 8) | ? | — | 869 | 2232 | 1363 |
| pCVar1 | (unique, 0x10000883, 8) | ? | — | 869 | 2233 | 1364 |
| pCVar1 | (unique, 0x1000088b, 8) | ? | — | 870 | 2234 | 1364 |
| pCVar1 | (unique, 0x10000893, 8) | ? | — | 870 | 2235 | 1365 |
| pCVar1 | (unique, 0x1000089b, 8) | ? | — | 872 | 2236 | 1364 |
| pCVar1 | (unique, 0x100008a3, 8) | ? | — | 872 | 2237 | 1365 |
| pCVar1 | (unique, 0x100008ab, 8) | ? | — | 874 | 2238 | 1364 |
| pCVar1 | (unique, 0x100008b3, 8) | ? | — | 874 | 2239 | 1365 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 433 | 1998 | 1565 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 494 | 2035 | 1541 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 174 | 1955 | 1781 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 421 | 1995 | 1574 |
| uVar7 | (register, 0x4040, 4) | ? | — | 110 | 1630 | 1520 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1628 | 1630 | 2 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1629 | 1630 | 1 |
| bVar6 | (unique, 0x100003b1, 1) | ? | — | 2039 | 2240 | 201 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1867 | 2039 | 172 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1868 | 2039 | 171 |
| bVar5 | (unique, 0x100003b0, 1) | ? | — | 1862 | 2038 | 176 |
| bVar5 | (unique, 0x100008bb, 1) | ? | — | 1862 | 2240 | 378 |
| bVar5 | (register, 0x4000, 1) | ? | — | 471 | 476 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1044 | 1862 | 818 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1860 | 2038 | 178 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1858 | 2038 | 180 |
| bVar4 | (unique, 0x100000a8, 1) | ? | — | 594 | 1850 | 1256 |
| bVar4 | (unique, 0x100000aa, 1) | ? | — | 1850 | 1852 | 2 |
| bVar4 | (unique, 0x100000ab, 1) | ? | — | 1850 | 1853 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 690 | 695 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 2021 | 1973 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 48 | 52 | 4 |
| uVar3 | (unique, 0x10000867, 4) | ? | — | 487 | 2229 | 1742 |
| uVar17 | (register, 0x5020, 4) | ? | — | 2188 | 2249 | 61 |
| fVar16 | (register, 0x5020, 4) | ? | — | 229 | 239 | 10 |
| fVar16 | (register, 0x5020, 4) | ? | — | 324 | 334 | 10 |
| uVar15 | (register, 0x5020, 4) | ? | — | 2178 | 2244 | 66 |
| fVar14 | (unique, 0x10000042, 4) | ? | — | 1618 | 1621 | 3 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1351 | 1621 | 270 |
| fVar14 | (register, 0x5100, 4) | ? | — | 270 | 1618 | 1348 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1565 | 1618 | 53 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1563 | 1621 | 58 |
| fVar13 | (register, 0x5000, 4) | ? | — | 234 | 244 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 329 | 339 | 10 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 498 | 1236 | 738 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 439 | 1236 | 797 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 597 | 1236 | 639 |
| CVar11 | (register, 0x4048, 8) | ? | — | 437 | 2255 | 1818 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 273 | 1973 | 1700 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 599 | 1984 | 1385 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 515 | 2011 | 1496 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 562 | 2023 | 1461 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 178 | 1961 | 1783 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1727 | 2191 | 464 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1727 | 1731 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1723 | 1731 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1728 | 1731 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1728 | 1729 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1729 | 1729 | 0 |
| uVar21 | (register, 0x5060, 8) | ? | — | 219 | 2245 | 2026 |
| uVar21 | (register, 0x5060, 8) | ? | — | 314 | 2250 | 1936 |
| uVar20 | (register, 0x5024, 4) | ? | — | 2189 | 2251 | 62 |
| fVar19 | (register, 0x5024, 4) | ? | — | 230 | 240 | 10 |
| fVar19 | (register, 0x5024, 4) | ? | — | 325 | 335 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1702 | 2196 | 494 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1702 | 1703 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1703 | 1703 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1948 | 2225 | 277 |
| uVar18 | (register, 0x5024, 4) | ? | — | 2179 | 2246 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFootArmed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e5f7c | PTRSUB@0x6e5f80, PTRSUB@0x6e5f84 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e5fc0 | PTRSUB@0x6e5fc4, PTRSUB@0x6e5fc8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e6030 | PTRSUB@0x6e6034, PTRSUB@0x6e6034, PTRSUB@0x6e6038 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e6114 | PTRSUB@0x6e6118, PTRSUB@0x6e6120, PTRSUB@0x6e6120 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e6138 | PTRSUB@0x6e613c, PTRSUB@0x6e6144, PTRSUB@0x6e6144 |
| uVar7 | (register, 0x4040, 4) | 0x6e5f28 | INT_LESS@0x6e5f3c, INT_LESSEQUAL@0x6e5f58 |
| bVar6 | (unique, 0x100003b1, 1) | 0x6e614c | COPY@0x6e6168 |
| bVar5 | (unique, 0x100003b0, 1) | 0x6e614c | MULTIEQUAL@0x6e6170 |
| bVar5 | (register, 0x4000, 1) | 0x6e6170 | COPY@0x6e6188 |
| bVar4 | (unique, 0x100000a8, 1) | 0x6e60b0 | CBRANCH@0x6e614c |
| fVar14 | (unique, 0x10000042, 4) | 0x6e5eec | MULTIEQUAL@0x6e5f28 |
| fVar14 | (register, 0x5100, 4) | 0x6e5f28 | FLOAT_LESS@0x6e5fa4, FLOAT_LESSEQUAL@0x6e5fe8 |
| uVar12 | (register, 0x40b0, 8) | 0x6e60b0 | INT_OR@0x6e6160 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6e6054 | INDIRECT@0x6e6074 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 216

## Decompiler AST

Nodes: 977 | Edges: 976

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e5e84 | — |
| block_1 | BlockNode | B1 | 0x6e5ef4 | — |
| block_2 | BlockNode | B2 | 0x6e5f00 | — |
| block_3 | BlockNode | B3 | 0x6e5f08 | — |
| block_4 | BlockNode | B4 | 0x6e5f18 | — |
| block_5 | BlockNode | B5 | 0x6e5f24 | — |
| block_6 | BlockNode | B6 | 0x6e5ed0 | — |
| block_7 | BlockNode | B7 | 0x6e5ee8 | — |
| block_8 | BlockNode | B8 | 0x6e5eec | — |
| block_9 | BlockNode | B9 | 0x6e5f28 | — |
| block_10 | BlockNode | B10 | 0x6e5f44 | — |
| block_11 | BlockNode | B11 | 0x6e5f4c | — |
| block_12 | BlockNode | B12 | 0x6e5f5c | — |
| block_13 | BlockNode | B13 | 0x6e5f64 | — |
| block_14 | BlockNode | B14 | 0x6e5f7c | — |
| block_15 | BlockNode | B15 | 0x6e5f7c | — |
| block_16 | BlockNode | B16 | 0x6e5fa8 | — |
| block_17 | BlockNode | B17 | 0x6e5fc0 | — |
| block_18 | BlockNode | B18 | 0x6e5fc0 | — |
| block_19 | BlockNode | B19 | 0x6e616c | — |
| block_20 | BlockNode | B20 | 0x6e5fec | — |
| block_21 | BlockNode | B21 | 0x6e601c | — |
| block_22 | BlockNode | B22 | 0x6e6030 | — |
| block_23 | BlockNode | B23 | 0x6e6030 | — |
| block_24 | BlockNode | B24 | 0x6e6004 | — |
| block_25 | BlockNode | B25 | 0x6e6054 | — |
| block_26 | BlockNode | B26 | 0x6e6080 | — |
| block_27 | BlockNode | B27 | 0x6e6088 | — |
| block_28 | BlockNode | B28 | 0x6e60a8 | — |
| block_29 | BlockNode | B29 | 0x6e6090 | — |
| block_30 | BlockNode | B30 | 0x6e60b0 | — |
| block_31 | BlockNode | B31 | 0x6e60f0 | — |
| block_32 | BlockNode | B32 | 0x6e6114 | — |
| block_33 | BlockNode | B33 | 0x6e6114 | — |
| block_34 | BlockNode | B34 | 0x6e6138 | — |
| block_35 | BlockNode | B35 | 0x6e6138 | — |
| block_36 | BlockNode | B36 | 0x6e60dc | — |
| block_37 | BlockNode | B37 | 0x6e614c | — |
| block_38 | BlockNode | B38 | 0x6e6150 | — |
| block_39 | BlockNode | B39 | 0x6e6170 | — |
| stmt_0 | StmtNode | load | 0x6e5ea4 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e5ea4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e5ea4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e5eb4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000059f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e5eb4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e5eb4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6e5eb4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000059f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6e5eb8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e5eb8 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e5eb8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e5eb8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6e5ec4 | 11 |
| expr_23 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e5ec4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e5ec4 | 13 |
| expr_27 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e5ec4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6e5ec8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e5ec8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e5ec8 | 17 |
| expr_35 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e5ec8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c6, 8), (const, 0x4b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e5ecc | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6e5ecc | 20 |
| expr_41 | ExprNode | None (ram, 0x6e5ef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e5ed0 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e5ed0 | 22 |
| expr_45 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e5ed0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e5edc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x40800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e5ee8 | 25 |
| expr_51 | ExprNode | (unique, 0x3d00, 1) (const, 0x1, 4), (unique, 0x100008bc, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6e5ee8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6e5eec, 1), (unique, 0x3d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e5ee8 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (const, 0x41100000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e5ee8 | 28 |
| expr_57 | ExprNode | (unique, 0x100008bc, 4) (ram, 0xcc24c4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e5eec | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e5eec | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x1388, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6e5ef0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6e5f28, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6e5ef4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e5ef4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e5ef8 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x41100000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e5efc | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6e5efc | 36 |
| expr_73 | ExprNode | None (ram, 0x6e5f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6e5f00 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e5f00 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2b2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e5f00 | 39 |
| expr_79 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x2b2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e5f00 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6e5f04 | 41 |
| expr_83 | ExprNode | None (ram, 0x6e5f24, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e5f14 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6e5f14 | 43 |
| expr_87 | ExprNode | None (ram, 0x6e5ed0, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6e5f18 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e5f18 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e5f1c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x6e5f20 | 47 |
| expr_95 | ExprNode | None (ram, 0x6e5ed0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e5f24 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x2710, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e5f24 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e5f24 | 50 |
| expr_101 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e5f24 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e5f28 | 52 |
| expr_105 | ExprNode | (register, 0x5100, 4) (unique, 0x10000042, 4), (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e5f28 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e5f28 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e5f28 | 55 |
| expr_111 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e5f28 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6e5f30 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e5f30 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e5f38 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e5f3c | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6e5f40 | 61 |
| expr_123 | ExprNode | None (ram, 0x6e5f4c, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6e5f4c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e5f4c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e5f50 | 64 |
| expr_129 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e5f58 | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6e5f58 | 66 |
| expr_133 | ExprNode | None (ram, 0x6e5fec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6e5f5c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e5f5c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e5f60 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6e5f60 | 70 |
| expr_141 | ExprNode | None (ram, 0x6e5fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6e5f64 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e5f64 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e5f64 | 73 |
| expr_147 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e5f64 | 74 |
| expr_149 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e5f64 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005af, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e5f68 | 76 |
| expr_153 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e5f68 | 77 |
| expr_155 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e5f68 | 78 |
| expr_157 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e5f68 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005bf, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e5f6c | 80 |
| expr_161 | ExprNode | (unique, 0x10000727, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e5f6c | 81 |
| expr_163 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x10000727, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e5f6c | 82 |
| expr_165 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000072f, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e5f6c | 83 |
| expr_167 | ExprNode | (unique, 0x1000073f, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e5f6c | 84 |
| expr_169 | ExprNode | (unique, 0x10000747, 8) (unique, 0x1000073f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e5f6c | 85 |
| expr_171 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000747, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6e5f6c | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000737, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6e5f6c | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000074f, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6e5f70 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e5f70 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e5f70 | 90 |
| expr_181 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e5f70 | 91 |
| expr_183 | ExprNode | (unique, 0x10000406, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e5f74 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e5f78 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6e5f7c | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e5f7c | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008ab, 8), (unique, 0x100008b3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e5f7c | 96 |
| expr_193 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e5f7c | 97 |
| expr_195 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x100008c0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e5f7c | 98 |
| expr_197 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6e5f80 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100008c8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e5f80 | 100 |
| expr_201 | ExprNode | (unique, 0x10000157, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e5f80 | 101 |
| expr_203 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e5f80 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000040e, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e5f80 | 103 |
| expr_207 | ExprNode | (unique, 0x100008c8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6e5f84 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005df, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e5f84 | 105 |
| expr_211 | ExprNode | (unique, 0x10000167, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e5f84 | 106 |
| expr_213 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e5f84 | 107 |
| expr_215 | ExprNode | (unique, 0x100005df, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e5f88 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x100008d0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e5f88 | 109 |
| expr_219 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x100008dc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e5f88 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e5f88 | 111 |
| expr_223 | ExprNode | (register, 0x5064, 4) (unique, 0x10000757, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e5f88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000757, 8) (unique, 0x100008d4, 8), (const, 0x20, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e5f88 | 113 |
| expr_227 | ExprNode | (unique, 0x100008d0, 4) (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e5f88 | 114 |
| expr_229 | ExprNode | (unique, 0x100008d4, 8) (register, 0x5060, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e5f88 | 115 |
| expr_231 | ExprNode | (unique, 0x100008dc, 4) (register, 0x5024, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e5f8c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e5f90 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e5f90 | 118 |
| expr_237 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e5f94 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e5f94 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e5f9c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e5fa4 | 122 |
| expr_245 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6e5fa4 | 123 |
| expr_247 | ExprNode | None (ram, 0x6e5fec, 1), (unique, 0x2800, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6e5fa8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e5fa8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e5fa8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e5fa8 | 127 |
| expr_255 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e5fa8 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e7, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e5fac | 129 |
| expr_259 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e5fac | 130 |
| expr_261 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e5fac | 131 |
| expr_263 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e5fac | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005f7, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e5fb0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000075f, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e5fb0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000767, 8) (unique, 0x1000075f, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e5fb0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x10000767, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e5fb0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000777, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e5fb0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x10000777, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e5fb0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000787, 8) (unique, 0x1000077f, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6e5fb0 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000076f, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6e5fb0 | 140 |
| expr_281 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000787, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6e5fb4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000456, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e5fb4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e5fb4 | 143 |
| expr_287 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e5fb4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000456, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e5fb8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e5fbc | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6e5fc0 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e5fc0 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000089b, 8), (unique, 0x100008a3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e5fc0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000089b, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e5fc0 | 150 |
| expr_301 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x100008e0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e5fc0 | 151 |
| expr_303 | ExprNode | (unique, 0x100008e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6e5fc4 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100008e8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e5fc4 | 153 |
| expr_307 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e5fc4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e5fc4 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000045e, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e5fc4 | 156 |
| expr_313 | ExprNode | (unique, 0x100008e8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6e5fc8 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000617, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e5fc8 | 158 |
| expr_317 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e5fc8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e5fc8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000617, 8) (unique, 0x1000046e, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e5fcc | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x100008f0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e5fcc | 162 |
| expr_325 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x100008fc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e5fcc | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e5fcc | 164 |
| expr_329 | ExprNode | (register, 0x5064, 4) (unique, 0x1000078f, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e5fcc | 165 |
| expr_331 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x100008f4, 8), (const, 0x20, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e5fcc | 166 |
| expr_333 | ExprNode | (unique, 0x100008f0, 4) (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e5fcc | 167 |
| expr_335 | ExprNode | (unique, 0x100008f4, 8) (register, 0x5060, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e5fcc | 168 |
| expr_337 | ExprNode | (unique, 0x100008fc, 4) (register, 0x5024, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e5fd0 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e5fd4 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e5fd4 | 171 |
| expr_343 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e5fd8 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e5fd8 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e5fe0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e5fe8 | 175 |
| expr_351 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6e5fe8 | 176 |
| expr_353 | ExprNode | None (ram, 0x6e616c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e5ff4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6e5ff4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e5ff4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e5ff8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x6e5ffc | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e5ffc | 182 |
| expr_365 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e5ffc | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cf, 8), (const, 0x3, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e6000 | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000093, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x6e6000 | 185 |
| expr_371 | ExprNode | None (ram, 0x6e601c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e6000 | 186 |
| expr_373 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000900, 1), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e6000 | 187 |
| expr_375 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000092, 1), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e6000 | 188 |
| expr_377 | ExprNode | (unique, 0x10000900, 1) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e6004 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6e6014 | 190 |
| expr_381 | ExprNode | None (ram, 0x328ad0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_382 | StmtNode | assignment | 0x6e6014 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e6014 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e6014 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x18b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e6014 | 194 |
| expr_389 | ExprNode | (ram, 0xcc24c4, 4) (ram, 0xcc24c4, 4), (const, 0x18b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e6014 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18b, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x6e6018 | 196 |
| expr_393 | ExprNode | None (ram, 0x6e6054, 1) | — | — |
| stmt_394 | StmtNode | load | 0x6e601c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e601c | 198 |
| expr_397 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e601c | 199 |
| expr_399 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e601c | 200 |
| expr_401 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x1000047e, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e601c | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000061f, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e6020 | 202 |
| expr_405 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e6020 | 203 |
| expr_407 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e6020 | 204 |
| expr_409 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e6020 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000062f, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e6028 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e602c | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x6e6030 | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e6030 | 209 |
| expr_419 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000088b, 8), (unique, 0x10000893, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e6030 | 210 |
| expr_421 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e6030 | 211 |
| expr_423 | ExprNode | (unique, 0x10000893, 8) (unique, 0x10000901, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e6030 | 212 |
| expr_425 | ExprNode | (unique, 0x10000901, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | load | 0x6e6034 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000063f, 8) | — | — |
| stmt_428 | StmtNode | load | 0x6e6034 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e6034 | 215 |
| expr_431 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e6034 | 216 |
| expr_433 | ExprNode | (unique, 0x10000217, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e6034 | 217 |
| expr_435 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e6034 | 218 |
| expr_437 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e6034 | 219 |
| expr_439 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e6034 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a6, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | load | 0x6e6038 | 221 |
| expr_443 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e6038 | 222 |
| expr_445 | ExprNode | (unique, 0x10000227, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e6038 | 223 |
| expr_447 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e6038 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b6, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e603c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e6040 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6e6048 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6e604c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6e604c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e5ea4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e5ea4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6e5ea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6e5eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 4 | 0x6e5eb4 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 5 | 0x6e5eb4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6e5eb4 | (unique, 0x1000059f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e5eb8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6e5eb8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30, 4) | inferred |
| 9 | 0x6e5eb8 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x30, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x30, 4) | inferred |
| 10 | 0x6e5eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 11 | 0x6e5ec4 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x6e5ec4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x34, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x34, 4) | inferred |
| 13 | 0x6e5ec4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x34, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x34, 4) | inferred |
| 14 | 0x6e5ec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 15 | 0x6e5ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6e5ec8 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e5ec8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6e5ec8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c6, 8), (const, 0x4b, 8) | inferred |
| 19 | 0x6e5ecc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x6e5ecc | if ((unique, 0x31500, 1)) goto (ram, 0x6e5ef4, 1) |  | (ram, 0x6e5ef4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x6e5ed0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 22 | 0x6e5ed0 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 23 | 0x6e5ed0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x6e5edc | (register, 0x5020, 4) = copy((const, 0x40800000, 4)) | (register, 0x5020, 4) | (const, 0x40800000, 4) | inferred |
| 25 | 0x6e5ee8 | (unique, 0x3d00, 1) = int_sless((const, 0x1, 4), (unique, 0x100008bc, 4)) | (unique, 0x3d00, 1) | (const, 0x1, 4), (unique, 0x100008bc, 4) | inferred |
| 26 | 0x6e5ee8 | if ((unique, 0x3d00, 1)) goto (ram, 0x6e5eec, 1) |  | (ram, 0x6e5eec, 1), (unique, 0x3d00, 1) | inferred |
| 27 | 0x6e5ee8 | (register, 0x5100, 4) = copy((const, 0x41100000, 4)) | (register, 0x5100, 4) | (const, 0x41100000, 4) | inferred |
| 28 | 0x6e5ee8 | (unique, 0x100008bc, 4) = cast((ram, 0xcc24c4, 4)) | (unique, 0x100008bc, 4) | (ram, 0xcc24c4, 4) | inferred |
| 29 | 0x6e5eec | (unique, 0x10000042, 4) = phi((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x10000042, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 30 | 0x6e5eec | (register, 0x4040, 4) = copy((const, 0x1388, 4)) | (register, 0x4040, 4) | (const, 0x1388, 4) | inferred |
| 31 | 0x6e5ef0 | branch((ram, 0x6e5f28, 1)) |  | (ram, 0x6e5f28, 1) | inferred |
| 32 | 0x6e5ef4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6e5ef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6e5ef8 | (register, 0x5100, 4) = copy((const, 0x41100000, 4)) | (register, 0x5100, 4) | (const, 0x41100000, 4) | inferred |
| 35 | 0x6e5efc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e5efc | if ((unique, 0x31600, 1)) goto (ram, 0x6e5f24, 1) |  | (ram, 0x6e5f24, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6e5f00 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x6e5f00 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2b2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2b2, 4) | inferred |
| 39 | 0x6e5f00 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x2b2, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x2b2, 4) | inferred |
| 40 | 0x6e5f00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b2, 4) | inferred |
| 41 | 0x6e5f04 | if ((register, 0x4000, 1)) goto (ram, 0x6e5f24, 1) |  | (ram, 0x6e5f24, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x6e5f14 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6e5f14 | if ((unique, 0x31300, 1)) goto (ram, 0x6e5ed0, 1) |  | (ram, 0x6e5ed0, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x6e5f18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6e5f18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 46 | 0x6e5f1c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 47 | 0x6e5f20 | if ((register, 0x108, 1)) goto (ram, 0x6e5ed0, 1) |  | (ram, 0x6e5ed0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6e5f24 | (register, 0x4040, 4) = copy((const, 0x2710, 4)) | (register, 0x4040, 4) | (const, 0x2710, 4) | inferred |
| 49 | 0x6e5f24 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 50 | 0x6e5f24 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 51 | 0x6e5f24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x6e5f28 | (register, 0x5100, 4) = phi((unique, 0x10000042, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000042, 4), (register, 0x5100, 4) | inferred |
| 53 | 0x6e5f28 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 54 | 0x6e5f28 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 55 | 0x6e5f28 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 56 | 0x6e5f28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 57 | 0x6e5f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6e5f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 59 | 0x6e5f38 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 60 | 0x6e5f3c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x6e5f40 | if ((register, 0x105, 1)) goto (ram, 0x6e5f4c, 1) |  | (ram, 0x6e5f4c, 1), (register, 0x105, 1) | inferred |
| 62 | 0x6e5f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x6e5f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 64 | 0x6e5f50 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 65 | 0x6e5f58 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 66 | 0x6e5f58 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e5fec, 1) |  | (ram, 0x6e5fec, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x6e5f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6e5f5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6e5f60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6e5f60 | if ((unique, 0x31600, 1)) goto (ram, 0x6e5fa8, 1) |  | (ram, 0x6e5fa8, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6e5f64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6e5f64 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e5f64 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e5f64 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e5f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005af, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6e5f68 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e5f68 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e5f68 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e5f68 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bf, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6e5f6c | (unique, 0x10000727, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000727, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 81 | 0x6e5f6c | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e5f6c | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x4, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000072f, 8), (const, 0x4, 8) | inferred |
| 83 | 0x6e5f6c | (unique, 0x1000073f, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000073f, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 84 | 0x6e5f6c | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e5f6c | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x8, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000747, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6e5f6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000737, 8) | exact |
| 87 | 0x6e5f6c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000074f, 8) | exact |
| 88 | 0x6e5f70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 89 | 0x6e5f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 90 | 0x6e5f70 | (unique, 0x10000147, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e5f70 | (unique, 0x10000406, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e5f74 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 93 | 0x6e5f78 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6e5f7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6e5f7c | (unique, 0x3b500, 8) = phi((unique, 0x100008ab, 8), (unique, 0x100008b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008ab, 8), (unique, 0x100008b3, 8) | inferred |
| 96 | 0x6e5f7c | (unique, 0x100008ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008ab, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6e5f7c | (unique, 0x100008b3, 8) = copy((unique, 0x100008c0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x100008c0, 8) | inferred |
| 98 | 0x6e5f7c | (unique, 0x100008c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c0, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x6e5f80 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100008c8, 8) | exact |
| 100 | 0x6e5f80 | (unique, 0x10000157, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6e5f80 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e5f80 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000040e, 8), (const, 0x4, 8) | inferred |
| 103 | 0x6e5f80 | (unique, 0x100008c8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008c8, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x6e5f84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 105 | 0x6e5f84 | (unique, 0x10000167, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6e5f84 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e5f84 | (unique, 0x100005df, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6e5f88 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x100008d0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100008d0, 4) | inferred |
| 109 | 0x6e5f88 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x100008dc, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100008dc, 4) | inferred |
| 110 | 0x6e5f88 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 111 | 0x6e5f88 | (register, 0x5064, 4) = subpiece((unique, 0x10000757, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000757, 8), (const, 0x0, 4) | inferred |
| 112 | 0x6e5f88 | (unique, 0x10000757, 8) = int_right((unique, 0x100008d4, 8), (const, 0x20, 4)) | (unique, 0x10000757, 8) | (unique, 0x100008d4, 8), (const, 0x20, 4) | inferred |
| 113 | 0x6e5f88 | (unique, 0x100008d0, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008d0, 4) | (register, 0x5020, 4) | inferred |
| 114 | 0x6e5f88 | (unique, 0x100008d4, 8) = cast((register, 0x5060, 8)) | (unique, 0x100008d4, 8) | (register, 0x5060, 8) | inferred |
| 115 | 0x6e5f88 | (unique, 0x100008dc, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008dc, 4) | (register, 0x5024, 4) | inferred |
| 116 | 0x6e5f8c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x6e5f90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x6e5f90 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 119 | 0x6e5f94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x6e5f94 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x6e5f9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 122 | 0x6e5fa4 | (unique, 0x2800, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x6e5fa4 | if ((unique, 0x2800, 1)) goto (ram, 0x6e5fec, 1) |  | (ram, 0x6e5fec, 1), (unique, 0x2800, 1) | inferred |
| 124 | 0x6e5fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6e5fa8 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6e5fa8 | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e5fa8 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6e5fa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e7, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6e5fac | (unique, 0x1000017f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e5fac | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e5fac | (unique, 0x100005f7, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6e5fac | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f7, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6e5fb0 | (unique, 0x1000075f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000075f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 134 | 0x6e5fb0 | (unique, 0x10000767, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6e5fb0 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x4, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000767, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6e5fb0 | (unique, 0x10000777, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000777, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 137 | 0x6e5fb0 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6e5fb0 | (unique, 0x10000787, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x8, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000077f, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6e5fb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000076f, 8) | exact |
| 140 | 0x6e5fb0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000787, 8) | exact |
| 141 | 0x6e5fb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000456, 8) | exact |
| 142 | 0x6e5fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 143 | 0x6e5fb4 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6e5fb4 | (unique, 0x10000456, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6e5fb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 146 | 0x6e5fbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6e5fc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x6e5fc0 | (unique, 0x3b500, 8) = phi((unique, 0x1000089b, 8), (unique, 0x100008a3, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000089b, 8), (unique, 0x100008a3, 8) | inferred |
| 149 | 0x6e5fc0 | (unique, 0x1000089b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000089b, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x6e5fc0 | (unique, 0x100008a3, 8) = copy((unique, 0x100008e0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x100008e0, 8) | inferred |
| 151 | 0x6e5fc0 | (unique, 0x100008e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e0, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x6e5fc4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100008e8, 8) | exact |
| 153 | 0x6e5fc4 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6e5fc4 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6e5fc4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000045e, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6e5fc4 | (unique, 0x100008e8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008e8, 8) | (unique, 0xcb00, 8) | inferred |
| 157 | 0x6e5fc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000617, 8) | exact |
| 158 | 0x6e5fc8 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6e5fc8 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6e5fc8 | (unique, 0x10000617, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6e5fcc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x100008f0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100008f0, 4) | inferred |
| 162 | 0x6e5fcc | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x100008fc, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100008fc, 4) | inferred |
| 163 | 0x6e5fcc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 164 | 0x6e5fcc | (register, 0x5064, 4) = subpiece((unique, 0x1000078f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000078f, 8), (const, 0x0, 4) | inferred |
| 165 | 0x6e5fcc | (unique, 0x1000078f, 8) = int_right((unique, 0x100008f4, 8), (const, 0x20, 4)) | (unique, 0x1000078f, 8) | (unique, 0x100008f4, 8), (const, 0x20, 4) | inferred |
| 166 | 0x6e5fcc | (unique, 0x100008f0, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008f0, 4) | (register, 0x5020, 4) | inferred |
| 167 | 0x6e5fcc | (unique, 0x100008f4, 8) = cast((register, 0x5060, 8)) | (unique, 0x100008f4, 8) | (register, 0x5060, 8) | inferred |
| 168 | 0x6e5fcc | (unique, 0x100008fc, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008fc, 4) | (register, 0x5024, 4) | inferred |
| 169 | 0x6e5fd0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x6e5fd4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x6e5fd4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 172 | 0x6e5fd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x6e5fd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x6e5fe0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 175 | 0x6e5fe8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 176 | 0x6e5fe8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e616c, 1) |  | (ram, 0x6e616c, 1), (unique, 0x2b00, 1) | inferred |
| 177 | 0x6e5ff4 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 178 | 0x6e5ff4 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 179 | 0x6e5ff4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x6e5ff8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x6e5ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x6e5ffc | (unique, 0x100001cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001cf, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 183 | 0x6e5ffc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cf, 8), (const, 0x3, 8) | inferred |
| 184 | 0x6e6000 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000093, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000093, 1), (const, 0x0, 1) | inferred |
| 185 | 0x6e6000 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e601c, 1) |  | (ram, 0x6e601c, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x6e6000 | (unique, 0x10000092, 1) = int_right((unique, 0x10000900, 1), (const, 0x2, 4)) | (unique, 0x10000092, 1) | (unique, 0x10000900, 1), (const, 0x2, 4) | inferred |
| 187 | 0x6e6000 | (unique, 0x10000093, 1) = int_and((unique, 0x10000092, 1), (const, 0x1, 1)) | (unique, 0x10000093, 1) | (unique, 0x10000092, 1), (const, 0x1, 1) | inferred |
| 188 | 0x6e6000 | (unique, 0x10000900, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000900, 1) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x6e6004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 190 | 0x6e6014 | (ram, 0x328ad0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 191 | 0x6e6014 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4) | inferred |
| 192 | 0x6e6014 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4) | inferred |
| 193 | 0x6e6014 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18b, 4) | inferred |
| 194 | 0x6e6014 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x18b, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x18b, 4) | inferred |
| 195 | 0x6e6014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 196 | 0x6e6018 | branch((ram, 0x6e6054, 1)) |  | (ram, 0x6e6054, 1) | inferred |
| 197 | 0x6e601c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x6e601c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6e601c | (unique, 0x1000047e, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6e601c | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6e601c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061f, 8), (const, 0x18, 8) | inferred |
| 202 | 0x6e6020 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6e6020 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e6020 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6e6020 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000062f, 8), (const, 0x8, 8) | inferred |
| 206 | 0x6e6028 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 207 | 0x6e602c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e6030 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 209 | 0x6e6030 | (unique, 0x3b500, 8) = phi((unique, 0x1000088b, 8), (unique, 0x10000893, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000088b, 8), (unique, 0x10000893, 8) | inferred |
| 210 | 0x6e6030 | (unique, 0x1000088b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000088b, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x6e6030 | (unique, 0x10000893, 8) = copy((unique, 0x10000901, 8)) | (unique, 0x10000893, 8) | (unique, 0x10000901, 8) | inferred |
| 212 | 0x6e6030 | (unique, 0x10000901, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000901, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x6e6034 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000063f, 8) | exact |
| 214 | 0x6e6034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x6e6034 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6e6034 | (unique, 0x10000217, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6e6034 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6e6034 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6e6034 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6e6034 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 221 | 0x6e6038 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x6e6038 | (unique, 0x10000227, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6e6038 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6e6038 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 225 | 0x6e603c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x6e6040 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 227 | 0x6e6048 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 228 | 0x6e604c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 229 | 0x6e604c | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4) | inferred |
| 230 | 0x6e604c | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4) | inferred |
| 231 | 0x6e6054 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 232 | 0x6e6054 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x6e6054 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 234 | 0x6e6054 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 235 | 0x6e6054 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 236 | 0x6e605c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 237 | 0x6e605c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 238 | 0x6e605c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x6e6060 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x6e6064 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x6e6064 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 242 | 0x6e6068 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 243 | 0x6e6074 | (ram, 0x328ad0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 244 | 0x6e6074 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4) | inferred |
| 245 | 0x6e6074 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4) | inferred |
| 246 | 0x6e6074 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a3, 4) | inferred |
| 247 | 0x6e6074 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4) | inferred |
| 248 | 0x6e6074 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a3, 4) | inferred |
| 249 | 0x6e6074 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1a3, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1a3, 4) | inferred |
| 250 | 0x6e6074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 251 | 0x6e6078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x6e6078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 253 | 0x6e607c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6e607c | if ((unique, 0x31600, 1)) goto (ram, 0x6e60a8, 1) |  | (ram, 0x6e60a8, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x6e6080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 256 | 0x6e6080 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 257 | 0x6e6080 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024f, 8), (const, 0x1, 8) | inferred |
| 258 | 0x6e6084 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 259 | 0x6e6084 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e60a8, 1) |  | (ram, 0x6e60a8, 1), (unique, 0x30c00, 1) | inferred |
| 260 | 0x6e6084 | (unique, 0x10000094, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 261 | 0x6e6088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x6e6088 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 263 | 0x6e608c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6e608c | if ((unique, 0x31600, 1)) goto (ram, 0x6e60a8, 1) |  | (ram, 0x6e60a8, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x6e6090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x6e6090 | (unique, 0x10000267, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6e6090 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6e6090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x28, 8) | inferred |
| 269 | 0x6e6094 | (unique, 0x100000ab, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ab, 1) | (const, 0x1, 1) | inferred |
| 270 | 0x6e6098 | (register, 0x40b0, 8) = int_and((unique, 0x10000909, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x10000909, 8), (const, 0x1, 8) | inferred |
| 271 | 0x6e6098 | (unique, 0x10000909, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000909, 8) | (register, 0x4048, 8) | inferred |
| 272 | 0x6e609c | (register, 0x4048, 8) = int_and((unique, 0x10000911, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x10000911, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 273 | 0x6e609c | (unique, 0x10000911, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000911, 8) | (register, 0x4048, 8) | inferred |
| 274 | 0x6e60a0 | *((unique, 0xc200, 8)) = (unique, 0x10000919, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000919, 8) | exact |
| 275 | 0x6e60a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ba, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ba, 4) | inferred |
| 276 | 0x6e60a0 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1ba, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1ba, 4) | inferred |
| 277 | 0x6e60a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 278 | 0x6e60a0 | (unique, 0x10000277, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6e60a0 | (unique, 0x100004de, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6e60a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x28, 8) | inferred |
| 281 | 0x6e60a0 | (unique, 0x10000919, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000919, 8) | (register, 0x4048, 8) | inferred |
| 282 | 0x6e60a4 | branch((ram, 0x6e60b0, 1)) |  | (ram, 0x6e60b0, 1) | inferred |
| 283 | 0x6e60a8 | (unique, 0x100000aa, 1) = copy((const, 0x0, 1)) | (unique, 0x100000aa, 1) | (const, 0x0, 1) | inferred |
| 284 | 0x6e60ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x6e60b0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 286 | 0x6e60b0 | (unique, 0x100000a8, 1) = phi((unique, 0x100000ab, 1), (unique, 0x100000aa, 1)) | (unique, 0x100000a8, 1) | (unique, 0x100000ab, 1), (unique, 0x100000aa, 1) | inferred |
| 287 | 0x6e60b0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 288 | 0x6e60b0 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 289 | 0x6e60b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 290 | 0x6e60b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 291 | 0x6e60b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 292 | 0x6e60d4 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000921, 8), (unique, 0x10000929, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000921, 8), (unique, 0x10000929, 8... | inferred |
| 293 | 0x6e60d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4) | inferred |
| 294 | 0x6e60d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d7, 4) | inferred |
| 295 | 0x6e60d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d7, 4) | inferred |
| 296 | 0x6e60d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d7, 4) | inferred |
| 297 | 0x6e60d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d7, 4) | inferred |
| 298 | 0x6e60d4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1d7, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1d7, 4) | inferred |
| 299 | 0x6e60d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 300 | 0x6e60d4 | (unique, 0x10000867, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000867, 4) | (ram, 0xcdc558, 4) | inferred |
| 301 | 0x6e60d4 | (unique, 0x10000921, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000921, 8) | (unique, 0x23700, 8) | inferred |
| 302 | 0x6e60d4 | (unique, 0x10000929, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000929, 8) | (unique, 0x23700, 8) | inferred |
| 303 | 0x6e60d8 | if ((register, 0x4000, 1)) goto (ram, 0x6e60f0, 1) |  | (ram, 0x6e60f0, 1), (register, 0x4000, 1) | inferred |
| 304 | 0x6e60e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 305 | 0x6e60e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 306 | 0x6e60e4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 307 | 0x6e60e4 | *((unique, 0x73e00, 8)) = (unique, 0x10000867, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000867, 4) | exact |
| 308 | 0x6e60e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e5, 4) | inferred |
| 309 | 0x6e60e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e7, 4) | inferred |
| 310 | 0x6e60e4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1e5, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1e5, 4) | inferred |
| 311 | 0x6e60e4 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1e7, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1e7, 4) | inferred |
| 312 | 0x6e60e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 313 | 0x6e60e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 314 | 0x6e60e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 315 | 0x6e60e4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 316 | 0x6e60f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 317 | 0x6e60f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f8, 4) | inferred |
| 318 | 0x6e60f0 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x1f8, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x1f8, 4) | inferred |
| 319 | 0x6e60f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 320 | 0x6e60f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 321 | 0x6e60f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x6e60f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 323 | 0x6e60fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x6e60fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x6e6100 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 326 | 0x6e6100 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x201, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x201, 4) | inferred |
| 327 | 0x6e6100 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x201, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x201, 4) | inferred |
| 328 | 0x6e6100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 329 | 0x6e6100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 330 | 0x6e6104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x6e6104 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6e6104 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6e6104 | (unique, 0x10000667, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6e6104 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000667, 8), (const, 0x18, 8) | inferred |
| 335 | 0x6e6108 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 336 | 0x6e6108 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6e6108 | (unique, 0x10000677, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6e6108 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000677, 8), (const, 0x8, 8) | inferred |
| 339 | 0x6e610c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 340 | 0x6e6110 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 341 | 0x6e6114 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 342 | 0x6e6114 | (unique, 0x3b500, 8) = phi((unique, 0x1000087b, 8), (unique, 0x10000883, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000087b, 8), (unique, 0x10000883, 8) | inferred |
| 343 | 0x6e6114 | (unique, 0x1000087b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000087b, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x6e6114 | (unique, 0x10000883, 8) = copy((unique, 0x10000931, 8)) | (unique, 0x10000883, 8) | (unique, 0x10000931, 8) | inferred |
| 345 | 0x6e6114 | (unique, 0x10000931, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000931, 8) | (unique, 0x23700, 8) | inferred |
| 346 | 0x6e6118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x6e6118 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6e6118 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6e6118 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050e, 8), (const, 0x8, 8) | inferred |
| 350 | 0x6e611c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 351 | 0x6e611c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x224, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x224, 4) | inferred |
| 352 | 0x6e611c | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x224, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x224, 4) | inferred |
| 353 | 0x6e611c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x224, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x224, 4) | inferred |
| 354 | 0x6e611c | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 355 | 0x6e611c | (unique, 0x1000051e, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6e611c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6e6120 | (unique, 0x10000797, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6e6120 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x10000797, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6e6120 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6e6120 | (unique, 0x100007af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6e6120 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 362 | 0x6e6120 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x4, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100007b7, 8), (const, 0x4, 8) | inferred |
| 363 | 0x6e6120 | (unique, 0x100007c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007c7, 4) | (const, 0x1b1, 4), (unique, 0x100007a7, 8) | exact |
| 364 | 0x6e6120 | (unique, 0x100007cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007cb, 4) | (const, 0x1b1, 4), (unique, 0x100007bf, 8) | exact |
| 365 | 0x6e6124 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6e6124 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6e6124 | (unique, 0x10000697, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6e6124 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000697, 8), (const, 0x8, 8) | inferred |
| 369 | 0x6e6128 | *((unique, 0x100007df, 8)) = (unique, 0x100007c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100007df, 8), (unique, 0x100007c7, 4) | exact |
| 370 | 0x6e6128 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x230, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x230, 4) | inferred |
| 371 | 0x6e6128 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x230, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x230, 4) | inferred |
| 372 | 0x6e6128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 373 | 0x6e6128 | (unique, 0x100007cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100007cf, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 374 | 0x6e6128 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100007cf, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6e6128 | (unique, 0x100007df, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6e6128 | (unique, 0x100007e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100007e7, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 377 | 0x6e6128 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6e6128 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x4, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (const, 0x4, 8) | inferred |
| 379 | 0x6e6128 | *((unique, 0x100007f7, 8)) = (unique, 0x100007cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x100007cb, 4) | exact |
| 380 | 0x6e612c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x6e612c | (unique, 0x1000032f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6e612c | (unique, 0x10000546, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6e612c | (unique, 0x100006a7, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6e612c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a7, 8), (const, 0x18, 8) | inferred |
| 385 | 0x6e6130 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 386 | 0x6e6134 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6e6138 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 388 | 0x6e6138 | (unique, 0x3b500, 8) = phi((unique, 0x1000086b, 8), (unique, 0x10000873, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000086b, 8), (unique, 0x10000873, 8) | inferred |
| 389 | 0x6e6138 | (unique, 0x1000086b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000086b, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x6e6138 | (unique, 0x10000873, 8) = copy((unique, 0x10000939, 8)) | (unique, 0x10000873, 8) | (unique, 0x10000939, 8) | inferred |
| 391 | 0x6e6138 | (unique, 0x10000939, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000939, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x6e613c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x6e613c | (unique, 0x10000347, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6e613c | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6e613c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 396 | 0x6e6140 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 397 | 0x6e6140 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x24c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x24c, 4) | inferred |
| 398 | 0x6e6140 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x24c, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x24c, 4) | inferred |
| 399 | 0x6e6140 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24c, 4) | inferred |
| 400 | 0x6e6140 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 401 | 0x6e6140 | (unique, 0x10000566, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 402 | 0x6e6140 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000566, 8), (const, 0x8, 8) | inferred |
| 403 | 0x6e6144 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6e6144 | (unique, 0x10000807, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6e6144 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x10000807, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6e6144 | (unique, 0x10000817, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6e6144 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x10000817, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6e6144 | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x4, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000081f, 8), (const, 0x4, 8) | inferred |
| 409 | 0x6e6144 | (unique, 0x1000082f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000082f, 4) | (const, 0x1b1, 4), (unique, 0x1000080f, 8) | exact |
| 410 | 0x6e6144 | (unique, 0x10000833, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000833, 4) | (const, 0x1b1, 4), (unique, 0x10000827, 8) | exact |
| 411 | 0x6e6148 | *((unique, 0x10000847, 8)) = (unique, 0x1000082f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000847, 8), (unique, 0x1000082f, 4) | exact |
| 412 | 0x6e6148 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x250, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x250, 4) | inferred |
| 413 | 0x6e6148 | (ram, 0xcc24c4, 4) = indirect((ram, 0xcc24c4, 4), (const, 0x250, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (const, 0x250, 4) | inferred |
| 414 | 0x6e6148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 415 | 0x6e6148 | (unique, 0x10000837, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000837, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 416 | 0x6e6148 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 417 | 0x6e6148 | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000083f, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6e6148 | (unique, 0x1000084f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000084f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 419 | 0x6e6148 | (unique, 0x10000857, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x1000084f, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6e6148 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x4, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000857, 8), (const, 0x4, 8) | inferred |
| 421 | 0x6e6148 | *((unique, 0x1000085f, 8)) = (unique, 0x10000833, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085f, 8), (unique, 0x10000833, 4) | exact |
| 422 | 0x6e614c | if ((unique, 0x100000a8, 1)) goto (ram, 0x6e6170, 1) |  | (ram, 0x6e6170, 1), (unique, 0x100000a8, 1) | inferred |
| 423 | 0x6e614c | (unique, 0x100003b0, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (unique, 0x100003b0, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 424 | 0x6e614c | (unique, 0x100003b1, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (unique, 0x100003b1, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 425 | 0x6e614c | (unique, 0x100003b2, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100003b2, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 426 | 0x6e614c | (unique, 0x100003b6, 4) = phi((ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4)) | (unique, 0x100003b6, 4) | (ram, 0xcc24c4, 4), (ram, 0xcc24c4, 4) | inferred |
| 427 | 0x6e614c | (unique, 0x100003ba, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003ba, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 428 | 0x6e6150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x6e6150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 430 | 0x6e6154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x6e6154 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 432 | 0x6e6158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x6e6158 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x6e6158 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6e6158 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057e, 8), (const, 0x28, 8) | inferred |
| 436 | 0x6e615c | (register, 0x4048, 8) = int_and((unique, 0x10000941, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x10000941, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 437 | 0x6e615c | (unique, 0x10000941, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000941, 8) | (register, 0x4048, 8) | inferred |
| 438 | 0x6e6160 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (register, 0x40b0, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 439 | 0x6e6164 | *((unique, 0xc200, 8)) = (unique, 0x10000949, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000949, 8) | exact |
| 440 | 0x6e6164 | (ram, 0xcc2418, 4) = indirect((unique, 0x100003b2, 4), (const, 0x1f4, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100003b2, 4), (const, 0x1f4, 4) | inferred |
| 441 | 0x6e6164 | (ram, 0xcc24c4, 4) = indirect((unique, 0x100003b6, 4), (const, 0x1f4, 4)) | (ram, 0xcc24c4, 4) | (unique, 0x100003b6, 4), (const, 0x1f4, 4) | inferred |
| 442 | 0x6e6164 | (ram, 0xcdc558, 4) = indirect((unique, 0x100003ba, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003ba, 4), (const, 0x1f4, 4) | inferred |
| 443 | 0x6e6164 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6e6164 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 445 | 0x6e6164 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058e, 8), (const, 0x28, 8) | inferred |
| 446 | 0x6e6164 | (unique, 0x10000949, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000949, 8) | (register, 0x4048, 8) | inferred |
| 447 | 0x6e6168 | branch((ram, 0x6e6170, 1)) |  | (ram, 0x6e6170, 1) | inferred |
| 448 | 0x6e6168 | (unique, 0x100008bb, 1) = copy((unique, 0x100003b1, 1)) | (unique, 0x100008bb, 1) | (unique, 0x100003b1, 1) | inferred |
| 449 | 0x6e6170 | (register, 0x4000, 1) = phi((unique, 0x100008bb, 1), (unique, 0x100003b0, 1)) | (register, 0x4000, 1) | (unique, 0x100008bb, 1), (unique, 0x100003b0, 1) | inferred |
| 450 | 0x6e6170 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100003b2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x100003b2, 4) | inferred |
| 451 | 0x6e6170 | (ram, 0xcc24c4, 4) = phi((ram, 0xcc24c4, 4), (unique, 0x100003b6, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4), (unique, 0x100003b6, 4) | inferred |
| 452 | 0x6e6170 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100003ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100003ba, 4) | inferred |
| 453 | 0x6e6188 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 454 | 0x6e6188 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 455 | 0x6e6188 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 456 | 0x6e6188 | (ram, 0xcc24c4, 4) = copy((ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4) | inferred |
| 457 | 0x6e6188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 458 | 0x6e6188 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 459 | 0x6e6188 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 460 | 0x6e6188 | (ram, 0xcc24c4, 4) = copy((ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4) | inferred |
| 461 | 0x6e6188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 462 | 0x6e6188 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 463 | 0x6e6188 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 464 | 0x6e6188 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 465 | 0x6e6188 | (ram, 0xcc24c4, 4) = copy((ram, 0xcc24c4, 4)) | (ram, 0xcc24c4, 4) | (ram, 0xcc24c4, 4) | inferred |
| 466 | 0x6e6188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 467 | 0x6e6188 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5e84\n0x6e5ecc"]
    BB1["Block 1\n0x6e5ef4\n0x6e5efc"]
    BB2["Block 2\n0x6e5f00\n0x6e5f04"]
    BB3["Block 3\n0x6e5f08\n0x6e5f14"]
    BB4["Block 4\n0x6e5f18\n0x6e5f20"]
    BB5["Block 5\n0x6e5f24\n0x6e5f24"]
    BB6["Block 6\n0x6e5ed0\n0x6e5ee8"]
    BB7["Block 7\n0x6e5ee8\n0x6e5ee8"]
    BB8["Block 8\n0x6e5eec\n0x6e5ef0"]
    BB9["Block 9\n0x6e5f28\n0x6e5f40"]
    BB10["Block 10\n0x6e5f44\n0x6e6188"]
    BB11["Block 11\n0x6e5f4c\n0x6e5f58"]
    BB12["Block 12\n0x6e5f5c\n0x6e5f60"]
    BB13["Block 13\n0x6e5f64\n0x6e5f7c"]
    BB14["Block 14\n0x6e5f7c\n0x6e5f7c"]
    BB15["Block 15\n0x6e5f7c\n0x6e5fa4"]
    BB16["Block 16\n0x6e5fa8\n0x6e5fc0"]
    BB17["Block 17\n0x6e5fc0\n0x6e5fc0"]
    BB18["Block 18\n0x6e5fc0\n0x6e5fe8"]
    BB19["Block 19\n0x6e616c\n0x6e6188"]
    BB20["Block 20\n0x6e5fec\n0x6e6000"]
    BB21["Block 21\n0x6e601c\n0x6e6030"]
    BB22["Block 22\n0x6e6030\n0x6e6030"]
    BB23["Block 23\n0x6e6030\n0x6e6050"]
    BB24["Block 24\n0x6e6004\n0x6e6018"]
    BB25["Block 25\n0x6e6054\n0x6e607c"]
    BB26["Block 26\n0x6e6080\n0x6e6084"]
    BB27["Block 27\n0x6e6088\n0x6e608c"]
    BB28["Block 28\n0x6e60a8\n0x6e60ac"]
    BB29["Block 29\n0x6e6090\n0x6e60a4"]
    BB30["Block 30\n0x6e60b0\n0x6e60d8"]
    BB31["Block 31\n0x6e60f0\n0x6e6114"]
    BB32["Block 32\n0x6e6114\n0x6e6114"]
    BB33["Block 33\n0x6e6114\n0x6e6138"]
    BB34["Block 34\n0x6e6138\n0x6e6138"]
    BB35["Block 35\n0x6e6138\n0x6e614c"]
    BB36["Block 36\n0x6e60dc\n0x6e60e8"]
    BB37["Block 37\n0x6e614c\n0x6e614c"]
    BB38["Block 38\n0x6e6150\n0x6e6168"]
    BB39["Block 39\n0x6e6170\n0x6e6188"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5e84 | 0x6e5ecc | 0 | 2 |
| 1 | 0x6e5ef4 | 0x6e5efc | 1 | 2 |
| 2 | 0x6e5f00 | 0x6e5f04 | 1 | 2 |
| 3 | 0x6e5f08 | 0x6e5f14 | 1 | 2 |
| 4 | 0x6e5f18 | 0x6e5f20 | 1 | 2 |
| 5 | 0x6e5f24 | 0x6e5f24 | 3 | 1 |
| 6 | 0x6e5ed0 | 0x6e5ee8 | 3 | 2 |
| 7 | 0x6e5ee8 | 0x6e5ee8 | 1 | 1 |
| 8 | 0x6e5eec | 0x6e5ef0 | 2 | 1 |
| 9 | 0x6e5f28 | 0x6e5f40 | 2 | 2 |
| 10 | 0x6e5f44 | 0x6e6188 | 1 | 0 |
| 11 | 0x6e5f4c | 0x6e5f58 | 1 | 2 |
| 12 | 0x6e5f5c | 0x6e5f60 | 1 | 2 |
| 13 | 0x6e5f64 | 0x6e5f7c | 1 | 2 |
| 14 | 0x6e5f7c | 0x6e5f7c | 1 | 1 |
| 15 | 0x6e5f7c | 0x6e5fa4 | 2 | 2 |
| 16 | 0x6e5fa8 | 0x6e5fc0 | 2 | 2 |
| 17 | 0x6e5fc0 | 0x6e5fc0 | 1 | 1 |
| 18 | 0x6e5fc0 | 0x6e5fe8 | 2 | 2 |
| 19 | 0x6e616c | 0x6e6188 | 1 | 0 |
| 20 | 0x6e5fec | 0x6e6000 | 3 | 2 |
| 21 | 0x6e601c | 0x6e6030 | 1 | 2 |
| 22 | 0x6e6030 | 0x6e6030 | 1 | 1 |
| 23 | 0x6e6030 | 0x6e6050 | 2 | 1 |
| 24 | 0x6e6004 | 0x6e6018 | 1 | 1 |
| 25 | 0x6e6054 | 0x6e607c | 2 | 2 |
| 26 | 0x6e6080 | 0x6e6084 | 1 | 2 |
| 27 | 0x6e6088 | 0x6e608c | 1 | 2 |
| 28 | 0x6e60a8 | 0x6e60ac | 3 | 1 |
| 29 | 0x6e6090 | 0x6e60a4 | 1 | 1 |
| 30 | 0x6e60b0 | 0x6e60d8 | 2 | 2 |
| 31 | 0x6e60f0 | 0x6e6114 | 1 | 2 |
| 32 | 0x6e6114 | 0x6e6114 | 1 | 1 |
| 33 | 0x6e6114 | 0x6e6138 | 2 | 2 |
| 34 | 0x6e6138 | 0x6e6138 | 1 | 1 |
| 35 | 0x6e6138 | 0x6e614c | 2 | 1 |
| 36 | 0x6e60dc | 0x6e60e8 | 1 | 1 |
| 37 | 0x6e614c | 0x6e614c | 2 | 2 |
| 38 | 0x6e6150 | 0x6e6168 | 1 | 1 |
| 39 | 0x6e6170 | 0x6e6188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5e84\n0x6e5ecf"]
    BB1["Block 1\n0x6e5ed0\n0x6e5ef3"]
    BB2["Block 2\n0x6e5ef4\n0x6e5eff"]
    BB3["Block 3\n0x6e5f00\n0x6e5f07"]
    BB4["Block 4\n0x6e5f08\n0x6e5f17"]
    BB5["Block 5\n0x6e5f18\n0x6e5f23"]
    BB6["Block 6\n0x6e5f24\n0x6e5f27"]
    BB7["Block 7\n0x6e5f28\n0x6e5f43"]
    BB8["Block 8\n0x6e5f44\n0x6e5f4b"]
    BB9["Block 9\n0x6e5f4c\n0x6e5f5b"]
    BB10["Block 10\n0x6e5f5c\n0x6e5f63"]
    BB11["Block 11\n0x6e5f64\n0x6e5fa7"]
    BB12["Block 12\n0x6e5fa8\n0x6e5feb"]
    BB13["Block 13\n0x6e5fec\n0x6e6003"]
    BB14["Block 14\n0x6e6004\n0x6e601b"]
    BB15["Block 15\n0x6e601c\n0x6e6053"]
    BB16["Block 16\n0x6e6054\n0x6e607f"]
    BB17["Block 17\n0x6e6080\n0x6e6087"]
    BB18["Block 18\n0x6e6088\n0x6e608f"]
    BB19["Block 19\n0x6e6090\n0x6e60a7"]
    BB20["Block 20\n0x6e60a8\n0x6e60af"]
    BB21["Block 21\n0x6e60b0\n0x6e60db"]
    BB22["Block 22\n0x6e60dc\n0x6e60eb"]
    BB23["Block 23\n0x6e60ec\n0x6e60ef"]
    BB24["Block 24\n0x6e60f0\n0x6e614f"]
    BB25["Block 25\n0x6e6150\n0x6e616b"]
    BB26["Block 26\n0x6e616c\n0x6e616f"]
    BB27["Block 27\n0x6e6170\n0x6e618b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB27
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e5e84 | 0x6e5ecf | 19 |
| 1 | 0x6e5ed0 | 0x6e5ef3 | 9 |
| 2 | 0x6e5ef4 | 0x6e5eff | 3 |
| 3 | 0x6e5f00 | 0x6e5f07 | 2 |
| 4 | 0x6e5f08 | 0x6e5f17 | 4 |
| 5 | 0x6e5f18 | 0x6e5f23 | 3 |
| 6 | 0x6e5f24 | 0x6e5f27 | 1 |
| 7 | 0x6e5f28 | 0x6e5f43 | 7 |
| 8 | 0x6e5f44 | 0x6e5f4b | 2 |
| 9 | 0x6e5f4c | 0x6e5f5b | 4 |
| 10 | 0x6e5f5c | 0x6e5f63 | 2 |
| 11 | 0x6e5f64 | 0x6e5fa7 | 17 |
| 12 | 0x6e5fa8 | 0x6e5feb | 17 |
| 13 | 0x6e5fec | 0x6e6003 | 6 |
| 14 | 0x6e6004 | 0x6e601b | 6 |
| 15 | 0x6e601c | 0x6e6053 | 14 |
| 16 | 0x6e6054 | 0x6e607f | 11 |
| 17 | 0x6e6080 | 0x6e6087 | 2 |
| 18 | 0x6e6088 | 0x6e608f | 2 |
| 19 | 0x6e6090 | 0x6e60a7 | 6 |
| 20 | 0x6e60a8 | 0x6e60af | 2 |
| 21 | 0x6e60b0 | 0x6e60db | 11 |
| 22 | 0x6e60dc | 0x6e60eb | 4 |
| 23 | 0x6e60ec | 0x6e60ef | 1 |
| 24 | 0x6e60f0 | 0x6e614f | 24 |
| 25 | 0x6e6150 | 0x6e616b | 7 |
| 26 | 0x6e616c | 0x6e616f | 1 |
| 27 | 0x6e6170 | 0x6e618b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 18 | 19 |
| 20 | 21 |
| 20 | 24 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 30 | 36 |
| 37 | 38 |
| 37 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (ram, 0x328ad0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007df, 8) |
| global_write | addr: (unique, 0x100007f7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000847, 8) |
| global_write | addr: (unique, 0x1000085f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LineOfSightClearForAttack["LineOfSightClearForAttack"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LineOfSightClearForAttack
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LineOfSightClearForAttack
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LineOfSightClearForAttack
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LineOfSightClearForAttack
    GetWeaponSkill_callee["GetWeaponSkill"]
    LineOfSightClearForAttack -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    LineOfSightClearForAttack -->|"call"| GetWeaponInfo_callee
    IsPlayer_callee["IsPlayer"]
    LineOfSightClearForAttack -->|"call"| IsPlayer_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    LineOfSightClearForAttack -->|"call"| GetTransformedBonePosition_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    LineOfSightClearForAttack -->|"call"| GetTransformedBonePosition_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    LineOfSightClearForAttack -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e5eb8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e5ec4` | No | Yes | GetWeaponInfo |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e5f00` | No | Yes | IsPlayer |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x6e6014` | No | Yes | GetTransformedBonePosition |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x6e6074` | No | Yes | GetTransformedBonePosition |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e60d4` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f040` | — | — | INDIRECTION | No | Yes |
| `0x8ebbd8` | — | — | DATA | No | Yes |
| `0x6e5e10` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5e30` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6208` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6a48` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6ad0` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7380` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7a5c` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7b48` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7b64` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e690c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6b10` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
