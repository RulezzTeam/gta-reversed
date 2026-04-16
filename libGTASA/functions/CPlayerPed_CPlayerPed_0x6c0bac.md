# Function: `CPlayerPed`

> **Qualified Name:** `CPlayerPed::CPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0bac` |
| **Signature** | `void CPlayerPed(CPlayerPed * this, int32 nPlayerInfoIndex, bool bForReplay)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x6c0bac` .. `0x6c0d4f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:175
DWARF DIE: e11eaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPlayerPed(CPlayerPed * this, int32 nPlayerInfoIndex, bool bForReplay)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0bac
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void CPlayerPed(CPlayerPed * this, int32 nPlayerInfoIndex, bool bForReplay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPed @ 0x327fd0 | CPed
 * CALLEE: AllocateData @ 0x3225a0 | CPlayerPedData
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetInitialState @ 0x6c0d50 | CPlayerPed
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddGroup @ 0x330ca0 | CPedGroups
 * CALLEE: SetDefaultTaskAllocatorType @ 0x31f790 | CPedGroupIntelligence
 * CALLEE: SetLeader @ 0x31e1e0 | CPedGroupMembership
 * CALLEE: Process @ 0x31a000 | CPedGroup
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: Initialise @ 0x3247a0 | CAEPedSpeechAudioEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:175
   DWARF DIE: e11eaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPlayerPed(CPlayerPed * this, int32 nPlayerInfoIndex, bool
   bForReplay) */

void __thiscall CPlayerPed::CPlayerPed(CPlayerPed *this,int32 nPlayerInfoIndex,bool bForReplay)

{
  int32 iVar1;
  CPlayerPedData *pCVar2;
  CPedIntelligence *pCVar3;
  float fVar4;
  
  CPed::CPed(&this->super_CPed,0);
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CPlayerPed_009330f8;
  (this->super_CPed).m_pPlayerData = &CWorld::Players[nPlayerInfoIndex].PlayerPedData;
  CPlayerPedData::AllocateData(&CWorld::Players[nPlayerInfoIndex].PlayerPedData);
  (*(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[6])(this,0);
  SetInitialState(this,bForReplay);
  CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
  CPed::SetPedState(&this->super_CPed,PED_IDLE);
  CAnimManager::GetAnimationBlockIndex("playidles");
  if (!bForReplay) {
    iVar1 = CPedGroups::AddGroup();
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
    ((this->super_CPed).m_pPlayerData)->m_PlayerGroup = iVar1;
    CPedGroupIntelligence::SetDefaultTaskAllocatorType
              (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                m_intelligence,5);
                    /* Begin: inline void SetGroupCreatedBy(CPedGroup * this, int iGroupCreatedBy)
                        */
    CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].m_iGroupCreatedBy =
         '\x01';
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    CPedGroupMembership::SetLeader
              (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                m_membership,&this->super_CPed);
    CPedGroup::Process(CPedGroups::ms_groups + ((this->super_CPed).m_pPlayerData)->m_PlayerGroup);
    pCVar2 = (this->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar2->field_0x48 = *(ushort *)&pCVar2->field_0x48 & 0xfeff;
    pCVar2 = (this->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar2->field_0x48 = *(ushort *)&pCVar2->field_0x48 & 0xfdff;
    pCVar2 = (this->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar2->field_0x48 = *(ushort *)&pCVar2->field_0x48 & 0xfbff;
  }
  fVar4 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_MAX_HEALTH);
  (this->super_CPed).m_nMaxHealth = fVar4;
  (this->super_CPed).m_nHealth = fVar4;
  (this->super_CPed).m_nExtraMeleeCombo = '\x0f';
  (this->super_CPed).m_nExtraMeleeComboFlags = '\x0f';
  this->m_pMouseLockOnRecruitPed = (CPed *)0x0;
  this->m_iMouseLockOnRecruitTimer = 0;
  CAEPedSpeechAudioEntity::Initialise(&(this->super_CPed).m_PedSpeechAudioEntity,(CEntity *)this);
  pCVar3 = (this->super_CPed).m_pPedIntelligence;
                    /* Begin: inline void SetInformRespectedFriends(CPedIntelligence * this, float
                       f, int N) */
  pCVar3->m_iMaxNumFriendsToInform = 2;
  pCVar3->m_fMaxInformFriendDistance = 30.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0bcc` | **CALL** | `` | `(ram, 0x327fd0, 8), (unique, 0x1000037e, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6c0bcc` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c0be8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6c0bec` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c0bec` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x10000086, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6c0bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x10000386, 8)` | Store value to memory address |
| 7 | `0x6c0bf0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x9330f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c0bf0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c0bf0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c0bf0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c0bf0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c0bf0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c0bf0` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 14 | `0x6c0bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 15 | `0x6c0bf4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c0bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c0bf8` | **CALL** | `` | `(ram, 0x3225a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x6c0bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 19 | `0x6c0bfc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c0bfc` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c0bfc` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c0bfc` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c0bfc` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c0c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6c0c08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6c0c0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x6c0c1c` | **CALL** | `` | `(ram, 0x6c0d50, 8), (register, 0x4000, 8), (register, 0x4010, 1)` | Direct function call |
| 28 | `0x6c0c28` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x1000038e, 8), (const, 0x0, 8)` | Direct function call |
| 29 | `0x6c0c28` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c0c38` | **CALL** | `` | `(ram, 0x31cd70, 8), (unique, 0x10000396, 8), (const, 0x1, 4)` | Direct function call |
| 31 | `0x6c0c38` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c0c44` | **CALL** | `` | `(ram, 0x31e940, 8), (unique, 0x10000076, 8)` | Direct function call |
| 33 | `0x6c0c44` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x85db08, 8)` | Direct copy/assignment of a value |
| 34 | `0x6c0c48` | **CBRANCH** | `` | `(ram, 0x6c0d00, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6c0c48` | **BOOL_NEGATE** | `(unique, 0x10000075, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 36 | `0x6c0c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ca0, 8)` | Direct function call |
| 37 | `0x6c0c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6c0c50` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c0c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c0c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 41 | `0x6c0c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c0c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6c0c64` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c0c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c0c68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6c0c68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x6c0c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c0c78` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c0c78` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6c0c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d6, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c0c7c` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 52 | `0x6c0c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6c0c80` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c0c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c0c88` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x6c0c88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x6c0c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c0c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 59 | `0x6c0c94` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c0c94` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6c0c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6c0c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6c0c98` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c0c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c0c9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6c0c9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6c0c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c0ca8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c0ca8` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6c0ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c0cac` | **CALL** | `` | `(ram, 0x31e1e0, 8), (unique, 0x23700, 8), (unique, 0x1000039e, 8)` | Direct function call |
| 72 | `0x6c0cac` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c0cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6c0cb0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c0cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6c0cb4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x6c0cb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x6c0cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c0cbc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c0cbc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6c0cc0` | **CALL** | `` | `(ram, 0x31a000, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x6c0cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6c0cc4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6c0cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c0ccc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 86 | `0x6c0ccc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6c0ccc` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 88 | `0x6c0cd0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 89 | `0x6c0cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 90 | `0x6c0cd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c0cd4` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 92 | `0x6c0cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6c0cd8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c0cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c0ce0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 96 | `0x6c0ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c0ce0` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 98 | `0x6c0ce4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 99 | `0x6c0ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 100 | `0x6c0ce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6c0ce8` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 102 | `0x6c0cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6c0cec` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c0cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c0cf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 106 | `0x6c0cf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c0cf4` | **CAST** | `(unique, 0x100003c6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 108 | `0x6c0cf8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 109 | `0x6c0cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 110 | `0x6c0cfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c0cfc` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 112 | `0x6c0d04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x9, 4)` | Direct function call |
| 113 | `0x6c0d10` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6c0d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6c0d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x6c0d18` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c0d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c0d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x6c0d1c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c0d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c0d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0xf, 1)` | Store value to memory address |
| 122 | `0x6c0d20` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c0d20` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c0d20` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6c0d20` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x8fe, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c0d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0xf, 1)` | Store value to memory address |
| 127 | `0x6c0d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x6c0d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c0d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x6c0d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6c0d2c` | **CALL** | `` | `(ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x100003d6, 8)` | Direct function call |
| 132 | `0x6c0d2c` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x6c0d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6c0d30` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c0d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6c0d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x2, 4)` | Store value to memory address |
| 137 | `0x6c0d3c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6c0d3c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6c0d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 140 | `0x6c0d4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 72 | 749 | 677 |
| iVar1 | (register, 0x4000, 4) | ? | — | 104 | 111 | 7 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 167 | 684 | 517 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 178 | 689 | 511 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 189 | 694 | 505 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 234 | 736 | 502 |
| fVar4 | (register, 0x5000, 4) | ? | — | 201 | 221 | 20 |
| bForReplay | (register, 0x4010, 1) | ? | — | 78 | 638 | 560 |
| nPlayerInfoIndex | (register, 0x4008, 4) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| bForReplay | bool | 1 |
| nPlayerInfoIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 46

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0bac | — |
| block_1 | BlockNode | B1 | 0x6c0c4c | — |
| block_2 | BlockNode | B2 | 0x6c0d00 | — |
| stmt_0 | StmtNode | call | 0x6c0bcc | 0 |
| expr_1 | ExprNode | None (ram, 0x327fd0, 8), (unique, 0x1000037e, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0bcc | 1 |
| expr_3 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0be8 | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0bec | 3 |
| expr_7 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0bec | 4 |
| expr_9 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x10000086, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0bec | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6c0bf0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x10000386, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0bf0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x9330f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0bf0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0bf0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0bf0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0bf0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c0bf0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0bf0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6c0bf4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0bf4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c0bf4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x540, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6c0bf8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3225a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6c0bfc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c0bfc | 19 |
| expr_39 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0bfc | 20 |
| expr_41 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c0bfc | 21 |
| expr_43 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c0bfc | 22 |
| expr_45 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c0bfc | 23 |
| expr_47 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6c0c08 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c0c08 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6c0c0c | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6c0c1c | 27 |
| expr_55 | ExprNode | None (ram, 0x6c0d50, 8), (register, 0x4000, 8), (register, 0x4010, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6c0c28 | 28 |
| expr_57 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c0c28 | 29 |
| expr_59 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x6c0c38 | 30 |
| expr_61 | ExprNode | None (ram, 0x31cd70, 8), (unique, 0x10000396, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0c38 | 31 |
| expr_63 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6c0c44 | 32 |
| expr_65 | ExprNode | None (ram, 0x31e940, 8), (unique, 0x10000076, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c0c44 | 33 |
| expr_67 | ExprNode | (unique, 0x10000076, 8) (const, 0x85db08, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6c0c48 | 34 |
| expr_69 | ExprNode | None (ram, 0x6c0d00, 1), (unique, 0x10000075, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c0c48 | 35 |
| expr_71 | ExprNode | (unique, 0x10000075, 1) (register, 0x4010, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6c0c4c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x330ca0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6c0c50 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c0c50 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c0c50 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x540, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6c0c60 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c0c60 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6c0c64 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c0c64 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c0c64 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x540, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6c0c68 | 45 |
| expr_91 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c0c68 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c0c68 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c0c78 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c0c78 | 49 |
| expr_99 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x6c0c78 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d6, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6c0c7c | 51 |
| expr_103 | ExprNode | None (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6c0c80 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c0c80 | 53 |
| expr_107 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c0c80 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x540, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6c0c88 | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c0c88 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c0c88 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6c0c94 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c0c94 | 59 |
| expr_119 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c0c94 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100000be, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x6c0c94 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e6, 8), (const, 0x498, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6c0c98 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c0c98 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c0c98 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x540, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6c0c9c | 65 |
| expr_131 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c0c9c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c0c9c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c0ca8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c0ca8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000009e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x6c0ca8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f6, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6c0cac | 71 |
| expr_143 | ExprNode | None (ram, 0x31e1e0, 8), (unique, 0x23700, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c0cac | 72 |
| expr_145 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | load | 0x6c0cb0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c0cb0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c0cb0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x540, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6c0cb4 | 76 |
| expr_153 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c0cb4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c0cb4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c0cbc | 79 |
| expr_159 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c0cbc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_162 | StmtNode | call | 0x6c0cc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x31a000, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6c0cc4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c0cc4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c0cc4 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x540, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6c0ccc | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003a6, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c0ccc | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c0ccc | 87 |
| expr_175 | ExprNode | (unique, 0x100003a6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c0cd0 | 88 |
| expr_177 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_178 | StmtNode | store | 0x6c0cd4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x24900, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c0cd4 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c0cd4 | 91 |
| expr_183 | ExprNode | (unique, 0x100003ae, 8) (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6c0cd8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c0cd8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c0cd8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x540, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6c0ce0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c0ce0 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c0ce0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003b6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c0ce4 | 98 |
| expr_197 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_198 | StmtNode | store | 0x6c0ce8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x24900, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c0ce8 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c0ce8 | 101 |
| expr_203 | ExprNode | (unique, 0x100003be, 8) (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6c0cec | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c0cec | 103 |
| expr_207 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c0cec | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x540, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6c0cf4 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c0cf4 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c0cf4 | 107 |
| expr_215 | ExprNode | (unique, 0x100003c6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c0cf8 | 108 |
| expr_217 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfbff, 2) | — | — |
| stmt_218 | StmtNode | store | 0x6c0cfc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x24900, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c0cfc | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c0cfc | 111 |
| expr_223 | ExprNode | (unique, 0x100003ce, 8) (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6c0d04 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c0d10 | 113 |
| expr_227 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c0d10 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0x340, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6c0d18 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c0d18 | 116 |
| expr_233 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c0d18 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0x6b0, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6c0d1c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c0d1c | 119 |
| expr_239 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c0d1c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0x6ac, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6c0d20 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0xf, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c0d20 | 122 |
| expr_245 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c0d20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x8fd, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c0d20 | 124 |
| expr_249 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c0d20 | 125 |
| expr_251 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x8fe, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6c0d20 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0xf, 1) | — | — |
| stmt_254 | StmtNode | store | 0x6c0d24 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c0d24 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6c0d28 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c0d28 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6c0d2c | 131 |
| expr_263 | ExprNode | None (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x100003d6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c0d2c | 132 |
| expr_265 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6c0d30 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c0d30 | 134 |
| expr_269 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c0d30 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a6, 8), (const, 0x538, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6c0d3c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c0d3c | 137 |
| expr_275 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4040, 8), (const, 0x170, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c0d3c | 138 |
| expr_277 | ExprNode | (unique, 0x10000376, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6c0d3c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x41f00000, 4) | — | — |
| stmt_280 | StmtNode | return | 0x6c0d4c | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0bcc | (ram, 0x327fd0, 8)((unique, 0x1000037e, 8), (const, 0x0, 4)) |  | (ram, 0x327fd0, 8), (unique, 0x1000037e, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6c0bcc | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6c0be8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6c0bec | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 4 | 0x6c0bec | (unique, 0x100002c6, 8) = ptradd((unique, 0x10000086, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x100002c6, 8) | (unique, 0x10000086, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 5 | 0x6c0bec | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6c0bf0 | *((unique, 0x10000336, 8)) = (unique, 0x10000386, 8) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x10000386, 8) | exact |
| 7 | 0x6c0bf0 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x9330f8, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x9330f8, 8) | inferred |
| 8 | 0x6c0bf0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c0bf0 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c0bf0 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c0bf0 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c0bf0 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c0bf0 | (unique, 0x10000386, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000007e, 8) | inferred |
| 14 | 0x6c0bf4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 15 | 0x6c0bf4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6c0bf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x540, 8) | inferred |
| 17 | 0x6c0bf8 | (ram, 0x3225a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3225a0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x6c0bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 19 | 0x6c0bfc | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c0bfc | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c0bfc | (unique, 0x1000031e, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c0bfc | (unique, 0x1000032e, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6c0bfc | (unique, 0x1000033e, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6c0c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6c0c08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6c0c0c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6c0c1c | (ram, 0x6c0d50, 8)((register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x6c0d50, 8), (register, 0x4000, 8), (register, 0x4010, 1) | inferred |
| 28 | 0x6c0c28 | (ram, 0x321e30, 8)((unique, 0x1000038e, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6c0c28 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x6c0c38 | (ram, 0x31cd70, 8)((unique, 0x10000396, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (unique, 0x10000396, 8), (const, 0x1, 4) | inferred |
| 31 | 0x6c0c38 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6c0c44 | (ram, 0x31e940, 8)((unique, 0x10000076, 8)) |  | (ram, 0x31e940, 8), (unique, 0x10000076, 8) | inferred |
| 33 | 0x6c0c44 | (unique, 0x10000076, 8) = copy((const, 0x85db08, 8)) | (unique, 0x10000076, 8) | (const, 0x85db08, 8) | inferred |
| 34 | 0x6c0c48 | if ((unique, 0x10000075, 1)) goto (ram, 0x6c0d00, 1) |  | (ram, 0x6c0d00, 1), (unique, 0x10000075, 1) | inferred |
| 35 | 0x6c0c48 | (unique, 0x10000075, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000075, 1) | (register, 0x4010, 1) | inferred |
| 36 | 0x6c0c4c | (register, 0x4000, 4) = (ram, 0x330ca0, 8)() | (register, 0x4000, 4) | (ram, 0x330ca0, 8) | inferred |
| 37 | 0x6c0c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6c0c50 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c0c50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x540, 8) | inferred |
| 40 | 0x6c0c60 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 41 | 0x6c0c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 42 | 0x6c0c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6c0c64 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6c0c64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x540, 8) | inferred |
| 45 | 0x6c0c68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6c0c68 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 47 | 0x6c0c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 48 | 0x6c0c78 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 49 | 0x6c0c78 | (unique, 0x100002d6, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 50 | 0x6c0c78 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d6, 8), (const, 0x60, 8) | inferred |
| 51 | 0x6c0c7c | (ram, 0x31f790, 8)((unique, 0x23700, 8), (const, 0x5, 4)) |  | (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 52 | 0x6c0c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6c0c80 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6c0c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x540, 8) | inferred |
| 55 | 0x6c0c88 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x6c0c88 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x6c0c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 58 | 0x6c0c94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 59 | 0x6c0c94 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 60 | 0x6c0c94 | (unique, 0x100002e6, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 61 | 0x6c0c94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e6, 8), (const, 0x498, 8) | inferred |
| 62 | 0x6c0c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6c0c98 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6c0c98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x540, 8) | inferred |
| 65 | 0x6c0c9c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6c0c9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 67 | 0x6c0c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 68 | 0x6c0ca8 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 69 | 0x6c0ca8 | (unique, 0x100002f6, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 70 | 0x6c0ca8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f6, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6c0cac | (ram, 0x31e1e0, 8)((unique, 0x23700, 8), (unique, 0x1000039e, 8)) |  | (ram, 0x31e1e0, 8), (unique, 0x23700, 8), (unique, 0x1000039e, 8) | inferred |
| 72 | 0x6c0cac | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x6c0cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6c0cb0 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6c0cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x540, 8) | inferred |
| 76 | 0x6c0cb4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x6c0cb4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x6c0cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 79 | 0x6c0cbc | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 80 | 0x6c0cbc | (register, 0x4000, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4000, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 81 | 0x6c0cc0 | (ram, 0x31a000, 8)((register, 0x4000, 8)) |  | (ram, 0x31a000, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x6c0cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6c0cc4 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6c0cc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x540, 8) | inferred |
| 85 | 0x6c0ccc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 86 | 0x6c0ccc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 87 | 0x6c0ccc | (unique, 0x100003a6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003a6, 8) | (unique, 0xbe00, 8) | inferred |
| 88 | 0x6c0cd0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 89 | 0x6c0cd4 | *((unique, 0x100003ae, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x24900, 2) | exact |
| 90 | 0x6c0cd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 91 | 0x6c0cd4 | (unique, 0x100003ae, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003ae, 8) | (unique, 0xbe00, 8) | inferred |
| 92 | 0x6c0cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6c0cd8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c0cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x540, 8) | inferred |
| 95 | 0x6c0ce0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 96 | 0x6c0ce0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 97 | 0x6c0ce0 | (unique, 0x100003b6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003b6, 8) | (unique, 0xbe00, 8) | inferred |
| 98 | 0x6c0ce4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 99 | 0x6c0ce8 | *((unique, 0x100003be, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x24900, 2) | exact |
| 100 | 0x6c0ce8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 101 | 0x6c0ce8 | (unique, 0x100003be, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003be, 8) | (unique, 0xbe00, 8) | inferred |
| 102 | 0x6c0cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6c0cec | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6c0cec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x540, 8) | inferred |
| 105 | 0x6c0cf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 106 | 0x6c0cf4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 107 | 0x6c0cf4 | (unique, 0x100003c6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003c6, 8) | (unique, 0xbe00, 8) | inferred |
| 108 | 0x6c0cf8 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfbff, 2) | inferred |
| 109 | 0x6c0cfc | *((unique, 0x100003ce, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x24900, 2) | exact |
| 110 | 0x6c0cfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 111 | 0x6c0cfc | (unique, 0x100003ce, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003ce, 8) | (unique, 0xbe00, 8) | inferred |
| 112 | 0x6c0d04 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x9, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x9, 4) | inferred |
| 113 | 0x6c0d10 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6c0d10 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0x340, 8) | inferred |
| 115 | 0x6c0d18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 116 | 0x6c0d18 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6c0d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x6b0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0x6b0, 8) | inferred |
| 118 | 0x6c0d1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 119 | 0x6c0d1c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6c0d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0x6ac, 8) | inferred |
| 121 | 0x6c0d20 | *((unique, 0x10000356, 8)) = (const, 0xf, 1) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0xf, 1) | exact |
| 122 | 0x6c0d20 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6c0d20 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8fd, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x8fd, 8) | inferred |
| 124 | 0x6c0d20 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6c0d20 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x8fe, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x8fe, 8) | inferred |
| 126 | 0x6c0d20 | *((unique, 0x10000366, 8)) = (const, 0xf, 1) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0xf, 1) | exact |
| 127 | 0x6c0d24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 128 | 0x6c0d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 129 | 0x6c0d28 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 130 | 0x6c0d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 131 | 0x6c0d2c | (ram, 0x3247a0, 8)((unique, 0x23700, 8), (unique, 0x100003d6, 8)) |  | (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x100003d6, 8) | inferred |
| 132 | 0x6c0d2c | (unique, 0x100003d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x6c0d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6c0d30 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6c0d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a6, 8), (const, 0x538, 8) | inferred |
| 136 | 0x6c0d3c | *((unique, 0x1000036e, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x2, 4) | exact |
| 137 | 0x6c0d3c | (unique, 0x1000036e, 8) = ptrsub((register, 0x4040, 8), (const, 0x170, 8)) | (unique, 0x1000036e, 8) | (register, 0x4040, 8), (const, 0x170, 8) | inferred |
| 138 | 0x6c0d3c | (unique, 0x10000376, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x10000376, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 139 | 0x6c0d3c | *((unique, 0x10000376, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x41f00000, 4) | exact |
| 140 | 0x6c0d4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0bac\n0x6c0c48"]
    BB1["Block 1\n0x6c0c4c\n0x6c0cfc"]
    BB2["Block 2\n0x6c0d00\n0x6c0d4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0bac | 0x6c0c48 | 0 | 2 |
| 1 | 0x6c0c4c | 0x6c0cfc | 1 | 1 |
| 2 | 0x6c0d00 | 0x6c0d4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0bac\n0x6c0c4b"]
    BB1["Block 1\n0x6c0c4c\n0x6c0cff"]
    BB2["Block 2\n0x6c0d00\n0x6c0d4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0bac | 0x6c0c4b | 40 |
| 1 | 0x6c0c4c | 0x6c0cff | 45 |
| 2 | 0x6c0d00 | 0x6c0d4f | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | bForReplay | bool |
| parameter | nPlayerInfoIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fd0, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3225a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6c0d50, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x330ca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f790, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e1e0, 8) |
| call_arg | callee: (ram, 0x31a000, 8) |
| global_write | addr: (unique, 0x100003ae, 8) |
| global_write | addr: (unique, 0x100003be, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3247a0, 8) |
| global_write | addr: (unique, 0x1000036e, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPlayerPed["CPlayerPed"]
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> CPlayerPed
    SetupPlayerPed_caller["SetupPlayerPed"]
    SetupPlayerPed_caller --> CPlayerPed
    CPed_callee["CPed"]
    CPlayerPed -->|"call"| CPed_callee
    AllocateData_callee["AllocateData"]
    CPlayerPed -->|"call"| AllocateData_callee
    None_callee[""]
    CPlayerPed --->|"indirect"| None_callee
    SetInitialState_callee["SetInitialState"]
    CPlayerPed -->|"call"| SetInitialState_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    CPlayerPed -->|"call"| SetWeaponLockOnTarget_callee
    SetPedState_callee["SetPedState"]
    CPlayerPed -->|"call"| SetPedState_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    CPlayerPed -->|"call"| GetAnimationBlockIndex_callee
    AddGroup_callee["AddGroup"]
    CPlayerPed -->|"call"| AddGroup_callee
    SetDefaultTaskAllocatorType_callee["SetDefaultTaskAllocatorType"]
    CPlayerPed -->|"call"| SetDefaultTaskAllocatorType_callee
    SetLeader_callee["SetLeader"]
    CPlayerPed -->|"call"| SetLeader_callee
    Process_callee["Process"]
    CPlayerPed -->|"call"| Process_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    CPlayerPed -->|"call"| GetFatAndMuscleModifier_callee
    Initialise_callee["Initialise"]
    CPlayerPed -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPlayerPed` | `CPlayerPed` | `0x31bae0` |
| `SetupPlayerPed` | `CPlayerPed` | `0x6c0fd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPed` | `CPed` | `0x327fd0` | `0x6c0bcc` | No | Yes | CPed |
| `AllocateData` | `CPlayerPedData` | `0x3225a0` | `0x6c0bf8` | No | Yes | AllocateData |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c0c0c` | Yes | No |  |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` | `0x6c0c1c` | No | No |  |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c0c28` | No | Yes | SetWeaponLockOnTarget |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6c0c38` | No | Yes | SetPedState |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6c0c44` | No | Yes | GetAnimationBlockIndex |
| `AddGroup` | `CPedGroups` | `0x330ca0` | `0x6c0c4c` | No | Yes | AddGroup |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x31f790` | `0x6c0c7c` | No | Yes | SetDefaultTaskAllocatorType |
| `SetLeader` | `CPedGroupMembership` | `0x31e1e0` | `0x6c0cac` | No | Yes | SetLeader |
| `Process` | `CPedGroup` | `0x31a000` | `0x6c0cc0` | No | Yes | Process |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c0d04` | No | Yes | GetFatAndMuscleModifier |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x3247a0` | `0x6c0d2c` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee20` | — | — | DATA | No | Yes |
| `0x31baec` | CPlayerPed::CPlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87dfd0` | — | — | INDIRECTION | No | Yes |
| `0x8e75d8` | — | — | DATA | No | Yes |
| `0x6c1004` | CPlayerPed::SetupPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::CPlayerPed | CPlayerPed | WRITE | Yes | Yes |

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
