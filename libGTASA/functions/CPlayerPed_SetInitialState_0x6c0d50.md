# Function: `SetInitialState`

> **Qualified Name:** `CPlayerPed::SetInitialState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0d50` |
| **Signature** | `void SetInitialState(CPlayerPed * this, bool bReplay)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6c0d50` .. `0x6c0efb` |

## Function Metadata

**Comment:**

PlayerPed.cpp:385
DWARF DIE: e123db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetInitialState(CPlayerPed * this, bool bReplay)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0d50
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetInitialState(CPlayerPed * this, bool bReplay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearDrunkBlur @ 0x32a8b0 | CMBlur
 * CALLEE: ClearAimFlag @ 0x32a330 | CPed
 * CALLEE: ClearLookFlag @ 0x320210 | CPed
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: FlushIntelligence @ 0x326b40 | CPedIntelligence
 * CALLEE: RpAnimBlendClumpRemoveAllAssociations @ 0x31fb00 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayerOnFoot @ 0x328e90 | CTaskSimplePlayerOnFoot
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: SetRealMoveAnim @ 0x6c1170 | CPlayerPed
 * CALLEE: CTaskComplexFacial @ 0x31ce90 | CTaskComplexFacial
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: TellGroupToStartFollowingPlayer @ 0x6c1d34 | CPlayerPed
 * CALLEE: SetInitialState @ 0x324a60 | CPlayerPedData
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerPedData * | CPlayerPedData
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
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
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
 * TYPE: CFire * | CFire
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:385
   DWARF DIE: e123db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetInitialState(CPlayerPed * this, bool bReplay) */

void __thiscall CPlayerPed::SetInitialState(CPlayerPed *this,bool bReplay)

{
  CPedFlags *pCVar1;
  ulong uVar2;
  CPhysicalFlags CVar3;
  CFire *this_00;
  CTaskSimplePlayerOnFoot *this_01;
  CTaskComplexFacial *this_02;
  CPlayerPedData *pCVar4;
  CFlags CVar5;
  CPedIntelligence *pCVar6;
  
  CMBlur::ClearDrunkBlur();
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
  CTimer::ms_fTimeScale = 1.0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar3 = (this->super_CPed).super_CPhysical.m_nPhysicalFlags;
  (this->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 1);
  (this->super_CPed).super_CPhysical.m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 | 2);
  CPed::ClearAimFlag(&this->super_CPed);
  CPed::ClearLookFlag(&this->super_CPed);
  pCVar1 = &(this->super_CPed).m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x2000;
  this_00 = (this->super_CPed).m_pFire;
  if (this_00 != (CFire *)0x0) {
    CFire::Extinguish(this_00);
  }
  CPed::SetPedState(&this->super_CPed,PED_IDLE);
  CPed::SetMoveState(&this->super_CPed,PEDMOVE_STILL);
  uVar2 = *(ulong *)&(this->super_CPed).m_nPedFlags.field_0x8;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffbffffff;
  *(ulong *)&(this->super_CPed).m_nPedFlags.field_0x8 = uVar2 & 0xfffffffffbffffbd | 0x4000000;
  CPedIntelligence::FlushIntelligence((this->super_CPed).m_pPedIntelligence);
  RpAnimBlendClumpRemoveAllAssociations
            ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject);
  pCVar6 = (this->super_CPed).m_pPedIntelligence;
  this_01 = CTask::operator_new(0x48);
  CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(this_01);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)this_01,4,false);
  (this->super_CPed).m_motionAnimGroup = ANIM_PLAYER_PED;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffffffefffff;
  pCVar4 = (this->super_CPed).m_pPlayerData;
  if (pCVar4 != (CPlayerPedData *)0x0) {
    *(ushort *)&pCVar4->field_0x48 = *(ushort *)&pCVar4->field_0x48 & 0xfffd;
  }
  SetRealMoveAnim(this);
  ((this->super_CPed).m_pPedStats)->m_nTemper = '2';
  if (((this->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0) &&
     (CVar5 = (this->super_CPed).super_CPhysical.super_CEntity.m_nFlags, ((ulong)CVar5 & 1) == 0)) {
    (this->super_CPed).super_CPhysical.super_CEntity.m_nFlags = (CFlags)((ulong)CVar5 | 1);
  }
  pCVar6 = (this->super_CPed).m_pPedIntelligence;
  (this->super_CPed).super_CPhysical.m_pAttachToEntity = (CEntity *)0x0;
  (this->super_CPed).m_nOriginalWeaponAmmo = 0;
  this_02 = CTask::operator_new(0x30);
  CTaskComplexFacial::CTaskComplexFacial(this_02);
                    /* Begin: inline void AddTaskSecondaryFacialComplex(CPedIntelligence * this,
                       CTask * pTask) */
  CTaskManager::SetTaskSecondary(&pCVar6->m_taskManager,(CTask *)this_02,3);
  if (!bReplay) {
    TellGroupToStartFollowingPlayer(this,true,false,true);
  }
  pCVar4 = (this->super_CPed).m_pPlayerData;
  if (pCVar4 != (CPlayerPedData *)0x0) {
    CPlayerPedData::SetInitialState(pCVar4);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0d6c` | **CALL** | `` | `(ram, 0x32a8b0, 8)` | Direct function call |
| 1 | `0x6c0d6c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6c0d80` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6c0d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6c0d84` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c0d84` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0d84` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c0d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c0d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6c0d88` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c0d88` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c0d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c0d8c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100003d0, 8), (const, 0x1, 8)` | Bitwise OR |
| 13 | `0x6c0d8c` | **CAST** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x6c0d90` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100003d8, 4), (const, 0x2, 4)` | Bitwise OR |
| 15 | `0x6c0d90` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x6c0d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dc, 8)` | Store value to memory address |
| 17 | `0x6c0d94` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c0d94` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c0d94` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c0d94` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c0d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c0d94` | **CAST** | `(unique, 0x100003dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x6c0d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003e4, 4)` | Store value to memory address |
| 24 | `0x6c0d98` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c0d98` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c0d98` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c0d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c0d98` | **CAST** | `(unique, 0x100003e4, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 29 | `0x6c0d9c` | **CALL** | `` | `(ram, 0x32a330, 8), (unique, 0x100003e8, 8)` | Direct function call |
| 30 | `0x6c0d9c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c0d9c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c0da4` | **CALL** | `` | `(ram, 0x320210, 8), (unique, 0x100003f0, 8)` | Direct function call |
| 33 | `0x6c0da4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c0da4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c0da8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c0da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c0dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8)` | Load value from memory address |
| 38 | `0x6c0dac` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x6c0db0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000, 8)` | Bitwise OR |
| 40 | `0x6c0db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (register, 0x4040, 8)` | Store value to memory address |
| 41 | `0x6c0db4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c0db4` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x6c0db8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6c0db8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c0db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c0dbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6c0dbc` | **CBRANCH** | `` | `(ram, 0x6c0dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6c0dc0` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x6c0dc0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c0dc4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6c0dcc` | **CALL** | `` | `(ram, 0x31cd70, 8), (unique, 0x10000408, 8), (const, 0x1, 4)` | Direct function call |
| 52 | `0x6c0dcc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c0dcc` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c0dd8` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x10000410, 8), (const, 0x1, 4)` | Direct function call |
| 55 | `0x6c0dd8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6c0dd8` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c0ddc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 58 | `0x6c0ddc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 59 | `0x6c0ddc` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c0ddc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000110, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c0ddc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6c0ddc` | **CAST** | `(unique, 0x10000418, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x6c0ddc` | **CAST** | `(unique, 0x10000420, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 64 | `0x6c0de8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (const, 0xfffffffffbffffbd, 8)` | Bitwise AND |
| 65 | `0x6c0dec` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 66 | `0x6c0df0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 67 | `0x6c0df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (register, 0x4048, 8)` | Store value to memory address |
| 68 | `0x6c0df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (register, 0x4040, 8)` | Store value to memory address |
| 69 | `0x6c0df4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c0df4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c0df4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c0df4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000120, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c0df4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6c0df4` | **CAST** | `(unique, 0x10000428, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x6c0df4` | **CAST** | `(unique, 0x10000430, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 76 | `0x6c0df8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6c0df8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6c0df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c0dfc` | **CALL** | `` | `(ram, 0x326b40, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x6c0dfc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c0e00` | **LOAD** | `(unique, 0x10000438, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6c0e00` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c0e00` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6c0e00` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c0e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6c0e00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 87 | `0x6c0e04` | **CALL** | `` | `(ram, 0x31fb00, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x6c0e04` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c0e08` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6c0e08` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c0e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c0e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 93 | `0x6c0e10` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c0e18` | **CALL** | `` | `(ram, 0x328e90, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x6c0e18` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6c0e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c0e2c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000440, 8), (c...` | Direct function call |
| 98 | `0x6c0e2c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c0e2c` | **CAST** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x6c0e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 101 | `0x6c0e34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c0e34` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6c0e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c0e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 105 | `0x6c0e38` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x6c0e3c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffefffff, 8)` | Bitwise AND |
| 107 | `0x6c0e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (register, 0x4040, 8)` | Store value to memory address |
| 108 | `0x6c0e40` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c0e40` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x6c0e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6c0e44` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6c0e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6c0e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x6c0e48` | **CBRANCH** | `` | `(ram, 0x6c0e5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6c0e4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 116 | `0x6c0e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c0e4c` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 118 | `0x6c0e54` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 119 | `0x6c0e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 120 | `0x6c0e58` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6c0e58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c0e58` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 123 | `0x6c0e5c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6c0e60` | **CALL** | `` | `(ram, 0x6c1170, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x6c0e60` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6c0e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6c0e64` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6c0e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c0e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1)` | Store value to memory address |
| 130 | `0x6c0e6c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6c0e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6c0e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x6c0e70` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6c0e70` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c0e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d0, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6c0e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6c0e74` | **CBRANCH** | `` | `(ram, 0x6c0e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6c0e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6c0e78` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c0e78` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c0e78` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6c0e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6c0e7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x6c0e7c` | **CBRANCH** | `` | `(ram, 0x6c0e88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6c0e7c` | **INT_AND** | `(unique, 0x10000099, 8)` | `(unique, 0x10000468, 8), (const, 0x1, 8)` | Bitwise AND |
| 146 | `0x6c0e7c` | **CAST** | `(unique, 0x10000468, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 147 | `0x6c0e80` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000470, 8), (const, 0x1, 8)` | Bitwise OR |
| 148 | `0x6c0e80` | **CAST** | `(unique, 0x10000470, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 149 | `0x6c0e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000478, 8)` | Store value to memory address |
| 150 | `0x6c0e84` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6c0e84` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c0e84` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c0e84` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6c0e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6c0e84` | **CAST** | `(unique, 0x10000478, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 156 | `0x6c0e88` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6c0e88` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6c0e88` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6c0e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6c0e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x6c0e90` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6c0e90` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6c0e90` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c0e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6c0e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x6c0e94` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6c0e94` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c0e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x964, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c0e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 170 | `0x6c0e98` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6c0ea0` | **CALL** | `` | `(ram, 0x31ce90, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x6c0ea0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6c0ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6c0eb0` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000480, 8), (c...` | Direct function call |
| 175 | `0x6c0eb0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6c0eb0` | **CAST** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x6c0eb4` | **CBRANCH** | `` | `(ram, 0x6c0ecc, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6c0eb4` | **BOOL_NEGATE** | `(unique, 0x100000ae, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 179 | `0x6c0ec8` | **CALL** | `` | `(ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 180 | `0x6c0ec8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6c0ecc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6c0ecc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6c0ecc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6c0ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6c0ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x6c0ed0` | **CBRANCH** | `` | `(ram, 0x6c0ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6c0ee4` | **CALL** | `` | `(ram, 0x324a60, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x6c0ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x6c0ee4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6c0ee4` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 191 | `0x6c0ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x6c0ef8` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bReplay | (register, 0x4008, 1) | ? | — | 722 | 722 | 0 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 176 | 803 | 627 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 111 | 781 | 670 |
| this | (register, 0x4000, 8) | ? | — | 154 | 868 | 714 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 217 | 241 | 24 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 140 | 787 | 647 |
| CVar5 | (register, 0x4040, 8) | ? | — | 166 | 880 | 714 |
| this_01 | (register, 0x4000, 8) | ? | — | 114 | 874 | 760 |
| this_02 | (register, 0x4000, 8) | ? | — | 187 | 882 | 695 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 44 | 860 | 816 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 75 | 4 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 814 | 876 | 62 |
| uVar2 | (unique, 0x48700, 8) | ? | — | 87 | 93 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bReplay | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 62

## Decompiler AST

Nodes: 399 | Edges: 398

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0d50 | — |
| block_1 | BlockNode | B1 | 0x6c0dc0 | — |
| block_2 | BlockNode | B2 | 0x6c0dc4 | — |
| block_3 | BlockNode | B3 | 0x6c0e4c | — |
| block_4 | BlockNode | B4 | 0x6c0e5c | — |
| block_5 | BlockNode | B5 | 0x6c0e78 | — |
| block_6 | BlockNode | B6 | 0x6c0e80 | — |
| block_7 | BlockNode | B7 | 0x6c0e88 | — |
| block_8 | BlockNode | B8 | 0x6c0eb8 | — |
| block_9 | BlockNode | B9 | 0x6c0ecc | — |
| block_10 | BlockNode | B10 | 0x6c0ee8 | — |
| block_11 | BlockNode | B11 | 0x6c0ed4 | — |
| stmt_0 | StmtNode | call | 0x6c0d6c | 0 |
| expr_1 | ExprNode | None (ram, 0x32a8b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0d6c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0d80 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc578, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6c0d84 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0d84 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0d84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0d84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0d84 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6c0d88 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0d88 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0d88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0d88 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c0d8c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100003d0, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0d8c | 13 |
| expr_27 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0d90 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100003d8, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0d90 | 15 |
| expr_31 | ExprNode | (unique, 0x100003d8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6c0d94 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c0d94 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0d94 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c0d94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0d94 | 20 |
| expr_41 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c0d94 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000340, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c0d94 | 22 |
| expr_45 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6c0d98 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003e4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c0d98 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c0d98 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c0d98 | 26 |
| expr_53 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0d98 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c0d98 | 28 |
| expr_57 | ExprNode | (unique, 0x100003e4, 4) (unique, 0x59b00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6c0d9c | 29 |
| expr_59 | ExprNode | None (ram, 0x32a330, 8), (unique, 0x100003e8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c0d9c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0d9c | 31 |
| expr_63 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6c0da4 | 32 |
| expr_65 | ExprNode | None (ram, 0x320210, 8), (unique, 0x100003f0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c0da4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c0da4 | 34 |
| expr_69 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c0da8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c0da8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f0, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6c0dac | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c0dac | 38 |
| expr_77 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c0db0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6c0db4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c0db4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c0db4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000400, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6c0db8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c0db8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c0db8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x900, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c0dbc | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6c0dbc | 47 |
| expr_95 | ExprNode | None (ram, 0x6c0dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6c0dc0 | 48 |
| expr_97 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c0dc0 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x4b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c0dc4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6c0dcc | 51 |
| expr_103 | ExprNode | None (ram, 0x31cd70, 8), (unique, 0x10000408, 8), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c0dcc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x4f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c0dcc | 53 |
| expr_107 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x6c0dd8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3313f0, 8), (unique, 0x10000410, 8), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c0dd8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c0dd8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6c0ddc | 57 |
| expr_115 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000418, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6c0ddc | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c0ddc | 59 |
| expr_119 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c0ddc | 60 |
| expr_121 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000110, 8), (const, 0x584, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c0ddc | 61 |
| expr_123 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c0ddc | 62 |
| expr_125 | ExprNode | (unique, 0x10000418, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c0ddc | 63 |
| expr_127 | ExprNode | (unique, 0x10000420, 8) (unique, 0x48500, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c0de8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (const, 0xfffffffffbffffbd, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c0dec | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x48400, 8), (const, 0xfffffffffbffffff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c0df0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4000000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6c0df4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6c0df4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000430, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c0df4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x63, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c0df4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x65, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c0df4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c0df4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000120, 8), (const, 0x584, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c0df4 | 73 |
| expr_147 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c0df4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000428, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c0df4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000430, 8) (unique, 0x74100, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6c0df8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c0df8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c0df8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x538, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6c0dfc | 79 |
| expr_159 | ExprNode | None (ram, 0x326b40, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c0dfc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x69, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6c0e00 | 81 |
| expr_163 | ExprNode | (unique, 0x10000438, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c0e00 | 82 |
| expr_165 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c0e00 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c0e00 | 84 |
| expr_169 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c0e00 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c0e00 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x10000438, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6c0e04 | 87 |
| expr_175 | ExprNode | None (ram, 0x31fb00, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c0e04 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x6d, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6c0e08 | 89 |
| expr_179 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c0e08 | 90 |
| expr_181 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c0e08 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x538, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6c0e10 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c0e10 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x72, 4) | — | — |
| stmt_188 | StmtNode | call | 0x6c0e18 | 94 |
| expr_189 | ExprNode | None (ram, 0x328e90, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c0e18 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c0e1c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6c0e2c | 97 |
| expr_195 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000440, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x6c0e2c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c0e2c | 99 |
| expr_199 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6c0e34 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c0e34 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c0e34 | 102 |
| expr_205 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c0e34 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x630, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6c0e38 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c0e38 | 105 |
| expr_211 | ExprNode | (unique, 0x10000448, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c0e3c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffefffff, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6c0e40 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000450, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c0e40 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c0e40 | 109 |
| expr_219 | ExprNode | (unique, 0x10000450, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6c0e44 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c0e44 | 111 |
| expr_223 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c0e44 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x540, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c0e48 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6c0e48 | 114 |
| expr_229 | ExprNode | None (ram, 0x6c0e5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6c0e4c | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c0e4c | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c0e4c | 117 |
| expr_235 | ExprNode | (unique, 0x10000458, 8) (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c0e54 | 118 |
| expr_237 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_238 | StmtNode | store | 0x6c0e58 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x24900, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c0e58 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x97, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c0e58 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c0e58 | 122 |
| expr_245 | ExprNode | (unique, 0x10000460, 8) (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c0e5c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_248 | StmtNode | call | 0x6c0e60 | 124 |
| expr_249 | ExprNode | None (ram, 0x6c1170, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c0e60 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x9a, 4) | — | — |
| stmt_252 | StmtNode | load | 0x6c0e64 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c0e64 | 127 |
| expr_255 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c0e64 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (const, 0x728, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6c0e6c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c0e6c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xa0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c0e6c | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x25, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6c0e70 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c0e70 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c0e70 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c0e70 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d0, 8), (const, 0x150, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c0e74 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6c0e74 | 137 |
| expr_275 | ExprNode | None (ram, 0x6c0e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6c0e78 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c0e78 | 139 |
| expr_279 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c0e78 | 140 |
| expr_281 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c0e78 | 141 |
| expr_283 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c0e78 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c0e7c | 143 |
| expr_287 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6c0e7c | 144 |
| expr_289 | ExprNode | None (ram, 0x6c0e88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c0e7c | 145 |
| expr_291 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000468, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c0e7c | 146 |
| expr_293 | ExprNode | (unique, 0x10000468, 8) (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c0e80 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x10000470, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c0e80 | 148 |
| expr_297 | ExprNode | (unique, 0x10000470, 8) (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6c0e84 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000478, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c0e84 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xae, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c0e84 | 151 |
| expr_303 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c0e84 | 152 |
| expr_305 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c0e84 | 153 |
| expr_307 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c0e84 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000390, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c0e84 | 155 |
| expr_311 | ExprNode | (unique, 0x10000478, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6c0e88 | 156 |
| expr_313 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c0e88 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c0e88 | 158 |
| expr_317 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c0e88 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x538, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6c0e90 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c0e90 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xb6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c0e90 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c0e90 | 163 |
| expr_327 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c0e90 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000308, 8), (const, 0x150, 8) | — | — |
| stmt_330 | StmtNode | store | 0x6c0e94 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c0e94 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xb9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c0e94 | 167 |
| expr_335 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c0e94 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x964, 8) | — | — |
| stmt_338 | StmtNode | call | 0x6c0e98 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c0e98 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xbb, 4) | — | — |
| stmt_342 | StmtNode | call | 0x6c0ea0 | 171 |
| expr_343 | ExprNode | None (ram, 0x31ce90, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c0ea0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xbe, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c0ea4 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x6c0eb0 | 174 |
| expr_349 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000480, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x6c0eb0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xcb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c0eb0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6c0eb4 | 177 |
| expr_355 | ExprNode | None (ram, 0x6c0ecc, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c0eb4 | 178 |
| expr_357 | ExprNode | (unique, 0x100000ae, 1) (register, 0x4008, 1) | — | — |
| stmt_358 | StmtNode | call | 0x6c0ec8 | 179 |
| expr_359 | ExprNode | None (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0,... | — | — |
| stmt_360 | StmtNode | assignment | 0x6c0ec8 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xd7, 4) | — | — |
| stmt_362 | StmtNode | load | 0x6c0ecc | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c0ecc | 182 |
| expr_365 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c0ecc | 183 |
| expr_367 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c0ecc | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x540, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c0ed0 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x6c0ed0 | 186 |
| expr_373 | ExprNode | None (ram, 0x6c0ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | call | 0x6c0ee4 | 187 |
| expr_375 | ExprNode | None (ram, 0x324a60, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | return | 0x6c0ee4 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c0ee4 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xf1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c0ee4 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |
| stmt_382 | StmtNode | return | 0x6c0ef8 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c0ef8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0d6c | (ram, 0x32a8b0, 8)() |  | (ram, 0x32a8b0, 8) | inferred |
| 1 | 0x6c0d6c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x1f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x6c0d80 | (ram, 0xcdc578, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc578, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x6c0d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6c0d84 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c0d84 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c0d84 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c0d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6c0d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6c0d88 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c0d88 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c0d88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0x64, 8) | inferred |
| 12 | 0x6c0d8c | (register, 0x4040, 8) = int_or((unique, 0x100003d0, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100003d0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6c0d8c | (unique, 0x100003d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x6c0d90 | (unique, 0x59b00, 4) = int_or((unique, 0x100003d8, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x100003d8, 4), (const, 0x2, 4) | inferred |
| 15 | 0x6c0d90 | (unique, 0x100003d8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003d8, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x6c0d94 | *((unique, 0xc200, 8)) = (unique, 0x100003dc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dc, 8) | exact |
| 17 | 0x6c0d94 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x32, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x32, 4) | inferred |
| 18 | 0x6c0d94 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c0d94 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c0d94 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c0d94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6c0d94 | (unique, 0x100003dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003dc, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x6c0d98 | *((unique, 0xc000, 8)) = (unique, 0x100003e4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003e4, 4) | exact |
| 24 | 0x6c0d98 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x34, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x34, 4) | inferred |
| 25 | 0x6c0d98 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c0d98 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6c0d98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x64, 8) | inferred |
| 28 | 0x6c0d98 | (unique, 0x100003e4, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100003e4, 4) | (unique, 0x59b00, 4) | inferred |
| 29 | 0x6c0d9c | (ram, 0x32a330, 8)((unique, 0x100003e8, 8)) |  | (ram, 0x32a330, 8), (unique, 0x100003e8, 8) | inferred |
| 30 | 0x6c0d9c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x36, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x36, 4) | inferred |
| 31 | 0x6c0d9c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6c0da4 | (ram, 0x320210, 8)((unique, 0x100003f0, 8)) |  | (ram, 0x320210, 8), (unique, 0x100003f0, 8) | inferred |
| 33 | 0x6c0da4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x39, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x39, 4) | inferred |
| 34 | 0x6c0da4 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x6c0da8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6c0da8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f0, 8), (const, 0x584, 8) | inferred |
| 37 | 0x6c0dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f8, 8) | exact |
| 38 | 0x6c0dac | (unique, 0x100003f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f8, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x6c0db0 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2000, 8) | inferred |
| 40 | 0x6c0db4 | *((unique, 0x10000400, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (register, 0x4040, 8) | exact |
| 41 | 0x6c0db4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x45, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x45, 4) | inferred |
| 42 | 0x6c0db4 | (unique, 0x10000400, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000400, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6c0db8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6c0db8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6c0db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x900, 8) | inferred |
| 46 | 0x6c0dbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c0dbc | if ((unique, 0x31600, 1)) goto (ram, 0x6c0dc4, 1) |  | (ram, 0x6c0dc4, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x6c0dc0 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6c0dc0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x4b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x4b, 4) | inferred |
| 50 | 0x6c0dc4 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 51 | 0x6c0dcc | (ram, 0x31cd70, 8)((unique, 0x10000408, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (unique, 0x10000408, 8), (const, 0x1, 4) | inferred |
| 52 | 0x6c0dcc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x4f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x4f, 4) | inferred |
| 53 | 0x6c0dcc | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x6c0dd8 | (ram, 0x3313f0, 8)((unique, 0x10000410, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (unique, 0x10000410, 8), (const, 0x1, 4) | inferred |
| 55 | 0x6c0dd8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x53, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x53, 4) | inferred |
| 56 | 0x6c0dd8 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 57 | 0x6c0ddc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000418, 8) | exact |
| 58 | 0x6c0ddc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 59 | 0x6c0ddc | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6c0ddc | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x584, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000110, 8), (const, 0x584, 8) | inferred |
| 61 | 0x6c0ddc | (unique, 0x48500, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6c0ddc | (unique, 0x10000418, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000418, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x6c0ddc | (unique, 0x10000420, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000420, 8) | (unique, 0x48500, 8) | inferred |
| 64 | 0x6c0de8 | (register, 0x4040, 8) = int_and((unique, 0x48700, 8), (const, 0xfffffffffbffffbd, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (const, 0xfffffffffbffffbd, 8) | inferred |
| 65 | 0x6c0dec | (register, 0x4048, 8) = int_and((unique, 0x48400, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4048, 8) | (unique, 0x48400, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 66 | 0x6c0df0 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x4000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 67 | 0x6c0df4 | *((unique, 0x10000428, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (register, 0x4048, 8) | exact |
| 68 | 0x6c0df4 | *((unique, 0x10000430, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (register, 0x4040, 8) | exact |
| 69 | 0x6c0df4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x63, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x63, 4) | inferred |
| 70 | 0x6c0df4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x65, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x65, 4) | inferred |
| 71 | 0x6c0df4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c0df4 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x584, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000120, 8), (const, 0x584, 8) | inferred |
| 73 | 0x6c0df4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6c0df4 | (unique, 0x10000428, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000428, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6c0df4 | (unique, 0x10000430, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000430, 8) | (unique, 0x74100, 8) | inferred |
| 76 | 0x6c0df8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6c0df8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6c0df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x538, 8) | inferred |
| 79 | 0x6c0dfc | (ram, 0x326b40, 8)((register, 0x4000, 8)) |  | (ram, 0x326b40, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6c0dfc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x69, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x69, 4) | inferred |
| 81 | 0x6c0e00 | (unique, 0x10000438, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000438, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6c0e00 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6c0e00 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6c0e00 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6c0e00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6c0e00 | (register, 0x4000, 8) = cast((unique, 0x10000438, 8)) | (register, 0x4000, 8) | (unique, 0x10000438, 8) | inferred |
| 87 | 0x6c0e04 | (ram, 0x31fb00, 8)((register, 0x4000, 8)) |  | (ram, 0x31fb00, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x6c0e04 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x6d, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x6d, 4) | inferred |
| 89 | 0x6c0e08 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6c0e08 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6c0e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x538, 8) | inferred |
| 92 | 0x6c0e10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 93 | 0x6c0e10 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x72, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x72, 4) | inferred |
| 94 | 0x6c0e18 | (ram, 0x328e90, 8)((register, 0x4000, 8)) |  | (ram, 0x328e90, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6c0e18 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x75, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x75, 4) | inferred |
| 96 | 0x6c0e1c | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6c0e2c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000440, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000440, 8), ... | inferred |
| 98 | 0x6c0e2c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x82, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x82, 4) | inferred |
| 99 | 0x6c0e2c | (unique, 0x10000440, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x6c0e34 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 101 | 0x6c0e34 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x85, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x85, 4) | inferred |
| 102 | 0x6c0e34 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6c0e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x630, 8) | inferred |
| 104 | 0x6c0e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 105 | 0x6c0e38 | (unique, 0x10000448, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000448, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x6c0e3c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffefffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffefffff, 8) | inferred |
| 107 | 0x6c0e40 | *((unique, 0x10000450, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (register, 0x4040, 8) | exact |
| 108 | 0x6c0e40 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x8a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x8a, 4) | inferred |
| 109 | 0x6c0e40 | (unique, 0x10000450, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000450, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x6c0e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6c0e44 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6c0e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x540, 8) | inferred |
| 113 | 0x6c0e48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6c0e48 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0e5c, 1) |  | (ram, 0x6c0e5c, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x6c0e4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 116 | 0x6c0e4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 117 | 0x6c0e4c | (unique, 0x10000458, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000458, 8) | (unique, 0xbe00, 8) | inferred |
| 118 | 0x6c0e54 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 119 | 0x6c0e58 | *((unique, 0x10000460, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x24900, 2) | exact |
| 120 | 0x6c0e58 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x97, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x97, 4) | inferred |
| 121 | 0x6c0e58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 122 | 0x6c0e58 | (unique, 0x10000460, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000460, 8) | (unique, 0xbe00, 8) | inferred |
| 123 | 0x6c0e5c | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 124 | 0x6c0e60 | (ram, 0x6c1170, 8)((register, 0x4000, 8)) |  | (ram, 0x6c1170, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x6c0e60 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x9a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x9a, 4) | inferred |
| 126 | 0x6c0e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6c0e64 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6c0e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (const, 0x728, 8) | inferred |
| 129 | 0x6c0e6c | *((unique, 0xbc00, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1) | exact |
| 130 | 0x6c0e6c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xa0, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xa0, 4) | inferred |
| 131 | 0x6c0e6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x25, 8) | inferred |
| 132 | 0x6c0e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x6c0e70 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6c0e70 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6c0e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d0, 8), (const, 0x150, 8) | inferred |
| 136 | 0x6c0e74 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6c0e74 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0e88, 1) |  | (ram, 0x6c0e88, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x6c0e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6c0e78 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c0e78 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6c0e78 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6c0e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8), (const, 0x28, 8) | inferred |
| 143 | 0x6c0e7c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6c0e7c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c0e88, 1) |  | (ram, 0x6c0e88, 1), (unique, 0x30c00, 1) | inferred |
| 145 | 0x6c0e7c | (unique, 0x10000099, 8) = int_and((unique, 0x10000468, 8), (const, 0x1, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000468, 8), (const, 0x1, 8) | inferred |
| 146 | 0x6c0e7c | (unique, 0x10000468, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000468, 8) | (register, 0x4040, 8) | inferred |
| 147 | 0x6c0e80 | (register, 0x4040, 8) = int_or((unique, 0x10000470, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000470, 8), (const, 0x1, 8) | inferred |
| 148 | 0x6c0e80 | (unique, 0x10000470, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000470, 8) | (register, 0x4040, 8) | inferred |
| 149 | 0x6c0e84 | *((unique, 0xc200, 8)) = (unique, 0x10000478, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000478, 8) | exact |
| 150 | 0x6c0e84 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xae, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xae, 4) | inferred |
| 151 | 0x6c0e84 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6c0e84 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6c0e84 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6c0e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x28, 8) | inferred |
| 155 | 0x6c0e84 | (unique, 0x10000478, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000478, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x6c0e88 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6c0e88 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 158 | 0x6c0e88 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6c0e88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x538, 8) | inferred |
| 160 | 0x6c0e90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 161 | 0x6c0e90 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xb6, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xb6, 4) | inferred |
| 162 | 0x6c0e90 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6c0e90 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6c0e90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0x150, 8) | inferred |
| 165 | 0x6c0e94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 166 | 0x6c0e94 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xb9, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xb9, 4) | inferred |
| 167 | 0x6c0e94 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c0e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x964, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x964, 8) | inferred |
| 169 | 0x6c0e98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 170 | 0x6c0e98 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xbb, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xbb, 4) | inferred |
| 171 | 0x6c0ea0 | (ram, 0x31ce90, 8)((register, 0x4000, 8)) |  | (ram, 0x31ce90, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x6c0ea0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xbe, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xbe, 4) | inferred |
| 173 | 0x6c0ea4 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6c0eb0 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000480, 8), (const, 0x3, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000480, 8), ... | inferred |
| 175 | 0x6c0eb0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xcb, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xcb, 4) | inferred |
| 176 | 0x6c0eb0 | (unique, 0x10000480, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x6c0eb4 | if ((unique, 0x100000ae, 1)) goto (ram, 0x6c0ecc, 1) |  | (ram, 0x6c0ecc, 1), (unique, 0x100000ae, 1) | inferred |
| 178 | 0x6c0eb4 | (unique, 0x100000ae, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100000ae, 1) | (register, 0x4008, 1) | inferred |
| 179 | 0x6c0ec8 | (ram, 0x6c1d34, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 180 | 0x6c0ec8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xd7, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xd7, 4) | inferred |
| 181 | 0x6c0ecc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6c0ecc | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 183 | 0x6c0ecc | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6c0ecc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x540, 8) | inferred |
| 185 | 0x6c0ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6c0ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0ee8, 1) |  | (ram, 0x6c0ee8, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x6c0ee4 | (ram, 0x324a60, 8)((register, 0x4000, 8)) |  | (ram, 0x324a60, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x6c0ee4 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x6c0ee4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xf1, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xf1, 4) | inferred |
| 190 | 0x6c0ee4 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |
| 191 | 0x6c0ef8 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x6c0ef8 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0d50\n0x6c0dbc"]
    BB1["Block 1\n0x6c0dc0\n0x6c0dc0"]
    BB2["Block 2\n0x6c0dc4\n0x6c0e48"]
    BB3["Block 3\n0x6c0e4c\n0x6c0e58"]
    BB4["Block 4\n0x6c0e5c\n0x6c0e74"]
    BB5["Block 5\n0x6c0e78\n0x6c0e7c"]
    BB6["Block 6\n0x6c0e80\n0x6c0e84"]
    BB7["Block 7\n0x6c0e88\n0x6c0eb4"]
    BB8["Block 8\n0x6c0eb8\n0x6c0ec8"]
    BB9["Block 9\n0x6c0ecc\n0x6c0ed0"]
    BB10["Block 10\n0x6c0ee8\n0x6c0ef8"]
    BB11["Block 11\n0x6c0ed4\n0x6c0ee4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0d50 | 0x6c0dbc | 0 | 2 |
| 1 | 0x6c0dc0 | 0x6c0dc0 | 1 | 1 |
| 2 | 0x6c0dc4 | 0x6c0e48 | 2 | 2 |
| 3 | 0x6c0e4c | 0x6c0e58 | 1 | 1 |
| 4 | 0x6c0e5c | 0x6c0e74 | 2 | 2 |
| 5 | 0x6c0e78 | 0x6c0e7c | 1 | 2 |
| 6 | 0x6c0e80 | 0x6c0e84 | 1 | 1 |
| 7 | 0x6c0e88 | 0x6c0eb4 | 3 | 2 |
| 8 | 0x6c0eb8 | 0x6c0ec8 | 1 | 1 |
| 9 | 0x6c0ecc | 0x6c0ed0 | 2 | 2 |
| 10 | 0x6c0ee8 | 0x6c0ef8 | 1 | 0 |
| 11 | 0x6c0ed4 | 0x6c0ee4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0d50\n0x6c0dbf"]
    BB1["Block 1\n0x6c0dc0\n0x6c0dc3"]
    BB2["Block 2\n0x6c0dc4\n0x6c0e4b"]
    BB3["Block 3\n0x6c0e4c\n0x6c0e5b"]
    BB4["Block 4\n0x6c0e5c\n0x6c0e77"]
    BB5["Block 5\n0x6c0e78\n0x6c0e7f"]
    BB6["Block 6\n0x6c0e80\n0x6c0e87"]
    BB7["Block 7\n0x6c0e88\n0x6c0eb7"]
    BB8["Block 8\n0x6c0eb8\n0x6c0ecb"]
    BB9["Block 9\n0x6c0ecc\n0x6c0ed3"]
    BB10["Block 10\n0x6c0ed4\n0x6c0ee7"]
    BB11["Block 11\n0x6c0ee8\n0x6c0efb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0d50 | 0x6c0dbf | 28 |
| 1 | 0x6c0dc0 | 0x6c0dc3 | 1 |
| 2 | 0x6c0dc4 | 0x6c0e4b | 34 |
| 3 | 0x6c0e4c | 0x6c0e5b | 4 |
| 4 | 0x6c0e5c | 0x6c0e77 | 7 |
| 5 | 0x6c0e78 | 0x6c0e7f | 2 |
| 6 | 0x6c0e80 | 0x6c0e87 | 2 |
| 7 | 0x6c0e88 | 0x6c0eb7 | 12 |
| 8 | 0x6c0eb8 | 0x6c0ecb | 5 |
| 9 | 0x6c0ecc | 0x6c0ed3 | 2 |
| 10 | 0x6c0ed4 | 0x6c0ee7 | 5 |
| 11 | 0x6c0ee8 | 0x6c0efb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bReplay | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a8b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a330, 8) |
| call_arg | callee: (ram, 0x320210, 8) |
| global_write | addr: (unique, 0x10000400, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0x10000428, 8) |
| global_write | addr: (unique, 0x10000430, 8) |
| call_arg | callee: (ram, 0x326b40, 8) |
| call_arg | callee: (ram, 0x31fb00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328e90, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000450, 8) |
| global_write | addr: (unique, 0x10000460, 8) |
| call_arg | callee: (ram, 0x6c1170, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31ce90, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x6c1d34, 8) |
| call_arg | callee: (ram, 0x324a60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetInitialState["SetInitialState"]
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> SetInitialState
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetInitialState
    ClearDrunkBlur_callee["ClearDrunkBlur"]
    SetInitialState -->|"call"| ClearDrunkBlur_callee
    ClearAimFlag_callee["ClearAimFlag"]
    SetInitialState -->|"call"| ClearAimFlag_callee
    ClearLookFlag_callee["ClearLookFlag"]
    SetInitialState -->|"call"| ClearLookFlag_callee
    Extinguish_callee["Extinguish"]
    SetInitialState -->|"call"| Extinguish_callee
    SetPedState_callee["SetPedState"]
    SetInitialState -->|"call"| SetPedState_callee
    SetMoveState_callee["SetMoveState"]
    SetInitialState -->|"call"| SetMoveState_callee
    FlushIntelligence_callee["FlushIntelligence"]
    SetInitialState -->|"call"| FlushIntelligence_callee
    RpAnimBlendClumpRemoveAllAssociations_callee["RpAnimBlendClumpRemoveAllAssociations"]
    SetInitialState -->|"call"| RpAnimBlendClumpRemoveAllAssociations_callee
    operator_new_callee["operator_new"]
    SetInitialState -->|"call"| operator_new_callee
    CTaskSimplePlayerOnFoot_callee["CTaskSimplePlayerOnFoot"]
    SetInitialState -->|"call"| CTaskSimplePlayerOnFoot_callee
    SetTask_callee["SetTask"]
    SetInitialState -->|"call"| SetTask_callee
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    SetInitialState -->|"call"| SetRealMoveAnim_callee
    operator_new_callee["operator_new"]
    SetInitialState -->|"call"| operator_new_callee
    CTaskComplexFacial_callee["CTaskComplexFacial"]
    SetInitialState -->|"call"| CTaskComplexFacial_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    SetInitialState -->|"call"| SetTaskSecondary_callee
    TellGroupToStartFollowingPlayer_callee["TellGroupToStartFollowingPlayer"]
    SetInitialState -->|"call"| TellGroupToStartFollowingPlayer_callee
    SetInitialState_callee["SetInitialState"]
    SetInitialState -->|"call"| SetInitialState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `SetInitialState` | `CPlayerPed` | `0x326950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearDrunkBlur` | `CMBlur` | `0x32a8b0` | `0x6c0d6c` | No | Yes | ClearDrunkBlur |
| `ClearAimFlag` | `CPed` | `0x32a330` | `0x6c0d9c` | No | Yes | ClearAimFlag |
| `ClearLookFlag` | `CPed` | `0x320210` | `0x6c0da4` | No | Yes | ClearLookFlag |
| `Extinguish` | `CFire` | `0x32c010` | `0x6c0dc0` | No | Yes | Extinguish |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6c0dcc` | No | Yes | SetPedState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c0dd8` | No | Yes | SetMoveState |
| `FlushIntelligence` | `CPedIntelligence` | `0x326b40` | `0x6c0dfc` | No | Yes | FlushIntelligence |
| `RpAnimBlendClumpRemoveAllAssociations` | `—` | `0x31fb00` | `0x6c0e04` | No | Yes | RpAnimBlendClumpRemoveAllAssociations |
| `operator_new` | `CTask` | `0x32c460` | `0x6c0e10` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x328e90` | `0x6c0e18` | No | Yes | CTaskSimplePlayerOnFoot |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6c0e2c` | No | Yes | SetTask |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` | `0x6c0e60` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6c0e98` | No | Yes | operator_new |
| `CTaskComplexFacial` | `CTaskComplexFacial` | `0x31ce90` | `0x6c0ea0` | No | Yes | CTaskComplexFacial |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6c0eb0` | No | Yes | SetTaskSecondary |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` | `0x6c0ec8` | No | No |  |
| `SetInitialState` | `CPlayerPedData` | `0x324a60` | `0x6c0ee4` | No | Yes | SetInitialState |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944558` | — | — | DATA | No | Yes |
| `0x32695c` | CPlayerPed::SetInitialState | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87dfd8` | — | — | INDIRECTION | No | Yes |
| `0x8e7600` | — | — | DATA | No | Yes |
| `0x6c0c1c` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::SetInitialState | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
