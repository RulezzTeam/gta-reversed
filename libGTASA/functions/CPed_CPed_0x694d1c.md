# Function: `CPed`

> **Qualified Name:** `CPed::CPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694d1c` |
| **Signature** | `void CPed(CPed * this, uint32 pedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x694d1c` .. `0x69525b` |

## Function Metadata

**Comment:**

Ped.cpp:207
DWARF DIE: d4a3ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPed(CPed * this, uint32 pedType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694d1c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CPed(CPed * this, uint32 pedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPhysical @ 0x32c1c0 | CPhysical
 * CALLEE: CAEPedSpeechAudioEntity @ 0x32c6d0 | CAEPedSpeechAudioEntity
 * CALLEE: CPedIK @ 0x31c490 | CPedIK
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Initialise @ 0x32eee0 | CAEPedWeaponAudioEntity
 * CALLEE: Initialise @ 0x323fa0 | CAEPedAudioEntity
 * CALLEE: GetPedTypeAcquaintances @ 0x327ab0 | CPedType
 * CALLEE: GiveWeapon @ 0x69525c | CPed
 * CALLEE: operator_new @ 0x31c030 | CPedIntelligence
 * CALLEE: CPedIntelligence @ 0x327da0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFacial @ 0x31ce90 | CTaskComplexFacial
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: UpdatePedCount @ 0x31d190 | CPopulation
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: SetAsAcquaintance @ 0x331300 | CAcquaintance
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: uint | uint
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Ped.cpp:207
   DWARF DIE: d4a3ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPed(CPed * this, uint32 pedType) */

void __thiscall CPed::CPed(CPed *this,uint32 pedType)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  CPhysicalFlags CVar3;
  CEntityInfo CVar4;
  uint uVar5;
  uint32 uVar6;
  CAcquaintance *pCVar7;
  CPedIntelligence *this_00;
  CTaskComplexFacial *this_01;
  CTaskSimpleStandStill *this_02;
  CPlayerPed *pAcquaintancePed;
  ulong uVar8;
  CEventAcquaintancePed local_70;
  
  CPhysical::CPhysical(&this->super_CPhysical);
                    /* Begin: inline void CAEPedAudioEntity(CAEPedAudioEntity * this) */
  (this->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity = (CEntity *)0x0;
                    /* Begin: inline void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this) */
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CPed_00931f30;
  (this->m_PedAudioEntity).m_ShirtFlapTwinLoopSound.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  (this->m_PedAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f638;
  (this->m_PedAudioEntity).m_ShirtFlapTwinLoopSound.m_bCurrentlyInUse = 0;
  (this->m_PedAudioEntity).m_pParentPed = (CPed *)0x0;
  (this->m_PedAudioEntity).m_bInitialised = '\0';
  (this->m_PedAudioEntity).m_pJetPackRoarSound = (CAESound *)0x0;
  (this->m_PedAudioEntity).m_ShirtFlapTwinLoopSound.m_pSecondSoundPtr = (CAESound *)0x0;
  (this->m_PedAudioEntity).m_ShirtFlapTwinLoopSound.m_pFirstSoundPtr = (CAESound *)0x0;
  (this->m_PedAudioEntity).m_pJetPackGasSound = (CAESound *)0x0;
  (this->m_PedAudioEntity).m_pJetPackThrustSound = (CAESound *)0x0;
  (this->m_PedAudioEntity).m_ShirtFlapTwinLoopSound.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f840;
  CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity(&this->m_PedSpeechAudioEntity);
                    /* Begin: inline void CAEPedWeaponAudioEntity(CAEPedWeaponAudioEntity * this)
                       Begin: inline void CAEWeaponAudioEntity(CAEWeaponAudioEntity * this) */
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_bMiniGunSpinActive = '\0';
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_bMiniGunFireActive = '\0';
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastWeaponPlaneFrequencyIndex = '\0';
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastFireExtFireTimeMs = 0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastMiniGunFireTimeMs = 0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastFlameThrowerFireTimeMs = 0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastSprayCanFireTimeMs = 0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_pFlameThrowerIdleGasLoopSound =
       (CAESound *)0x0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastChainsawEventTimeMs = 0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.m_nLastGunFireTimeMs = 0;
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.super_CAEAudioEntity.
  _vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_009322c8;
  (this->m_PedWeaponAudioEntity).m_pParentPed = (CPed *)0x0;
  (this->m_PedWeaponAudioEntity).m_bInitialised = '\0';
  (this->m_acquaintances).m_nAcquaintances[4] = 0;
  (this->m_acquaintances).m_nAcquaintances[2] = 0;
  (this->m_acquaintances).m_nAcquaintances[3] = 0;
  (this->m_acquaintances).m_nAcquaintances[0] = 0;
  (this->m_acquaintances).m_nAcquaintances[1] = 0;
  (this->m_extractedVelocity).x = 0.0;
  (this->m_extractedVelocity).y = 0.0;
  CPedIK::CPedIK(&this->m_ik,this);
  this->m_nHealth = 100.0;
  this->m_nMaxHealth = 100.0;
                    /* Begin: inline void SetUsesCollisionRecords(CPhysical * this, bool
                       bUsesCollRecords) */
  CVar3 = (this->super_CPhysical).m_nPhysicalFlags;
  this->CharCreatedBy = '\x01';
                    /* Begin: inline void SetTypePed(CEntity * this) */
  CVar4 = (this->super_CPhysical).super_CEntity.m_info;
  (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 | 0x10000010);
  this->m_nPedType = pedType;
  (this->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar4 & 0xf8 | 3);
  this->m_nArmour = 0.0;
                    /* Begin: inline void CWeapon(CWeapon * this)
                       Begin: inline void SetFirstPersonWeaponMode(CWeapon * this, bool OnOrOff) */
  this->m_WeaponSlots[0].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[0].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[0].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[1].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[1].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[1].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[2].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[2].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[2].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[3].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[3].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[3].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[4].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[4].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[4].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[5].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[5].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[5].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[6].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[6].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[6].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[7].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[7].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[7].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[8].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[8].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[8].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[9].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[9].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[9].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[10].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[10].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[10].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[0xb].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[0xb].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[0xb].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_WeaponSlots[0xc].m_bFirstPersonWeaponModeSelected = false;
  this->m_WeaponSlots[0xc].m_bDontPlaceInHand = false;
  this->m_WeaponSlots[0xc].m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_pMyVehicle = (CVehicle *)0x0;
  this->m_nAntiSpazTimer = 0;
  this->m_eMoveStateAnim = PEDMOVE_NONE;
  (this->m_vecCurrentVelocity).x = 0.0;
  (this->m_vecCurrentVelocity).y = 0.0;
  this->m_fCurrentHeading = 0.0;
  this->m_fDesiredHeading = 0.0;
  this->m_nAttackTimer = 0;
  this->m_nTimeOfDeath = 0;
  this->m_nUnconsciousTimer = 0;
  this->m_nLookTimer = 0;
  this->m_fHeadingChangeRate = 15.0;
  this->m_fHeadingChangeRateAccel = 0.1;
  (this->m_vecGroundNormal).super_RwV3d.y = 0.0;
  (this->m_vecGroundNormal).super_RwV3d.z = 1.0;
  *(undefined8 *)&(this->m_vecGroundOffset).super_RwV3d.z = 0;
  (this->m_vecGroundOffset).super_RwV3d.x = 0.0;
  (this->m_vecGroundOffset).super_RwV3d.y = 0.0;
  this->m_pGroundPhysical = (CPhysical *)0x0;
  this->m_nShootRate = '(';
  this->m_pAccident = (CAccident *)0x0;
  (this->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
  this->m_nPedState = PED_IDLE;
  this->m_eMoveState = PEDMOVE_STILL;
  this->m_pFire = (CFire *)0x0;
  this->FireDamageMultiplier = 1.0;
  this->m_pEntLookEntity = (CEntity *)0x0;
  this->m_fLookHeading = 0.0;
  this->m_pEntityStandingOn = (CEntity *)0x0;
  this->m_pEntMagnetizeTarget = (CEntity *)0x0;
  this->m_pEntLockOnTarget = (CEntity *)0x0;
  this->m_fHitHeadHeight = 99999.99;
  (this->super_CPhysical).m_fMass = 70.0;
  (this->super_CPhysical).m_fTurnMass = 100.0;
  (this->super_CPhysical).m_fAirResistance = 0.0057142857;
  (this->super_CPhysical).m_fElasticity = 0.05;
  this->m_nLimbRemoveIndex = -1;
  pCVar1 = &this->m_nPedFlags;
  puVar2 = &(this->m_nPedFlags).field_0x8;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffe0000 | 0x2000;
  uVar5 = rand();
  uVar8 = *(ulong *)puVar2;
  *(ulong *)pCVar1 =
       *(ulong *)pCVar1 & 0x1ffff | (ulong)((uVar5 & 3) == 0) << 0x11 | 0x610000080000000;
  *(ulong *)puVar2 = uVar8 & 0xffe0002020000000 | 0x2100004000000;
  CAEPedWeaponAudioEntity::Initialise(&this->m_PedWeaponAudioEntity,(CEntity *)this);
  CAEPedAudioEntity::Initialise(&this->m_PedAudioEntity,(CEntity *)this);
  pCVar7 = CPedType::GetPedTypeAcquaintances(this->m_nPedType);
                    /* Begin: inline CAcquaintance * operator=(CAcquaintance * this, CAcquaintance *
                       src)
                       Begin: inline void From(CAcquaintance * this, CAcquaintance * src) */
  (this->m_acquaintances).m_nAcquaintances[0] = pCVar7->m_nAcquaintances[0];
  (this->m_acquaintances).m_nAcquaintances[1] = pCVar7->m_nAcquaintances[1];
  (this->m_acquaintances).m_nAcquaintances[2] = pCVar7->m_nAcquaintances[2];
  (this->m_acquaintances).m_nAcquaintances[3] = pCVar7->m_nAcquaintances[3];
  uVar6 = pCVar7->m_nAcquaintances[4];
  this->m_eStoredWeapon = WEAPONTYPE_UNIDENTIFIED;
  this->m_eDelayedWeapon = WEAPONTYPE_UNIDENTIFIED;
  this->m_nCurrentWeapon = '\0';
                    /* Begin: lexical_block_9
                       Unresolved local var: int loop@[???] */
  this->m_WeaponSlots[0].m_nAmmoInClip = 0;
  this->m_WeaponSlots[0].m_nAmmoTotal = 0;
  this->m_WeaponSlots[0].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[0].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[0].m_nTimer = 0;
  this->m_WeaponSlots[1].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[1].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[1].m_nTimer = 0;
  this->m_WeaponSlots[1].m_nAmmoInClip = 0;
  this->m_WeaponSlots[1].m_nAmmoTotal = 0;
  this->m_WeaponSlots[2].m_nTimer = 0;
  this->m_WeaponSlots[2].m_nAmmoInClip = 0;
  this->m_WeaponSlots[2].m_nAmmoTotal = 0;
  this->m_WeaponSlots[2].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[2].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[3].m_nAmmoInClip = 0;
  this->m_WeaponSlots[3].m_nAmmoTotal = 0;
  this->m_WeaponSlots[3].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[3].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[3].m_nTimer = 0;
  this->m_WeaponSlots[4].m_nTimer = 0;
  this->m_WeaponSlots[4].m_nAmmoInClip = 0;
  this->m_WeaponSlots[4].m_nAmmoTotal = 0;
  this->m_WeaponSlots[4].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[4].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[5].m_nAmmoInClip = 0;
  this->m_WeaponSlots[5].m_nAmmoTotal = 0;
  this->m_WeaponSlots[5].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[5].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[5].m_nTimer = 0;
  this->m_WeaponSlots[6].m_nTimer = 0;
  this->m_WeaponSlots[6].m_nAmmoInClip = 0;
  this->m_WeaponSlots[6].m_nAmmoTotal = 0;
  this->m_WeaponSlots[6].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[6].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[7].m_nAmmoInClip = 0;
  this->m_WeaponSlots[7].m_nAmmoTotal = 0;
  this->m_WeaponSlots[7].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[7].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[7].m_nTimer = 0;
  this->m_WeaponSlots[8].m_nAmmoInClip = 0;
  this->m_WeaponSlots[8].m_nAmmoTotal = 0;
  this->m_WeaponSlots[8].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[8].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[8].m_nTimer = 0;
  this->m_WeaponSlots[9].m_nTimer = 0;
  this->m_WeaponSlots[9].m_nAmmoInClip = 0;
  this->m_WeaponSlots[9].m_nAmmoTotal = 0;
  this->m_WeaponSlots[9].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[9].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[10].m_nAmmoInClip = 0;
  this->m_WeaponSlots[10].m_nAmmoTotal = 0;
  this->m_WeaponSlots[10].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[10].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[10].m_nTimer = 0;
  this->m_WeaponSlots[0xb].m_nTimer = 0;
  this->m_WeaponSlots[0xb].m_nAmmoInClip = 0;
  this->m_WeaponSlots[0xb].m_nAmmoTotal = 0;
  this->m_WeaponSlots[0xb].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[0xb].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[0xc].m_nAmmoInClip = 0;
  this->m_WeaponSlots[0xc].m_nAmmoTotal = 0;
  this->m_WeaponSlots[0xc].m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_WeaponSlots[0xc].m_eState = WEAPONSTATE_READY;
  this->m_WeaponSlots[0xc].m_nTimer = 0;
  this->m_nWeaponSkill = '\x01';
  this->m_nExtraMeleeCombo = '\x04';
  (this->m_acquaintances).m_nAcquaintances[4] = uVar6;
  this->m_nExtraMeleeComboFlags = '\0';
  GiveWeapon(this,WEAPONTYPE_UNARMED,0,false);
                    /* Begin: inline void SetShootingAccuracy(CPed * this, uint8 nShotAcc) */
  this->m_nShootingAccuracy = '<';
  this->LastDamagedWeaponType = -1;
  this->pLastDamageEntity = (CEntity *)0x0;
  this->LastDamagedTime = 0;
  (this->super_CPhysical).m_pAttachToEntity = (CEntity *)0x0;
  this->m_nOriginalWeaponAmmo = 0;
  (this->m_storedCollPoly).bValidPolyStored = false;
  this->m_distTravelledSinceLastHeightCheck = 0.0;
  this->m_MoneyCarried = 0;
  this->BleedingFrames = '\0';
  this->DontUseSmallerRemovalRange = 0;
  this->m_pMyAccidentVehicle = (CVehicle *)0x0;
  this->m_nGunFlashBlendAmount = 0;
  this->m_nGunFlashBlendOutRate = 0;
  this->m_nGunFlashBlendAmount2 = 0;
  this->m_nGunFlashBlendOutRate2 = 0;
  this->m_pbGogglesEffect = (bool *)0x0;
  this->m_pGogglesClump = (RpClump *)0x0;
  this->m_pWeaponFlashFrame = (RwFrame *)0x0;
  this->m_pWeaponClump = (RpClump *)0x0;
  this->WeaponModelInHand = -1;
  this->m_pLastEntryExit = (CEntryExit *)0x0;
  this->m_pCoverPoint = (CCoverPoint *)0x0;
  this->LastTalkSfx = 0xffffffff;
  this_00 = CPedIntelligence::operator_new(0x440);
  CPedIntelligence::CPedIntelligence(this_00,this);
                    /* Begin: inline bool IsPlayer(CPed * this) */
  this->m_pPedIntelligence = this_00;
  this->m_pPlayerData = (CPlayerPedData *)0x0;
  if (1 < (uint)this->m_nPedType) {
    this_01 = CTask::operator_new(0x30);
    CTaskComplexFacial::CTaskComplexFacial(this_01);
                    /* Begin: inline void AddTaskSecondaryFacialComplex(CPedIntelligence * this,
                       CTask * pTask) */
    CTaskManager::SetTaskSecondary(&this_00->m_taskManager,(CTask *)this_01,3);
    this_00 = this->m_pPedIntelligence;
  }
  this_02 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,0,true,false,8.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&this_00->m_taskManager,(CTask *)this_02,4,false);
  this->m_wobble = 0.0;
  this->fRemoveRangeMultiplier = 1.0;
  this->StreamedScriptBrainToLoad = -1;
  CPopulation::UpdatePedCount(this,'\0');
  *(ulong *)&(this->m_nPedFlags).field_0x8 =
       *(ulong *)&(this->m_nPedFlags).field_0x8 & 0xffffffdfdfffffff;
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if ((CCheat::m_aCheatsActive[0x16] != '\0') && (1 < (uint)this->m_nPedType)) {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CEventAcquaintancePedHate event@[???] */
    uVar6 = CPedType::GetPedFlag(0);
    CAcquaintance::SetAsAcquaintance(&this->m_acquaintances,4,uVar6);
    pAcquaintancePed = FindPlayerPed(-1);
                    /* Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
    CEventAcquaintancePed::CEventAcquaintancePed(&local_70,&pAcquaintancePed->super_CPed);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
    local_70.super_CEventEditableResponse.super_CEvent._14_2_ = 1000;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    local_70.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
    CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_70,false);
    CEventAcquaintancePed::~CEventAcquaintancePed(&local_70);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694d1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x694d1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694d1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x694d40` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x10001beb, 8)` | Direct function call |
| 4 | `0x694d40` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x694d40` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x694d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x694d4c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x694d4c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x694d4c` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x694d4c` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0x10000b33, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x694d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x694d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x694d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c3, 8), (unique, 0x10001bf3, 8)` | Store value to memory address |
| 14 | `0x694d5c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x694d5c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0x931f30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x694d5c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x694d5c` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x694d5c` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0x10000b43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x694d5c` | **PTRSUB** | `(unique, 0x100011c3, 8)` | `(unique, 0x100010f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x694d5c` | **CAST** | `(unique, 0x10001bf3, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 21 | `0x694d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x694d68` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x694d68` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x694d68` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x10000203, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x694d68` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0x10000b4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x694d68` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x100010fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x694d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x694d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x694d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5b, 8), (unique, 0x10001bfb, 8)` | Store value to memory address |
| 30 | `0x694d74` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x694d74` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0x92f638, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x694d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x694d74` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x694d74` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x694d74` | **CAST** | `(unique, 0x10001bfb, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 36 | `0x694d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x694d80` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x694d80` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x694d80` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(unique, 0x1000022b, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x694d80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b63, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x694d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x694d84` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x694d84` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x694d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x694d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x694d88` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x694d88` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x694d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024b, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x694d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x694d90` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x694d90` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x694d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x694d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x694d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x694d94` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x694d94` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x694d94` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x694d94` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x694d94` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x1000026b, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x694d94` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x1000027b, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x694d94` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000b8b, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x694d94` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000b9b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x694d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x694d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x694d98` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x694d98` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x694d98` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x694d98` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x694d98` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000028b, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x694d98` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000029b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x694d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbb, 8), (unique, 0x10001c03, 8)` | Store value to memory address |
| 72 | `0x694d9c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x694d9c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x694d9c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x694d9c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x694d9c` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x694d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x694d9c` | **CAST** | `(unique, 0x10001c03, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 79 | `0x694da0` | **CALL** | `` | `(ram, 0x32c6d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x694da0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x694da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x694da8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x694da8` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x694da8` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x694da8` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(unique, 0x10000bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x694da8` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(unique, 0x1000112b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x694da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x694dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x694dac` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x694dac` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x694dac` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x694dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000beb, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x694db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120b, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x694db0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x694db0` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x694db0` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(unique, 0x100011fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x694db0` | **PTRSUB** | `(unique, 0x1000120b, 8)` | `(unique, 0x10001203, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x694db0` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x694db0` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(unique, 0x10001213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x694db0` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0x1000121b, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x694db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001223, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x694dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123b, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x694dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000126b, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x694dcc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x694dcc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x694dcc` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x694dcc` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(unique, 0x1000122b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x694dcc` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(unique, 0x10001233, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x694dcc` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x694dcc` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(unique, 0x10001243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x694dcc` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(unique, 0x1000124b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x694dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001253, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x694dcc` | **PTRSUB** | `(unique, 0x1000125b, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x694dcc` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(unique, 0x1000125b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x694dcc` | **PTRSUB** | `(unique, 0x1000126b, 8)` | `(unique, 0x10001263, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x694dcc` | **PTRSUB** | `(unique, 0x10001273, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x694dcc` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(unique, 0x10001273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x694dcc` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(unique, 0x1000127b, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x694dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001283, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x694dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x694dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129b, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x694dd4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x694dd4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x694dd4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x694dd4` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x694dd4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000c2b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x694dd4` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x694dd4` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(unique, 0x1000128b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x694dd4` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(unique, 0x10001293, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x694dd4` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x694dd4` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(unique, 0x100012a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x694dd4` | **PTRSUB** | `(unique, 0x100012b3, 8)` | `(unique, 0x100012ab, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x694dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x694dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x694ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001163, 8), (unique, 0x10001c0b, 8)` | Store value to memory address |
| 136 | `0x694ddc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x694ddc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0x9322c8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x694ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x694ddc` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x694ddc` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x694ddc` | **PTRSUB** | `(unique, 0x10001163, 8)` | `(unique, 0x10000c3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x694ddc` | **CAST** | `(unique, 0x10001c0b, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 143 | `0x694de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x694dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x694dec` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x694dec` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x694dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x694df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x694df0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x694df0` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x694df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037b, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x694df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x694df4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x694df4` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x694df4` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x694df4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c63, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x694df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x694df8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x694df8` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x694df8` | **PTRSUB** | `(unique, 0x100012c3, 8)` | `(unique, 0x100012bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x694df8` | **PTRADD** | `(unique, 0x100012cb, 8)` | `(unique, 0x100012c3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x694df8` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x694df8` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0x100012d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x694df8` | **PTRADD** | `(unique, 0x100012e3, 8)` | `(unique, 0x100012db, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x694df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x694dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x694dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001323, 8), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x694dfc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x694dfc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x694dfc` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x694dfc` | **PTRSUB** | `(unique, 0x100012f3, 8)` | `(unique, 0x100012eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x694dfc` | **PTRADD** | `(unique, 0x100012fb, 8)` | `(unique, 0x100012f3, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x694dfc` | **PTRSUB** | `(unique, 0x10001303, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x694dfc` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x10001303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x694dfc` | **PTRADD** | `(unique, 0x10001313, 8)` | `(unique, 0x1000130b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x694dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001313, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x694dfc` | **PTRSUB** | `(unique, 0x1000131b, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x694dfc` | **PTRSUB** | `(unique, 0x10001323, 8)` | `(unique, 0x1000131b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x694dfc` | **PTRSUB** | `(unique, 0x1000132b, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x694dfc` | **PTRSUB** | `(unique, 0x10001333, 8)` | `(unique, 0x1000132b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x694dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001333, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x694e00` | **CALL** | `` | `(ram, 0x31c490, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x694e00` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x694e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000133b, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 185 | `0x694e10` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x694e10` | **PTRSUB** | `(unique, 0x1000133b, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x694e10` | **PTRSUB** | `(unique, 0x10001343, 8)` | `(register, 0x4000, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x694e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001343, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 189 | `0x694e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x694e14` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x694e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x694e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 193 | `0x694e20` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x694e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x694e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x694e24` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x694e24` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x694e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c7b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x694e2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10001c13, 4), (const, 0x10000010, 4)` | Bitwise OR |
| 200 | `0x694e2c` | **CAST** | `(unique, 0x10001c13, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 201 | `0x694e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c17, 4)` | Store value to memory address |
| 202 | `0x694e30` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x694e30` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x694e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x694e30` | **CAST** | `(unique, 0x10001c17, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 206 | `0x694e3c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001c1b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 207 | `0x694e3c` | **CAST** | `(unique, 0x10001c1b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 208 | `0x694e50` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 209 | `0x694e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 210 | `0x694e58` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x694e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x694e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001c1c, 1)` | Store value to memory address |
| 213 | `0x694e5c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x694e5c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x694e5c` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x694e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c93, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x694e5c` | **CAST** | `(unique, 0x10001c1c, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 218 | `0x694e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x694e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x694e64` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x694e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x694e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135b, 8), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x694e68` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x694e68` | **PTRSUB** | `(unique, 0x1000134b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x694e68` | **PTRADD** | `(unique, 0x10001353, 8)` | `(unique, 0x1000134b, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x694e68` | **PTRSUB** | `(unique, 0x1000135b, 8)` | `(unique, 0x10001353, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x694e68` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x694e68` | **PTRADD** | `(unique, 0x1000136b, 8)` | `(unique, 0x10001363, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x694e68` | **PTRSUB** | `(unique, 0x10001373, 8)` | `(unique, 0x1000136b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x694e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001373, 8), (const, 0x0, 1)` | Store value to memory address |
| 231 | `0x694e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 232 | `0x694e6c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x694e6c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x694e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x694e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000138b, 8), (const, 0x0, 1)` | Store value to memory address |
| 236 | `0x694e70` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x694e70` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x694e70` | **PTRADD** | `(unique, 0x10001383, 8)` | `(unique, 0x1000137b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x694e70` | **PTRSUB** | `(unique, 0x1000138b, 8)` | `(unique, 0x10001383, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x694e70` | **PTRSUB** | `(unique, 0x10001393, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x694e70` | **PTRADD** | `(unique, 0x1000139b, 8)` | `(unique, 0x10001393, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x694e70` | **PTRSUB** | `(unique, 0x100013a3, 8)` | `(unique, 0x1000139b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x694e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x694e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 245 | `0x694e74` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x694e74` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x694e74` | **PTRADD** | `(unique, 0x10000cc3, 8)` | `(unique, 0x1000045b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x694e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x694e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x694e78` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x694e78` | **PTRSUB** | `(unique, 0x100013ab, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x694e78` | **PTRADD** | `(unique, 0x100013b3, 8)` | `(unique, 0x100013ab, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x694e78` | **PTRSUB** | `(unique, 0x100013bb, 8)` | `(unique, 0x100013b3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x694e78` | **PTRSUB** | `(unique, 0x100013c3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x694e78` | **PTRADD** | `(unique, 0x100013cb, 8)` | `(unique, 0x100013c3, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x694e78` | **PTRSUB** | `(unique, 0x100013d3, 8)` | `(unique, 0x100013cb, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x694e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x694e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 259 | `0x694e7c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x694e7c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x694e7c` | **PTRADD** | `(unique, 0x10000ce3, 8)` | `(unique, 0x1000047b, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x694e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ce3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x694e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 264 | `0x694e80` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x694e80` | **PTRSUB** | `(unique, 0x100013db, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x694e80` | **PTRADD** | `(unique, 0x100013e3, 8)` | `(unique, 0x100013db, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x694e80` | **PTRSUB** | `(unique, 0x100013eb, 8)` | `(unique, 0x100013e3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x694e80` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x694e80` | **PTRADD** | `(unique, 0x100013fb, 8)` | `(unique, 0x100013f3, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x694e80` | **PTRSUB** | `(unique, 0x10001403, 8)` | `(unique, 0x100013fb, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x694e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001403, 8), (const, 0x0, 1)` | Store value to memory address |
| 272 | `0x694e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 273 | `0x694e84` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x694e84` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x694e84` | **PTRADD** | `(unique, 0x10000d03, 8)` | `(unique, 0x1000049b, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x694e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x694e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000141b, 8), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x694e88` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x694e88` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x694e88` | **PTRADD** | `(unique, 0x10001413, 8)` | `(unique, 0x1000140b, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x694e88` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(unique, 0x10001413, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x694e88` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x694e88` | **PTRADD** | `(unique, 0x1000142b, 8)` | `(unique, 0x10001423, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x694e88` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(unique, 0x1000142b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x694e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001433, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x694e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 287 | `0x694e8c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x694e8c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x694e8c` | **PTRADD** | `(unique, 0x10000d23, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x694e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d23, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x694e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000144b, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x694e90` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x694e90` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x694e90` | **PTRADD** | `(unique, 0x10001443, 8)` | `(unique, 0x1000143b, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x694e90` | **PTRSUB** | `(unique, 0x1000144b, 8)` | `(unique, 0x10001443, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x694e90` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x694e90` | **PTRADD** | `(unique, 0x1000145b, 8)` | `(unique, 0x10001453, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x694e90` | **PTRSUB** | `(unique, 0x10001463, 8)` | `(unique, 0x1000145b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x694e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001463, 8), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x694e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 301 | `0x694e94` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x694e94` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x694e94` | **PTRADD** | `(unique, 0x10000d43, 8)` | `(unique, 0x100004db, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x694e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d43, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x694e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000147b, 8), (const, 0x0, 1)` | Store value to memory address |
| 306 | `0x694e98` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x694e98` | **PTRSUB** | `(unique, 0x1000146b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x694e98` | **PTRADD** | `(unique, 0x10001473, 8)` | `(unique, 0x1000146b, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x694e98` | **PTRSUB** | `(unique, 0x1000147b, 8)` | `(unique, 0x10001473, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x694e98` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x694e98` | **PTRADD** | `(unique, 0x1000148b, 8)` | `(unique, 0x10001483, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x694e98` | **PTRSUB** | `(unique, 0x10001493, 8)` | `(unique, 0x1000148b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x694e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001493, 8), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x694e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 315 | `0x694e9c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x694e9c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x694e9c` | **PTRADD** | `(unique, 0x10000d63, 8)` | `(unique, 0x100004fb, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x694e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d63, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x694ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 320 | `0x694ea0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x694ea0` | **PTRSUB** | `(unique, 0x1000149b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x694ea0` | **PTRADD** | `(unique, 0x100014a3, 8)` | `(unique, 0x1000149b, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x694ea0` | **PTRSUB** | `(unique, 0x100014ab, 8)` | `(unique, 0x100014a3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x694ea0` | **PTRSUB** | `(unique, 0x100014b3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x694ea0` | **PTRADD** | `(unique, 0x100014bb, 8)` | `(unique, 0x100014b3, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x694ea0` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(unique, 0x100014bb, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x694ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 328 | `0x694ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 329 | `0x694ea4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x694ea4` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x694ea4` | **PTRADD** | `(unique, 0x10000d83, 8)` | `(unique, 0x1000051b, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x694ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x694ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014db, 8), (const, 0x0, 1)` | Store value to memory address |
| 334 | `0x694ea8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x694ea8` | **PTRSUB** | `(unique, 0x100014cb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x694ea8` | **PTRADD** | `(unique, 0x100014d3, 8)` | `(unique, 0x100014cb, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x694ea8` | **PTRSUB** | `(unique, 0x100014db, 8)` | `(unique, 0x100014d3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x694ea8` | **PTRSUB** | `(unique, 0x100014e3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x694ea8` | **PTRADD** | `(unique, 0x100014eb, 8)` | `(unique, 0x100014e3, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x694ea8` | **PTRSUB** | `(unique, 0x100014f3, 8)` | `(unique, 0x100014eb, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x694ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 342 | `0x694eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 343 | `0x694eac` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x694eac` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x694eac` | **PTRADD** | `(unique, 0x10000da3, 8)` | `(unique, 0x1000053b, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x694eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x694eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000150b, 8), (const, 0x0, 1)` | Store value to memory address |
| 348 | `0x694eb0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x694eb0` | **PTRSUB** | `(unique, 0x100014fb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x694eb0` | **PTRADD** | `(unique, 0x10001503, 8)` | `(unique, 0x100014fb, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x694eb0` | **PTRSUB** | `(unique, 0x1000150b, 8)` | `(unique, 0x10001503, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x694eb0` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x694eb0` | **PTRADD** | `(unique, 0x1000151b, 8)` | `(unique, 0x10001513, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x694eb0` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(unique, 0x1000151b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x694eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001523, 8), (const, 0x0, 1)` | Store value to memory address |
| 356 | `0x694eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 357 | `0x694eb4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x694eb4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x694eb4` | **PTRADD** | `(unique, 0x10000dc3, 8)` | `(unique, 0x1000055b, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x694eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x694eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000153b, 8), (const, 0x0, 1)` | Store value to memory address |
| 362 | `0x694eb8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x694eb8` | **PTRSUB** | `(unique, 0x1000152b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x694eb8` | **PTRADD** | `(unique, 0x10001533, 8)` | `(unique, 0x1000152b, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x694eb8` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(unique, 0x10001533, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x694eb8` | **PTRSUB** | `(unique, 0x10001543, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x694eb8` | **PTRADD** | `(unique, 0x1000154b, 8)` | `(unique, 0x10001543, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x694eb8` | **PTRSUB** | `(unique, 0x10001553, 8)` | `(unique, 0x1000154b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x694eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001553, 8), (const, 0x0, 1)` | Store value to memory address |
| 370 | `0x694ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 371 | `0x694ebc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x694ebc` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x694ebc` | **PTRADD** | `(unique, 0x10000de3, 8)` | `(unique, 0x1000057b, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x694ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x694ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000156b, 8), (const, 0x0, 1)` | Store value to memory address |
| 376 | `0x694ec0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x694ec0` | **PTRSUB** | `(unique, 0x1000155b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x694ec0` | **PTRADD** | `(unique, 0x10001563, 8)` | `(unique, 0x1000155b, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x694ec0` | **PTRSUB** | `(unique, 0x1000156b, 8)` | `(unique, 0x10001563, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x694ec0` | **PTRSUB** | `(unique, 0x10001573, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x694ec0` | **PTRADD** | `(unique, 0x1000157b, 8)` | `(unique, 0x10001573, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x694ec0` | **PTRSUB** | `(unique, 0x10001583, 8)` | `(unique, 0x1000157b, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x694ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001583, 8), (const, 0x0, 1)` | Store value to memory address |
| 384 | `0x694ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 385 | `0x694ec4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x694ec4` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x694ec4` | **PTRADD** | `(unique, 0x10000e03, 8)` | `(unique, 0x1000059b, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x694ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x694ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000159b, 8), (const, 0x0, 1)` | Store value to memory address |
| 390 | `0x694ec8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x694ec8` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x694ec8` | **PTRADD** | `(unique, 0x10001593, 8)` | `(unique, 0x1000158b, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x694ec8` | **PTRSUB** | `(unique, 0x1000159b, 8)` | `(unique, 0x10001593, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x694ec8` | **PTRSUB** | `(unique, 0x100015a3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x694ec8` | **PTRADD** | `(unique, 0x100015ab, 8)` | `(unique, 0x100015a3, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x694ec8` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(unique, 0x100015ab, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x694ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x694ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 399 | `0x694ecc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x694ecc` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x694ecc` | **PTRADD** | `(unique, 0x10000e23, 8)` | `(unique, 0x100005bb, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x694ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e23, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x694ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 404 | `0x694ed0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x694ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x694ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x694ed4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x694ed4` | **PTRSUB** | `(unique, 0x100015bb, 8)` | `(register, 0x4000, 8), (const, 0x6a0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x694ed4` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x694ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 411 | `0x694ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 412 | `0x694ed8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x694ed8` | **PTRSUB** | `(unique, 0x100015cb, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x694ed8` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(unique, 0x100015cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x694ed8` | **PTRSUB** | `(unique, 0x100015db, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x694ed8` | **PTRSUB** | `(unique, 0x100015e3, 8)` | `(unique, 0x100015db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x694ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 418 | `0x694ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 419 | `0x694ee0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x694ee0` | **PTRSUB** | `(unique, 0x100015eb, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x694ee0` | **PTRSUB** | `(unique, 0x100015f3, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x694ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 423 | `0x694ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 424 | `0x694ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000160b, 8), (const, 0x0, 4)` | Store value to memory address |
| 425 | `0x694ee8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x694ee8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x694ee8` | **PTRSUB** | `(unique, 0x100015fb, 8)` | `(register, 0x4000, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x694ee8` | **PTRSUB** | `(unique, 0x10001603, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x694ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001603, 8), (const, 0x0, 4)` | Store value to memory address |
| 430 | `0x694ee8` | **PTRSUB** | `(unique, 0x1000160b, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x694ee8` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x694ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001613, 8), (const, 0x0, 4)` | Store value to memory address |
| 433 | `0x694eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000161b, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 434 | `0x694eec` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x694eec` | **PTRSUB** | `(unique, 0x1000161b, 8)` | `(register, 0x4000, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x694eec` | **PTRSUB** | `(unique, 0x10001623, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x694eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001623, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 438 | `0x694ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000163b, 8), (const, 0x0, 4)` | Store value to memory address |
| 439 | `0x694ef8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x694ef8` | **PTRSUB** | `(unique, 0x1000162b, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x694ef8` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(unique, 0x1000162b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x694ef8` | **PTRSUB** | `(unique, 0x1000163b, 8)` | `(unique, 0x10001633, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x694ef8` | **PTRSUB** | `(unique, 0x10001643, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x694ef8` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0x10001643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x694ef8` | **PTRSUB** | `(unique, 0x10001653, 8)` | `(unique, 0x1000164b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x694ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001653, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 447 | `0x694efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c1d, 8), (const, 0x0, 8)` | Store value to memory address |
| 448 | `0x694efc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x694efc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x694efc` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x694efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x694efc` | **CAST** | `(unique, 0x10001c1d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 453 | `0x694f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000166b, 8), (const, 0x0, 4)` | Store value to memory address |
| 454 | `0x694f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 455 | `0x694f00` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x694f00` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x694f00` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x694f00` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(unique, 0x1000165b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x694f00` | **PTRSUB** | `(unique, 0x1000166b, 8)` | `(unique, 0x10001663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x694f00` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x694f00` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(unique, 0x10001673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x694f00` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(unique, 0x1000167b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x694f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001683, 8), (const, 0x0, 4)` | Store value to memory address |
| 464 | `0x694f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x28, 1)` | Store value to memory address |
| 465 | `0x694f04` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x694f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dd, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x694f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 468 | `0x694f08` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x694f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x694f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 471 | `0x694f0c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x694f0c` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x694f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000633, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x694f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000168b, 8), (const, 0x1, 4)` | Store value to memory address |
| 475 | `0x694f10` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x694f10` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x694f10` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x694f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001693, 8), (const, 0x1, 4)` | Store value to memory address |
| 479 | `0x694f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 480 | `0x694f40` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x694f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x694f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 483 | `0x694f44` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x694f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x694f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 486 | `0x694f48` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x694f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x694f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 489 | `0x694f4c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x694f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x694f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 492 | `0x694f50` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x694f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x694f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 8)` | Store value to memory address |
| 495 | `0x694f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 496 | `0x694f54` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x694f54` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x694f54` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x694f54` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x694f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x47c34fff, 4)` | Store value to memory address |
| 501 | `0x694f58` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x694f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x694f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a3, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 504 | `0x694f5c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x694f5c` | **PTRSUB** | `(unique, 0x1000169b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x694f5c` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(unique, 0x1000169b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x694f5c` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x694f5c` | **PTRSUB** | `(unique, 0x100016b3, 8)` | `(unique, 0x100016ab, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x694f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b3, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 510 | `0x694f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c3, 8), (const, 0x3bbb3ee7, 4)` | Store value to memory address |
| 511 | `0x694f60` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x694f60` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x694f60` | **PTRSUB** | `(unique, 0x100016c3, 8)` | `(unique, 0x100016bb, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x694f60` | **PTRSUB** | `(unique, 0x100016cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x694f60` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(unique, 0x100016cb, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x694f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d3, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 517 | `0x694f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 518 | `0x694f64` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x694f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x694f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x694f6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c25, 8)` | Load value from memory address |
| 522 | `0x694f6c` | **CAST** | `(unique, 0x10001c25, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 523 | `0x694f70` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x694f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x694f74` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffe0000, 8)` | Bitwise AND |
| 526 | `0x694f78` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000, 8)` | Bitwise OR |
| 527 | `0x694f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c2d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 528 | `0x694f7c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x694f7c` | **CAST** | `(unique, 0x10001c2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 530 | `0x694f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 531 | `0x694f80` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x694f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c35, 8)` | Load value from memory address |
| 533 | `0x694f84` | **CAST** | `(unique, 0x10001c35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 534 | `0x694f88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c3d, 8)` | Load value from memory address |
| 535 | `0x694f88` | **CAST** | `(unique, 0x10001c3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 536 | `0x694f90` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 537 | `0x694f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 538 | `0x694fa8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 539 | `0x694fac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1ffff, 8)` | Bitwise AND |
| 540 | `0x694fb8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffe0002020000000, 8)` | Bitwise AND |
| 541 | `0x694fbc` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4068, 8), (const, 0x11, 8)` | Left bit shift |
| 542 | `0x694fbc` | **INT_OR** | `(unique, 0x29600, 8)` | `(register, 0x4040, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 543 | `0x694fc0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2100004000000, 8)` | Bitwise OR |
| 544 | `0x694fc4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x29600, 8), (const, 0x610000080000000, 8)` | Bitwise OR |
| 545 | `0x694fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c45, 8), (register, 0x4040, 8)` | Store value to memory address |
| 546 | `0x694fd0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x694fd0` | **CAST** | `(unique, 0x10001c45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 548 | `0x694fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c4d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 549 | `0x694fd4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x694fd4` | **CAST** | `(unique, 0x10001c4d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 551 | `0x694fd8` | **CALL** | `` | `(ram, 0x32eee0, 8), (unique, 0x23700, 8), (unique, 0x10001c55, 8)` | Direct function call |
| 552 | `0x694fd8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x694fd8` | **CAST** | `(unique, 0x10001c55, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 554 | `0x694fe4` | **CALL** | `` | `(ram, 0x323fa0, 8), (unique, 0x23700, 8), (unique, 0x10001c5d, 8)` | Direct function call |
| 555 | `0x694fe4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x694fe4` | **CAST** | `(unique, 0x10001c5d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 557 | `0x694fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x694fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x694fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327ab0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 560 | `0x694fec` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x694ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8)` | Load value from memory address |
| 562 | `0x694ff0` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x695000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006db, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 564 | `0x695000` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x695000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x695000` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x695004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 568 | `0x695004` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x695004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x69500c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 571 | `0x69500c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x69500c` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x69500c` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x69500c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e7b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x695010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x695010` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x695010` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000703, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x695014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 579 | `0x695014` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x695014` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x695014` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x695014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e93, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x695018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x695018` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x695018` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000723, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x69501c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 587 | `0x69501c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x69501c` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x69501c` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x69501c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000eab, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x695020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x695020` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x695020` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000743, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x695028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 595 | `0x695028` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x695028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x69502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 598 | `0x69502c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x69502c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x695038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 601 | `0x695038` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x695038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x69503c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 604 | `0x69503c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000171b, 8), (const, 0x0, 4)` | Store value to memory address |
| 605 | `0x69503c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x69503c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x69503c` | **PTRSUB** | `(unique, 0x100016db, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x69503c` | **PTRADD** | `(unique, 0x100016e3, 8)` | `(unique, 0x100016db, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x69503c` | **PTRSUB** | `(unique, 0x100016eb, 8)` | `(unique, 0x100016e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x69503c` | **PTRSUB** | `(unique, 0x100016f3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x69503c` | **PTRADD** | `(unique, 0x100016fb, 8)` | `(unique, 0x100016f3, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x69503c` | **PTRSUB** | `(unique, 0x10001703, 8)` | `(unique, 0x100016fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x69503c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001703, 8), (const, 0x0, 4)` | Store value to memory address |
| 614 | `0x69503c` | **PTRSUB** | `(unique, 0x1000170b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x69503c` | **PTRADD** | `(unique, 0x10001713, 8)` | `(unique, 0x1000170b, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x69503c` | **PTRSUB** | `(unique, 0x1000171b, 8)` | `(unique, 0x10001713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x69503c` | **PTRSUB** | `(unique, 0x10001723, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x69503c` | **PTRADD** | `(unique, 0x1000172b, 8)` | `(unique, 0x10001723, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x69503c` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(unique, 0x1000172b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x69503c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001733, 8), (const, 0x0, 4)` | Store value to memory address |
| 621 | `0x695040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 622 | `0x695040` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x695040` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x695040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000783, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x695044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000174b, 8), (const, 0x0, 4)` | Store value to memory address |
| 626 | `0x695044` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x695044` | **PTRSUB** | `(unique, 0x1000173b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x695044` | **PTRADD** | `(unique, 0x10001743, 8)` | `(unique, 0x1000173b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x695044` | **PTRSUB** | `(unique, 0x1000174b, 8)` | `(unique, 0x10001743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x695044` | **PTRSUB** | `(unique, 0x10001753, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x695044` | **PTRADD** | `(unique, 0x1000175b, 8)` | `(unique, 0x10001753, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x695044` | **PTRSUB** | `(unique, 0x10001763, 8)` | `(unique, 0x1000175b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x695044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001763, 8), (const, 0x0, 4)` | Store value to memory address |
| 634 | `0x695048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 635 | `0x695048` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x695048` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x695048` | **PTRADD** | `(unique, 0x10000edb, 8)` | `(unique, 0x100007a3, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x695048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000edb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x69504c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000177b, 8), (const, 0x0, 4)` | Store value to memory address |
| 640 | `0x69504c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x69504c` | **PTRSUB** | `(unique, 0x1000176b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x69504c` | **PTRADD** | `(unique, 0x10001773, 8)` | `(unique, 0x1000176b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x69504c` | **PTRSUB** | `(unique, 0x1000177b, 8)` | `(unique, 0x10001773, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x69504c` | **PTRSUB** | `(unique, 0x10001783, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x69504c` | **PTRADD** | `(unique, 0x1000178b, 8)` | `(unique, 0x10001783, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x69504c` | **PTRSUB** | `(unique, 0x10001793, 8)` | `(unique, 0x1000178b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x69504c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001793, 8), (const, 0x0, 4)` | Store value to memory address |
| 648 | `0x695050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 649 | `0x695050` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x695050` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x695050` | **PTRADD** | `(unique, 0x10000efb, 8)` | `(unique, 0x100007c3, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x695050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x695054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 654 | `0x695054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017db, 8), (const, 0x0, 4)` | Store value to memory address |
| 655 | `0x695054` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x695054` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x695054` | **PTRSUB** | `(unique, 0x1000179b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x695054` | **PTRADD** | `(unique, 0x100017a3, 8)` | `(unique, 0x1000179b, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x695054` | **PTRSUB** | `(unique, 0x100017ab, 8)` | `(unique, 0x100017a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x695054` | **PTRSUB** | `(unique, 0x100017b3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x695054` | **PTRADD** | `(unique, 0x100017bb, 8)` | `(unique, 0x100017b3, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x695054` | **PTRSUB** | `(unique, 0x100017c3, 8)` | `(unique, 0x100017bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x695054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 664 | `0x695054` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x695054` | **PTRADD** | `(unique, 0x100017d3, 8)` | `(unique, 0x100017cb, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x695054` | **PTRSUB** | `(unique, 0x100017db, 8)` | `(unique, 0x100017d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x695054` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x695054` | **PTRADD** | `(unique, 0x100017eb, 8)` | `(unique, 0x100017e3, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x695054` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(unique, 0x100017eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x695054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 671 | `0x695058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000180b, 8), (const, 0x0, 4)` | Store value to memory address |
| 672 | `0x695058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000183b, 8), (const, 0x0, 4)` | Store value to memory address |
| 673 | `0x695058` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x695058` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x695058` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x695058` | **PTRADD** | `(unique, 0x10001803, 8)` | `(unique, 0x100017fb, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x695058` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(unique, 0x10001803, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x695058` | **PTRSUB** | `(unique, 0x10001813, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x695058` | **PTRADD** | `(unique, 0x1000181b, 8)` | `(unique, 0x10001813, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x695058` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(unique, 0x1000181b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x695058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001823, 8), (const, 0x0, 4)` | Store value to memory address |
| 682 | `0x695058` | **PTRSUB** | `(unique, 0x1000182b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x695058` | **PTRADD** | `(unique, 0x10001833, 8)` | `(unique, 0x1000182b, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x695058` | **PTRSUB** | `(unique, 0x1000183b, 8)` | `(unique, 0x10001833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x695058` | **PTRSUB** | `(unique, 0x10001843, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x695058` | **PTRADD** | `(unique, 0x1000184b, 8)` | `(unique, 0x10001843, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x695058` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(unique, 0x1000184b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x695058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001853, 8), (const, 0x0, 4)` | Store value to memory address |
| 689 | `0x69505c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 690 | `0x69505c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x69505c` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x69505c` | **PTRADD** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000813, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x69505c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x695060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 695 | `0x695060` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x695060` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x695060` | **PTRADD** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000823, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x695060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x695064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000186b, 8), (const, 0x0, 4)` | Store value to memory address |
| 700 | `0x695064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000189b, 8), (const, 0x0, 4)` | Store value to memory address |
| 701 | `0x695064` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x695064` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x695064` | **PTRSUB** | `(unique, 0x1000185b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x695064` | **PTRADD** | `(unique, 0x10001863, 8)` | `(unique, 0x1000185b, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x695064` | **PTRSUB** | `(unique, 0x1000186b, 8)` | `(unique, 0x10001863, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x695064` | **PTRSUB** | `(unique, 0x10001873, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x695064` | **PTRADD** | `(unique, 0x1000187b, 8)` | `(unique, 0x10001873, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x695064` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(unique, 0x1000187b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x695064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001883, 8), (const, 0x0, 4)` | Store value to memory address |
| 710 | `0x695064` | **PTRSUB** | `(unique, 0x1000188b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x695064` | **PTRADD** | `(unique, 0x10001893, 8)` | `(unique, 0x1000188b, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x695064` | **PTRSUB** | `(unique, 0x1000189b, 8)` | `(unique, 0x10001893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x695064` | **PTRSUB** | `(unique, 0x100018a3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x695064` | **PTRADD** | `(unique, 0x100018ab, 8)` | `(unique, 0x100018a3, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x695064` | **PTRSUB** | `(unique, 0x100018b3, 8)` | `(unique, 0x100018ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x695064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 717 | `0x695068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 718 | `0x695068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 719 | `0x695068` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x695068` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x695068` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x695068` | **PTRADD** | `(unique, 0x100018c3, 8)` | `(unique, 0x100018bb, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x695068` | **PTRSUB** | `(unique, 0x100018cb, 8)` | `(unique, 0x100018c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x695068` | **PTRSUB** | `(unique, 0x100018d3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x695068` | **PTRADD** | `(unique, 0x100018db, 8)` | `(unique, 0x100018d3, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x695068` | **PTRSUB** | `(unique, 0x100018e3, 8)` | `(unique, 0x100018db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x695068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 728 | `0x695068` | **PTRSUB** | `(unique, 0x100018eb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x695068` | **PTRADD** | `(unique, 0x100018f3, 8)` | `(unique, 0x100018eb, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x695068` | **PTRSUB** | `(unique, 0x100018fb, 8)` | `(unique, 0x100018f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x695068` | **PTRSUB** | `(unique, 0x10001903, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x695068` | **PTRADD** | `(unique, 0x1000190b, 8)` | `(unique, 0x10001903, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x695068` | **PTRSUB** | `(unique, 0x10001913, 8)` | `(unique, 0x1000190b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x695068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001913, 8), (const, 0x0, 4)` | Store value to memory address |
| 735 | `0x69506c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 736 | `0x69506c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x69506c` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x69506c` | **PTRADD** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000873, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x69506c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x695070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 741 | `0x695070` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x695070` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x695070` | **PTRADD** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000883, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x695070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f9b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x695074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000192b, 8), (const, 0x0, 4)` | Store value to memory address |
| 746 | `0x695074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000195b, 8), (const, 0x0, 4)` | Store value to memory address |
| 747 | `0x695074` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x695074` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x695074` | **PTRSUB** | `(unique, 0x1000191b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x695074` | **PTRADD** | `(unique, 0x10001923, 8)` | `(unique, 0x1000191b, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x695074` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(unique, 0x10001923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x695074` | **PTRSUB** | `(unique, 0x10001933, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x695074` | **PTRADD** | `(unique, 0x1000193b, 8)` | `(unique, 0x10001933, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x695074` | **PTRSUB** | `(unique, 0x10001943, 8)` | `(unique, 0x1000193b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x695074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001943, 8), (const, 0x0, 4)` | Store value to memory address |
| 756 | `0x695074` | **PTRSUB** | `(unique, 0x1000194b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x695074` | **PTRADD** | `(unique, 0x10001953, 8)` | `(unique, 0x1000194b, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x695074` | **PTRSUB** | `(unique, 0x1000195b, 8)` | `(unique, 0x10001953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x695074` | **PTRSUB** | `(unique, 0x10001963, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x695074` | **PTRADD** | `(unique, 0x1000196b, 8)` | `(unique, 0x10001963, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x695074` | **PTRSUB** | `(unique, 0x10001973, 8)` | `(unique, 0x1000196b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x695074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001973, 8), (const, 0x0, 4)` | Store value to memory address |
| 763 | `0x695078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000198b, 8), (const, 0x0, 4)` | Store value to memory address |
| 764 | `0x695078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 765 | `0x695078` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x695078` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x695078` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x695078` | **PTRADD** | `(unique, 0x10001983, 8)` | `(unique, 0x1000197b, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x695078` | **PTRSUB** | `(unique, 0x1000198b, 8)` | `(unique, 0x10001983, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x695078` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x695078` | **PTRADD** | `(unique, 0x1000199b, 8)` | `(unique, 0x10001993, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x695078` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(unique, 0x1000199b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x695078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 774 | `0x695078` | **PTRSUB** | `(unique, 0x100019ab, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x695078` | **PTRADD** | `(unique, 0x100019b3, 8)` | `(unique, 0x100019ab, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x695078` | **PTRSUB** | `(unique, 0x100019bb, 8)` | `(unique, 0x100019b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x695078` | **PTRSUB** | `(unique, 0x100019c3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x695078` | **PTRADD** | `(unique, 0x100019cb, 8)` | `(unique, 0x100019c3, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x695078` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(unique, 0x100019cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x695078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 781 | `0x69507c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 782 | `0x69507c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x69507c` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x69507c` | **PTRADD** | `(unique, 0x10000fdb, 8)` | `(unique, 0x100008d3, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x69507c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x695080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 787 | `0x695080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a1b, 8), (const, 0x0, 4)` | Store value to memory address |
| 788 | `0x695080` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x695080` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x695080` | **PTRSUB** | `(unique, 0x100019db, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x695080` | **PTRADD** | `(unique, 0x100019e3, 8)` | `(unique, 0x100019db, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x695080` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(unique, 0x100019e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x695080` | **PTRSUB** | `(unique, 0x100019f3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x695080` | **PTRADD** | `(unique, 0x100019fb, 8)` | `(unique, 0x100019f3, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x695080` | **PTRSUB** | `(unique, 0x10001a03, 8)` | `(unique, 0x100019fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x695080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a03, 8), (const, 0x0, 4)` | Store value to memory address |
| 797 | `0x695080` | **PTRSUB** | `(unique, 0x10001a0b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x695080` | **PTRADD** | `(unique, 0x10001a13, 8)` | `(unique, 0x10001a0b, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x695080` | **PTRSUB** | `(unique, 0x10001a1b, 8)` | `(unique, 0x10001a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x695080` | **PTRSUB** | `(unique, 0x10001a23, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x695080` | **PTRADD** | `(unique, 0x10001a2b, 8)` | `(unique, 0x10001a23, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x695080` | **PTRSUB** | `(unique, 0x10001a33, 8)` | `(unique, 0x10001a2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x695080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a33, 8), (const, 0x0, 4)` | Store value to memory address |
| 804 | `0x695084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 805 | `0x695084` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x695084` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x695084` | **PTRADD** | `(unique, 0x10001003, 8)` | `(unique, 0x10000903, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x695084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001003, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x695088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 810 | `0x695088` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x695088` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x695088` | **PTRADD** | `(unique, 0x10001013, 8)` | `(unique, 0x10000913, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x695088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001013, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x69508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4b, 8), (const, 0x0, 4)` | Store value to memory address |
| 815 | `0x69508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a7b, 8), (const, 0x0, 4)` | Store value to memory address |
| 816 | `0x69508c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x69508c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a3b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x69508c` | **PTRADD** | `(unique, 0x10001a43, 8)` | `(unique, 0x10001a3b, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(unique, 0x10001a43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a53, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x69508c` | **PTRADD** | `(unique, 0x10001a5b, 8)` | `(unique, 0x10001a53, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a63, 8)` | `(unique, 0x10001a5b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x69508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a63, 8), (const, 0x0, 4)` | Store value to memory address |
| 825 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a6b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x69508c` | **PTRADD** | `(unique, 0x10001a73, 8)` | `(unique, 0x10001a6b, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a7b, 8)` | `(unique, 0x10001a73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a83, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x69508c` | **PTRADD** | `(unique, 0x10001a8b, 8)` | `(unique, 0x10001a83, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x69508c` | **PTRSUB** | `(unique, 0x10001a93, 8)` | `(unique, 0x10001a8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x69508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a93, 8), (const, 0x0, 4)` | Store value to memory address |
| 832 | `0x695090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aab, 8), (const, 0x0, 4)` | Store value to memory address |
| 833 | `0x695090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001adb, 8), (const, 0x0, 4)` | Store value to memory address |
| 834 | `0x695090` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x695090` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x695090` | **PTRSUB** | `(unique, 0x10001a9b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x695090` | **PTRADD** | `(unique, 0x10001aa3, 8)` | `(unique, 0x10001a9b, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x695090` | **PTRSUB** | `(unique, 0x10001aab, 8)` | `(unique, 0x10001aa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x695090` | **PTRSUB** | `(unique, 0x10001ab3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x695090` | **PTRADD** | `(unique, 0x10001abb, 8)` | `(unique, 0x10001ab3, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x695090` | **PTRSUB** | `(unique, 0x10001ac3, 8)` | `(unique, 0x10001abb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x695090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac3, 8), (const, 0x0, 4)` | Store value to memory address |
| 843 | `0x695090` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x695090` | **PTRADD** | `(unique, 0x10001ad3, 8)` | `(unique, 0x10001acb, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x695090` | **PTRSUB** | `(unique, 0x10001adb, 8)` | `(unique, 0x10001ad3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x695090` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x695090` | **PTRADD** | `(unique, 0x10001aeb, 8)` | `(unique, 0x10001ae3, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x695090` | **PTRSUB** | `(unique, 0x10001af3, 8)` | `(unique, 0x10001aeb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x695090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af3, 8), (const, 0x0, 4)` | Store value to memory address |
| 850 | `0x695094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 851 | `0x695094` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x695094` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x695094` | **PTRADD** | `(unique, 0x10001053, 8)` | `(unique, 0x10000963, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x695094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001053, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x695098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 856 | `0x695098` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x695098` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x695098` | **PTRADD** | `(unique, 0x10001063, 8)` | `(unique, 0x10000973, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x695098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x69509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b0b, 8), (const, 0x0, 4)` | Store value to memory address |
| 861 | `0x69509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b3b, 8), (const, 0x0, 4)` | Store value to memory address |
| 862 | `0x69509c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x69509c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x69509c` | **PTRSUB** | `(unique, 0x10001afb, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x69509c` | **PTRADD** | `(unique, 0x10001b03, 8)` | `(unique, 0x10001afb, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(unique, 0x10001b03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x69509c` | **PTRADD** | `(unique, 0x10001b1b, 8)` | `(unique, 0x10001b13, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 869 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b23, 8)` | `(unique, 0x10001b1b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x69509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b23, 8), (const, 0x0, 4)` | Store value to memory address |
| 871 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x69509c` | **PTRADD** | `(unique, 0x10001b33, 8)` | `(unique, 0x10001b2b, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(unique, 0x10001b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x69509c` | **PTRADD** | `(unique, 0x10001b4b, 8)` | `(unique, 0x10001b43, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x69509c` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(unique, 0x10001b4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x69509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b53, 8), (const, 0x0, 4)` | Store value to memory address |
| 878 | `0x6950a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b6b, 8), (const, 0x0, 4)` | Store value to memory address |
| 879 | `0x6950a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b9b, 8), (const, 0x0, 4)` | Store value to memory address |
| 880 | `0x6950a0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6950a0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001b5b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x6950a0` | **PTRADD** | `(unique, 0x10001b63, 8)` | `(unique, 0x10001b5b, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001b6b, 8)` | `(unique, 0x10001b63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6950a0` | **PTRADD** | `(unique, 0x10001b7b, 8)` | `(unique, 0x10001b73, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001b83, 8)` | `(unique, 0x10001b7b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x6950a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b83, 8), (const, 0x0, 4)` | Store value to memory address |
| 889 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001b8b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x6950a0` | **PTRADD** | `(unique, 0x10001b93, 8)` | `(unique, 0x10001b8b, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001b9b, 8)` | `(unique, 0x10001b93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001ba3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6950a0` | **PTRADD** | `(unique, 0x10001bab, 8)` | `(unique, 0x10001ba3, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x6950a0` | **PTRSUB** | `(unique, 0x10001bb3, 8)` | `(unique, 0x10001bab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x6950a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bb3, 8), (const, 0x0, 4)` | Store value to memory address |
| 896 | `0x6950a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 897 | `0x6950a4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6950a4` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6950a4` | **PTRADD** | `(unique, 0x100010a3, 8)` | `(unique, 0x100009c3, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x6950a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6950a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bbb, 8), (const, 0x1, 1)` | Store value to memory address |
| 902 | `0x6950a8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6950a8` | **PTRSUB** | `(unique, 0x10001bbb, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6950a8` | **PTRSUB** | `(unique, 0x10001bc3, 8)` | `(register, 0x4000, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6950a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bc3, 8), (const, 0x4, 1)` | Store value to memory address |
| 906 | `0x6950ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 907 | `0x6950ac` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6950ac` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x6950ac` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0x100009db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x6950ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010b3, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x6950b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 912 | `0x6950b0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6950b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8fe, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x6950b4` | **CALL** | `` | `(ram, 0x69525c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 915 | `0x6950b4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6950c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1)` | Store value to memory address |
| 917 | `0x6950c0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6950c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6950c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6950d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 921 | `0x6950d0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6950d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93c, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x6950d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 924 | `0x6950d4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6950d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x6950d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 927 | `0x6950d8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6950d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6950dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 930 | `0x6950dc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6950dc` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6950dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1b, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x6950e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 934 | `0x6950e0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6950e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x964, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x6950e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 937 | `0x6950e4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6950e4` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x6950e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a33, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6950e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 941 | `0x6950e8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6950e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x6950ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 944 | `0x6950ec` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6950ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x6950f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 947 | `0x6950f0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6950f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8ff, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6950f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 950 | `0x6950f4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6950f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6950f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 953 | `0x6950f8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6950f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6950fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bcb, 8), (const, 0x0, 2)` | Store value to memory address |
| 956 | `0x6950fc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6950fc` | **PTRSUB** | `(unique, 0x10001bcb, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x6950fc` | **PTRSUB** | `(unique, 0x10001bd3, 8)` | `(register, 0x4000, 8), (const, 0x672, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x6950fc` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x6950fc` | **PTRSUB** | `(unique, 0x10001be3, 8)` | `(register, 0x4000, 8), (const, 0x676, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6950fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd3, 8), (const, 0x0, 2)` | Store value to memory address |
| 962 | `0x6950fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bdb, 8), (const, 0x0, 2)` | Store value to memory address |
| 963 | `0x6950fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001be3, 8), (const, 0x0, 2)` | Store value to memory address |
| 964 | `0x695100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 8)` | Store value to memory address |
| 965 | `0x695100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 966 | `0x695100` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x695100` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x695100` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x695100` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x695104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 8)` | Store value to memory address |
| 971 | `0x695104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 972 | `0x695104` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x695104` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x695104` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x695104` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x695108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 977 | `0x695108` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x695108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x91c, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x69510c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 8)` | Store value to memory address |
| 980 | `0x69510c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 981 | `0x69510c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x69510c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x69510c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x695110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 985 | `0x695110` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x695110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x980, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x695114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c030, 8), (const, 0x440, 8)` | Direct function call |
| 988 | `0x695114` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x695120` | **CALL** | `` | `(ram, 0x327da0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 990 | `0x695120` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x695124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 992 | `0x695124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x695128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 994 | `0x695128` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x695128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x69512c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 997 | `0x69512c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x69512c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x695130` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10001c65, 4)` | Unsigned integer less-than (<) |
| 1000 | `0x695130` | **CAST** | `(unique, 0x10001c65, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1001 | `0x695134` | **CBRANCH** | `` | `(ram, 0x69515c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x69513c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1003 | `0x69513c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x695144` | **CALL** | `` | `(ram, 0x31ce90, 8), (register, 0x4000, 8)` | Direct function call |
| 1005 | `0x695144` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x695148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x695154` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10001c69, 8), (c...` | Direct function call |
| 1008 | `0x695154` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x695154` | **CAST** | `(unique, 0x10001c69, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1010 | `0x695158` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1011 | `0x695158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x69515c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x69515c` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x695160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1015 | `0x695160` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x695178` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1017 | `0x695178` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x69517c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x69518c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10001c71, 8), (c...` | Direct function call |
| 1020 | `0x69518c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x69518c` | **CAST** | `(unique, 0x10001c71, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1022 | `0x69519c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1023 | `0x69519c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x69519c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x6951a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1026 | `0x6951a0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6951a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x6951a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1029 | `0x6951a4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6951a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x97c, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x6951a8` | **CALL** | `` | `(ram, 0x31d190, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1032 | `0x6951a8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6951ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c79, 8)` | Load value from memory address |
| 1034 | `0x6951ac` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x6951ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x6951ac` | **CAST** | `(unique, 0x10001c79, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1037 | `0x6951b8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffdfdfffffff, 8)` | Bitwise AND |
| 1038 | `0x6951bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c81, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1039 | `0x6951bc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6951bc` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x6951bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x6951bc` | **CAST** | `(unique, 0x10001c81, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1043 | `0x6951cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa768f6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1044 | `0x6951cc` | **CBRANCH** | `` | `(ram, 0x695240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x6951d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1046 | `0x6951d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x6951d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10001c89, 4)` | Unsigned integer less-than (<) |
| 1048 | `0x6951d4` | **CAST** | `(unique, 0x10001c89, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1049 | `0x6951d8` | **CBRANCH** | `` | `(ram, 0x695240, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x6951e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x6951e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x0, 4)` | Direct function call |
| 1052 | `0x6951e4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6951f4` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x4, 4), (register,...` | Direct function call |
| 1054 | `0x6951f4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6951fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1056 | `0x6951fc` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x695208` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (unique, 0x10001c8d, 8)` | Direct function call |
| 1058 | `0x695208` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x695208` | **PTRSUB** | `(unique, 0x10001c8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1060 | `0x695218` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| 1061 | `0x695220` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x695220` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001c95, 8)` | Type cast without changing bit representation |
| 1063 | `0x695228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1064 | `0x695228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x695230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x695234` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10001c9d, 8), (c...` | Direct function call |
| 1067 | `0x695234` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x23700, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x695234` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x695234` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x695234` | **CAST** | `(unique, 0x10001c9d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1071 | `0x69523c` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 1072 | `0x69523c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x69523c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x69523c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x695240` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x695258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1077 | `0x695258` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (register, 0x4000, 8) | ? | — | 814 | 3244 | 2430 |
| this_01 | (register, 0x4000, 8) | ? | — | 793 | 3243 | 2450 |
| this_00 | (register, 0x4000, 8) | ? | — | 764 | 2613 | 1849 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1677 | 2615 | 938 |
| this_00 | (register, 0x40a0, 8) | ? | — | 811 | 1677 | 866 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 568 | 2501 | 1933 |
| this | (register, 0x4000, 8) | ? | — | 217 | 3241 | 3024 |
| local_70 | (unique, 0x23700, 8) | ? | — | 1872 | 3249 | 1377 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1872 | 1873 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1873 | 1873 | 0 |
| uVar8 | (register, 0x4048, 8) | ? | — | 510 | 533 | 23 |
| pAcquaintancePed | (register, 0x4000, 8) | ? | — | 906 | 3248 | 2342 |
| pedType | (register, 0x4008, 4) | ? | — | 284 | 284 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 2730 | 3239 | 509 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2482 | 3238 | 756 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 601 | 687 | 86 |
| uVar6 | (register, 0x4000, 4) | ? | — | 898 | 903 | 5 |
| uVar5 | (register, 0x4000, 4) | ? | — | 506 | 512 | 6 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 239 | 3231 | 2992 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 231 | 3229 | 2998 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| pedType | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x69515c | PTRSUB@0x69517c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 294

## Decompiler AST

Nodes: 2163 | Edges: 2162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694d1c | — |
| block_1 | BlockNode | B1 | 0x695138 | — |
| block_2 | BlockNode | B2 | 0x69515c | — |
| block_3 | BlockNode | B3 | 0x6951d0 | — |
| block_4 | BlockNode | B4 | 0x6951dc | — |
| block_5 | BlockNode | B5 | 0x695240 | — |
| stmt_0 | StmtNode | assignment | 0x694d1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694d1c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694d1c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | call | 0x694d40 | 3 |
| expr_7 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x10001beb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x694d40 | 4 |
| expr_9 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x694d40 | 5 |
| expr_11 | ExprNode | (unique, 0x10001beb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x694d4c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694d4c | 7 |
| expr_15 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x694d4c | 8 |
| expr_17 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x694d4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000b33, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x694d4c | 10 |
| expr_21 | ExprNode | (unique, 0x100010e3, 8) (unique, 0x10000b33, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694d4c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010e3, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x694d54 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_26 | StmtNode | store | 0x694d5c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011c3, 8), (unique, 0x10001bf3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x694d5c | 14 |
| expr_29 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x694d5c | 15 |
| expr_31 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0x931f30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x694d5c | 16 |
| expr_33 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x694d5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000b43, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x694d5c | 18 |
| expr_37 | ExprNode | (unique, 0x100010f3, 8) (unique, 0x10000b43, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x694d5c | 19 |
| expr_39 | ExprNode | (unique, 0x100011c3, 8) (unique, 0x100010f3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x694d5c | 20 |
| expr_41 | ExprNode | (unique, 0x10001bf3, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_42 | StmtNode | store | 0x694d68 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x694d68 | 22 |
| expr_45 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x694d68 | 23 |
| expr_47 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x694d68 | 24 |
| expr_49 | ExprNode | (unique, 0x10000b4b, 8) (unique, 0x10000203, 8), (const, 0xd0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x694d68 | 25 |
| expr_51 | ExprNode | (unique, 0x100010fb, 8) (unique, 0x10000b4b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x694d68 | 26 |
| expr_53 | ExprNode | (unique, 0x100011cb, 8) (unique, 0x100010fb, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x694d68 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100011cb, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x694d6c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_58 | StmtNode | store | 0x694d74 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b5b, 8), (unique, 0x10001bfb, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x694d74 | 30 |
| expr_61 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x694d74 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0x92f638, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x694d74 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x694d74 | 33 |
| expr_67 | ExprNode | (unique, 0x10000223, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x694d74 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b5b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x694d74 | 35 |
| expr_71 | ExprNode | (unique, 0x10001bfb, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_72 | StmtNode | store | 0x694d80 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x694d80 | 37 |
| expr_75 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x694d80 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x694d80 | 39 |
| expr_79 | ExprNode | (unique, 0x10000b63, 8) (unique, 0x1000022b, 8), (const, 0xd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x694d80 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b63, 8), (const, 0xa0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x694d84 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x694d84 | 42 |
| expr_85 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x694d84 | 43 |
| expr_87 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x694d84 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0xa8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x694d88 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x694d88 | 46 |
| expr_93 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x694d88 | 47 |
| expr_95 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x694d88 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024b, 8), (const, 0x90, 8) | — | — |
| stmt_98 | StmtNode | store | 0x694d90 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x694d90 | 50 |
| expr_101 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x694d90 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x694d90 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8), (const, 0xc8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x694d94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x694d94 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x694d94 | 55 |
| expr_111 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x405, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x694d94 | 56 |
| expr_113 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x406, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x694d94 | 57 |
| expr_115 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x694d94 | 58 |
| expr_117 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x694d94 | 59 |
| expr_119 | ExprNode | (unique, 0x10000b8b, 8) (unique, 0x1000026b, 8), (const, 0xd0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x694d94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000b9b, 8) (unique, 0x1000027b, 8), (const, 0xd0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x694d94 | 61 |
| expr_123 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000b8b, 8), (const, 0xb8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x694d94 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000b9b, 8), (const, 0xc0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x694d98 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x694d98 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x694d98 | 65 |
| expr_131 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x408, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x694d98 | 66 |
| expr_133 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x409, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x694d98 | 67 |
| expr_135 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x694d98 | 68 |
| expr_137 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x694d98 | 69 |
| expr_139 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000028b, 8), (const, 0xb8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x694d98 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000029b, 8), (const, 0xc0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x694d9c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bbb, 8), (unique, 0x10001c03, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x694d9c | 72 |
| expr_145 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x74, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x694d9c | 73 |
| expr_147 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x694d9c | 74 |
| expr_149 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x694d9c | 75 |
| expr_151 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x694d9c | 76 |
| expr_153 | ExprNode | (unique, 0x10000bbb, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x694d9c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ab, 8), (const, 0xd0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x694d9c | 78 |
| expr_157 | ExprNode | (unique, 0x10001c03, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_158 | StmtNode | call | 0x694da0 | 79 |
| expr_159 | ExprNode | None (ram, 0x32c6d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x694da0 | 80 |
| expr_161 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x76, 4) | — | — |
| stmt_162 | StmtNode | store | 0x694da8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x694da8 | 82 |
| expr_165 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x80, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x694da8 | 83 |
| expr_167 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x694da8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000bdb, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x694da8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000112b, 8) (unique, 0x10000bdb, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x694da8 | 86 |
| expr_173 | ExprNode | (unique, 0x100011db, 8) (unique, 0x1000112b, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x694da8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100011db, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | store | 0x694dac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x694dac | 89 |
| expr_179 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x84, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x694dac | 90 |
| expr_181 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x694dac | 91 |
| expr_183 | ExprNode | (unique, 0x10000beb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x694dac | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000beb, 8), (const, 0x90, 8) | — | — |
| stmt_186 | StmtNode | store | 0x694db0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000120b, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x694db0 | 94 |
| expr_189 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x88, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x694db0 | 95 |
| expr_191 | ExprNode | (unique, 0x100011fb, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x694db0 | 96 |
| expr_193 | ExprNode | (unique, 0x10001203, 8) (unique, 0x100011fb, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x694db0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000120b, 8) (unique, 0x10001203, 8), (const, 0x91, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x694db0 | 98 |
| expr_197 | ExprNode | (unique, 0x10001213, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x694db0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000121b, 8) (unique, 0x10001213, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x694db0 | 100 |
| expr_201 | ExprNode | (unique, 0x10001223, 8) (unique, 0x1000121b, 8), (const, 0x92, 8) | — | — |
| stmt_202 | StmtNode | store | 0x694db0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001223, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x694dcc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000123b, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x694dcc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000126b, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x694dcc | 104 |
| expr_209 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x40b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x694dcc | 105 |
| expr_211 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x40c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x694dcc | 106 |
| expr_213 | ExprNode | (unique, 0x1000122b, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x694dcc | 107 |
| expr_215 | ExprNode | (unique, 0x10001233, 8) (unique, 0x1000122b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x694dcc | 108 |
| expr_217 | ExprNode | (unique, 0x1000123b, 8) (unique, 0x10001233, 8), (const, 0xa0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x694dcc | 109 |
| expr_219 | ExprNode | (unique, 0x10001243, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x694dcc | 110 |
| expr_221 | ExprNode | (unique, 0x1000124b, 8) (unique, 0x10001243, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x694dcc | 111 |
| expr_223 | ExprNode | (unique, 0x10001253, 8) (unique, 0x1000124b, 8), (const, 0xa4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x694dcc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001253, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x694dcc | 113 |
| expr_227 | ExprNode | (unique, 0x1000125b, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x694dcc | 114 |
| expr_229 | ExprNode | (unique, 0x10001263, 8) (unique, 0x1000125b, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x694dcc | 115 |
| expr_231 | ExprNode | (unique, 0x1000126b, 8) (unique, 0x10001263, 8), (const, 0x98, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x694dcc | 116 |
| expr_233 | ExprNode | (unique, 0x10001273, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x694dcc | 117 |
| expr_235 | ExprNode | (unique, 0x1000127b, 8) (unique, 0x10001273, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x694dcc | 118 |
| expr_237 | ExprNode | (unique, 0x10001283, 8) (unique, 0x1000127b, 8), (const, 0x9c, 8) | — | — |
| stmt_238 | StmtNode | store | 0x694dcc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001283, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x694dd4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x694dd4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000129b, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x694dd4 | 122 |
| expr_245 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x40e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x694dd4 | 123 |
| expr_247 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x40f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x694dd4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x694dd4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000c2b, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x694dd4 | 126 |
| expr_253 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000c2b, 8), (const, 0xb0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x694dd4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000128b, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x694dd4 | 128 |
| expr_257 | ExprNode | (unique, 0x10001293, 8) (unique, 0x1000128b, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x694dd4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000129b, 8) (unique, 0x10001293, 8), (const, 0xa8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x694dd4 | 130 |
| expr_261 | ExprNode | (unique, 0x100012a3, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x694dd4 | 131 |
| expr_263 | ExprNode | (unique, 0x100012ab, 8) (unique, 0x100012a3, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x694dd4 | 132 |
| expr_265 | ExprNode | (unique, 0x100012b3, 8) (unique, 0x100012ab, 8), (const, 0xac, 8) | — | — |
| stmt_266 | StmtNode | store | 0x694dd4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012b3, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x694dd8 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_270 | StmtNode | store | 0x694ddc | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001163, 8), (unique, 0x10001c0b, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x694ddc | 136 |
| expr_273 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x694ddc | 137 |
| expr_275 | ExprNode | (unique, 0x100001c3, 8) (const, 0x0, 8), (const, 0x9322c8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x694ddc | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x694ddc | 139 |
| expr_279 | ExprNode | (unique, 0x1000034b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x694ddc | 140 |
| expr_281 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x694ddc | 141 |
| expr_283 | ExprNode | (unique, 0x10001163, 8) (unique, 0x10000c3b, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x694ddc | 142 |
| expr_285 | ExprNode | (unique, 0x10001c0b, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x694de8 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_288 | StmtNode | store | 0x694dec | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x694dec | 145 |
| expr_291 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x694dec | 146 |
| expr_293 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x694dec | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036b, 8), (const, 0xc0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x694df0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x694df0 | 149 |
| expr_299 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xcf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x694df0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x694df0 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037b, 8), (const, 0xb8, 8) | — | — |
| stmt_304 | StmtNode | store | 0x694df4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x694df4 | 153 |
| expr_307 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xd2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x694df4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x694df4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x694df4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c63, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | store | 0x694df8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012cb, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x694df8 | 158 |
| expr_317 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xd5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x694df8 | 159 |
| expr_319 | ExprNode | (unique, 0x100012bb, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x694df8 | 160 |
| expr_321 | ExprNode | (unique, 0x100012c3, 8) (unique, 0x100012bb, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x694df8 | 161 |
| expr_323 | ExprNode | (unique, 0x100012cb, 8) (unique, 0x100012c3, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_324 | StmtNode | assignment | 0x694df8 | 162 |
| expr_325 | ExprNode | (unique, 0x100012d3, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x694df8 | 163 |
| expr_327 | ExprNode | (unique, 0x100012db, 8) (unique, 0x100012d3, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x694df8 | 164 |
| expr_329 | ExprNode | (unique, 0x100012e3, 8) (unique, 0x100012db, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_330 | StmtNode | store | 0x694df8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012e3, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x694dfc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012fb, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x694dfc | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001323, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x694dfc | 168 |
| expr_337 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x411, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x694dfc | 169 |
| expr_339 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x412, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x694dfc | 170 |
| expr_341 | ExprNode | (unique, 0x100012eb, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x694dfc | 171 |
| expr_343 | ExprNode | (unique, 0x100012f3, 8) (unique, 0x100012eb, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x694dfc | 172 |
| expr_345 | ExprNode | (unique, 0x100012fb, 8) (unique, 0x100012f3, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_346 | StmtNode | assignment | 0x694dfc | 173 |
| expr_347 | ExprNode | (unique, 0x10001303, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x694dfc | 174 |
| expr_349 | ExprNode | (unique, 0x1000130b, 8) (unique, 0x10001303, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x694dfc | 175 |
| expr_351 | ExprNode | (unique, 0x10001313, 8) (unique, 0x1000130b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_352 | StmtNode | store | 0x694dfc | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001313, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x694dfc | 177 |
| expr_355 | ExprNode | (unique, 0x1000131b, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x694dfc | 178 |
| expr_357 | ExprNode | (unique, 0x10001323, 8) (unique, 0x1000131b, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x694dfc | 179 |
| expr_359 | ExprNode | (unique, 0x1000132b, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x694dfc | 180 |
| expr_361 | ExprNode | (unique, 0x10001333, 8) (unique, 0x1000132b, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | store | 0x694dfc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001333, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | call | 0x694e00 | 182 |
| expr_365 | ExprNode | None (ram, 0x31c490, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x694e00 | 183 |
| expr_367 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xd9, 4) | — | — |
| stmt_368 | StmtNode | store | 0x694e10 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000133b, 8), (const, 0x42c80000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x694e10 | 185 |
| expr_371 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xe5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x694e10 | 186 |
| expr_373 | ExprNode | (unique, 0x1000133b, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x694e10 | 187 |
| expr_375 | ExprNode | (unique, 0x10001343, 8) (register, 0x4000, 8), (const, 0x6b0, 8) | — | — |
| stmt_376 | StmtNode | store | 0x694e10 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001343, 8), (const, 0x42c80000, 4) | — | — |
| stmt_378 | StmtNode | load | 0x694e14 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x694e14 | 190 |
| expr_381 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x694e14 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b3, 8), (const, 0x64, 8) | — | — |
| stmt_384 | StmtNode | store | 0x694e20 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x694e20 | 193 |
| expr_387 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xed, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x694e20 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_390 | StmtNode | load | 0x694e24 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x694e24 | 196 |
| expr_393 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x694e24 | 197 |
| expr_395 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x694e24 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c7b, 8), (const, 0x5a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x694e2c | 199 |
| expr_399 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10001c13, 4), (const, 0x10000010, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x694e2c | 200 |
| expr_401 | ExprNode | (unique, 0x10001c13, 4) (unique, 0x48f00, 4) | — | — |
| stmt_402 | StmtNode | store | 0x694e30 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c17, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x694e30 | 202 |
| expr_405 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xf7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x694e30 | 203 |
| expr_407 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x694e30 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003db, 8), (const, 0x64, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x694e30 | 205 |
| expr_411 | ExprNode | (unique, 0x10001c17, 4) (unique, 0x5a100, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x694e3c | 206 |
| expr_413 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001c1b, 1), (const, 0xf8, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x694e3c | 207 |
| expr_415 | ExprNode | (unique, 0x10001c1b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x694e50 | 208 |
| expr_417 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_418 | StmtNode | store | 0x694e58 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x694e58 | 210 |
| expr_421 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x11c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x694e58 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_424 | StmtNode | store | 0x694e5c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001c1c, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x694e5c | 213 |
| expr_427 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x11f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x694e5c | 214 |
| expr_429 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x694e5c | 215 |
| expr_431 | ExprNode | (unique, 0x10000c93, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x694e5c | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c93, 8), (const, 0x5a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x694e5c | 217 |
| expr_435 | ExprNode | (unique, 0x10001c1c, 1) (unique, 0x59b00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x694e60 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6d8, 8) | — | — |
| stmt_438 | StmtNode | store | 0x694e64 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x694e64 | 220 |
| expr_441 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x129, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x694e64 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6b4, 8) | — | — |
| stmt_444 | StmtNode | store | 0x694e68 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000135b, 8), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x694e68 | 223 |
| expr_447 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x12d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x694e68 | 224 |
| expr_449 | ExprNode | (unique, 0x1000134b, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x694e68 | 225 |
| expr_451 | ExprNode | (unique, 0x10001353, 8) (unique, 0x1000134b, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_452 | StmtNode | assignment | 0x694e68 | 226 |
| expr_453 | ExprNode | (unique, 0x1000135b, 8) (unique, 0x10001353, 8), (const, 0x14, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x694e68 | 227 |
| expr_455 | ExprNode | (unique, 0x10001363, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x694e68 | 228 |
| expr_457 | ExprNode | (unique, 0x1000136b, 8) (unique, 0x10001363, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_458 | StmtNode | assignment | 0x694e68 | 229 |
| expr_459 | ExprNode | (unique, 0x10001373, 8) (unique, 0x1000136b, 8), (const, 0x15, 8) | — | — |
| stmt_460 | StmtNode | store | 0x694e68 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001373, 8), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | store | 0x694e6c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x694e6c | 232 |
| expr_465 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x130, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x694e6c | 233 |
| expr_467 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x694e6c | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043b, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | store | 0x694e70 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000138b, 8), (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x694e70 | 236 |
| expr_473 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x134, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x694e70 | 237 |
| expr_475 | ExprNode | (unique, 0x1000137b, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x694e70 | 238 |
| expr_477 | ExprNode | (unique, 0x10001383, 8) (unique, 0x1000137b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_478 | StmtNode | assignment | 0x694e70 | 239 |
| expr_479 | ExprNode | (unique, 0x1000138b, 8) (unique, 0x10001383, 8), (const, 0x14, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x694e70 | 240 |
| expr_481 | ExprNode | (unique, 0x10001393, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x694e70 | 241 |
| expr_483 | ExprNode | (unique, 0x1000139b, 8) (unique, 0x10001393, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_484 | StmtNode | assignment | 0x694e70 | 242 |
| expr_485 | ExprNode | (unique, 0x100013a3, 8) (unique, 0x1000139b, 8), (const, 0x15, 8) | — | — |
| stmt_486 | StmtNode | store | 0x694e70 | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100013a3, 8), (const, 0x0, 1) | — | — |
| stmt_488 | StmtNode | store | 0x694e74 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x694e74 | 245 |
| expr_491 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x137, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x694e74 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694d1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x694d1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x694d1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x694d40 | (ram, 0x32c1c0, 8)((unique, 0x10001beb, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x10001beb, 8) | inferred |
| 4 | 0x694d40 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x25, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x25, 4) | inferred |
| 5 | 0x694d40 | (unique, 0x10001beb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001beb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x694d4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x694d4c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x2b, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x694d4c | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 9 | 0x694d4c | (unique, 0x10000b33, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000b33, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 10 | 0x694d4c | (unique, 0x100010e3, 8) = ptrsub((unique, 0x10000b33, 8), (const, 0x10, 8)) | (unique, 0x100010e3, 8) | (unique, 0x10000b33, 8), (const, 0x10, 8) | inferred |
| 11 | 0x694d4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100010e3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100010e3, 8), (const, 0x10, 8) | inferred |
| 12 | 0x694d54 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 13 | 0x694d5c | *((unique, 0x100011c3, 8)) = (unique, 0x10001bf3, 8) |  | (const, 0x1b1, 4), (unique, 0x100011c3, 8), (unique, 0x10001bf3, 8) | exact |
| 14 | 0x694d5c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x40, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x40, 4) | inferred |
| 15 | 0x694d5c | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0x931f30, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0x931f30, 8) | inferred |
| 16 | 0x694d5c | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x694d5c | (unique, 0x10000b43, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000b43, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 18 | 0x694d5c | (unique, 0x100010f3, 8) = ptrsub((unique, 0x10000b43, 8), (const, 0x0, 8)) | (unique, 0x100010f3, 8) | (unique, 0x10000b43, 8), (const, 0x0, 8) | inferred |
| 19 | 0x694d5c | (unique, 0x100011c3, 8) = ptrsub((unique, 0x100010f3, 8), (const, 0x0, 8)) | (unique, 0x100011c3, 8) | (unique, 0x100010f3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x694d5c | (unique, 0x10001bf3, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x10001bf3, 8) | (unique, 0x100001bb, 8) | inferred |
| 21 | 0x694d68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x694d68 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x46, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x46, 4) | inferred |
| 23 | 0x694d68 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 24 | 0x694d68 | (unique, 0x10000b4b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0xd0, 8)) | (unique, 0x10000b4b, 8) | (unique, 0x10000203, 8), (const, 0xd0, 8) | inferred |
| 25 | 0x694d68 | (unique, 0x100010fb, 8) = ptrsub((unique, 0x10000b4b, 8), (const, 0x0, 8)) | (unique, 0x100010fb, 8) | (unique, 0x10000b4b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x694d68 | (unique, 0x100011cb, 8) = ptrsub((unique, 0x100010fb, 8), (const, 0x10, 8)) | (unique, 0x100011cb, 8) | (unique, 0x100010fb, 8), (const, 0x10, 8) | inferred |
| 27 | 0x694d68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100011cb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100011cb, 8), (const, 0x10, 8) | inferred |
| 28 | 0x694d6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 29 | 0x694d74 | *((unique, 0x10000b5b, 8)) = (unique, 0x10001bfb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b5b, 8), (unique, 0x10001bfb, 8) | exact |
| 30 | 0x694d74 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x56, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x56, 4) | inferred |
| 31 | 0x694d74 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0x92f638, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0x92f638, 8) | inferred |
| 32 | 0x694d74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 33 | 0x694d74 | (unique, 0x10000223, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 34 | 0x694d74 | (unique, 0x10000b5b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000b5b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 35 | 0x694d74 | (unique, 0x10001bfb, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x10001bfb, 8) | (unique, 0x100001ab, 8) | inferred |
| 36 | 0x694d80 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 37 | 0x694d80 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x5d, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x5d, 4) | inferred |
| 38 | 0x694d80 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 39 | 0x694d80 | (unique, 0x10000b63, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0xd0, 8)) | (unique, 0x10000b63, 8) | (unique, 0x1000022b, 8), (const, 0xd0, 8) | inferred |
| 40 | 0x694d80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b63, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b63, 8), (const, 0xa0, 8) | inferred |
| 41 | 0x694d84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x694d84 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x60, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x60, 4) | inferred |
| 43 | 0x694d84 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 44 | 0x694d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0xa8, 8) | inferred |
| 45 | 0x694d88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x694d88 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x64, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x64, 4) | inferred |
| 47 | 0x694d88 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 48 | 0x694d88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024b, 8), (const, 0x90, 8) | inferred |
| 49 | 0x694d90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 50 | 0x694d90 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x6e, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x6e, 4) | inferred |
| 51 | 0x694d90 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 52 | 0x694d90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8), (const, 0xc8, 8) | inferred |
| 53 | 0x694d94 | *((unique, 0x100000cf, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 8) | exact |
| 54 | 0x694d94 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 55 | 0x694d94 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x405, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x405, 4) | inferred |
| 56 | 0x694d94 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x406, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x406, 4) | inferred |
| 57 | 0x694d94 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 58 | 0x694d94 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 59 | 0x694d94 | (unique, 0x10000b8b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0xd0, 8)) | (unique, 0x10000b8b, 8) | (unique, 0x1000026b, 8), (const, 0xd0, 8) | inferred |
| 60 | 0x694d94 | (unique, 0x10000b9b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0xd0, 8)) | (unique, 0x10000b9b, 8) | (unique, 0x1000027b, 8), (const, 0xd0, 8) | inferred |
| 61 | 0x694d94 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0xb8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b8b, 8), (const, 0xb8, 8) | inferred |
| 62 | 0x694d94 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0xc0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000b9b, 8), (const, 0xc0, 8) | inferred |
| 63 | 0x694d98 | *((unique, 0x100000d7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 8) | exact |
| 64 | 0x694d98 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 65 | 0x694d98 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x408, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x408, 4) | inferred |
| 66 | 0x694d98 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x409, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x409, 4) | inferred |
| 67 | 0x694d98 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 68 | 0x694d98 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 69 | 0x694d98 | (unique, 0xc400, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0xb8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000028b, 8), (const, 0xb8, 8) | inferred |
| 70 | 0x694d98 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0xc0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000029b, 8), (const, 0xc0, 8) | inferred |
| 71 | 0x694d9c | *((unique, 0x10000bbb, 8)) = (unique, 0x10001c03, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bbb, 8), (unique, 0x10001c03, 8) | exact |
| 72 | 0x694d9c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x74, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x74, 4) | inferred |
| 73 | 0x694d9c | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 74 | 0x694d9c | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 75 | 0x694d9c | (unique, 0x100002bb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x694d9c | (unique, 0x10000bbb, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x10000bbb, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 77 | 0x694d9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0xd0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8), (const, 0xd0, 8) | inferred |
| 78 | 0x694d9c | (unique, 0x10001c03, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x10001c03, 8) | (unique, 0x100001b3, 8) | inferred |
| 79 | 0x694da0 | (ram, 0x32c6d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32c6d0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x694da0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x76, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x76, 4) | inferred |
| 81 | 0x694da8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x694da8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x80, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x80, 4) | inferred |
| 83 | 0x694da8 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 84 | 0x694da8 | (unique, 0x10000bdb, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x10000bdb, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 85 | 0x694da8 | (unique, 0x1000112b, 8) = ptrsub((unique, 0x10000bdb, 8), (const, 0x0, 8)) | (unique, 0x1000112b, 8) | (unique, 0x10000bdb, 8), (const, 0x0, 8) | inferred |
| 86 | 0x694da8 | (unique, 0x100011db, 8) = ptrsub((unique, 0x1000112b, 8), (const, 0x10, 8)) | (unique, 0x100011db, 8) | (unique, 0x1000112b, 8), (const, 0x10, 8) | inferred |
| 87 | 0x694da8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100011db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100011db, 8), (const, 0x10, 8) | inferred |
| 88 | 0x694dac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 89 | 0x694dac | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x84, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x84, 4) | inferred |
| 90 | 0x694dac | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 91 | 0x694dac | (unique, 0x10000beb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000beb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 92 | 0x694dac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000beb, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000beb, 8), (const, 0x90, 8) | inferred |
| 93 | 0x694db0 | *((unique, 0x1000120b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000120b, 8), (const, 0x0, 1) | exact |
| 94 | 0x694db0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x88, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x88, 4) | inferred |
| 95 | 0x694db0 | (unique, 0x100011fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x100011fb, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 96 | 0x694db0 | (unique, 0x10001203, 8) = ptrsub((unique, 0x100011fb, 8), (const, 0x0, 8)) | (unique, 0x10001203, 8) | (unique, 0x100011fb, 8), (const, 0x0, 8) | inferred |
| 97 | 0x694db0 | (unique, 0x1000120b, 8) = ptrsub((unique, 0x10001203, 8), (const, 0x91, 8)) | (unique, 0x1000120b, 8) | (unique, 0x10001203, 8), (const, 0x91, 8) | inferred |
| 98 | 0x694db0 | (unique, 0x10001213, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x10001213, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 99 | 0x694db0 | (unique, 0x1000121b, 8) = ptrsub((unique, 0x10001213, 8), (const, 0x0, 8)) | (unique, 0x1000121b, 8) | (unique, 0x10001213, 8), (const, 0x0, 8) | inferred |
| 100 | 0x694db0 | (unique, 0x10001223, 8) = ptrsub((unique, 0x1000121b, 8), (const, 0x92, 8)) | (unique, 0x10001223, 8) | (unique, 0x1000121b, 8), (const, 0x92, 8) | inferred |
| 101 | 0x694db0 | *((unique, 0x10001223, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001223, 8), (const, 0x0, 1) | exact |
| 102 | 0x694dcc | *((unique, 0x1000123b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000123b, 8), (const, 0x0, 4) | exact |
| 103 | 0x694dcc | *((unique, 0x1000126b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000126b, 8), (const, 0x0, 4) | exact |
| 104 | 0x694dcc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x40b, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x40b, 4) | inferred |
| 105 | 0x694dcc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x40c, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x40c, 4) | inferred |
| 106 | 0x694dcc | (unique, 0x1000122b, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000122b, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 107 | 0x694dcc | (unique, 0x10001233, 8) = ptrsub((unique, 0x1000122b, 8), (const, 0x0, 8)) | (unique, 0x10001233, 8) | (unique, 0x1000122b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x694dcc | (unique, 0x1000123b, 8) = ptrsub((unique, 0x10001233, 8), (const, 0xa0, 8)) | (unique, 0x1000123b, 8) | (unique, 0x10001233, 8), (const, 0xa0, 8) | inferred |
| 109 | 0x694dcc | (unique, 0x10001243, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x10001243, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 110 | 0x694dcc | (unique, 0x1000124b, 8) = ptrsub((unique, 0x10001243, 8), (const, 0x0, 8)) | (unique, 0x1000124b, 8) | (unique, 0x10001243, 8), (const, 0x0, 8) | inferred |
| 111 | 0x694dcc | (unique, 0x10001253, 8) = ptrsub((unique, 0x1000124b, 8), (const, 0xa4, 8)) | (unique, 0x10001253, 8) | (unique, 0x1000124b, 8), (const, 0xa4, 8) | inferred |
| 112 | 0x694dcc | *((unique, 0x10001253, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001253, 8), (const, 0x0, 4) | exact |
| 113 | 0x694dcc | (unique, 0x1000125b, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000125b, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 114 | 0x694dcc | (unique, 0x10001263, 8) = ptrsub((unique, 0x1000125b, 8), (const, 0x0, 8)) | (unique, 0x10001263, 8) | (unique, 0x1000125b, 8), (const, 0x0, 8) | inferred |
| 115 | 0x694dcc | (unique, 0x1000126b, 8) = ptrsub((unique, 0x10001263, 8), (const, 0x98, 8)) | (unique, 0x1000126b, 8) | (unique, 0x10001263, 8), (const, 0x98, 8) | inferred |
| 116 | 0x694dcc | (unique, 0x10001273, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x10001273, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 117 | 0x694dcc | (unique, 0x1000127b, 8) = ptrsub((unique, 0x10001273, 8), (const, 0x0, 8)) | (unique, 0x1000127b, 8) | (unique, 0x10001273, 8), (const, 0x0, 8) | inferred |
| 118 | 0x694dcc | (unique, 0x10001283, 8) = ptrsub((unique, 0x1000127b, 8), (const, 0x9c, 8)) | (unique, 0x10001283, 8) | (unique, 0x1000127b, 8), (const, 0x9c, 8) | inferred |
| 119 | 0x694dcc | *((unique, 0x10001283, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001283, 8), (const, 0x0, 4) | exact |
| 120 | 0x694dd4 | *((unique, 0x100000e7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 8) | exact |
| 121 | 0x694dd4 | *((unique, 0x1000129b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000129b, 8), (const, 0x0, 4) | exact |
| 122 | 0x694dd4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x40e, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x40e, 4) | inferred |
| 123 | 0x694dd4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x40f, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x40f, 4) | inferred |
| 124 | 0x694dd4 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 125 | 0x694dd4 | (unique, 0x10000c2b, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 126 | 0x694dd4 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x10000c2b, 8), (const, 0xb0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000c2b, 8), (const, 0xb0, 8) | inferred |
| 127 | 0x694dd4 | (unique, 0x1000128b, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000128b, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 128 | 0x694dd4 | (unique, 0x10001293, 8) = ptrsub((unique, 0x1000128b, 8), (const, 0x0, 8)) | (unique, 0x10001293, 8) | (unique, 0x1000128b, 8), (const, 0x0, 8) | inferred |
| 129 | 0x694dd4 | (unique, 0x1000129b, 8) = ptrsub((unique, 0x10001293, 8), (const, 0xa8, 8)) | (unique, 0x1000129b, 8) | (unique, 0x10001293, 8), (const, 0xa8, 8) | inferred |
| 130 | 0x694dd4 | (unique, 0x100012a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x100012a3, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 131 | 0x694dd4 | (unique, 0x100012ab, 8) = ptrsub((unique, 0x100012a3, 8), (const, 0x0, 8)) | (unique, 0x100012ab, 8) | (unique, 0x100012a3, 8), (const, 0x0, 8) | inferred |
| 132 | 0x694dd4 | (unique, 0x100012b3, 8) = ptrsub((unique, 0x100012ab, 8), (const, 0xac, 8)) | (unique, 0x100012b3, 8) | (unique, 0x100012ab, 8), (const, 0xac, 8) | inferred |
| 133 | 0x694dd4 | *((unique, 0x100012b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012b3, 8), (const, 0x0, 4) | exact |
| 134 | 0x694dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 135 | 0x694ddc | *((unique, 0x10001163, 8)) = (unique, 0x10001c0b, 8) |  | (const, 0x1b1, 4), (unique, 0x10001163, 8), (unique, 0x10001c0b, 8) | exact |
| 136 | 0x694ddc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xb9, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xb9, 4) | inferred |
| 137 | 0x694ddc | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0x9322c8, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0x9322c8, 8) | inferred |
| 138 | 0x694ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 139 | 0x694ddc | (unique, 0x1000034b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 140 | 0x694ddc | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 141 | 0x694ddc | (unique, 0x10001163, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x0, 8)) | (unique, 0x10001163, 8) | (unique, 0x10000c3b, 8), (const, 0x0, 8) | inferred |
| 142 | 0x694ddc | (unique, 0x10001c0b, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x10001c0b, 8) | (unique, 0x100001c3, 8) | inferred |
| 143 | 0x694de8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 144 | 0x694dec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 145 | 0x694dec | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xcb, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xcb, 4) | inferred |
| 146 | 0x694dec | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 147 | 0x694dec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0xc0, 8) | inferred |
| 148 | 0x694df0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 149 | 0x694df0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xcf, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xcf, 4) | inferred |
| 150 | 0x694df0 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 151 | 0x694df0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037b, 8), (const, 0xb8, 8) | inferred |
| 152 | 0x694df4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 153 | 0x694df4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xd2, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xd2, 4) | inferred |
| 154 | 0x694df4 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 155 | 0x694df4 | (unique, 0x10000c63, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000c63, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 156 | 0x694df4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c63, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c63, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 157 | 0x694df8 | *((unique, 0x100012cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012cb, 8), (const, 0x0, 4) | exact |
| 158 | 0x694df8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xd5, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xd5, 4) | inferred |
| 159 | 0x694df8 | (unique, 0x100012bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x100012bb, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 160 | 0x694df8 | (unique, 0x100012c3, 8) = ptrsub((unique, 0x100012bb, 8), (const, 0x0, 8)) | (unique, 0x100012c3, 8) | (unique, 0x100012bb, 8), (const, 0x0, 8) | inferred |
| 161 | 0x694df8 | (unique, 0x100012cb, 8) = ptradd((unique, 0x100012c3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100012cb, 8) | (unique, 0x100012c3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 162 | 0x694df8 | (unique, 0x100012d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x100012d3, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 163 | 0x694df8 | (unique, 0x100012db, 8) = ptrsub((unique, 0x100012d3, 8), (const, 0x0, 8)) | (unique, 0x100012db, 8) | (unique, 0x100012d3, 8), (const, 0x0, 8) | inferred |
| 164 | 0x694df8 | (unique, 0x100012e3, 8) = ptradd((unique, 0x100012db, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100012e3, 8) | (unique, 0x100012db, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 165 | 0x694df8 | *((unique, 0x100012e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012e3, 8), (const, 0x0, 4) | exact |
| 166 | 0x694dfc | *((unique, 0x100012fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012fb, 8), (const, 0x0, 4) | exact |
| 167 | 0x694dfc | *((unique, 0x10001323, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001323, 8), (const, 0x0, 4) | exact |
| 168 | 0x694dfc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x411, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x411, 4) | inferred |
| 169 | 0x694dfc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x412, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x412, 4) | inferred |
| 170 | 0x694dfc | (unique, 0x100012eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x100012eb, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 171 | 0x694dfc | (unique, 0x100012f3, 8) = ptrsub((unique, 0x100012eb, 8), (const, 0x0, 8)) | (unique, 0x100012f3, 8) | (unique, 0x100012eb, 8), (const, 0x0, 8) | inferred |
| 172 | 0x694dfc | (unique, 0x100012fb, 8) = ptradd((unique, 0x100012f3, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100012fb, 8) | (unique, 0x100012f3, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 173 | 0x694dfc | (unique, 0x10001303, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x10001303, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 174 | 0x694dfc | (unique, 0x1000130b, 8) = ptrsub((unique, 0x10001303, 8), (const, 0x0, 8)) | (unique, 0x1000130b, 8) | (unique, 0x10001303, 8), (const, 0x0, 8) | inferred |
| 175 | 0x694dfc | (unique, 0x10001313, 8) = ptradd((unique, 0x1000130b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10001313, 8) | (unique, 0x1000130b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 176 | 0x694dfc | *((unique, 0x10001313, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001313, 8), (const, 0x0, 4) | exact |
| 177 | 0x694dfc | (unique, 0x1000131b, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x1000131b, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 178 | 0x694dfc | (unique, 0x10001323, 8) = ptrsub((unique, 0x1000131b, 8), (const, 0x0, 8)) | (unique, 0x10001323, 8) | (unique, 0x1000131b, 8), (const, 0x0, 8) | inferred |
| 179 | 0x694dfc | (unique, 0x1000132b, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x1000132b, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 180 | 0x694dfc | (unique, 0x10001333, 8) = ptrsub((unique, 0x1000132b, 8), (const, 0x4, 8)) | (unique, 0x10001333, 8) | (unique, 0x1000132b, 8), (const, 0x4, 8) | inferred |
| 181 | 0x694dfc | *((unique, 0x10001333, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001333, 8), (const, 0x0, 4) | exact |
| 182 | 0x694e00 | (ram, 0x31c490, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31c490, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x694e00 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xd9, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xd9, 4) | inferred |
| 184 | 0x694e10 | *((unique, 0x1000133b, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000133b, 8), (const, 0x42c80000, 4) | exact |
| 185 | 0x694e10 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xe5, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xe5, 4) | inferred |
| 186 | 0x694e10 | (unique, 0x1000133b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x1000133b, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 187 | 0x694e10 | (unique, 0x10001343, 8) = ptrsub((register, 0x4000, 8), (const, 0x6b0, 8)) | (unique, 0x10001343, 8) | (register, 0x4000, 8), (const, 0x6b0, 8) | inferred |
| 188 | 0x694e10 | *((unique, 0x10001343, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001343, 8), (const, 0x42c80000, 4) | exact |
| 189 | 0x694e14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x694e14 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x694e14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b3, 8), (const, 0x64, 8) | inferred |
| 192 | 0x694e20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 193 | 0x694e20 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xed, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xed, 4) | inferred |
| 194 | 0x694e20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 195 | 0x694e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x694e24 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x694e24 | (unique, 0x10000c7b, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 198 | 0x694e24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c7b, 8), (const, 0x5a, 8) | inferred |
| 199 | 0x694e2c | (unique, 0x5a100, 4) = int_or((unique, 0x10001c13, 4), (const, 0x10000010, 4)) | (unique, 0x5a100, 4) | (unique, 0x10001c13, 4), (const, 0x10000010, 4) | inferred |
| 200 | 0x694e2c | (unique, 0x10001c13, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001c13, 4) | (unique, 0x48f00, 4) | inferred |
| 201 | 0x694e30 | *((unique, 0xc000, 8)) = (unique, 0x10001c17, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c17, 4) | exact |
| 202 | 0x694e30 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xf7, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xf7, 4) | inferred |
| 203 | 0x694e30 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x694e30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100003db, 8), (const, 0x64, 8) | inferred |
| 205 | 0x694e30 | (unique, 0x10001c17, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10001c17, 4) | (unique, 0x5a100, 4) | inferred |
| 206 | 0x694e3c | (unique, 0x24300, 1) = int_and((unique, 0x10001c1b, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10001c1b, 1), (const, 0xf8, 1) | inferred |
| 207 | 0x694e3c | (unique, 0x10001c1b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001c1b, 1) | (unique, 0x4a100, 1) | inferred |
| 208 | 0x694e50 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 209 | 0x694e58 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 210 | 0x694e58 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x11c, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x11c, 4) | inferred |
| 211 | 0x694e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 212 | 0x694e5c | *((unique, 0xbc00, 8)) = (unique, 0x10001c1c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001c1c, 1) | exact |
| 213 | 0x694e5c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x11f, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x11f, 4) | inferred |
| 214 | 0x694e5c | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x694e5c | (unique, 0x10000c93, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000c93, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 216 | 0x694e5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c93, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c93, 8), (const, 0x5a, 8) | inferred |
| 217 | 0x694e5c | (unique, 0x10001c1c, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10001c1c, 1) | (unique, 0x59b00, 1) | inferred |
| 218 | 0x694e60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 219 | 0x694e64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 220 | 0x694e64 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x129, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x129, 4) | inferred |
| 221 | 0x694e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6b4, 8) | inferred |
| 222 | 0x694e68 | *((unique, 0x1000135b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000135b, 8), (const, 0x0, 1) | exact |
| 223 | 0x694e68 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x12d, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x12d, 4) | inferred |
| 224 | 0x694e68 | (unique, 0x1000134b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000134b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 225 | 0x694e68 | (unique, 0x10001353, 8) = ptradd((unique, 0x1000134b, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001353, 8) | (unique, 0x1000134b, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 226 | 0x694e68 | (unique, 0x1000135b, 8) = ptrsub((unique, 0x10001353, 8), (const, 0x14, 8)) | (unique, 0x1000135b, 8) | (unique, 0x10001353, 8), (const, 0x14, 8) | inferred |
| 227 | 0x694e68 | (unique, 0x10001363, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001363, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 228 | 0x694e68 | (unique, 0x1000136b, 8) = ptradd((unique, 0x10001363, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x1000136b, 8) | (unique, 0x10001363, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 229 | 0x694e68 | (unique, 0x10001373, 8) = ptrsub((unique, 0x1000136b, 8), (const, 0x15, 8)) | (unique, 0x10001373, 8) | (unique, 0x1000136b, 8), (const, 0x15, 8) | inferred |
| 230 | 0x694e68 | *((unique, 0x10001373, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001373, 8), (const, 0x0, 1) | exact |
| 231 | 0x694e6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 232 | 0x694e6c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x130, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x130, 4) | inferred |
| 233 | 0x694e6c | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 234 | 0x694e6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043b, 8), (const, 0x18, 8) | inferred |
| 235 | 0x694e70 | *((unique, 0x1000138b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000138b, 8), (const, 0x0, 1) | exact |
| 236 | 0x694e70 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x134, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x134, 4) | inferred |
| 237 | 0x694e70 | (unique, 0x1000137b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000137b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 238 | 0x694e70 | (unique, 0x10001383, 8) = ptradd((unique, 0x1000137b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001383, 8) | (unique, 0x1000137b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 239 | 0x694e70 | (unique, 0x1000138b, 8) = ptrsub((unique, 0x10001383, 8), (const, 0x14, 8)) | (unique, 0x1000138b, 8) | (unique, 0x10001383, 8), (const, 0x14, 8) | inferred |
| 240 | 0x694e70 | (unique, 0x10001393, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001393, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 241 | 0x694e70 | (unique, 0x1000139b, 8) = ptradd((unique, 0x10001393, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000139b, 8) | (unique, 0x10001393, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 242 | 0x694e70 | (unique, 0x100013a3, 8) = ptrsub((unique, 0x1000139b, 8), (const, 0x15, 8)) | (unique, 0x100013a3, 8) | (unique, 0x1000139b, 8), (const, 0x15, 8) | inferred |
| 243 | 0x694e70 | *((unique, 0x100013a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013a3, 8), (const, 0x0, 1) | exact |
| 244 | 0x694e74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 245 | 0x694e74 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x137, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x137, 4) | inferred |
| 246 | 0x694e74 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 247 | 0x694e74 | (unique, 0x10000cc3, 8) = ptradd((unique, 0x1000045b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000cc3, 8) | (unique, 0x1000045b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 248 | 0x694e74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cc3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cc3, 8), (const, 0x18, 8) | inferred |
| 249 | 0x694e78 | *((unique, 0x100013bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013bb, 8), (const, 0x0, 1) | exact |
| 250 | 0x694e78 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x13b, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x13b, 4) | inferred |
| 251 | 0x694e78 | (unique, 0x100013ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100013ab, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 252 | 0x694e78 | (unique, 0x100013b3, 8) = ptradd((unique, 0x100013ab, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100013b3, 8) | (unique, 0x100013ab, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 253 | 0x694e78 | (unique, 0x100013bb, 8) = ptrsub((unique, 0x100013b3, 8), (const, 0x14, 8)) | (unique, 0x100013bb, 8) | (unique, 0x100013b3, 8), (const, 0x14, 8) | inferred |
| 254 | 0x694e78 | (unique, 0x100013c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100013c3, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 255 | 0x694e78 | (unique, 0x100013cb, 8) = ptradd((unique, 0x100013c3, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100013cb, 8) | (unique, 0x100013c3, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 256 | 0x694e78 | (unique, 0x100013d3, 8) = ptrsub((unique, 0x100013cb, 8), (const, 0x15, 8)) | (unique, 0x100013d3, 8) | (unique, 0x100013cb, 8), (const, 0x15, 8) | inferred |
| 257 | 0x694e78 | *((unique, 0x100013d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013d3, 8), (const, 0x0, 1) | exact |
| 258 | 0x694e7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 259 | 0x694e7c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x13e, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x13e, 4) | inferred |
| 260 | 0x694e7c | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 261 | 0x694e7c | (unique, 0x10000ce3, 8) = ptradd((unique, 0x1000047b, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000ce3, 8) | (unique, 0x1000047b, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 262 | 0x694e7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ce3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ce3, 8), (const, 0x18, 8) | inferred |
| 263 | 0x694e80 | *((unique, 0x100013eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100013eb, 8), (const, 0x0, 1) | exact |
| 264 | 0x694e80 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x142, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x142, 4) | inferred |
| 265 | 0x694e80 | (unique, 0x100013db, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100013db, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 266 | 0x694e80 | (unique, 0x100013e3, 8) = ptradd((unique, 0x100013db, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100013e3, 8) | (unique, 0x100013db, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 267 | 0x694e80 | (unique, 0x100013eb, 8) = ptrsub((unique, 0x100013e3, 8), (const, 0x14, 8)) | (unique, 0x100013eb, 8) | (unique, 0x100013e3, 8), (const, 0x14, 8) | inferred |
| 268 | 0x694e80 | (unique, 0x100013f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100013f3, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 269 | 0x694e80 | (unique, 0x100013fb, 8) = ptradd((unique, 0x100013f3, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100013fb, 8) | (unique, 0x100013f3, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 270 | 0x694e80 | (unique, 0x10001403, 8) = ptrsub((unique, 0x100013fb, 8), (const, 0x15, 8)) | (unique, 0x10001403, 8) | (unique, 0x100013fb, 8), (const, 0x15, 8) | inferred |
| 271 | 0x694e80 | *((unique, 0x10001403, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001403, 8), (const, 0x0, 1) | exact |
| 272 | 0x694e84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 273 | 0x694e84 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x145, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x145, 4) | inferred |
| 274 | 0x694e84 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 275 | 0x694e84 | (unique, 0x10000d03, 8) = ptradd((unique, 0x1000049b, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000d03, 8) | (unique, 0x1000049b, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 276 | 0x694e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d03, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d03, 8), (const, 0x18, 8) | inferred |
| 277 | 0x694e88 | *((unique, 0x1000141b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000141b, 8), (const, 0x0, 1) | exact |
| 278 | 0x694e88 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x149, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x149, 4) | inferred |
| 279 | 0x694e88 | (unique, 0x1000140b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000140b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 280 | 0x694e88 | (unique, 0x10001413, 8) = ptradd((unique, 0x1000140b, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001413, 8) | (unique, 0x1000140b, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 281 | 0x694e88 | (unique, 0x1000141b, 8) = ptrsub((unique, 0x10001413, 8), (const, 0x14, 8)) | (unique, 0x1000141b, 8) | (unique, 0x10001413, 8), (const, 0x14, 8) | inferred |
| 282 | 0x694e88 | (unique, 0x10001423, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001423, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 283 | 0x694e88 | (unique, 0x1000142b, 8) = ptradd((unique, 0x10001423, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000142b, 8) | (unique, 0x10001423, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 284 | 0x694e88 | (unique, 0x10001433, 8) = ptrsub((unique, 0x1000142b, 8), (const, 0x15, 8)) | (unique, 0x10001433, 8) | (unique, 0x1000142b, 8), (const, 0x15, 8) | inferred |
| 285 | 0x694e88 | *((unique, 0x10001433, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001433, 8), (const, 0x0, 1) | exact |
| 286 | 0x694e8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 287 | 0x694e8c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x14c, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x14c, 4) | inferred |
| 288 | 0x694e8c | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 289 | 0x694e8c | (unique, 0x10000d23, 8) = ptradd((unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000d23, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 290 | 0x694e8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d23, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d23, 8), (const, 0x18, 8) | inferred |
| 291 | 0x694e90 | *((unique, 0x1000144b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000144b, 8), (const, 0x0, 1) | exact |
| 292 | 0x694e90 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x150, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x150, 4) | inferred |
| 293 | 0x694e90 | (unique, 0x1000143b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000143b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 294 | 0x694e90 | (unique, 0x10001443, 8) = ptradd((unique, 0x1000143b, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001443, 8) | (unique, 0x1000143b, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 295 | 0x694e90 | (unique, 0x1000144b, 8) = ptrsub((unique, 0x10001443, 8), (const, 0x14, 8)) | (unique, 0x1000144b, 8) | (unique, 0x10001443, 8), (const, 0x14, 8) | inferred |
| 296 | 0x694e90 | (unique, 0x10001453, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001453, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 297 | 0x694e90 | (unique, 0x1000145b, 8) = ptradd((unique, 0x10001453, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000145b, 8) | (unique, 0x10001453, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 298 | 0x694e90 | (unique, 0x10001463, 8) = ptrsub((unique, 0x1000145b, 8), (const, 0x15, 8)) | (unique, 0x10001463, 8) | (unique, 0x1000145b, 8), (const, 0x15, 8) | inferred |
| 299 | 0x694e90 | *((unique, 0x10001463, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001463, 8), (const, 0x0, 1) | exact |
| 300 | 0x694e94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 301 | 0x694e94 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x153, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x153, 4) | inferred |
| 302 | 0x694e94 | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 303 | 0x694e94 | (unique, 0x10000d43, 8) = ptradd((unique, 0x100004db, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000d43, 8) | (unique, 0x100004db, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 304 | 0x694e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d43, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d43, 8), (const, 0x18, 8) | inferred |
| 305 | 0x694e98 | *((unique, 0x1000147b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000147b, 8), (const, 0x0, 1) | exact |
| 306 | 0x694e98 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x157, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x157, 4) | inferred |
| 307 | 0x694e98 | (unique, 0x1000146b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000146b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 308 | 0x694e98 | (unique, 0x10001473, 8) = ptradd((unique, 0x1000146b, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001473, 8) | (unique, 0x1000146b, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 309 | 0x694e98 | (unique, 0x1000147b, 8) = ptrsub((unique, 0x10001473, 8), (const, 0x14, 8)) | (unique, 0x1000147b, 8) | (unique, 0x10001473, 8), (const, 0x14, 8) | inferred |
| 310 | 0x694e98 | (unique, 0x10001483, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001483, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 311 | 0x694e98 | (unique, 0x1000148b, 8) = ptradd((unique, 0x10001483, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000148b, 8) | (unique, 0x10001483, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 312 | 0x694e98 | (unique, 0x10001493, 8) = ptrsub((unique, 0x1000148b, 8), (const, 0x15, 8)) | (unique, 0x10001493, 8) | (unique, 0x1000148b, 8), (const, 0x15, 8) | inferred |
| 313 | 0x694e98 | *((unique, 0x10001493, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001493, 8), (const, 0x0, 1) | exact |
| 314 | 0x694e9c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 315 | 0x694e9c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x15a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x15a, 4) | inferred |
| 316 | 0x694e9c | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 317 | 0x694e9c | (unique, 0x10000d63, 8) = ptradd((unique, 0x100004fb, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000d63, 8) | (unique, 0x100004fb, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 318 | 0x694e9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d63, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d63, 8), (const, 0x18, 8) | inferred |
| 319 | 0x694ea0 | *((unique, 0x100014ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100014ab, 8), (const, 0x0, 1) | exact |
| 320 | 0x694ea0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x15e, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x15e, 4) | inferred |
| 321 | 0x694ea0 | (unique, 0x1000149b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000149b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 322 | 0x694ea0 | (unique, 0x100014a3, 8) = ptradd((unique, 0x1000149b, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100014a3, 8) | (unique, 0x1000149b, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 323 | 0x694ea0 | (unique, 0x100014ab, 8) = ptrsub((unique, 0x100014a3, 8), (const, 0x14, 8)) | (unique, 0x100014ab, 8) | (unique, 0x100014a3, 8), (const, 0x14, 8) | inferred |
| 324 | 0x694ea0 | (unique, 0x100014b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100014b3, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 325 | 0x694ea0 | (unique, 0x100014bb, 8) = ptradd((unique, 0x100014b3, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100014bb, 8) | (unique, 0x100014b3, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 326 | 0x694ea0 | (unique, 0x100014c3, 8) = ptrsub((unique, 0x100014bb, 8), (const, 0x15, 8)) | (unique, 0x100014c3, 8) | (unique, 0x100014bb, 8), (const, 0x15, 8) | inferred |
| 327 | 0x694ea0 | *((unique, 0x100014c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100014c3, 8), (const, 0x0, 1) | exact |
| 328 | 0x694ea4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 329 | 0x694ea4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x161, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x161, 4) | inferred |
| 330 | 0x694ea4 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 331 | 0x694ea4 | (unique, 0x10000d83, 8) = ptradd((unique, 0x1000051b, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d83, 8) | (unique, 0x1000051b, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 332 | 0x694ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d83, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d83, 8), (const, 0x18, 8) | inferred |
| 333 | 0x694ea8 | *((unique, 0x100014db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100014db, 8), (const, 0x0, 1) | exact |
| 334 | 0x694ea8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x165, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x165, 4) | inferred |
| 335 | 0x694ea8 | (unique, 0x100014cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100014cb, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 336 | 0x694ea8 | (unique, 0x100014d3, 8) = ptradd((unique, 0x100014cb, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100014d3, 8) | (unique, 0x100014cb, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 337 | 0x694ea8 | (unique, 0x100014db, 8) = ptrsub((unique, 0x100014d3, 8), (const, 0x14, 8)) | (unique, 0x100014db, 8) | (unique, 0x100014d3, 8), (const, 0x14, 8) | inferred |
| 338 | 0x694ea8 | (unique, 0x100014e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100014e3, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 339 | 0x694ea8 | (unique, 0x100014eb, 8) = ptradd((unique, 0x100014e3, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100014eb, 8) | (unique, 0x100014e3, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 340 | 0x694ea8 | (unique, 0x100014f3, 8) = ptrsub((unique, 0x100014eb, 8), (const, 0x15, 8)) | (unique, 0x100014f3, 8) | (unique, 0x100014eb, 8), (const, 0x15, 8) | inferred |
| 341 | 0x694ea8 | *((unique, 0x100014f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100014f3, 8), (const, 0x0, 1) | exact |
| 342 | 0x694eac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 343 | 0x694eac | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x168, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x168, 4) | inferred |
| 344 | 0x694eac | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 345 | 0x694eac | (unique, 0x10000da3, 8) = ptradd((unique, 0x1000053b, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000da3, 8) | (unique, 0x1000053b, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 346 | 0x694eac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000da3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000da3, 8), (const, 0x18, 8) | inferred |
| 347 | 0x694eb0 | *((unique, 0x1000150b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000150b, 8), (const, 0x0, 1) | exact |
| 348 | 0x694eb0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x16c, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x16c, 4) | inferred |
| 349 | 0x694eb0 | (unique, 0x100014fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100014fb, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 350 | 0x694eb0 | (unique, 0x10001503, 8) = ptradd((unique, 0x100014fb, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10001503, 8) | (unique, 0x100014fb, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 351 | 0x694eb0 | (unique, 0x1000150b, 8) = ptrsub((unique, 0x10001503, 8), (const, 0x14, 8)) | (unique, 0x1000150b, 8) | (unique, 0x10001503, 8), (const, 0x14, 8) | inferred |
| 352 | 0x694eb0 | (unique, 0x10001513, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001513, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 353 | 0x694eb0 | (unique, 0x1000151b, 8) = ptradd((unique, 0x10001513, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000151b, 8) | (unique, 0x10001513, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 354 | 0x694eb0 | (unique, 0x10001523, 8) = ptrsub((unique, 0x1000151b, 8), (const, 0x15, 8)) | (unique, 0x10001523, 8) | (unique, 0x1000151b, 8), (const, 0x15, 8) | inferred |
| 355 | 0x694eb0 | *((unique, 0x10001523, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001523, 8), (const, 0x0, 1) | exact |
| 356 | 0x694eb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 357 | 0x694eb4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x16f, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x16f, 4) | inferred |
| 358 | 0x694eb4 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 359 | 0x694eb4 | (unique, 0x10000dc3, 8) = ptradd((unique, 0x1000055b, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x1000055b, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 360 | 0x694eb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dc3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dc3, 8), (const, 0x18, 8) | inferred |
| 361 | 0x694eb8 | *((unique, 0x1000153b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000153b, 8), (const, 0x0, 1) | exact |
| 362 | 0x694eb8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x173, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x173, 4) | inferred |
| 363 | 0x694eb8 | (unique, 0x1000152b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000152b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 364 | 0x694eb8 | (unique, 0x10001533, 8) = ptradd((unique, 0x1000152b, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10001533, 8) | (unique, 0x1000152b, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 365 | 0x694eb8 | (unique, 0x1000153b, 8) = ptrsub((unique, 0x10001533, 8), (const, 0x14, 8)) | (unique, 0x1000153b, 8) | (unique, 0x10001533, 8), (const, 0x14, 8) | inferred |
| 366 | 0x694eb8 | (unique, 0x10001543, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001543, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 367 | 0x694eb8 | (unique, 0x1000154b, 8) = ptradd((unique, 0x10001543, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000154b, 8) | (unique, 0x10001543, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 368 | 0x694eb8 | (unique, 0x10001553, 8) = ptrsub((unique, 0x1000154b, 8), (const, 0x15, 8)) | (unique, 0x10001553, 8) | (unique, 0x1000154b, 8), (const, 0x15, 8) | inferred |
| 369 | 0x694eb8 | *((unique, 0x10001553, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001553, 8), (const, 0x0, 1) | exact |
| 370 | 0x694ebc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 371 | 0x694ebc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x176, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x176, 4) | inferred |
| 372 | 0x694ebc | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 373 | 0x694ebc | (unique, 0x10000de3, 8) = ptradd((unique, 0x1000057b, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000de3, 8) | (unique, 0x1000057b, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 374 | 0x694ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000de3, 8), (const, 0x18, 8) | inferred |
| 375 | 0x694ec0 | *((unique, 0x1000156b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000156b, 8), (const, 0x0, 1) | exact |
| 376 | 0x694ec0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x17a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x17a, 4) | inferred |
| 377 | 0x694ec0 | (unique, 0x1000155b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000155b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 378 | 0x694ec0 | (unique, 0x10001563, 8) = ptradd((unique, 0x1000155b, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10001563, 8) | (unique, 0x1000155b, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 379 | 0x694ec0 | (unique, 0x1000156b, 8) = ptrsub((unique, 0x10001563, 8), (const, 0x14, 8)) | (unique, 0x1000156b, 8) | (unique, 0x10001563, 8), (const, 0x14, 8) | inferred |
| 380 | 0x694ec0 | (unique, 0x10001573, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001573, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 381 | 0x694ec0 | (unique, 0x1000157b, 8) = ptradd((unique, 0x10001573, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x1000157b, 8) | (unique, 0x10001573, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 382 | 0x694ec0 | (unique, 0x10001583, 8) = ptrsub((unique, 0x1000157b, 8), (const, 0x15, 8)) | (unique, 0x10001583, 8) | (unique, 0x1000157b, 8), (const, 0x15, 8) | inferred |
| 383 | 0x694ec0 | *((unique, 0x10001583, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001583, 8), (const, 0x0, 1) | exact |
| 384 | 0x694ec4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 385 | 0x694ec4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x17d, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x17d, 4) | inferred |
| 386 | 0x694ec4 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 387 | 0x694ec4 | (unique, 0x10000e03, 8) = ptradd((unique, 0x1000059b, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000e03, 8) | (unique, 0x1000059b, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 388 | 0x694ec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e03, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e03, 8), (const, 0x18, 8) | inferred |
| 389 | 0x694ec8 | *((unique, 0x1000159b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000159b, 8), (const, 0x0, 1) | exact |
| 390 | 0x694ec8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x181, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x181, 4) | inferred |
| 391 | 0x694ec8 | (unique, 0x1000158b, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000158b, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 392 | 0x694ec8 | (unique, 0x10001593, 8) = ptradd((unique, 0x1000158b, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10001593, 8) | (unique, 0x1000158b, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 393 | 0x694ec8 | (unique, 0x1000159b, 8) = ptrsub((unique, 0x10001593, 8), (const, 0x14, 8)) | (unique, 0x1000159b, 8) | (unique, 0x10001593, 8), (const, 0x14, 8) | inferred |
| 394 | 0x694ec8 | (unique, 0x100015a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100015a3, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 395 | 0x694ec8 | (unique, 0x100015ab, 8) = ptradd((unique, 0x100015a3, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100015ab, 8) | (unique, 0x100015a3, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 396 | 0x694ec8 | (unique, 0x100015b3, 8) = ptrsub((unique, 0x100015ab, 8), (const, 0x15, 8)) | (unique, 0x100015b3, 8) | (unique, 0x100015ab, 8), (const, 0x15, 8) | inferred |
| 397 | 0x694ec8 | *((unique, 0x100015b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100015b3, 8), (const, 0x0, 1) | exact |
| 398 | 0x694ecc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 399 | 0x694ecc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x184, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x184, 4) | inferred |
| 400 | 0x694ecc | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 401 | 0x694ecc | (unique, 0x10000e23, 8) = ptradd((unique, 0x100005bb, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10000e23, 8) | (unique, 0x100005bb, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 402 | 0x694ecc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e23, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e23, 8), (const, 0x18, 8) | inferred |
| 403 | 0x694ed0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 404 | 0x694ed0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x187, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x187, 4) | inferred |
| 405 | 0x694ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 406 | 0x694ed4 | *((unique, 0x100015bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015bb, 8), (const, 0x0, 4) | exact |
| 407 | 0x694ed4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x18a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x18a, 4) | inferred |
| 408 | 0x694ed4 | (unique, 0x100015bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a0, 8)) | (unique, 0x100015bb, 8) | (register, 0x4000, 8), (const, 0x6a0, 8) | inferred |
| 409 | 0x694ed4 | (unique, 0x100015c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0x100015c3, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 410 | 0x694ed4 | *((unique, 0x100015c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015c3, 8), (const, 0x0, 4) | exact |
| 411 | 0x694ed8 | *((unique, 0x100015d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015d3, 8), (const, 0x0, 4) | exact |
| 412 | 0x694ed8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x18d, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x18d, 4) | inferred |
| 413 | 0x694ed8 | (unique, 0x100015cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x100015cb, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 414 | 0x694ed8 | (unique, 0x100015d3, 8) = ptrsub((unique, 0x100015cb, 8), (const, 0x0, 8)) | (unique, 0x100015d3, 8) | (unique, 0x100015cb, 8), (const, 0x0, 8) | inferred |
| 415 | 0x694ed8 | (unique, 0x100015db, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x100015db, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 416 | 0x694ed8 | (unique, 0x100015e3, 8) = ptrsub((unique, 0x100015db, 8), (const, 0x4, 8)) | (unique, 0x100015e3, 8) | (unique, 0x100015db, 8), (const, 0x4, 8) | inferred |
| 417 | 0x694ed8 | *((unique, 0x100015e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015e3, 8), (const, 0x0, 4) | exact |
| 418 | 0x694ee0 | *((unique, 0x100015eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015eb, 8), (const, 0x0, 4) | exact |
| 419 | 0x694ee0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x192, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x192, 4) | inferred |
| 420 | 0x694ee0 | (unique, 0x100015eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0x100015eb, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 421 | 0x694ee0 | (unique, 0x100015f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0x100015f3, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 422 | 0x694ee0 | *((unique, 0x100015f3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015f3, 8), (const, 0x0, 4) | exact |
| 423 | 0x694ee8 | *((unique, 0x100015fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015fb, 8), (const, 0x0, 4) | exact |
| 424 | 0x694ee8 | *((unique, 0x1000160b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000160b, 8), (const, 0x0, 4) | exact |
| 425 | 0x694ee8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x414, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x414, 4) | inferred |
| 426 | 0x694ee8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x415, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x415, 4) | inferred |
| 427 | 0x694ee8 | (unique, 0x100015fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x928, 8)) | (unique, 0x100015fb, 8) | (register, 0x4000, 8), (const, 0x928, 8) | inferred |
| 428 | 0x694ee8 | (unique, 0x10001603, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0x10001603, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 429 | 0x694ee8 | *((unique, 0x10001603, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001603, 8), (const, 0x0, 4) | exact |
| 430 | 0x694ee8 | (unique, 0x1000160b, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x1000160b, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 431 | 0x694ee8 | (unique, 0x10001613, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0x10001613, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 432 | 0x694ee8 | *((unique, 0x10001613, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001613, 8), (const, 0x0, 4) | exact |
| 433 | 0x694eec | *((unique, 0x1000161b, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000161b, 8), (const, 0x41700000, 4) | exact |
| 434 | 0x694eec | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x197, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x197, 4) | inferred |
| 435 | 0x694eec | (unique, 0x1000161b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6cc, 8)) | (unique, 0x1000161b, 8) | (register, 0x4000, 8), (const, 0x6cc, 8) | inferred |
| 436 | 0x694eec | (unique, 0x10001623, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (unique, 0x10001623, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 437 | 0x694eec | *((unique, 0x10001623, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10001623, 8), (const, 0x3dcccccd, 4) | exact |
| 438 | 0x694ef8 | *((unique, 0x1000163b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000163b, 8), (const, 0x0, 4) | exact |
| 439 | 0x694ef8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1a1, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1a1, 4) | inferred |
| 440 | 0x694ef8 | (unique, 0x1000162b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0x1000162b, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 441 | 0x694ef8 | (unique, 0x10001633, 8) = ptrsub((unique, 0x1000162b, 8), (const, 0x0, 8)) | (unique, 0x10001633, 8) | (unique, 0x1000162b, 8), (const, 0x0, 8) | inferred |
| 442 | 0x694ef8 | (unique, 0x1000163b, 8) = ptrsub((unique, 0x10001633, 8), (const, 0x4, 8)) | (unique, 0x1000163b, 8) | (unique, 0x10001633, 8), (const, 0x4, 8) | inferred |
| 443 | 0x694ef8 | (unique, 0x10001643, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0x10001643, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 444 | 0x694ef8 | (unique, 0x1000164b, 8) = ptrsub((unique, 0x10001643, 8), (const, 0x0, 8)) | (unique, 0x1000164b, 8) | (unique, 0x10001643, 8), (const, 0x0, 8) | inferred |
| 445 | 0x694ef8 | (unique, 0x10001653, 8) = ptrsub((unique, 0x1000164b, 8), (const, 0x8, 8)) | (unique, 0x10001653, 8) | (unique, 0x1000164b, 8), (const, 0x8, 8) | inferred |
| 446 | 0x694ef8 | *((unique, 0x10001653, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001653, 8), (const, 0x3f800000, 4) | exact |
| 447 | 0x694efc | *((unique, 0x10001c1d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10001c1d, 8), (const, 0x0, 8) | exact |
| 448 | 0x694efc | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1a4, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1a4, 4) | inferred |
| 449 | 0x694efc | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e0, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x6e0, 8) | inferred |
| 450 | 0x694efc | (unique, 0x10000e43, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x10000e43, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 451 | 0x694efc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e43, 8), (const, 0x8, 8) | inferred |
| 452 | 0x694efc | (unique, 0x10001c1d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001c1d, 8) | (unique, 0xc200, 8) | inferred |
| 453 | 0x694f00 | *((unique, 0x1000166b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000166b, 8), (const, 0x0, 4) | exact |
| 454 | 0x694f00 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 455 | 0x694f00 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x417, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x417, 4) | inferred |
| 456 | 0x694f00 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x418, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x418, 4) | inferred |
| 457 | 0x694f00 | (unique, 0x1000165b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e0, 8)) | (unique, 0x1000165b, 8) | (register, 0x4000, 8), (const, 0x6e0, 8) | inferred |
| 458 | 0x694f00 | (unique, 0x10001663, 8) = ptrsub((unique, 0x1000165b, 8), (const, 0x0, 8)) | (unique, 0x10001663, 8) | (unique, 0x1000165b, 8), (const, 0x0, 8) | inferred |
| 459 | 0x694f00 | (unique, 0x1000166b, 8) = ptrsub((unique, 0x10001663, 8), (const, 0x0, 8)) | (unique, 0x1000166b, 8) | (unique, 0x10001663, 8), (const, 0x0, 8) | inferred |
| 460 | 0x694f00 | (unique, 0x10001673, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e0, 8)) | (unique, 0x10001673, 8) | (register, 0x4000, 8), (const, 0x6e0, 8) | inferred |
| 461 | 0x694f00 | (unique, 0x1000167b, 8) = ptrsub((unique, 0x10001673, 8), (const, 0x0, 8)) | (unique, 0x1000167b, 8) | (unique, 0x10001673, 8), (const, 0x0, 8) | inferred |
| 462 | 0x694f00 | (unique, 0x10001683, 8) = ptrsub((unique, 0x1000167b, 8), (const, 0x4, 8)) | (unique, 0x10001683, 8) | (unique, 0x1000167b, 8), (const, 0x4, 8) | inferred |
| 463 | 0x694f00 | *((unique, 0x10001683, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001683, 8), (const, 0x0, 4) | exact |
| 464 | 0x694f04 | *((unique, 0xbc00, 8)) = (const, 0x28, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x28, 1) | exact |
| 465 | 0x694f04 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1a9, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1a9, 4) | inferred |
| 466 | 0x694f04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dd, 8) | inferred |
| 467 | 0x694f08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 468 | 0x694f08 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1ac, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1ac, 4) | inferred |
| 469 | 0x694f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x718, 8) | inferred |
| 470 | 0x694f0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 471 | 0x694f0c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1af, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1af, 4) | inferred |
| 472 | 0x694f0c | (unique, 0x10000633, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x694f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000633, 8), (const, 0x180, 8) | inferred |
| 474 | 0x694f10 | *((unique, 0x1000168b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000168b, 8), (const, 0x1, 4) | exact |
| 475 | 0x694f10 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1b1, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1b1, 4) | inferred |
| 476 | 0x694f10 | (unique, 0x1000168b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0x1000168b, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 477 | 0x694f10 | (unique, 0x10001693, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0x10001693, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 478 | 0x694f10 | *((unique, 0x10001693, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10001693, 8), (const, 0x1, 4) | exact |
| 479 | 0x694f40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 480 | 0x694f40 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1cd, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1cd, 4) | inferred |
| 481 | 0x694f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 482 | 0x694f44 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 483 | 0x694f44 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1cf, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1cf, 4) | inferred |
| 484 | 0x694f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x908, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x908, 8) | inferred |
| 485 | 0x694f48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 486 | 0x694f48 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1d2, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1d2, 4) | inferred |
| 487 | 0x694f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 488 | 0x694f4c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 489 | 0x694f4c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1d5, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1d5, 4) | inferred |
| 490 | 0x694f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 491 | 0x694f50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 492 | 0x694f50 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x1d8, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x1d8, 4) | inferred |
| 493 | 0x694f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6f8, 8) | inferred |
| 494 | 0x694f54 | *((unique, 0x10000107, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 8) | exact |
| 495 | 0x694f54 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 496 | 0x694f54 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x41a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x41a, 4) | inferred |
| 497 | 0x694f54 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x41b, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x41b, 4) | inferred |
| 498 | 0x694f54 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 499 | 0x694f54 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e8, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x694d1c\n0x695134"]
    BB1["Block 1\n0x695138\n0x695158"]
    BB2["Block 2\n0x69515c\n0x6951cc"]
    BB3["Block 3\n0x6951d0\n0x6951d8"]
    BB4["Block 4\n0x6951dc\n0x69523c"]
    BB5["Block 5\n0x695240\n0x695258"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694d1c | 0x695134 | 0 | 2 |
| 1 | 0x695138 | 0x695158 | 1 | 1 |
| 2 | 0x69515c | 0x6951cc | 2 | 2 |
| 3 | 0x6951d0 | 0x6951d8 | 1 | 2 |
| 4 | 0x6951dc | 0x69523c | 1 | 1 |
| 5 | 0x695240 | 0x695258 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x694d1c\n0x695137"]
    BB1["Block 1\n0x695138\n0x69515b"]
    BB2["Block 2\n0x69515c\n0x6951cf"]
    BB3["Block 3\n0x6951d0\n0x6951db"]
    BB4["Block 4\n0x6951dc\n0x69523f"]
    BB5["Block 5\n0x695240\n0x69525b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694d1c | 0x695137 | 263 |
| 1 | 0x695138 | 0x69515b | 9 |
| 2 | 0x69515c | 0x6951cf | 29 |
| 3 | 0x6951d0 | 0x6951db | 3 |
| 4 | 0x6951dc | 0x69523f | 25 |
| 5 | 0x695240 | 0x69525b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | pedType | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100011c3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000b5b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000bbb, 8) |
| call_arg | callee: (ram, 0x32c6d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000120b, 8) |
| global_write | addr: (unique, 0x10001223, 8) |
| global_write | addr: (unique, 0x1000123b, 8) |
| global_write | addr: (unique, 0x1000126b, 8) |
| global_write | addr: (unique, 0x10001253, 8) |
| global_write | addr: (unique, 0x10001283, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x1000129b, 8) |
| global_write | addr: (unique, 0x100012b3, 8) |
| global_write | addr: (unique, 0x10001163, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CPed["CPed"]
    CPed_caller["CPed"]
    CPed_caller --> CPed
    CPhysical_callee["CPhysical"]
    CPed -->|"call"| CPhysical_callee
    CAEPedSpeechAudioEntity_callee["CAEPedSpeechAudioEntity"]
    CPed -->|"call"| CAEPedSpeechAudioEntity_callee
    CPedIK_callee["CPedIK"]
    CPed -->|"call"| CPedIK_callee
    rand_callee["rand"]
    CPed -->|"call"| rand_callee
    Initialise_callee["Initialise"]
    CPed -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    CPed -->|"call"| Initialise_callee
    GetPedTypeAcquaintances_callee["GetPedTypeAcquaintances"]
    CPed -->|"call"| GetPedTypeAcquaintances_callee
    GiveWeapon_callee["GiveWeapon"]
    CPed -->|"call"| GiveWeapon_callee
    operator_new_callee["operator_new"]
    CPed -->|"call"| operator_new_callee
    CPedIntelligence_callee["CPedIntelligence"]
    CPed -->|"call"| CPedIntelligence_callee
    operator_new_callee["operator_new"]
    CPed -->|"call"| operator_new_callee
    CTaskComplexFacial_callee["CTaskComplexFacial"]
    CPed -->|"call"| CTaskComplexFacial_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    CPed -->|"call"| SetTaskSecondary_callee
    operator_new_callee["operator_new"]
    CPed -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CPed -->|"call"| CTaskSimpleStandStill_callee
    SetTask_callee["SetTask"]
    CPed -->|"call"| SetTask_callee
    UpdatePedCount_callee["UpdatePedCount"]
    CPed -->|"call"| UpdatePedCount_callee
    GetPedFlag_callee["GetPedFlag"]
    CPed -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    CPed -->|"call"| SetAsAcquaintance_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CPed -->|"call"| FindPlayerPed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CPed -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    CPed -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    CPed -->|"call"| _CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPed` | `CPed` | `0x327fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x694d40` | No | Yes | CPhysical |
| `CAEPedSpeechAudioEntity` | `CAEPedSpeechAudioEntity` | `0x32c6d0` | `0x694da0` | No | Yes | CAEPedSpeechAudioEntity |
| `CPedIK` | `CPedIK` | `0x31c490` | `0x694e00` | No | Yes | CPedIK |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x694f80` | No | Yes | rand |
| `Initialise` | `CAEPedWeaponAudioEntity` | `0x32eee0` | `0x694fd8` | No | Yes | Initialise |
| `Initialise` | `CAEPedAudioEntity` | `0x323fa0` | `0x694fe4` | No | Yes | Initialise |
| `GetPedTypeAcquaintances` | `CPedType` | `0x327ab0` | `0x694fec` | No | Yes | GetPedTypeAcquaintances |
| `GiveWeapon` | `CPed` | `0x69525c` | `0x6950b4` | No | No |  |
| `operator_new` | `CPedIntelligence` | `0x31c030` | `0x695114` | No | Yes | operator_new |
| `CPedIntelligence` | `CPedIntelligence` | `0x327da0` | `0x695120` | No | Yes | CPedIntelligence |
| `operator_new` | `CTask` | `0x32c460` | `0x69513c` | No | Yes | operator_new |
| `CTaskComplexFacial` | `CTaskComplexFacial` | `0x31ce90` | `0x695144` | No | Yes | CTaskComplexFacial |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x695154` | No | Yes | SetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x695160` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x695178` | No | Yes | CTaskSimpleStandStill |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x69518c` | No | Yes | SetTask |
| `UpdatePedCount` | `CPopulation` | `0x31d190` | `0x6951a8` | No | Yes | UpdatePedCount |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6951e4` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x6951f4` | No | Yes | SetAsAcquaintance |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6951fc` | No | Yes | FindPlayerPed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x695208` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x695234` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x69523c` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945098` | — | — | DATA | No | Yes |
| `0x327fdc` | CPed::CPed | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ca80` | — | — | INDIRECTION | No | Yes |
| `0x8e1f00` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
