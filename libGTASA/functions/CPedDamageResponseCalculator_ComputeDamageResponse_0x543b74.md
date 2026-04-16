# Function: `ComputeDamageResponse`

> **Qualified Name:** `CPedDamageResponseCalculator::ComputeDamageResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543b74` |
| **Signature** | `void ComputeDamageResponse(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 226 |
| **Body Range** | `0x543b74` .. `0x543efb` |

## Function Metadata

**Comment:**

Events.cpp:1750
DWARF DIE: 7b20f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDamageResponse(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543b74
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void ComputeDamageResponse(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AccountForPedDamageStats @ 0x543efc | CPedDamageResponseCalculator
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ComputeWillKillPed @ 0x54410c | CPedDamageResponseCalculator
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: AnnoyPlayerPed @ 0x32ddc0 | CPlayerPed
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: MakeGroupRespondToPlayerTakingDamage @ 0x327ee0 | CPlayerPed
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * TYPE: /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   su | /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CEntity *   8   m_pInflictor   ""
   32   uint32   4   m_nDamageTime   ""
   36   eWeaponType   4   m_eWeaponUsed   ""
   40   ePedPieceTypes   4   m_eHitZone   ""
   44   uint8   1   m_iPedHitDir   ""
   45   uint8:1(0)   1   m_bJumpedOutOfMovingCar   ""
   45   uint8:1(1)   1   m_bFallDown   ""
   45   uint8:1(2)   1   m_bAnimAdded   ""
   45   uint8:1(3)   1   m_bWitnessedInVehicle   ""
   45   uint8:1(4)   1   m_bStealthMode   ""
   48   AssocGroupId   4   m_nAnimGroup   ""
   52   AnimationId   4   m_nAnimId   ""
   56   float   4   m_fAnimBlendSpeed   ""
   60   float   4   m_fAnimPlaySpeed   ""
   64   CPedDamageResponse   12   m_pedDamageResponse   ""
}
Length: 80 Alignment: 8
 * TYPE: CPedDamageResponse * | CPedDamageResponse
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:1750
   DWARF DIE: 7b20f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDamageResponse(CPedDamageResponseCalculator * this, CPed *
   pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio) */

void __thiscall
CPedDamageResponseCalculator::ComputeDamageResponse
          (CPedDamageResponseCalculator *this,CPed *pVictim,CPedDamageResponse *damageResponse,
          bool bTriggerPainAudio)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  CPlayerPed *pCVar3;
  CVehicle *pCVar4;
  CEntity *pCVar5;
  CPedDamageResponse *damageResponse_00;
  CVehicle *pCVar6;
  float fVar7;
  CEventDamage local_90;
  
  if (damageResponse->m_bDamageCalculated == false) {
    damageResponse->m_fHealthLost = 0.0;
    damageResponse->m_fArmourLost = 0.0;
    damageResponse->m_bKilled = false;
    damageResponse->m_bInstantKill = false;
    damageResponse->m_bDamageCalculated = true;
    damageResponse->m_bAffectsPed = true;
    damageResponse_00 = damageResponse;
    bVar1 = CPed::IsPlayer(pVictim);
    if ((CPlayerPed::bDebugPlayerInvincible == false) || (!bVar1)) {
      AccountForPedDamageStats(this,pVictim,damageResponse_00);
                    /* Begin: inline void AccountForPedArmour(CPedDamageResponseCalculator * this,
                       CPed * pVictim, CPedDamageResponse * damageResponse) */
      if ((pVictim->m_nArmour != 0.0) && (1 < this->m_eWeaponUsed - WEAPONTYPE_DROWNING)) {
        pCVar2 = FindPlayerPed(-1);
        if (pCVar2 == (CPlayerPed *)pVictim) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          CWorld::Players[CWorld::PlayerInFocus].LastTimeArmourLost = CTimer::m_snTimeInMilliseconds
          ;
        }
        fVar7 = this->m_fRawDamage;
        if (fVar7 <= pVictim->m_nArmour) {
          damageResponse->m_fArmourLost = fVar7;
          pVictim->m_nArmour = pVictim->m_nArmour - this->m_fRawDamage;
          this->m_fRawDamage = 0.0;
        }
        else {
          this->m_fRawDamage = fVar7 - pVictim->m_nArmour;
          damageResponse->m_fArmourLost = pVictim->m_nArmour;
          pVictim->m_nArmour = 0.0;
        }
      }
      ComputeWillKillPed(this,pVictim,damageResponse,bTriggerPainAudio);
      pCVar2 = (CPlayerPed *)this->m_pInflictor;
      if ((pCVar2 != (CPlayerPed *)0x0) &&
         ((((pCVar3 = FindPlayerPed(-1), pCVar2 == pCVar3 ||
            (pCVar6 = (CVehicle *)this->m_pInflictor, pCVar4 = FindPlayerVehicle(-1,false),
            pCVar6 == pCVar4)) && ((CPed *)this->m_pInflictor != pVictim)) &&
          (3.0 < damageResponse->m_fHealthLost + damageResponse->m_fArmourLost)))) {
        CWorld::Players[CWorld::PlayerInFocus].HavocCaused =
             CWorld::Players[CWorld::PlayerInFocus].HavocCaused + 1;
      }
      pCVar2 = FindPlayerPed(-1);
      if (pCVar2 == (CPlayerPed *)pVictim) {
        pCVar2 = FindPlayerPed(-1);
        CPlayerPed::AnnoyPlayerPed(pCVar2,false);
      }
      bVar1 = CPed::IsPlayer(pVictim);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((bVar1) && (pCVar5 = this->m_pInflictor, pCVar5 != (CEntity *)0x0)) &&
         (((byte)pCVar5->m_info & 7) == 3)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventDamage eventDamage@[???]
                       Begin: inline void CEventDamage(CEventDamage * this, CEntity * pInflictor,
                       uint32 nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8
                       iPedHitDir, bool bJumpedOutOfMovingCar, bool bDamagedInVehicle)
                       Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
        local_90.m_eHitZone = this->m_eHitZone;
        local_90.m_eWeaponUsed = this->m_eWeaponUsed;
        local_90.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime = 0;
        local_90.super_CEventEditableResponse.super_CEvent.m_bIsPersistent = false;
        local_90.super_CEventEditableResponse.super_CEvent._13_3_ = 0xc801;
        local_90.super_CEventEditableResponse.m_iFacialTaskType = -1;
        local_90._45_1_ = (byte)(*(uint *)&pVictim->m_nPedFlags >> 5) & 8;
        local_90.m_nDamageTime = 0;
        local_90.m_iPedHitDir = '\0';
        local_90.m_nAnimGroup = ANIM_STD_PED;
        local_90.m_nAnimId = ANIM_STD_NUM;
        local_90.m_fAnimBlendSpeed = 8.0;
        local_90.m_fAnimPlaySpeed = 1.0;
        local_90.m_pedDamageResponse.m_bKilled = false;
        local_90.m_pedDamageResponse.m_bInstantKill = false;
        local_90.m_pedDamageResponse.m_bDamageCalculated = false;
        local_90.m_pedDamageResponse.m_bAffectsPed = false;
                    /* Begin: inline void CPedDamageResponse(CPedDamageResponse * this) */
        local_90.m_pedDamageResponse.m_fHealthLost = 0.0;
        local_90.m_pedDamageResponse.m_fArmourLost = 0.0;
        local_90.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
             (_func_int **)&PTR__CEventDamage_0092d080;
        local_90.m_pInflictor = pCVar5;
        CEntity::RegisterReference(pCVar5,&local_90.m_pInflictor);
        local_90._45_1_ = local_90._45_1_ | 8;
        CPlayerPed::MakeGroupRespondToPlayerTakingDamage((CPlayerPed *)pVictim,&local_90);
                    /* Begin: inline void ~CEventDamage(CEventDamage * this) */
        local_90.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
             (_func_int **)&PTR__CEventDamage_0092d080;
        if (local_90.m_pInflictor != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(local_90.m_pInflictor,&local_90.m_pInflictor);
        }
      }
      if (0.0 < damageResponse->m_fHealthLost + damageResponse->m_fArmourLost) {
                    /* Begin: inline bool IsBleedingWeapon(CPedDamageResponseCalculator * this, CPed
                       * pVictim) */
        bVar1 = CPed::IsPlayer(pVictim);
        if (((!bVar1) && (this->m_eWeaponUsed < WEAPONTYPE_DILDO1)) &&
           ((1 << (ulong)(this->m_eWeaponUsed & WEAPONTYPE_M4) & 0x310U) != 0)) {
          pVictim->BleedingFrames = 200;
        }
        pCVar2 = FindPlayerPed(-1);
        if (pCVar2 == (CPlayerPed *)pVictim) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          CWorld::Players[CWorld::PlayerInFocus].LastTimeEnergyLost = CTimer::m_snTimeInMilliseconds
          ;
        }
        pVictim->LastDamagedWeaponType = (int8)this->m_eWeaponUsed;
        pCVar5 = this->m_pInflictor;
        if (pCVar5 != (CEntity *)0x0) {
          pVictim->pLastDamageEntity = pCVar5;
          CEntity::RegisterReference(pCVar5,&pVictim->pLastDamageEntity);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          pVictim->LastDamagedTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if ((((byte)(((CPed *)this->m_pInflictor)->super_CPhysical).super_CEntity.m_info & 7) == 3
              ) && (bVar1 = CPed::IsPlayer((CPed *)this->m_pInflictor), bVar1)) {
            pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
            CPedGroupMembership::IsMember
                      (&CPedGroups::ms_groups[((pCVar2->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership,pVictim);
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
| 0 | `0x543b74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x543b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x543b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x543ba0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x543ba0` | **CBRANCH** | `` | `(ram, 0x543ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x543bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x543bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x543bac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x543bac` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x543bac` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x543bac` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x543bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x543bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x543bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x543bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x543bb0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x543bb0` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x543bb0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4010, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x543bb0` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4010, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x543bb0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4010, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x543bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x543bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x543bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x543bb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x543bb4` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100003ae, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x543bb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x543bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x543bb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x543bb4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x543bb4` | **COPY** | `(unique, 0x100003ae, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 44 | `0x543bc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8dce8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x543bc4` | **CBRANCH** | `` | `(ram, 0x543bcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x543bc8` | **CBRANCH** | `` | `(ram, 0x543ee4, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 47 | `0x543bc8` | **BOOL_NEGATE** | `(unique, 0x1000010b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 48 | `0x543bd4` | **CALL** | `` | `(ram, 0x543efc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 49 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x543bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x543bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x543bd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x543bd4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x543bd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x543bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x543bdc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 70 | `0x543be0` | **CBRANCH** | `` | `(ram, 0x543c74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x543be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x543be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x543be8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer subtraction |
| 74 | `0x543bec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 75 | `0x543bf0` | **CBRANCH** | `` | `(ram, 0x543c74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x543bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 77 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x543bf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x543bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x543bf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x543bf8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x543bfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100003ee, 8)` | Integer equality comparison (==) |
| 96 | `0x543bfc` | **CAST** | `(unique, 0x100003ee, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x543c00` | **CBRANCH** | `` | `(ram, 0x543c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x543c20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x543c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 100 | `0x543c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x543c30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x543c30` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x543c30` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x543c30` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000136, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x543c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x543c34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x543c34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x543c34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x543c34` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x543c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x543c38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x543c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x543c40` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 114 | `0x543c40` | **CBRANCH** | `` | `(ram, 0x543c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x543c44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 116 | `0x543c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 117 | `0x543c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x543c48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x543c48` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x543c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x543c4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x543c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x543c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x543c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x543c50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x543c50` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x543c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x543c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x543c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x543c54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x543c54` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x543c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x543c58` | **BRANCH** | `` | `(ram, 0x543c74, 1)` | Unconditional jump to target address |
| 134 | `0x543c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 135 | `0x543c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x543c5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x543c5c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x543c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x543c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x543c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x543c64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x543c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x543c68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 144 | `0x543c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 145 | `0x543c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x543c6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x543c6c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x543c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x543c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x543c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x543c70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x543c70` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x543c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x543c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x543c74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x543c74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x543c74` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x543c84` | **CALL** | `` | `(ram, 0x54410c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 173 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x543c84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x543c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x543c84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x543c84` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x543c88` | **LOAD** | `(unique, 0x100003f6, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 192 | `0x543c88` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x543c88` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 194 | `0x543c8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x543c8c` | **CBRANCH** | `` | `(ram, 0x543d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x543c94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 197 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x543c94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x543c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x543c94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x543c94` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x543c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 216 | `0x543c9c` | **CBRANCH** | `` | `(ram, 0x543cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x543ca0` | **LOAD** | `(unique, 0x100003fe, 8)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 218 | `0x543ca0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x543ca0` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 220 | `0x543cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 221 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x543cac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x543cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x543cac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x543cac` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x543cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 240 | `0x543cb4` | **CBRANCH** | `` | `(ram, 0x543d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x543cb8` | **LOAD** | `(unique, 0x10000406, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 242 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x543cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x543cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x543cb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x543cb8` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x543cb8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x543cb8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000406, 8)` | Type cast without changing bit representation |
| 262 | `0x543cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 263 | `0x543cc0` | **CBRANCH** | `` | `(ram, 0x543d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x543cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 265 | `0x543cc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x543cc4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x543cc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x543cc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 269 | `0x543cd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 270 | `0x543cd4` | **CBRANCH** | `` | `(ram, 0x543d04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x543ce8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x543cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x543cf8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x543cf8` | **PTRADD** | `(unique, 0x10000306, 8)` | `(unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x543cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x543cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 277 | `0x543d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 278 | `0x543d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x543d00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x543d00` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x543d00` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x543d00` | **PTRADD** | `(unique, 0x10000316, 8)` | `(unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x543d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x543d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x543d04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x543d04` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x543d04` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x543d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 303 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x543d08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x543d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x543d08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x543d08` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x543d0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000040e, 8)` | Integer equality comparison (==) |
| 322 | `0x543d0c` | **CAST** | `(unique, 0x1000040e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 323 | `0x543d10` | **CBRANCH** | `` | `(ram, 0x543d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x543d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 325 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x543d18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x543d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x543d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x543d18` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x543d20` | **CALL** | `` | `(ram, 0x32ddc0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 344 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x543d20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x543d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x543d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x543d20` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x543d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x543d24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x543d24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x543d24` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x543d28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 381 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x543d28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x543d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x543d28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x543d28` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x543d2c` | **CBRANCH** | `` | `(ram, 0x543de8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 400 | `0x543d2c` | **COPY** | `(unique, 0x100003c6, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 401 | `0x543d30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 402 | `0x543d30` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x543d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x543d34` | **CBRANCH** | `` | `(ram, 0x543de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 405 | `0x543d34` | **COPY** | `(unique, 0x100003ce, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 406 | `0x543d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 407 | `0x543d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x543d3c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000416, 1), (const, 0x7, 1)` | Bitwise AND |
| 409 | `0x543d3c` | **CAST** | `(unique, 0x10000416, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 410 | `0x543d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 411 | `0x543d44` | **CBRANCH** | `` | `(ram, 0x543de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x543d44` | **COPY** | `(unique, 0x100003d6, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 413 | `0x543d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000417, 8)` | Load value from memory address |
| 414 | `0x543d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x543d4c` | **CAST** | `(unique, 0x10000417, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 416 | `0x543d54` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 417 | `0x543d54` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 418 | `0x543d54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x543d54` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x543d58` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7c, 1)` | Concatenate two values into a larger one |
| 421 | `0x543d58` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 422 | `0x543d58` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x543d58` | **COPY** | `(stack, 0xffffffffffffff7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 424 | `0x543d58` | **COPY** | `(stack, 0xffffffffffffff7d, 3)` | `(const, 0xc801, 3)` | Direct copy/assignment of a value |
| 425 | `0x543d68` | **COPY** | `(stack, 0xffffffffffffff80, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 426 | `0x543d70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x543d74` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000108, 1), (const, 0x8, 1)` | Bitwise AND |
| 428 | `0x543d78` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x543d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000346, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x543d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92d080, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x543d80` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 432 | `0x543d90` | **SUBPIECE** | `(unique, 0x10000108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x543da4` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 434 | `0x543da8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 435 | `0x543da8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 436 | `0x543dac` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 437 | `0x543dac` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 438 | `0x543db0` | **PIECE** | `(stack, 0xffffffffffffffba, 2)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffba, 1)` | Concatenate two values into a larger one |
| 439 | `0x543db0` | **PIECE** | `(stack, 0xffffffffffffffb9, 3)` | `(stack, 0xffffffffffffffba, 2), (stack, 0xffffffffffffffb9, 1)` | Concatenate two values into a larger one |
| 440 | `0x543db0` | **PIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb9, 3), (stack, 0xffffffffffffffb8, 1)` | Concatenate two values into a larger one |
| 441 | `0x543db0` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 442 | `0x543db0` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 443 | `0x543db0` | **COPY** | `(stack, 0xffffffffffffffba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 444 | `0x543db0` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 445 | `0x543db4` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 446 | `0x543db4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 447 | `0x543db4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x543db8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 449 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003b6, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100003e6, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x47c00, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(unique, 0x74700, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x543db8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x543db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x543db8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x543db8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x543db8` | **COPY** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000041f, 8)` | Direct copy/assignment of a value |
| 468 | `0x543db8` | **COPY** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 469 | `0x543db8` | **CAST** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 470 | `0x543dc8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x8, 1)` | Bitwise OR |
| 471 | `0x543dd0` | **CALL** | `` | `(ram, 0x327ee0, 8), (unique, 0x10000427, 8), (register, 0x8, 8)` | Direct function call |
| 472 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(unique, 0x59b00, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x543dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x543dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x543dd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x543dd0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x543dd0` | **CAST** | `(unique, 0x10000427, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 491 | `0x543ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 492 | `0x543ddc` | **CBRANCH** | `` | `(ram, 0x543de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 493 | `0x543ddc` | **COPY** | `(unique, 0x100003de, 8)` | `(unique, 0x1000042f, 8)` | Direct copy/assignment of a value |
| 494 | `0x543ddc` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 495 | `0x543de4` | **CALL** | `` | `(ram, 0x32e120, 8), (stack, 0xffffffffffffff88, 8), (unique, 0x23700, 8)` | Direct function call |
| 496 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003be, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x543de4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x543de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x543de4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x543de4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x543de4` | **COPY** | `(unique, 0x100003be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 515 | `0x543de8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 516 | `0x543de8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 517 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003c6, 8), (unique, 0x100003ce, 8), (unique, 0x100003d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x543de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x543de8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x543de8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x543de8` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x543de8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x543de8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x543dec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 538 | `0x543df4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 539 | `0x543df4` | **CBRANCH** | `` | `(ram, 0x543ee4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x543dfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 541 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x543dfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x543dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x543dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x543dfc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x543e00` | **CBRANCH** | `` | `(ram, 0x543e2c, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 560 | `0x543e00` | **BOOL_NEGATE** | `(unique, 0x1000011f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 561 | `0x543e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x543e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x543e0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 564 | `0x543e0c` | **CBRANCH** | `` | `(ram, 0x543e2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x543e14` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 566 | `0x543e14` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 567 | `0x543e14` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 568 | `0x543e1c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x310, 4)` | Bitwise AND |
| 569 | `0x543e20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 570 | `0x543e20` | **CBRANCH** | `` | `(ram, 0x543e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 571 | `0x543e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc8, 1)` | Store value to memory address |
| 572 | `0x543e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x543e28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x543e28` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x543e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8ff, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x543e2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x543e2c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x543e2c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x543e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 580 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x543e30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x543e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x543e30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x543e30` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x543e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000437, 8)` | Integer equality comparison (==) |
| 599 | `0x543e34` | **CAST** | `(unique, 0x10000437, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 600 | `0x543e38` | **CBRANCH** | `` | `(ram, 0x543e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x543e58` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 602 | `0x543e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 603 | `0x543e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x543e68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x543e68` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x543e68` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x543e68` | **PTRADD** | `(unique, 0x10000326, 8)` | `(unique, 0x10000126, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x543e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000326, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x543e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x543e6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x543e6c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x543e6c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x543e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x543e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 615 | `0x543e70` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 616 | `0x543e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x543e70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x543e70` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x543e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x93c, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x543e74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 621 | `0x543e74` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x543e78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 623 | `0x543e78` | **CBRANCH** | `` | `(ram, 0x543ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 624 | `0x543e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x543e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 626 | `0x543e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x543e80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x543e80` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x543e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x543e84` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 631 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x543e84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x543e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x543e84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x543e84` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x543e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 650 | `0x543e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x543e94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x543e94` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x543e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x543e98` | **LOAD** | `(unique, 0x1000043f, 8)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 655 | `0x543e98` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x543e98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000043f, 8)` | Type cast without changing bit representation |
| 657 | `0x543e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 658 | `0x543e9c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x543e9c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x543e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x543ea0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000447, 1), (const, 0x7, 1)` | Bitwise AND |
| 662 | `0x543ea0` | **CAST** | `(unique, 0x10000447, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 663 | `0x543ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 664 | `0x543ea8` | **CBRANCH** | `` | `(ram, 0x543ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 665 | `0x543eac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 666 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x543eac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x543eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x543eac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x543eac` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x543eb0` | **CBRANCH** | `` | `(ram, 0x543ee4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 685 | `0x543eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 686 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x543eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x543eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x543eb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x543eb8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x543ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x543ebc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x543ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x543ecc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 708 | `0x543ecc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 709 | `0x543ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x543edc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x543edc` | **PTRADD** | `(unique, 0x10000336, 8)` | `(unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x543edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000336, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x543ee0` | **CALL** | `` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 714 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x543ee0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x543ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x543ee0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x543ee0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x543ee4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x543ee4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x543ee4` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x543ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 736 | `0x543ef8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 737 | `0x543ef8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 738 | `0x543ef8` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x100003b6, 8) | ? | — | 1811 | 2616 | 805 |
| local_90 | (unique, 0x100003be, 8) | ? | — | 1813 | 2617 | 804 |
| local_90 | (unique, 0x100003c6, 8) | ? | — | 1821 | 2618 | 797 |
| local_90 | (unique, 0x100003ce, 8) | ? | — | 1821 | 2619 | 798 |
| local_90 | (unique, 0x100003d6, 8) | ? | — | 1821 | 2620 | 799 |
| local_90 | (unique, 0x100003de, 8) | ? | — | 1821 | 2621 | 800 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1801 | 1801 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1801 | 1802 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1802 | 1825 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1803 | 1825 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1804 | 1825 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1804 | 1823 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1805 | 1824 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1806 | 1824 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1823 | 1824 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1807 | 1823 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1807 | 1822 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1808 | 1809 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1809 | 1822 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1810 | 1822 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1810 | 2620 | 810 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1811 | 1812 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1812 | 1812 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1813 | 1821 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1814 | 1821 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1814 | 1815 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1815 | 1816 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1816 | 1817 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1817 | 1818 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1818 | 1819 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1819 | 1819 | 0 |
| damageResponse | (register, 0x4010, 8) | ? | — | 183 | 2615 | 2432 |
| this | (register, 0x4000, 8) | ? | — | 62 | 2566 | 2504 |
| pVictim | (register, 0x4008, 8) | ? | — | 45 | 2633 | 2588 |
| fVar7 | (register, 0x5000, 4) | ? | — | 135 | 668 | 533 |
| bTriggerPainAudio | (register, 0x4018, 1) | ? | — | 183 | 183 | 0 |
| damageResponse_00 | (unique, 0x100003ae, 8) | ? | — | 1224 | 2615 | 1391 |
| damageResponse_00 | (register, 0x4010, 8) | ? | — | 62 | 1224 | 1162 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 212 | 2625 | 2413 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 207 | 212 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 322 | 2622 | 2300 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 566 | 579 | 13 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 102 | 107 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 294 | 299 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 308 | 312 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 527 | 532 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 616 | 2569 | 1953 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 186 | 2624 | 2438 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 190 | 195 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 45 | 2352 | 2307 |
| bVar1 | (register, 0x4000, 1) | ? | — | 315 | 320 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 489 | 2374 | 1885 |
| bVar1 | (register, 0x4000, 1) | ? | — | 608 | 613 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| damageResponse | CPedDamageResponse * | 1 |
| this | CPedDamageResponseCalculator * | 1 |
| pVictim | CPed * | 1 |
| bTriggerPainAudio | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x543c74 | INDIRECT@0x543c84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x543cb8 | MULTIEQUAL@0x543d04, MULTIEQUAL@0x543d04, MULTIEQUAL@0x543d04 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x543d04 | INDIRECT@0x543d08 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x543d24 | INDIRECT@0x543d28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x543de8 | INDIRECT@0x543dfc |

### SSA Def-Use Graph

Nodes: 53 | Edges: 170

## Decompiler AST

Nodes: 1514 | Edges: 1513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543b74 | — |
| block_1 | BlockNode | B1 | 0x543ba4 | — |
| block_2 | BlockNode | B2 | 0x543bc8 | — |
| block_3 | BlockNode | B3 | 0x543bcc | — |
| block_4 | BlockNode | B4 | 0x543be4 | — |
| block_5 | BlockNode | B5 | 0x543bf4 | — |
| block_6 | BlockNode | B6 | 0x543c04 | — |
| block_7 | BlockNode | B7 | 0x543c34 | — |
| block_8 | BlockNode | B8 | 0x543c5c | — |
| block_9 | BlockNode | B9 | 0x543c44 | — |
| block_10 | BlockNode | B10 | 0x543c74 | — |
| block_11 | BlockNode | B11 | 0x543c90 | — |
| block_12 | BlockNode | B12 | 0x543ca0 | — |
| block_13 | BlockNode | B13 | 0x543cb8 | — |
| block_14 | BlockNode | B14 | 0x543cc4 | — |
| block_15 | BlockNode | B15 | 0x543cd8 | — |
| block_16 | BlockNode | B16 | 0x543d04 | — |
| block_17 | BlockNode | B17 | 0x543d14 | — |
| block_18 | BlockNode | B18 | 0x543d24 | — |
| block_19 | BlockNode | B19 | 0x543d30 | — |
| block_20 | BlockNode | B20 | 0x543d38 | — |
| block_21 | BlockNode | B21 | 0x543d48 | — |
| block_22 | BlockNode | B22 | 0x543de0 | — |
| block_23 | BlockNode | B23 | 0x543de8 | — |
| block_24 | BlockNode | B24 | 0x543df8 | — |
| block_25 | BlockNode | B25 | 0x543e04 | — |
| block_26 | BlockNode | B26 | 0x543e10 | — |
| block_27 | BlockNode | B27 | 0x543e24 | — |
| block_28 | BlockNode | B28 | 0x543e2c | — |
| block_29 | BlockNode | B29 | 0x543e3c | — |
| block_30 | BlockNode | B30 | 0x543e6c | — |
| block_31 | BlockNode | B31 | 0x543e7c | — |
| block_32 | BlockNode | B32 | 0x543eac | — |
| block_33 | BlockNode | B33 | 0x543eb4 | — |
| block_34 | BlockNode | B34 | 0x543ee4 | — |
| stmt_0 | StmtNode | assignment | 0x543b74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x543b90 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543b90 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0xa, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x543ba0 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x543ba0 | 4 |
| expr_9 | ExprNode | None (ram, 0x543ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | store | 0x543bac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x543bac | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x543bac | 7 |
| expr_15 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x543bac | 8 |
| expr_17 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x543bac | 9 |
| expr_19 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x543bac | 10 |
| expr_21 | ExprNode | (unique, 0x10000386, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x543bac | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x543bb0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x543bb0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x543bb0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x543bb0 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x543bb0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x543bb0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000396, 8) (register, 0x4010, 8), (const, 0x9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x543bb0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4010, 8), (const, 0xa, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x543bb0 | 19 |
| expr_39 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4010, 8), (const, 0xb, 8) | — | — |
| stmt_40 | StmtNode | store | 0x543bb0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x543bb0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | store | 0x543bb0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x543bb4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x543bb4 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (unique, 0x100003ae, 8), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x543bb4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x543bb4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x543bb4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x2d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x543bb4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x543bb4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x543bb4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x543bb4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x543bb4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x2d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x543bb4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x2d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x543bb4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x543bb4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x543bb4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x543bb4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x543bb4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x543bb4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x543bb4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x543bb4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x543bb4 | 42 |
| expr_85 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x2d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x543bb4 | 43 |
| expr_87 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x543bc4 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8dce8, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x543bc4 | 45 |
| expr_91 | ExprNode | None (ram, 0x543bcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x543bc8 | 46 |
| expr_93 | ExprNode | None (ram, 0x543ee4, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x543bc8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010b, 1) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | call | 0x543bd4 | 48 |
| expr_97 | ExprNode | None (ram, 0x543efc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_98 | StmtNode | assignment | 0x543bd4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x543bd4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x543bd4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x543bd4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x543bd4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x543bd4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x543bd4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x543bd4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x3e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x543bd4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x3e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x543bd4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x543bd4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x543bd4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x543bd4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x543bd4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x543bd4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x543bd4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x543bd4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x543bd4 | 66 |
| expr_133 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x3e, 4) | — | — |
| stmt_134 | StmtNode | load | 0x543bd8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x543bd8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x543bdc | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x543be0 | 70 |
| expr_141 | ExprNode | None (ram, 0x543c74, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | load | 0x543be4 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x543be4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x543be8 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x543bec | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x543bf0 | 75 |
| expr_151 | ExprNode | None (ram, 0x543c74, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | call | 0x543bf8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x543bf8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x543bf8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x543bf8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x543bf8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x543bf8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x543bf8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x543bf8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x543bf8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x66, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x543bf8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x66, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x543bf8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x66, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x543bf8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x66, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x543bf8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x543bf8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x66, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x543bf8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x66, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x543bf8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x66, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x543bf8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x543bf8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x66, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x543bf8 | 94 |
| expr_189 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x66, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x543bfc | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100003ee, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x543bfc | 96 |
| expr_193 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x543c00 | 97 |
| expr_195 | ExprNode | None (ram, 0x543c34, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x543c20 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_198 | StmtNode | store | 0x543c30 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x543c30 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x543c30 | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x543c30 | 102 |
| expr_205 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x543c30 | 103 |
| expr_207 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x543c30 | 104 |
| expr_209 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000136, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x543c30 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x124, 8) | — | — |
| stmt_212 | StmtNode | load | 0x543c34 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x543c34 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x543c34 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x543c34 | 109 |
| expr_219 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x543c34 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x543c38 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x543c38 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x543c40 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x543c40 | 114 |
| expr_229 | ExprNode | None (ram, 0x543c5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x543c44 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | store | 0x543c48 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x543c48 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x543c48 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x543c48 | 119 |
| expr_239 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0xa7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x543c48 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x543c4c | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x543c4c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x543c50 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x543c50 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x543c50 | 125 |
| expr_251 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xac, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x543c50 | 126 |
| expr_253 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0xac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x543c50 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x543c54 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x543c54 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x543c54 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xaf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x543c54 | 131 |
| expr_263 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0xaf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x543c54 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x543c58 | 133 |
| expr_267 | ExprNode | None (ram, 0x543c74, 1) | — | — |
| stmt_268 | StmtNode | store | 0x543c5c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x543c5c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x543c5c | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x29c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x543c5c | 137 |
| expr_275 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x29c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x543c5c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x543c60 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x543c60 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x543c64 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x543c64 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x543c68 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x543c6c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x543c6c | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2af, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x543c6c | 146 |
| expr_293 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2af, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x543c6c | 147 |
| expr_295 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x2af, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x543c6c | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x543c70 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x543c70 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x543c70 | 151 |
| expr_303 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x543c70 | 152 |
| expr_305 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x2b2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x543c70 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x543c74 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x543c74 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x543c74 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x543c74 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x543c74 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x543c74 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x543c74 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x543c74 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x543c74 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x543c74 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x543c74 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x543c74 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x543c74 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x543c74 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x543c74 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x543c74 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x543c74 | 170 |
| expr_341 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_342 | StmtNode | assignment | 0x543c74 | 171 |
| expr_343 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)... | — | — |
| stmt_344 | StmtNode | call | 0x543c84 | 172 |
| expr_345 | ExprNode | None (ram, 0x54410c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_346 | StmtNode | assignment | 0x543c84 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x543c84 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x543c84 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xb7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x543c84 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x543c84 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x543c84 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x543c84 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x543c84 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xb7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x543c84 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0xb7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x543c84 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x543c84 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x543c84 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x543c84 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x543c84 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x543c84 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x543c84 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x543c84 | 189 |
| expr_379 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x543c84 | 190 |
| expr_381 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0xb7, 4) | — | — |
| stmt_382 | StmtNode | load | 0x543c88 | 191 |
| expr_383 | ExprNode | (unique, 0x100003f6, 8) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x543c88 | 192 |
| expr_385 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x543c88 | 193 |
| expr_387 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x543c8c | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x543c8c | 195 |
| expr_391 | ExprNode | None (ram, 0x543d04, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | call | 0x543c94 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x543c94 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x543c94 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x543c94 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xbe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x543c94 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbe, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x543c94 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbe, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x543c94 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbe, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x543c94 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbe, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x543c94 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xbe, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x543c94 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0xbe, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x543c94 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x543c94 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xbe, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x543c94 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x543c94 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbe, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x543c94 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x543c94 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x543c94 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x543c94 | 213 |
| expr_427 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbe, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x543c94 | 214 |
| expr_429 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0xbe, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x543c98 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x543c9c | 216 |
| expr_433 | ExprNode | None (ram, 0x543cb8, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | load | 0x543ca0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003fe, 8) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x543ca0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x543ca0 | 219 |
| expr_439 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003fe, 8) | — | — |
| stmt_440 | StmtNode | call | 0x543cac | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_442 | StmtNode | assignment | 0x543cac | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xcf, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x543cac | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xcf, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x543cac | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xcf, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x543cac | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xcf, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x543cac | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x543cac | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x543cac | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x543cac | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xcf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x543cac | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0xcf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x543cac | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x543cac | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543b74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x543b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x543b90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xa, 8) | inferred |
| 3 | 0x543ba0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x543ba0 | if ((unique, 0x31300, 1)) goto (ram, 0x543ee4, 1) |  | (ram, 0x543ee4, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x543bac | *((unique, 0x1000037e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x0, 4) | exact |
| 6 | 0x543bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 7 | 0x543bac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29, 4) | inferred |
| 8 | 0x543bac | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x29, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x29, 4) | inferred |
| 9 | 0x543bac | (unique, 0x1000037e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x543bac | (unique, 0x10000386, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000386, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 11 | 0x543bac | *((unique, 0x10000386, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x0, 4) | exact |
| 12 | 0x543bb0 | *((unique, 0x1000038e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x0, 1) | exact |
| 13 | 0x543bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x543bb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 15 | 0x543bb0 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x2b, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x2b, 4) | inferred |
| 16 | 0x543bb0 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x1000038e, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 17 | 0x543bb0 | (unique, 0x10000396, 8) = ptrsub((register, 0x4010, 8), (const, 0x9, 8)) | (unique, 0x10000396, 8) | (register, 0x4010, 8), (const, 0x9, 8) | inferred |
| 18 | 0x543bb0 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4010, 8), (const, 0xa, 8)) | (unique, 0x1000039e, 8) | (register, 0x4010, 8), (const, 0xa, 8) | inferred |
| 19 | 0x543bb0 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4010, 8), (const, 0xb, 8)) | (unique, 0x100003a6, 8) | (register, 0x4010, 8), (const, 0xb, 8) | inferred |
| 20 | 0x543bb0 | *((unique, 0x10000396, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x0, 1) | exact |
| 21 | 0x543bb0 | *((unique, 0x1000039e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x1, 1) | exact |
| 22 | 0x543bb0 | *((unique, 0x100003a6, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x1, 1) | exact |
| 23 | 0x543bb4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x543bb4 | (register, 0x4010, 8) = indirect((unique, 0x100003ae, 8), (const, 0x2d, 4)) | (register, 0x4010, 8) | (unique, 0x100003ae, 8), (const, 0x2d, 4) | inferred |
| 25 | 0x543bb4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2d, 4) | inferred |
| 26 | 0x543bb4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2d, 4) | inferred |
| 27 | 0x543bb4 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x2d, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x2d, 4) | inferred |
| 28 | 0x543bb4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2d, 4) | inferred |
| 29 | 0x543bb4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | inferred |
| 30 | 0x543bb4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2d, 4) | inferred |
| 31 | 0x543bb4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d, 4) | inferred |
| 32 | 0x543bb4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x2d, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x2d, 4) | inferred |
| 33 | 0x543bb4 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x2d, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x2d, 4) | inferred |
| 34 | 0x543bb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | inferred |
| 35 | 0x543bb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | inferred |
| 36 | 0x543bb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | inferred |
| 37 | 0x543bb4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2d, 4) | inferred |
| 38 | 0x543bb4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2d, 4) | inferred |
| 39 | 0x543bb4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | inferred |
| 40 | 0x543bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 41 | 0x543bb4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d, 4) | inferred |
| 42 | 0x543bb4 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x2d, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x2d, 4) | inferred |
| 43 | 0x543bb4 | (unique, 0x100003ae, 8) = copy((register, 0x4010, 8)) | (unique, 0x100003ae, 8) | (register, 0x4010, 8) | inferred |
| 44 | 0x543bc4 | (unique, 0x31500, 1) = int_equal((ram, 0xd8dce8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8dce8, 1), (const, 0x0, 1) | inferred |
| 45 | 0x543bc4 | if ((unique, 0x31500, 1)) goto (ram, 0x543bcc, 1) |  | (ram, 0x543bcc, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x543bc8 | if ((unique, 0x1000010b, 1)) goto (ram, 0x543ee4, 1) |  | (ram, 0x543ee4, 1), (unique, 0x1000010b, 1) | inferred |
| 47 | 0x543bc8 | (unique, 0x1000010b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000010b, 1) | (register, 0x4000, 1) | inferred |
| 48 | 0x543bd4 | (ram, 0x543efc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x543efc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 49 | 0x543bd4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3e, 4) | inferred |
| 50 | 0x543bd4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3e, 4) | inferred |
| 51 | 0x543bd4 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x3e, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x3e, 4) | inferred |
| 52 | 0x543bd4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3e, 4) | inferred |
| 53 | 0x543bd4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e, 4) | inferred |
| 54 | 0x543bd4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e, 4) | inferred |
| 55 | 0x543bd4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e, 4) | inferred |
| 56 | 0x543bd4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x3e, 4) | inferred |
| 57 | 0x543bd4 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x3e, 4) | inferred |
| 58 | 0x543bd4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4) | inferred |
| 59 | 0x543bd4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3e, 4) | inferred |
| 60 | 0x543bd4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | inferred |
| 61 | 0x543bd4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3e, 4) | inferred |
| 62 | 0x543bd4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4) | inferred |
| 63 | 0x543bd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | inferred |
| 64 | 0x543bd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 65 | 0x543bd4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3e, 4) | inferred |
| 66 | 0x543bd4 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x3e, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x3e, 4) | inferred |
| 67 | 0x543bd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x543bd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 69 | 0x543bdc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x543be0 | if ((register, 0x101, 1)) goto (ram, 0x543c74, 1) |  | (ram, 0x543c74, 1), (register, 0x101, 1) | inferred |
| 71 | 0x543be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x543be4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x543be8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x35, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x35, 4) | exact |
| 74 | 0x543bec | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 75 | 0x543bf0 | if ((register, 0x105, 1)) goto (ram, 0x543c74, 1) |  | (ram, 0x543c74, 1), (register, 0x105, 1) | inferred |
| 76 | 0x543bf8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 77 | 0x543bf8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x66, 4) | inferred |
| 78 | 0x543bf8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x66, 4) | inferred |
| 79 | 0x543bf8 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x66, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x66, 4) | inferred |
| 80 | 0x543bf8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | inferred |
| 81 | 0x543bf8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x66, 4) | inferred |
| 82 | 0x543bf8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | inferred |
| 83 | 0x543bf8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x66, 4) | inferred |
| 84 | 0x543bf8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x66, 4) | inferred |
| 85 | 0x543bf8 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x66, 4) | inferred |
| 86 | 0x543bf8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x66, 4) | inferred |
| 87 | 0x543bf8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x66, 4) | inferred |
| 88 | 0x543bf8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | inferred |
| 89 | 0x543bf8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x66, 4) | inferred |
| 90 | 0x543bf8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x66, 4) | inferred |
| 91 | 0x543bf8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x66, 4) | inferred |
| 92 | 0x543bf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 93 | 0x543bf8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x66, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x66, 4) | inferred |
| 94 | 0x543bf8 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x66, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x66, 4) | inferred |
| 95 | 0x543bfc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100003ee, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100003ee, 8) | inferred |
| 96 | 0x543bfc | (unique, 0x100003ee, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ee, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x543c00 | if ((register, 0x108, 1)) goto (ram, 0x543c34, 1) |  | (ram, 0x543c34, 1), (register, 0x108, 1) | inferred |
| 98 | 0x543c20 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 99 | 0x543c30 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 100 | 0x543c30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 101 | 0x543c30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x85, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x85, 4) | inferred |
| 102 | 0x543c30 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x85, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x85, 4) | inferred |
| 103 | 0x543c30 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 104 | 0x543c30 | (unique, 0x100002f6, 8) = ptradd((unique, 0x10000136, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000136, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 105 | 0x543c30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x124, 8) | inferred |
| 106 | 0x543c34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x543c34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x543c34 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 109 | 0x543c34 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 110 | 0x543c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x543c38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x543c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 113 | 0x543c40 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x543c40 | if ((unique, 0x2b00, 1)) goto (ram, 0x543c5c, 1) |  | (ram, 0x543c5c, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x543c44 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x543c48 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 117 | 0x543c48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 118 | 0x543c48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa7, 4) | inferred |
| 119 | 0x543c48 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xa7, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xa7, 4) | inferred |
| 120 | 0x543c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x543c4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x543c4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 123 | 0x543c50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x543c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 125 | 0x543c50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xac, 4) | inferred |
| 126 | 0x543c50 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xac, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xac, 4) | inferred |
| 127 | 0x543c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 128 | 0x543c54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 129 | 0x543c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 130 | 0x543c54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xaf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xaf, 4) | inferred |
| 131 | 0x543c54 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xaf, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xaf, 4) | inferred |
| 132 | 0x543c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 133 | 0x543c58 | branch((ram, 0x543c74, 1)) |  | (ram, 0x543c74, 1) | inferred |
| 134 | 0x543c5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 135 | 0x543c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29c, 4) | inferred |
| 136 | 0x543c5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29c, 4) | inferred |
| 137 | 0x543c5c | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x29c, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x29c, 4) | inferred |
| 138 | 0x543c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 139 | 0x543c60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x543c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x543c64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x543c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 143 | 0x543c68 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x543c6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 145 | 0x543c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2af, 4) | inferred |
| 146 | 0x543c6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2af, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2af, 4) | inferred |
| 147 | 0x543c6c | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x2af, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x2af, 4) | inferred |
| 148 | 0x543c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 149 | 0x543c70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 150 | 0x543c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b2, 4) | inferred |
| 151 | 0x543c70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b2, 4) | inferred |
| 152 | 0x543c70 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x2b2, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x2b2, 4) | inferred |
| 153 | 0x543c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 154 | 0x543c74 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 155 | 0x543c74 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 156 | 0x543c74 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (st... | inferred |
| 157 | 0x543c74 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 158 | 0x543c74 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 159 | 0x543c74 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 160 | 0x543c74 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 161 | 0x543c74 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 162 | 0x543c74 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (st... | inferred |
| 163 | 0x543c74 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 164 | 0x543c74 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 165 | 0x543c74 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 166 | 0x543c74 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 167 | 0x543c74 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 168 | 0x543c74 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 169 | 0x543c74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 170 | 0x543c74 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 171 | 0x543c74 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0... | inferred |
| 172 | 0x543c84 | (ram, 0x54410c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x54410c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 173 | 0x543c84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | inferred |
| 174 | 0x543c84 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb7, 4) | inferred |
| 175 | 0x543c84 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xb7, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xb7, 4) | inferred |
| 176 | 0x543c84 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb7, 4) | inferred |
| 177 | 0x543c84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb7, 4) | inferred |
| 178 | 0x543c84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb7, 4) | inferred |
| 179 | 0x543c84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb7, 4) | inferred |
| 180 | 0x543c84 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xb7, 4) | inferred |
| 181 | 0x543c84 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0xb7, 4) | inferred |
| 182 | 0x543c84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb7, 4) | inferred |
| 183 | 0x543c84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4) | inferred |
| 184 | 0x543c84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4) | inferred |
| 185 | 0x543c84 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb7, 4) | inferred |
| 186 | 0x543c84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4) | inferred |
| 187 | 0x543c84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4) | inferred |
| 188 | 0x543c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 189 | 0x543c84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb7, 4) | inferred |
| 190 | 0x543c84 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xb7, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xb7, 4) | inferred |
| 191 | 0x543c88 | (unique, 0x100003f6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f6, 8) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 192 | 0x543c88 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x543c88 | (register, 0x40b0, 8) = cast((unique, 0x100003f6, 8)) | (register, 0x40b0, 8) | (unique, 0x100003f6, 8) | inferred |
| 194 | 0x543c8c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 195 | 0x543c8c | if ((unique, 0x31600, 1)) goto (ram, 0x543d04, 1) |  | (ram, 0x543d04, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x543c94 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 197 | 0x543c94 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | inferred |
| 198 | 0x543c94 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | inferred |
| 199 | 0x543c94 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xbe, 4) | inferred |
| 200 | 0x543c94 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbe, 4) | inferred |
| 201 | 0x543c94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbe, 4) | inferred |
| 202 | 0x543c94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbe, 4) | inferred |
| 203 | 0x543c94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbe, 4) | inferred |
| 204 | 0x543c94 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xbe, 4) | inferred |
| 205 | 0x543c94 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0xbe, 4) | inferred |
| 206 | 0x543c94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4) | inferred |
| 207 | 0x543c94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xbe, 4) | inferred |
| 208 | 0x543c94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | inferred |
| 209 | 0x543c94 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbe, 4) | inferred |
| 210 | 0x543c94 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | inferred |
| 211 | 0x543c94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | inferred |
| 212 | 0x543c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 213 | 0x543c94 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbe, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbe, 4) | inferred |
| 214 | 0x543c94 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xbe, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xbe, 4) | inferred |
| 215 | 0x543c98 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x543c9c | if ((register, 0x108, 1)) goto (ram, 0x543cb8, 1) |  | (ram, 0x543cb8, 1), (register, 0x108, 1) | inferred |
| 217 | 0x543ca0 | (unique, 0x100003fe, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003fe, 8) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 218 | 0x543ca0 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x543ca0 | (register, 0x40b0, 8) = cast((unique, 0x100003fe, 8)) | (register, 0x40b0, 8) | (unique, 0x100003fe, 8) | inferred |
| 220 | 0x543cac | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 221 | 0x543cac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcf, 4) | inferred |
| 222 | 0x543cac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcf, 4) | inferred |
| 223 | 0x543cac | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xcf, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xcf, 4) | inferred |
| 224 | 0x543cac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcf, 4) | inferred |
| 225 | 0x543cac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcf, 4) | inferred |
| 226 | 0x543cac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcf, 4) | inferred |
| 227 | 0x543cac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcf, 4) | inferred |
| 228 | 0x543cac | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xcf, 4) | inferred |
| 229 | 0x543cac | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0xcf, 4) | inferred |
| 230 | 0x543cac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4) | inferred |
| 231 | 0x543cac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4) | inferred |
| 232 | 0x543cac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4) | inferred |
| 233 | 0x543cac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xcf, 4) | inferred |
| 234 | 0x543cac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcf, 4) | inferred |
| 235 | 0x543cac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4) | inferred |
| 236 | 0x543cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 237 | 0x543cac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcf, 4) | inferred |
| 238 | 0x543cac | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xcf, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xcf, 4) | inferred |
| 239 | 0x543cb0 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x543cb4 | if ((register, 0x108, 1)) goto (ram, 0x543d04, 1) |  | (ram, 0x543d04, 1), (register, 0x108, 1) | inferred |
| 241 | 0x543cb8 | (unique, 0x10000406, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000406, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 242 | 0x543cb8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 243 | 0x543cb8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 244 | 0x543cb8 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2) | inferred |
| 245 | 0x543cb8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 246 | 0x543cb8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 247 | 0x543cb8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 248 | 0x543cb8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 249 | 0x543cb8 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 250 | 0x543cb8 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 251 | 0x543cb8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 252 | 0x543cb8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 253 | 0x543cb8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 254 | 0x543cb8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 255 | 0x543cb8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 256 | 0x543cb8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 257 | 0x543cb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 258 | 0x543cb8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 259 | 0x543cb8 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 260 | 0x543cb8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x543cb8 | (register, 0x4040, 8) = cast((unique, 0x10000406, 8)) | (register, 0x4040, 8) | (unique, 0x10000406, 8) | inferred |
| 262 | 0x543cbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 263 | 0x543cc0 | if ((register, 0x108, 1)) goto (ram, 0x543d04, 1) |  | (ram, 0x543d04, 1), (register, 0x108, 1) | inferred |
| 264 | 0x543cc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 265 | 0x543cc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x543cc4 | (unique, 0x10000216, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 267 | 0x543cc4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 268 | 0x543cc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x543cd4 | (unique, 0x2b00, 1) = float_less((const, 0x40400000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x543cd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x543d04, 1) |  | (ram, 0x543d04, 1), (unique, 0x2b00, 1) | inferred |
| 271 | 0x543ce8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 272 | 0x543cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x543cf8 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 274 | 0x543cf8 | (unique, 0x10000306, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 275 | 0x543cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (const, 0x17c, 8) | inferred |
| 276 | 0x543cfc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 277 | 0x543d00 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 278 | 0x543d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 279 | 0x543d00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x123, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x123, 4) | inferred |
| 280 | 0x543d00 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x123, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x123, 4) | inferred |
| 281 | 0x543d00 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 282 | 0x543d00 | (unique, 0x10000316, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 283 | 0x543d00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0x17c, 8) | inferred |
| 284 | 0x543d04 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 285 | 0x543d04 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 286 | 0x543d04 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2), (st... | inferred |
| 287 | 0x543d04 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 288 | 0x543d04 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 289 | 0x543d04 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 290 | 0x543d04 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 291 | 0x543d04 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 292 | 0x543d04 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (st... | inferred |
| 293 | 0x543d04 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 294 | 0x543d04 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 295 | 0x543d04 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 296 | 0x543d04 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 297 | 0x543d04 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 298 | 0x543d04 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 299 | 0x543d04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 300 | 0x543d04 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 301 | 0x543d04 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0... | inferred |
| 302 | 0x543d08 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 303 | 0x543d08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x126, 4) | inferred |
| 304 | 0x543d08 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x126, 4) | inferred |
| 305 | 0x543d08 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x126, 4) | inferred |
| 306 | 0x543d08 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x126, 4) | inferred |
| 307 | 0x543d08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x126, 4) | inferred |
| 308 | 0x543d08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | inferred |
| 309 | 0x543d08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x126, 4) | inferred |
| 310 | 0x543d08 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x126, 4) | inferred |
| 311 | 0x543d08 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x126, 4) | inferred |
| 312 | 0x543d08 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x126, 4) | inferred |
| 313 | 0x543d08 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x126, 4) | inferred |
| 314 | 0x543d08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x126, 4) | inferred |
| 315 | 0x543d08 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x126, 4) | inferred |
| 316 | 0x543d08 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x126, 4) | inferred |
| 317 | 0x543d08 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x126, 4) | inferred |
| 318 | 0x543d08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 319 | 0x543d08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x126, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x126, 4) | inferred |
| 320 | 0x543d08 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x126, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x126, 4) | inferred |
| 321 | 0x543d0c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x1000040e, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000040e, 8) | inferred |
| 322 | 0x543d0c | (unique, 0x1000040e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000040e, 8) | (register, 0x4008, 8) | inferred |
| 323 | 0x543d10 | if ((register, 0x108, 1)) goto (ram, 0x543d24, 1) |  | (ram, 0x543d24, 1), (register, 0x108, 1) | inferred |
| 324 | 0x543d18 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 325 | 0x543d18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x134, 4) | inferred |
| 326 | 0x543d18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x134, 4) | inferred |
| 327 | 0x543d18 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x134, 4) | inferred |
| 328 | 0x543d18 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x134, 4) | inferred |
| 329 | 0x543d18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x134, 4) | inferred |
| 330 | 0x543d18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x134, 4) | inferred |
| 331 | 0x543d18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x134, 4) | inferred |
| 332 | 0x543d18 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x134, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x134, 4) | inferred |
| 333 | 0x543d18 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x134, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x134, 4) | inferred |
| 334 | 0x543d18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x134, 4) | inferred |
| 335 | 0x543d18 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x134, 4) | inferred |
| 336 | 0x543d18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x134, 4) | inferred |
| 337 | 0x543d18 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x134, 4) | inferred |
| 338 | 0x543d18 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x134, 4) | inferred |
| 339 | 0x543d18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x134, 4) | inferred |
| 340 | 0x543d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 341 | 0x543d18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x134, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x134, 4) | inferred |
| 342 | 0x543d18 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x134, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x134, 4) | inferred |
| 343 | 0x543d20 | (ram, 0x32ddc0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32ddc0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 344 | 0x543d20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x138, 4) | inferred |
| 345 | 0x543d20 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x138, 4) | inferred |
| 346 | 0x543d20 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x138, 4) | inferred |
| 347 | 0x543d20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x138, 4) | inferred |
| 348 | 0x543d20 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x138, 4) | inferred |
| 349 | 0x543d20 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x138, 4) | inferred |
| 350 | 0x543d20 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | inferred |
| 351 | 0x543d20 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x138, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x138, 4) | inferred |
| 352 | 0x543d20 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x138, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x138, 4) | inferred |
| 353 | 0x543d20 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x138, 4) | inferred |
| 354 | 0x543d20 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x138, 4) | inferred |
| 355 | 0x543d20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x138, 4) | inferred |
| 356 | 0x543d20 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x138, 4) | inferred |
| 357 | 0x543d20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x138, 4) | inferred |
| 358 | 0x543d20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x138, 4) | inferred |
| 359 | 0x543d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 360 | 0x543d20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x138, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x138, 4) | inferred |
| 361 | 0x543d20 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x138, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x138, 4) | inferred |
| 362 | 0x543d24 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 363 | 0x543d24 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 364 | 0x543d24 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2) | inferred |
| 365 | 0x543d24 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 366 | 0x543d24 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 367 | 0x543d24 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 368 | 0x543d24 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 369 | 0x543d24 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 370 | 0x543d24 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 371 | 0x543d24 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 372 | 0x543d24 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 373 | 0x543d24 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 374 | 0x543d24 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 375 | 0x543d24 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 376 | 0x543d24 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 377 | 0x543d24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 378 | 0x543d24 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 379 | 0x543d24 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 380 | 0x543d28 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 381 | 0x543d28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13b, 4) | inferred |
| 382 | 0x543d28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13b, 4) | inferred |
| 383 | 0x543d28 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x13b, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x13b, 4) | inferred |
| 384 | 0x543d28 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x13b, 4) | inferred |
| 385 | 0x543d28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13b, 4) | inferred |
| 386 | 0x543d28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13b, 4) | inferred |
| 387 | 0x543d28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13b, 4) | inferred |
| 388 | 0x543d28 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x13b, 4) | inferred |
| 389 | 0x543d28 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x13b, 4) | inferred |
| 390 | 0x543d28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4) | inferred |
| 391 | 0x543d28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4) | inferred |
| 392 | 0x543d28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4) | inferred |
| 393 | 0x543d28 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x13b, 4) | inferred |
| 394 | 0x543d28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4) | inferred |
| 395 | 0x543d28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4) | inferred |
| 396 | 0x543d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 397 | 0x543d28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13b, 4) | inferred |
| 398 | 0x543d28 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x13b, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x13b, 4) | inferred |
| 399 | 0x543d2c | if ((register, 0x4000, 1)) goto (ram, 0x543de8, 1) |  | (ram, 0x543de8, 1), (register, 0x4000, 1) | inferred |
| 400 | 0x543d2c | (unique, 0x100003c6, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x100003c6, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 401 | 0x543d30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 402 | 0x543d30 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x543d34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x543d34 | if ((unique, 0x31600, 1)) goto (ram, 0x543de8, 1) |  | (ram, 0x543de8, 1), (unique, 0x31600, 1) | inferred |
| 405 | 0x543d34 | (unique, 0x100003ce, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x100003ce, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 406 | 0x543d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 407 | 0x543d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 408 | 0x543d3c | (unique, 0x24300, 1) = int_and((unique, 0x10000416, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000416, 1), (const, 0x7, 1) | inferred |
| 409 | 0x543d3c | (unique, 0x10000416, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000416, 1) | (unique, 0x4a100, 1) | inferred |
| 410 | 0x543d40 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 411 | 0x543d44 | if ((register, 0x108, 1)) goto (ram, 0x543de8, 1) |  | (ram, 0x543de8, 1), (register, 0x108, 1) | inferred |
| 412 | 0x543d44 | (unique, 0x100003d6, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x100003d6, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 413 | 0x543d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000417, 8) | exact |
| 414 | 0x543d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 415 | 0x543d4c | (unique, 0x10000417, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000417, 8) | (unique, 0xc000, 8) | inferred |
| 416 | 0x543d54 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 417 | 0x543d54 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 418 | 0x543d54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 419 | 0x543d54 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 420 | 0x543d58 | (stack, 0xffffffffffffff7c, 4) = piece((stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7c, 1) | inferred |
| 421 | 0x543d58 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 422 | 0x543d58 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x543d58 | (stack, 0xffffffffffffff7c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7c, 1) | (const, 0x0, 1) | inferred |
| 424 | 0x543d58 | (stack, 0xffffffffffffff7d, 3) = copy((const, 0xc801, 3)) | (stack, 0xffffffffffffff7d, 3) | (const, 0xc801, 3) | inferred |
| 425 | 0x543d68 | (stack, 0xffffffffffffff80, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff80, 2) | (const, 0xffff, 2) | inferred |
| 426 | 0x543d70 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 427 | 0x543d74 | (unique, 0x74700, 1) = int_and((unique, 0x10000108, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (unique, 0x10000108, 1), (const, 0x8, 1) | inferred |
| 428 | 0x543d78 | (unique, 0x10000346, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000346, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 429 | 0x543d78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000346, 8), (const, 0x18, 8) | inferred |
| 430 | 0x543d7c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92d080, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92d080, 8) | inferred |
| 431 | 0x543d80 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 432 | 0x543d90 | (unique, 0x10000108, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 433 | 0x543da4 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 434 | 0x543da8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 435 | 0x543da8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0xbf, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0xbf, 4) | inferred |
| 436 | 0x543dac | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x41000000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x41000000, 4) | inferred |
| 437 | 0x543dac | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3f800000, 4) | inferred |
| 438 | 0x543db0 | (stack, 0xffffffffffffffba, 2) = piece((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 2) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffba, 1) | inferred |
| 439 | 0x543db0 | (stack, 0xffffffffffffffb9, 3) = piece((stack, 0xffffffffffffffba, 2), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 3) | (stack, 0xffffffffffffffba, 2), (stack, 0xffffffffffffffb9, 1) | inferred |
| 440 | 0x543db0 | (stack, 0xffffffffffffffb8, 4) = piece((stack, 0xffffffffffffffb9, 3), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb9, 3), (stack, 0xffffffffffffffb8, 1) | inferred |
| 441 | 0x543db0 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x0, 1) | inferred |
| 442 | 0x543db0 | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x0, 1) | inferred |
| 443 | 0x543db0 | (stack, 0xffffffffffffffba, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffba, 1) | (const, 0x0, 1) | inferred |
| 444 | 0x543db0 | (stack, 0xffffffffffffffbb, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffbb, 1) | (const, 0x0, 1) | inferred |
| 445 | 0x543db4 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 446 | 0x543db4 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 447 | 0x543db4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 448 | 0x543db8 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 449 | 0x543db8 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100003b6, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100003b6, 8), (const, 0x1b0, 4) | inferred |
| 450 | 0x543db8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4) | inferred |
| 451 | 0x543db8 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x1b0, 4) | inferred |
| 452 | 0x543db8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100003e6, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100003e6, 8), (const, 0x1b0, 4) | inferred |
| 453 | 0x543db8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4) | inferred |
| 454 | 0x543db8 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48000, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48000, 4), (const, 0x1b0, 4) | inferred |
| 455 | 0x543db8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x47c00, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x47c00, 4), (const, 0x1b0, 4) | inferred |
| 456 | 0x543db8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1b0, 4) | inferred |
| 457 | 0x543db8 | (stack, 0xffffffffffffff9d, 1) = indirect((unique, 0x74700, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff9d, 1) | (unique, 0x74700, 1), (const, 0x1b0, 4) | inferred |
| 458 | 0x543db8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4) | inferred |
| 459 | 0x543db8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4) | inferred |
| 460 | 0x543db8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4) | inferred |
| 461 | 0x543db8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4) | inferred |
| 462 | 0x543db8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b0, 4) | inferred |
| 463 | 0x543db8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4) | inferred |
| 464 | 0x543db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b0, 4) | inferred |
| 465 | 0x543db8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b0, 4) | inferred |
| 466 | 0x543db8 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x1b0, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x1b0, 4) | inferred |
| 467 | 0x543db8 | (unique, 0x100003b6, 8) = copy((unique, 0x1000041f, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000041f, 8) | inferred |
| 468 | 0x543db8 | (unique, 0x100003e6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8) | inferred |
| 469 | 0x543db8 | (unique, 0x1000041f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x543dc8 | (unique, 0x59b00, 1) = int_or((stack, 0xffffffffffffff9d, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x8, 1) | inferred |
| 471 | 0x543dd0 | (ram, 0x327ee0, 8)((unique, 0x10000427, 8), (register, 0x8, 8)) |  | (ram, 0x327ee0, 8), (unique, 0x10000427, 8), (register, 0x8, 8) | inferred |
| 472 | 0x543dd0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1bc, 4) | inferred |
| 473 | 0x543dd0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1bc, 4) | inferred |
| 474 | 0x543dd0 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x1bc, 4) | inferred |
| 475 | 0x543dd0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1bc, 4) | inferred |
| 476 | 0x543dd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4) | inferred |
| 477 | 0x543dd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4) | inferred |
| 478 | 0x543dd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4) | inferred |
| 479 | 0x543dd0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1bc, 4) | inferred |
| 480 | 0x543dd0 | (stack, 0xffffffffffffff9d, 1) = indirect((unique, 0x59b00, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff9d, 1) | (unique, 0x59b00, 1), (const, 0x1bc, 4) | inferred |
| 481 | 0x543dd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4) | inferred |
| 482 | 0x543dd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4) | inferred |
| 483 | 0x543dd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4) | inferred |
| 484 | 0x543dd0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4) | inferred |
| 485 | 0x543dd0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1bc, 4) | inferred |
| 486 | 0x543dd0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4) | inferred |
| 487 | 0x543dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 488 | 0x543dd0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1bc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1bc, 4) | inferred |
| 489 | 0x543dd0 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x1bc, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x1bc, 4) | inferred |
| 490 | 0x543dd0 | (unique, 0x10000427, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000427, 8) | (register, 0x4008, 8) | inferred |
| 491 | 0x543ddc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 492 | 0x543ddc | if ((unique, 0x31600, 1)) goto (ram, 0x543de8, 1) |  | (ram, 0x543de8, 1), (unique, 0x31600, 1) | inferred |
| 493 | 0x543ddc | (unique, 0x100003de, 8) = copy((unique, 0x1000042f, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000042f, 8) | inferred |
| 494 | 0x543ddc | (unique, 0x1000042f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 495 | 0x543de4 | (ram, 0x32e120, 8)((stack, 0xffffffffffffff88, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (stack, 0xffffffffffffff88, 8), (unique, 0x2370... | inferred |
| 496 | 0x543de4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100003be, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100003be, 8), (const, 0x1c5, 4) | inferred |
| 497 | 0x543de4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c5, 4) | inferred |
| 498 | 0x543de4 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x1c5, 4) | inferred |
| 499 | 0x543de4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined2 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -99 | local_63 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x543b74\n0x543ba0"]
    BB1["Block 1\n0x543ba4\n0x543bc4"]
    BB2["Block 2\n0x543bc8\n0x543bc8"]
    BB3["Block 3\n0x543bcc\n0x543be0"]
    BB4["Block 4\n0x543be4\n0x543bf0"]
    BB5["Block 5\n0x543bf4\n0x543c00"]
    BB6["Block 6\n0x543c04\n0x543c30"]
    BB7["Block 7\n0x543c34\n0x543c40"]
    BB8["Block 8\n0x543c5c\n0x543c70"]
    BB9["Block 9\n0x543c44\n0x543c58"]
    BB10["Block 10\n0x543c74\n0x543c8c"]
    BB11["Block 11\n0x543c90\n0x543c9c"]
    BB12["Block 12\n0x543ca0\n0x543cb4"]
    BB13["Block 13\n0x543cb8\n0x543cc0"]
    BB14["Block 14\n0x543cc4\n0x543cd4"]
    BB15["Block 15\n0x543cd8\n0x543d00"]
    BB16["Block 16\n0x543d04\n0x543d10"]
    BB17["Block 17\n0x543d14\n0x543d20"]
    BB18["Block 18\n0x543d24\n0x543d2c"]
    BB19["Block 19\n0x543d30\n0x543d34"]
    BB20["Block 20\n0x543d38\n0x543d44"]
    BB21["Block 21\n0x543d48\n0x543ddc"]
    BB22["Block 22\n0x543de0\n0x543de4"]
    BB23["Block 23\n0x543de8\n0x543df4"]
    BB24["Block 24\n0x543df8\n0x543e00"]
    BB25["Block 25\n0x543e04\n0x543e0c"]
    BB26["Block 26\n0x543e10\n0x543e20"]
    BB27["Block 27\n0x543e24\n0x543e28"]
    BB28["Block 28\n0x543e2c\n0x543e38"]
    BB29["Block 29\n0x543e3c\n0x543e68"]
    BB30["Block 30\n0x543e6c\n0x543e78"]
    BB31["Block 31\n0x543e7c\n0x543ea8"]
    BB32["Block 32\n0x543eac\n0x543eb0"]
    BB33["Block 33\n0x543eb4\n0x543ee0"]
    BB34["Block 34\n0x543ee4\n0x543ef8"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543b74 | 0x543ba0 | 0 | 2 |
| 1 | 0x543ba4 | 0x543bc4 | 1 | 2 |
| 2 | 0x543bc8 | 0x543bc8 | 1 | 2 |
| 3 | 0x543bcc | 0x543be0 | 2 | 2 |
| 4 | 0x543be4 | 0x543bf0 | 1 | 2 |
| 5 | 0x543bf4 | 0x543c00 | 1 | 2 |
| 6 | 0x543c04 | 0x543c30 | 1 | 1 |
| 7 | 0x543c34 | 0x543c40 | 2 | 2 |
| 8 | 0x543c5c | 0x543c70 | 1 | 1 |
| 9 | 0x543c44 | 0x543c58 | 1 | 1 |
| 10 | 0x543c74 | 0x543c8c | 4 | 2 |
| 11 | 0x543c90 | 0x543c9c | 1 | 2 |
| 12 | 0x543ca0 | 0x543cb4 | 1 | 2 |
| 13 | 0x543cb8 | 0x543cc0 | 2 | 2 |
| 14 | 0x543cc4 | 0x543cd4 | 1 | 2 |
| 15 | 0x543cd8 | 0x543d00 | 1 | 1 |
| 16 | 0x543d04 | 0x543d10 | 5 | 2 |
| 17 | 0x543d14 | 0x543d20 | 1 | 1 |
| 18 | 0x543d24 | 0x543d2c | 2 | 2 |
| 19 | 0x543d30 | 0x543d34 | 1 | 2 |
| 20 | 0x543d38 | 0x543d44 | 1 | 2 |
| 21 | 0x543d48 | 0x543ddc | 1 | 2 |
| 22 | 0x543de0 | 0x543de4 | 1 | 1 |
| 23 | 0x543de8 | 0x543df4 | 5 | 2 |
| 24 | 0x543df8 | 0x543e00 | 1 | 2 |
| 25 | 0x543e04 | 0x543e0c | 1 | 2 |
| 26 | 0x543e10 | 0x543e20 | 1 | 2 |
| 27 | 0x543e24 | 0x543e28 | 1 | 1 |
| 28 | 0x543e2c | 0x543e38 | 4 | 2 |
| 29 | 0x543e3c | 0x543e68 | 1 | 1 |
| 30 | 0x543e6c | 0x543e78 | 2 | 2 |
| 31 | 0x543e7c | 0x543ea8 | 1 | 2 |
| 32 | 0x543eac | 0x543eb0 | 1 | 2 |
| 33 | 0x543eb4 | 0x543ee0 | 1 | 1 |
| 34 | 0x543ee4 | 0x543ef8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x543b74\n0x543ba3"]
    BB1["Block 1\n0x543ba4\n0x543bc7"]
    BB2["Block 2\n0x543bc8\n0x543bcb"]
    BB3["Block 3\n0x543bcc\n0x543be3"]
    BB4["Block 4\n0x543be4\n0x543bf3"]
    BB5["Block 5\n0x543bf4\n0x543c03"]
    BB6["Block 6\n0x543c04\n0x543c33"]
    BB7["Block 7\n0x543c34\n0x543c43"]
    BB8["Block 8\n0x543c44\n0x543c5b"]
    BB9["Block 9\n0x543c5c\n0x543c73"]
    BB10["Block 10\n0x543c74\n0x543c8f"]
    BB11["Block 11\n0x543c90\n0x543c9f"]
    BB12["Block 12\n0x543ca0\n0x543cb7"]
    BB13["Block 13\n0x543cb8\n0x543cc3"]
    BB14["Block 14\n0x543cc4\n0x543cd7"]
    BB15["Block 15\n0x543cd8\n0x543d03"]
    BB16["Block 16\n0x543d04\n0x543d13"]
    BB17["Block 17\n0x543d14\n0x543d23"]
    BB18["Block 18\n0x543d24\n0x543d2f"]
    BB19["Block 19\n0x543d30\n0x543d37"]
    BB20["Block 20\n0x543d38\n0x543d47"]
    BB21["Block 21\n0x543d48\n0x543ddf"]
    BB22["Block 22\n0x543de0\n0x543de7"]
    BB23["Block 23\n0x543de8\n0x543df7"]
    BB24["Block 24\n0x543df8\n0x543e03"]
    BB25["Block 25\n0x543e04\n0x543e0f"]
    BB26["Block 26\n0x543e10\n0x543e23"]
    BB27["Block 27\n0x543e24\n0x543e2b"]
    BB28["Block 28\n0x543e2c\n0x543e3b"]
    BB29["Block 29\n0x543e3c\n0x543e6b"]
    BB30["Block 30\n0x543e6c\n0x543e7b"]
    BB31["Block 31\n0x543e7c\n0x543eab"]
    BB32["Block 32\n0x543eac\n0x543eb3"]
    BB33["Block 33\n0x543eb4\n0x543ee3"]
    BB34["Block 34\n0x543ee4\n0x543efb"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543b74 | 0x543ba3 | 12 |
| 1 | 0x543ba4 | 0x543bc7 | 9 |
| 2 | 0x543bc8 | 0x543bcb | 1 |
| 3 | 0x543bcc | 0x543be3 | 6 |
| 4 | 0x543be4 | 0x543bf3 | 4 |
| 5 | 0x543bf4 | 0x543c03 | 4 |
| 6 | 0x543c04 | 0x543c33 | 12 |
| 7 | 0x543c34 | 0x543c43 | 4 |
| 8 | 0x543c44 | 0x543c5b | 6 |
| 9 | 0x543c5c | 0x543c73 | 6 |
| 10 | 0x543c74 | 0x543c8f | 7 |
| 11 | 0x543c90 | 0x543c9f | 4 |
| 12 | 0x543ca0 | 0x543cb7 | 6 |
| 13 | 0x543cb8 | 0x543cc3 | 3 |
| 14 | 0x543cc4 | 0x543cd7 | 5 |
| 15 | 0x543cd8 | 0x543d03 | 11 |
| 16 | 0x543d04 | 0x543d13 | 4 |
| 17 | 0x543d14 | 0x543d23 | 4 |
| 18 | 0x543d24 | 0x543d2f | 3 |
| 19 | 0x543d30 | 0x543d37 | 2 |
| 20 | 0x543d38 | 0x543d47 | 4 |
| 21 | 0x543d48 | 0x543ddf | 38 |
| 22 | 0x543de0 | 0x543de7 | 2 |
| 23 | 0x543de8 | 0x543df7 | 4 |
| 24 | 0x543df8 | 0x543e03 | 3 |
| 25 | 0x543e04 | 0x543e0f | 3 |
| 26 | 0x543e10 | 0x543e23 | 5 |
| 27 | 0x543e24 | 0x543e2b | 2 |
| 28 | 0x543e2c | 0x543e3b | 4 |
| 29 | 0x543e3c | 0x543e6b | 12 |
| 30 | 0x543e6c | 0x543e7b | 4 |
| 31 | 0x543e7c | 0x543eab | 12 |
| 32 | 0x543eac | 0x543eb3 | 2 |
| 33 | 0x543eb4 | 0x543ee3 | 12 |
| 34 | 0x543ee4 | 0x543efb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | damageResponse | CPedDamageResponse * |
| parameter | this | CPedDamageResponseCalculator * |
| parameter | pVictim | CPed * |
| parameter | bTriggerPainAudio | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000037e, 8) |
| global_write | addr: (unique, 0x10000386, 8) |
| global_write | addr: (unique, 0x1000038e, 8) |
| global_write | addr: (unique, 0x10000396, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x543efc, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x54410c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ddc0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x327ee0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeDamageResponse["ComputeDamageResponse"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> ComputeDamageResponse
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    AccountForPedDamageStats_callee["AccountForPedDamageStats"]
    ComputeDamageResponse -->|"call"| AccountForPedDamageStats_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeDamageResponse -->|"call"| FindPlayerPed_callee
    ComputeWillKillPed_callee["ComputeWillKillPed"]
    ComputeDamageResponse -->|"call"| ComputeWillKillPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeDamageResponse -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ComputeDamageResponse -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeDamageResponse -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeDamageResponse -->|"call"| FindPlayerPed_callee
    AnnoyPlayerPed_callee["AnnoyPlayerPed"]
    ComputeDamageResponse -->|"call"| AnnoyPlayerPed_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    RegisterReference_callee["RegisterReference"]
    ComputeDamageResponse -->|"call"| RegisterReference_callee
    MakeGroupRespondToPlayerTakingDamage_callee["MakeGroupRespondToPlayerTakingDamage"]
    ComputeDamageResponse -->|"call"| MakeGroupRespondToPlayerTakingDamage_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ComputeDamageResponse -->|"call"| CleanUpOldReference_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeDamageResponse -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    ComputeDamageResponse -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeDamageResponse -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    ComputeDamageResponse -->|"call"| IsMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x543bb4` | No | Yes | IsPlayer |
| `AccountForPedDamageStats` | `CPedDamageResponseCalculator` | `0x543efc` | `0x543bd4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543bf8` | No | Yes | FindPlayerPed |
| `ComputeWillKillPed` | `CPedDamageResponseCalculator` | `0x54410c` | `0x543c84` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543c94` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x543cac` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543d08` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543d18` | No | Yes | FindPlayerPed |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x32ddc0` | `0x543d20` | No | Yes | AnnoyPlayerPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x543d28` | No | Yes | IsPlayer |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x543db8` | No | Yes | RegisterReference |
| `MakeGroupRespondToPlayerTakingDamage` | `CPlayerPed` | `0x327ee0` | `0x543dd0` | No | Yes | MakeGroupRespondToPlayerTakingDamage |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x543de4` | No | Yes | CleanUpOldReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x543dfc` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543e30` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x543e84` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x543eac` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543eb8` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x543ee0` | No | Yes | IsMember |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eba8` | — | — | DATA | No | Yes |
| `0x31b5fc` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | COMPUTED_CALL | Yes | Yes |
| `0x874258` | — | — | INDIRECTION | No | Yes |
| `0x8befd0` | — | — | DATA | No | Yes |

## Class Context: `CPedDamageResponseCalculator`

```mermaid
classDiagram
    class CPedDamageResponseCalculator {
        CEntity * m_pInflictor
        float m_fRawDamage
        ePedPieceTypes m_eHitZone
        eWeaponType m_eWeaponUsed
        bool m_bJumpedOutOfMovingCar
        ComputeDamageResponse()
        ~CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        ~CPedDamageResponseCalculator()
    }
    note "No inheritance relations found"
```

