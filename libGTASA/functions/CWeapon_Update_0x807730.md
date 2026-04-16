# Function: `Update`

> **Qualified Name:** `CWeapon::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807730` |
| **Signature** | `void Update(CWeapon * this, CPed * pOwnerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 314 |
| **Body Range** | `0x807730` .. `0x807c17` |

## Function Metadata

**Comment:**

Weapon.cpp:3230
DWARF DIE: 132e3dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWeapon * this, CPed * pOwnerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807730
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Update(CWeapon * this, CPed * pOwnerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetWeaponReloadTime @ 0x31b360 | CWeaponInfo
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: CWeapon * | CWeapon
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: uint16 * | uint16
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: eWeaponState | eWeaponState
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3230
   DWARF DIE: 132e3dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWeapon * this, CPed * pOwnerPed) */

void __thiscall CWeapon::Update(CWeapon *this,CPed *pOwnerPed)

{
  uint16 *puVar1;
  eWeaponType eVar2;
  int iVar3;
  float fVar4;
  int8 iVar5;
  bool bVar6;
  int32 iVar7;
  CWeaponInfo *pCVar8;
  CAnimBlendAssociation *pCVar9;
  CTaskSimpleUseGun *pCVar10;
  FxSystem_c *this_00;
  eWeaponState eVar11;
  uint uVar12;
  uint32 uVar13;
  ulong uVar14;
  int16 iVar15;
  float fVar16;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  eVar2 = this->m_eWeaponType;
  if (pOwnerPed == (CPed *)0x0) {
    iVar5 = '\x01';
  }
  else {
    iVar5 = CPed::GetWeaponSkill(pOwnerPed,eVar2);
  }
  pCVar8 = CWeaponInfo::GetWeaponInfo(eVar2,iVar5);
  switch(this->m_eState) {
  case WEAPONSTATE_FIRING:
    if ((pOwnerPed != (CPed *)0x0) &&
       ((this->m_eWeaponType | WEAPONTYPE_GOLFCLUB) == WEAPONTYPE_SPAS12_SHOTGUN)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 SampleTimer@[???]
                       Begin: inline uint16 GetReloadSampleTimeA(CWeaponInfo * this, bool bDucking)
                        */
      iVar15 = pCVar8->m_nAimOffsetIndex;
      uVar14 = *(ulong *)&pOwnerPed->m_nPedFlags;
      puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleCrouchedA;
      if ((uVar14 & 0x4000000) == 0) {
        puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleA;
      }
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (((*puVar1 != 0) &&
          (uVar12 = this->m_nTimer + (uint)*puVar1, CTimer::m_snPreviousTimeInMilliseconds < uVar12)
          ) && (uVar12 <= CTimer::m_snTimeInMilliseconds)) {
        CAEPedWeaponAudioEntity::AddAudioEvent(&pOwnerPed->m_PedWeaponAudioEntity,0x92);
        uVar14 = *(ulong *)&pOwnerPed->m_nPedFlags;
        iVar15 = pCVar8->m_nAimOffsetIndex;
      }
                    /* Begin: inline uint16 GetReloadSampleTimeB(CWeaponInfo * this, bool bDucking)
                        */
      puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleCrouchedB;
      if ((uVar14 & 0x4000000) == 0) {
        puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleB;
      }
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (((*puVar1 != 0) &&
          (uVar12 = this->m_nTimer + (uint)*puVar1, CTimer::m_snPreviousTimeInMilliseconds < uVar12)
          ) && (uVar12 <= CTimer::m_snTimeInMilliseconds)) {
        CAEPedWeaponAudioEntity::AddAudioEvent(&pOwnerPed->m_PedWeaponAudioEntity,0x93);
      }
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <= this->m_nTimer) {
      return;
    }
    eVar11 = WEAPONSTATE_READY;
    if ((pCVar8->m_eFireType != FIRETYPE_MELEE) &&
       (eVar11 = WEAPONSTATE_OUT_OF_AMMO, this->m_nAmmoTotal != 0)) {
      eVar11 = WEAPONSTATE_READY;
    }
    this->m_eState = eVar11;
    return;
  case WEAPONSTATE_RELOADING:
    if ((pOwnerPed != (CPed *)0x0) && ((int)this->m_eWeaponType < 0x2f)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: bool bForceUseAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pReloadAnim@[???] */
      uVar12 = pCVar8->m_nFlags;
      if ((uVar12 >> 0xc & 1) == 0) {
LAB_00807aa0:
                    /* Begin: lexical_block_3_6
                       Unresolved local var: UInt32 CurrentTimer@[???]
                       Unresolved local var: uint16 SampleTimer@[???] */
        uVar13 = this->m_nTimer;
        iVar7 = CWeaponInfo::GetWeaponReloadTime(pCVar8);
                    /* Begin: inline uint16 GetReloadSampleTimeA(CWeaponInfo * this, bool bDucking)
                        */
        iVar15 = pCVar8->m_nAimOffsetIndex;
        uVar14 = *(ulong *)&pOwnerPed->m_nPedFlags;
        iVar3 = uVar13 - iVar7;
        puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleCrouchedA;
        if ((uVar14 & 0x4000000) == 0) {
          puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleA;
        }
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (((*puVar1 != 0) &&
            (uVar12 = iVar3 + (uint)*puVar1, CTimer::m_snPreviousTimeInMilliseconds < uVar12)) &&
           (uVar12 <= CTimer::m_snTimeInMilliseconds)) {
          CAEPedWeaponAudioEntity::AddAudioEvent(&pOwnerPed->m_PedWeaponAudioEntity,0x92);
          uVar14 = *(ulong *)&pOwnerPed->m_nPedFlags;
          iVar15 = pCVar8->m_nAimOffsetIndex;
        }
                    /* Begin: inline uint16 GetReloadSampleTimeB(CWeaponInfo * this, bool bDucking)
                        */
        puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleCrouchedB;
        if ((uVar14 & 0x4000000) == 0) {
          puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleB;
        }
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (((*puVar1 != 0) &&
            (uVar12 = iVar3 + (uint)*puVar1, CTimer::m_snPreviousTimeInMilliseconds < uVar12)) &&
           (uVar12 <= CTimer::m_snTimeInMilliseconds)) {
          CAEPedWeaponAudioEntity::AddAudioEvent(&pOwnerPed->m_PedWeaponAudioEntity,0x93);
        }
      }
      else {
        if (CWorld::Players[CWorld::PlayerInFocus].FastReload != false) {
          bVar6 = CPed::IsPlayer(pOwnerPed);
          if (bVar6) goto LAB_00807aa0;
          uVar12 = pCVar8->m_nFlags;
        }
                    /* Begin: inline AnimationId GetReloadAnim(CWeaponInfo * this) */
        uVar13 = 0xe2;
        if ((uVar12 & 0x1000) == 0) {
          uVar13 = 0;
        }
        pCVar9 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pOwnerPed->super_CPhysical).super_CEntity.m_pRwObject,uVar13
                           );
        if (pCVar9 == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline AnimationId GetCrouchReloadAnim(CWeaponInfo * this) */
          if (((uint)pCVar8->m_nFlags >> 0xd & 1) == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0xe3;
            if ((pCVar8->m_nFlags & 0x1000U) == 0) {
              uVar13 = 0;
            }
          }
          pCVar9 = RpAnimBlendClumpGetAssociation
                             ((RpClump *)(pOwnerPed->super_CPhysical).super_CEntity.m_pRwObject,
                              uVar13);
        }
        pCVar10 = CPedIntelligence::GetTaskUseGun(pOwnerPed->m_pPedIntelligence);
        if (pCVar9 == (CAnimBlendAssociation *)0x0) {
          if (pCVar10 == (CTaskSimpleUseGun *)0x0) goto LAB_00807aa0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if (this->m_nTimer < CTimer::m_snTimeInMilliseconds) goto LAB_00807a98;
        }
        else {
                    /* Begin: lexical_block_3_4
                       Unresolved local var: float fSampleTime@[???]
                       Begin: inline uint16 GetReloadSampleTimeA(CWeaponInfo * this, bool bDucking)
                        */
          iVar15 = pCVar8->m_nAimOffsetIndex;
          uVar14 = *(ulong *)&pOwnerPed->m_nPedFlags;
          fVar16 = pCVar9->m_fCurrentTime;
          puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleCrouchedA;
          if ((uVar14 & 0x4000000) == 0) {
            puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleA;
          }
          fVar4 = (float)NEON_ucvtf((uint)*puVar1);
          if ((fVar4 * 0.001 <= fVar16) && (fVar16 - pCVar9->m_fTimeStep < fVar4 * 0.001)) {
            CAEPedWeaponAudioEntity::AddAudioEvent(&pOwnerPed->m_PedWeaponAudioEntity,0x92);
            uVar14 = *(ulong *)&pOwnerPed->m_nPedFlags;
            iVar15 = pCVar8->m_nAimOffsetIndex;
            fVar16 = pCVar9->m_fCurrentTime;
          }
                    /* Begin: inline uint16 GetReloadSampleTimeB(CWeaponInfo * this, bool bDucking)
                        */
          puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleCrouchedB;
          if ((uVar14 & 0x4000000) == 0) {
            puVar1 = &CWeaponInfo::ms_aWeaponAimOffsets[iVar15].nReloadSampleB;
          }
          fVar4 = (float)NEON_ucvtf((uint)*puVar1);
          if ((fVar4 * 0.001 <= fVar16) && (fVar16 - pCVar9->m_fTimeStep < fVar4 * 0.001)) {
            CAEPedWeaponAudioEntity::AddAudioEvent(&pOwnerPed->m_PedWeaponAudioEntity,0x93);
          }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetTotalTime(CAnimBlendHierarchy * this) */
          if ((this->m_nTimer < CTimer::m_snTimeInMilliseconds) &&
             (pCVar9->m_fCurrentTime / pCVar9->m_pAnimBlendHierarchy->m_fTotalTime < 0.9)) {
LAB_00807a98:
            this->m_nTimer = CTimer::m_snTimeInMilliseconds;
          }
        }
      }
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->m_nTimer < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void Reload(CWeapon * this, CPed * pOwnerPed)
                       Unresolved local var: uint32 nClipSize@[???] */
      if (this->m_nAmmoTotal != 0) {
        eVar2 = this->m_eWeaponType;
        if (pOwnerPed == (CPed *)0x0) {
          iVar5 = '\x01';
        }
        else {
          iVar5 = CPed::GetWeaponSkill(pOwnerPed,eVar2);
        }
        pCVar8 = CWeaponInfo::GetWeaponInfo(eVar2,iVar5);
        uVar12 = this->m_nAmmoTotal;
        if ((uint)(int)pCVar8->m_nAmmo <= (uint)this->m_nAmmoTotal) {
          uVar12 = (int)pCVar8->m_nAmmo;
        }
        this->m_nAmmoInClip = uVar12;
      }
      this->m_eState = WEAPONSTATE_READY;
    }
    break;
  case WEAPONSTATE_MELEE_MADECONTACT:
                    /* Begin: inline void StopWeaponEffect(CWeapon * this) */
    this_00 = this->m_pWeaponFxSys;
    this->m_eState = WEAPONSTATE_READY;
    if (this_00 == (FxSystem_c *)0x0) {
      return;
    }
    goto LAB_00807bec;
  }
                    /* Begin: inline void StopWeaponEffect(CWeapon * this) */
  this_00 = this->m_pWeaponFxSys;
  if (this_00 != (FxSystem_c *)0x0) {
LAB_00807bec:
    if (this->m_eWeaponType != WEAPONTYPE_MOLOTOV) {
      FxSystem_c::Kill(this_00);
      this->m_pWeaponFxSys = (FxSystem_c *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80774c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 1 | `0x80774c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x807754` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x807754` | **CBRANCH** | `` | `(ram, 0x80776c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x807760` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x807760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x807760` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x807760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x807768` | **BRANCH** | `` | `(ram, 0x807770, 1)` | Unconditional jump to target address |
| 9 | `0x80776c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x807770` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4000, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x807770` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x807770` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x807770` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x807774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4008, 1)` | Direct function call |
| 15 | `0x807774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x807774` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x807774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x807778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x807778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x80779c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 21 | `0x8077a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x8077a0` | **CBRANCH** | `` | `(ram, 0x807890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x8077a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 24 | `0x8077a4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x8077a8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 26 | `0x8077ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 27 | `0x8077b0` | **CBRANCH** | `` | `(ram, 0x807890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x8077b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x8077bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x8077bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x8077bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x8077bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x8077c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000625, 8)` | Load value from memory address |
| 34 | `0x8077c4` | **CAST** | `(unique, 0x10000625, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x8077d0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x8077d0` | **PTRADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x8077d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000474, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x8077d4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x8077d4` | **PTRADD** | `(unique, 0x10000484, 8)` | `(unique, 0x100001ec, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x8077d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000484, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x8077d8` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 42 | `0x8077d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x8077dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x8077dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cd, 8), (unique, 0x100005d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x8077dc` | **COPY** | `(unique, 0x100005cd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x8077dc` | **COPY** | `(unique, 0x100005d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x8077e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 48 | `0x8077e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x8077e8` | **CBRANCH** | `` | `(ram, 0x807830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x8077e8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x8077f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x8077f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x8077fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 54 | `0x807800` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc564, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 55 | `0x807804` | **CBRANCH** | `` | `(ram, 0x807830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x807814` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 57 | `0x807818` | **CBRANCH** | `` | `(ram, 0x807830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x80781c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x807824` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4)` | Direct function call |
| 60 | `0x807824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x807824` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x807824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x807828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8)` | Load value from memory address |
| 64 | `0x807828` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x80782c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x80782c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x807830` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x807830` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x807830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x807830` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x807830` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x807830` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x807830` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x80783c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x80783c` | **PTRADD** | `(unique, 0x10000494, 8)` | `(unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x80783c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000494, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x807840` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x807840` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000021c, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x807840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a4, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x807844` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 81 | `0x807844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x807848` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x807848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ad, 8), (unique, 0x100005b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x807848` | **COPY** | `(unique, 0x100005ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x807848` | **COPY** | `(unique, 0x100005b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x80784c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 87 | `0x807850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x807850` | **CBRANCH** | `` | `(ram, 0x807890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x807850` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x80785c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x80785c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x807864` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 93 | `0x807868` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc564, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 94 | `0x80786c` | **CBRANCH** | `` | `(ram, 0x807890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x80787c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 96 | `0x807880` | **CBRANCH** | `` | `(ram, 0x807890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 97 | `0x807884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x80788c` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4)` | Direct function call |
| 99 | `0x80788c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x80788c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x80788c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x807890` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x807890` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x807890` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x807898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x807898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x8078a4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 108 | `0x8078a4` | **CBRANCH** | `` | `(ram, 0x807c00, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 109 | `0x8078a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 110 | `0x8078a8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x8078ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x8078ac` | **CBRANCH** | `` | `(ram, 0x8078c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x8078ac` | **COPY** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x8078b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x8078b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x8078b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x8078b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 118 | `0x8078bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x8078bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x8078c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 121 | `0x8078c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000178, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x8078c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x8078c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x8078c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x8078c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x8078c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x8078c8` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x8078cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 129 | `0x8078cc` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x8078d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100005dd, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 131 | `0x8078d4` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 132 | `0x8078d4` | **CAST** | `(unique, 0x100005dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 133 | `0x8078d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x8078d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x8078dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x8078dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0x8078dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x8078dc` | **CBRANCH** | `` | `(ram, 0x807aa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x8078f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x807900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x807900` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x807900` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x807900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b4, 8), (const, 0x189, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x807904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x807904` | **CBRANCH** | `` | `(ram, 0x807918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x80790c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 147 | `0x80790c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x80790c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x80790c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x807910` | **CBRANCH** | `` | `(ram, 0x807aa0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 151 | `0x807914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x807914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x807918` | **LOAD** | `(unique, 0x100005e1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x807918` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x807918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x807918` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x807918` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x807918` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x807918` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x807918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000544, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x807918` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 162 | `0x80791c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4040, 4), (const, 0x1000, 4)` | Bitwise AND |
| 163 | `0x80791c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x807924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x807924` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x807924` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x807924` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe2, 4)` | Direct copy/assignment of a value |
| 168 | `0x807928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 169 | `0x807928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x807928` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x807928` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x807930` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 173 | `0x807930` | **CBRANCH** | `` | `(ram, 0x80796c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 174 | `0x807934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x807934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x807938` | **LOAD** | `(unique, 0x100005e9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x807938` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x807938` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x807938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000554, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x807938` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 181 | `0x80793c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100005f1, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x80793c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 183 | `0x80793c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x80793c` | **CBRANCH** | `` | `(ram, 0x807958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x80793c` | **CAST** | `(unique, 0x100005f1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 186 | `0x807940` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x807944` | **BRANCH** | `` | `(ram, 0x807964, 1)` | Unconditional jump to target address |
| 188 | `0x807948` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x807948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x80794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x80794c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x80794c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x80794c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x80794c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x807950` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x807950` | **CBRANCH** | `` | `(ram, 0x807bec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x807958` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise AND |
| 198 | `0x807958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x807960` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x807960` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x807960` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe3, 4)` | Direct copy/assignment of a value |
| 202 | `0x807964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 203 | `0x807964` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x807964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x807964` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x807964` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x80796c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x80796c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x80796c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x80796c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x80796c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x80796c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x807970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x807970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x807970` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x807970` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x807974` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 218 | `0x807974` | **CBRANCH** | `` | `(ram, 0x807a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x80797c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x807980` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x807980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x807980` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 223 | `0x807980` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x807988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 225 | `0x807988` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x807990` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x807990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x80799c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x80799c` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x80799c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x8079a0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x8079a0` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(unique, 0x100001fc, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x8079a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x8079a4` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 235 | `0x8079a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x8079a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x8079a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058d, 8), (unique, 0x10000595, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x8079a8` | **COPY** | `(unique, 0x1000058d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 239 | `0x8079a8` | **COPY** | `(unique, 0x10000595, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 240 | `0x8079ac` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 241 | `0x8079bc` | **CALLOTHER** | `(unique, 0x1000060d, 4)` | `(const, 0x10a, 4), (unique, 0x10000090, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 242 | `0x8079bc` | **INT_ZEXT** | `(unique, 0x10000090, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 243 | `0x8079bc` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| 244 | `0x8079c0` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 245 | `0x8079c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000e8, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 246 | `0x8079c8` | **CBRANCH** | `` | `(ram, 0x8079f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x8079cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x8079cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x8079d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 250 | `0x8079d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x100000e8, 4)` | Floating-point less-than |
| 251 | `0x8079d8` | **CBRANCH** | `` | `(ram, 0x8079f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 252 | `0x8079dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x8079e4` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4)` | Direct function call |
| 254 | `0x8079e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x8079e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x8079e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x8079e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 258 | `0x8079e8` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x8079ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 260 | `0x8079ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x8079f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x8079f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x8079f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x8079f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x8079f4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x8079f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x8079f4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x8079f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x8079f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x8079f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 271 | `0x807a00` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x807a00` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x807a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e4, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x807a04` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x807a04` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000022c, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x807a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f4, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x807a08` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 278 | `0x807a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x807a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x807a0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000057d, 8), (unique, 0x10000585, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x807a0c` | **COPY** | `(unique, 0x1000057d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x807a0c` | **COPY** | `(unique, 0x10000585, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 283 | `0x807a10` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 284 | `0x807a14` | **CALLOTHER** | `(unique, 0x10000619, 4)` | `(const, 0x10a, 4), (unique, 0x100000b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 285 | `0x807a14` | **INT_ZEXT** | `(unique, 0x100000b8, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 286 | `0x807a14` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| 287 | `0x807a18` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 288 | `0x807a1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000f0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 289 | `0x807a20` | **CBRANCH** | `` | `(ram, 0x807a40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 290 | `0x807a24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x807a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x807a28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 293 | `0x807a2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000f0, 4)` | Floating-point less-than |
| 294 | `0x807a30` | **CBRANCH** | `` | `(ram, 0x807a40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 295 | `0x807a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x807a3c` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4)` | Direct function call |
| 297 | `0x807a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x807a3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x807a3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x807a40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x807a40` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x807a40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x807a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x807a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x807a54` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 306 | `0x807a54` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 307 | `0x807a58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x807a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x807a5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x807a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x807a60` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x807a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x807a6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000f4, 4)` | Floating-point division |
| 314 | `0x807a70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 315 | `0x807a74` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 316 | `0x807a7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 317 | `0x807a7c` | **CBRANCH** | `` | `(ram, 0x807aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x807a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x807a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x807a94` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 321 | `0x807a94` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 322 | `0x807a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 323 | `0x807a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x807a98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x807a98` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x807a98` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x807a98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x807a98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x807a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x807a9c` | **BRANCH** | `` | `(ram, 0x807b84, 1)` | Unconditional jump to target address |
| 331 | `0x807aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x807aa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x807aa0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x807aa0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x807aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x807aa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b360, 8), (register, 0x4000, 8)` | Direct function call |
| 337 | `0x807aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x807aa8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x807aa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x807ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x807ab4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x807ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x807ab4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 344 | `0x807ab4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x807abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8)` | Load value from memory address |
| 346 | `0x807abc` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 347 | `0x807ac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 348 | `0x807acc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x807acc` | **PTRADD** | `(unique, 0x10000504, 8)` | `(unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x807acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000504, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x807ad0` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x807ad0` | **PTRADD** | `(unique, 0x10000514, 8)` | `(unique, 0x1000020c, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x807ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000514, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x807ad4` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 355 | `0x807ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 356 | `0x807ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x807ad8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005bd, 8), (unique, 0x100005c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x807ad8` | **COPY** | `(unique, 0x100005bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 359 | `0x807ad8` | **COPY** | `(unique, 0x100005c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 360 | `0x807adc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 361 | `0x807ae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 362 | `0x807ae4` | **CBRANCH** | `` | `(ram, 0x807b28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x807ae4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 364 | `0x807af0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer addition |
| 365 | `0x807af8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc564, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 366 | `0x807afc` | **CBRANCH** | `` | `(ram, 0x807b28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 367 | `0x807b0c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 368 | `0x807b10` | **CBRANCH** | `` | `(ram, 0x807b28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 369 | `0x807b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x807b1c` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4)` | Direct function call |
| 371 | `0x807b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x807b1c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x807b1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x807b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 375 | `0x807b20` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 376 | `0x807b24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 377 | `0x807b24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x807b28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x807b28` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x807b28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x807b28` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x807b28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x807b28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 384 | `0x807b28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 385 | `0x807b34` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x807b34` | **PTRADD** | `(unique, 0x10000524, 8)` | `(unique, 0x100001dc, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x807b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000524, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x807b38` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x807b38` | **PTRADD** | `(unique, 0x10000534, 8)` | `(unique, 0x1000023c, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x807b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000534, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x807b3c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 392 | `0x807b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 393 | `0x807b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x807b40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059d, 8), (unique, 0x100005a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x807b40` | **COPY** | `(unique, 0x1000059d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 396 | `0x807b40` | **COPY** | `(unique, 0x100005a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 397 | `0x807b44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 398 | `0x807b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x807b48` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 400 | `0x807b48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 401 | `0x807b54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Integer addition |
| 402 | `0x807b5c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc564, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 403 | `0x807b60` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 404 | `0x807b70` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 405 | `0x807b74` | **CBRANCH** | `` | `(ram, 0x807b84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 406 | `0x807b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x807b80` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4)` | Direct function call |
| 408 | `0x807b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x807b80` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x807b80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x807b84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x807b84` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x807b84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x807b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x807b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x807b98` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 417 | `0x807b98` | **CBRANCH** | `` | `(ram, 0x807be4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 418 | `0x807b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x807b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x807ba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x807ba0` | **CBRANCH** | `` | `(ram, 0x807be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 422 | `0x807ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000434, 8)` | Load value from memory address |
| 423 | `0x807ba4` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x807ba8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 425 | `0x807ba8` | **CBRANCH** | `` | `(ram, 0x807bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x807bb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 427 | `0x807bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x807bb4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x807bb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x807bbc` | **BRANCH** | `` | `(ram, 0x807bc4, 1)` | Unconditional jump to target address |
| 431 | `0x807bc0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 432 | `0x807bc4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4000, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x807bc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x807bc4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x807bc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x807bc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4008, 1)` | Direct function call |
| 437 | `0x807bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x807bc8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x807bc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x807bcc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 441 | `0x807bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x807bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x807bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x807bd4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x1000061d, 4), (unique, 0x10000621, 4)` | Unsigned integer less-than-or-equal (<=) |
| 445 | `0x807bd4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 446 | `0x807bd4` | **CAST** | `(unique, 0x1000061d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 447 | `0x807bd4` | **CAST** | `(unique, 0x10000621, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 448 | `0x807bd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 449 | `0x807bd8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000575, 4), (unique, 0x10000579, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x807bd8` | **COPY** | `(unique, 0x10000575, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 451 | `0x807bd8` | **COPY** | `(unique, 0x10000579, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 452 | `0x807bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 453 | `0x807bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x807bdc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x807bdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x807bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x807be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 458 | `0x807be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x807be0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x807be0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x807be0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x807be0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x807be0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x807be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x807be4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x807be4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x807be4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x807be4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x807be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x807be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x807be8` | **CBRANCH** | `` | `(ram, 0x807c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x807bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 473 | `0x807bec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x807bec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x807bec` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x807bec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x807bec` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x807bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 479 | `0x807bf4` | **CBRANCH** | `` | `(ram, 0x807c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x807bf8` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 481 | `0x807bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x807bf8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x807bf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x807bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 485 | `0x807bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x807bfc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x807bfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x807bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x807c00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x807c00` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x807c00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x807c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 493 | `0x807c14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 494 | `0x807c14` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 495 | `0x807c14` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 496 | `0x807c14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 497 | `0x807c14` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 498 | `0x807c14` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 499 | `0x807c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 500 | `0x807c14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 501 | `0x807c14` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 502 | `0x807c14` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 503 | `0x807c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 504 | `0x807c14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 505 | `0x807c14` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 506 | `0x807c14` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 507 | `0x807c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3566 | 3634 | 68 |
| bVar6 | (register, 0x4000, 1) | ? | — | 201 | 206 | 5 |
| iVar5 | (register, 0x4000, 1) | ? | — | 43 | 2962 | 2919 |
| iVar5 | (register, 0x4000, 1) | ? | — | 579 | 3059 | 2480 |
| iVar5 | (register, 0x4008, 1) | ? | — | 48 | 2962 | 2914 |
| iVar5 | (register, 0x4008, 1) | ? | — | 2962 | 2963 | 1 |
| iVar5 | (register, 0x4008, 1) | ? | — | 584 | 3059 | 2475 |
| iVar5 | (register, 0x4008, 1) | ? | — | 3059 | 3060 | 1 |
| fVar4 | (unique, 0x100000e4, 4) | ? | — | 321 | 3722 | 3401 |
| fVar4 | (unique, 0x100000ec, 4) | ? | — | 426 | 3724 | 3298 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 658 | 794 | 136 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 35 | 48 | 13 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 572 | 584 | 12 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 689 | 1458 | 769 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 784 | 1455 | 671 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 306 | 1454 | 1148 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 420 | 1451 | 1031 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 918 | 1459 | 541 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1016 | 1456 | 440 |
| puVar1 | (unique, 0x1000057d, 8) | ? | — | 1451 | 3703 | 2252 |
| puVar1 | (unique, 0x10000585, 8) | ? | — | 1451 | 3704 | 2253 |
| puVar1 | (unique, 0x1000058d, 8) | ? | — | 1454 | 3705 | 2251 |
| puVar1 | (unique, 0x10000595, 8) | ? | — | 1454 | 3706 | 2252 |
| puVar1 | (unique, 0x1000059d, 8) | ? | — | 1455 | 3707 | 2252 |
| puVar1 | (unique, 0x100005a5, 8) | ? | — | 1455 | 3708 | 2253 |
| puVar1 | (unique, 0x100005ad, 8) | ? | — | 1456 | 3709 | 2253 |
| puVar1 | (unique, 0x100005b5, 8) | ? | — | 1456 | 3710 | 2254 |
| puVar1 | (unique, 0x100005bd, 8) | ? | — | 1458 | 3711 | 2253 |
| puVar1 | (unique, 0x100005c5, 8) | ? | — | 1458 | 3712 | 2254 |
| puVar1 | (unique, 0x100005cd, 8) | ? | — | 1459 | 3713 | 2254 |
| puVar1 | (unique, 0x100005d5, 8) | ? | — | 1459 | 3714 | 2255 |
| pOwnerPed | (register, 0x4008, 8) | ? | — | 38 | 3624 | 3586 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 227 | 1445 | 1218 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 224 | 1445 | 1221 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 850 | 2998 | 2148 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 635 | 658 | 23 |
| uVar13 | (register, 0x4008, 4) | ? | — | 245 | 2998 | 2753 |
| uVar13 | (register, 0x4008, 4) | ? | — | 2997 | 2998 | 1 |
| uVar13 | (register, 0x4040, 4) | ? | — | 1445 | 1974 | 529 |
| uVar13 | (register, 0x4040, 4) | ? | — | 2001 | 2998 | 997 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 701 | 724 | 23 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 794 | 817 | 23 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 936 | 956 | 20 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 1032 | 1052 | 20 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 606 | 1443 | 837 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 175 | 2993 | 2818 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 208 | 2993 | 2785 |
| uVar12 | (unique, 0x10000575, 4) | ? | — | 1443 | 3701 | 2258 |
| uVar12 | (unique, 0x10000579, 4) | ? | — | 1443 | 3702 | 2259 |
| uVar12 | (register, 0x4040, 4) | ? | — | 212 | 2993 | 2781 |
| eVar11 | (unique, 0x3b200, 4) | ? | — | 1118 | 2985 | 1867 |
| eVar11 | (unique, 0x10000178, 4) | ? | — | 2985 | 3422 | 437 |
| eVar11 | (register, 0x4040, 4) | ? | — | 1121 | 2985 | 1864 |
| eVar11 | (register, 0x4040, 4) | ? | — | 2985 | 2989 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 110 | 1915 | 1805 |
| this_00 | (register, 0x4000, 8) | ? | — | 92 | 1915 | 1823 |
| this_00 | (register, 0x4000, 8) | ? | — | 148 | 1915 | 1767 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 250 | 611 | 361 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 227 | 2269 | 2042 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 245 | 2269 | 2024 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 251 | 3611 | 3360 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 48 | 3621 | 3573 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 584 | 3628 | 3044 |
| iVar7 | (register, 0x4000, 4) | ? | — | 639 | 658 | 19 |
| fVar16 | (register, 0x5000, 4) | ? | — | 451 | 3017 | 2566 |
| fVar16 | (register, 0x5000, 4) | ? | — | 272 | 3007 | 2735 |
| fVar16 | (register, 0x5000, 4) | ? | — | 381 | 2322 | 1941 |
| iVar15 | (unique, 0x4a500, 2) | ? | — | 748 | 3074 | 2326 |
| iVar15 | (unique, 0x4a500, 2) | ? | — | 378 | 3067 | 2689 |
| iVar15 | (unique, 0x4a500, 2) | ? | — | 980 | 3070 | 2090 |
| iVar15 | (unique, 0x4c100, 2) | ? | — | 649 | 3698 | 3049 |
| iVar15 | (unique, 0x4c100, 2) | ? | — | 262 | 3694 | 3432 |
| iVar15 | (unique, 0x4c100, 2) | ? | — | 880 | 3690 | 2810 |
| iVar15 | (register, 0x4048, 2) | ? | — | 3074 | 3700 | 626 |
| iVar15 | (register, 0x4048, 2) | ? | — | 3067 | 3696 | 629 |
| iVar15 | (register, 0x4048, 2) | ? | — | 3070 | 3692 | 622 |
| uVar14 | (register, 0x4040, 8) | ? | — | 771 | 2045 | 1274 |
| uVar14 | (register, 0x4040, 8) | ? | — | 654 | 2045 | 1391 |
| uVar14 | (register, 0x4040, 8) | ? | — | 746 | 2045 | 1299 |
| uVar14 | (register, 0x4040, 8) | ? | — | 407 | 2042 | 1635 |
| uVar14 | (register, 0x4040, 8) | ? | — | 267 | 2042 | 1775 |
| uVar14 | (register, 0x4040, 8) | ? | — | 376 | 2042 | 1666 |
| uVar14 | (register, 0x4040, 8) | ? | — | 1003 | 2048 | 1045 |
| uVar14 | (register, 0x4040, 8) | ? | — | 885 | 2048 | 1163 |
| uVar14 | (register, 0x4040, 8) | ? | — | 978 | 2048 | 1070 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pOwnerPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4008, 1) | 0x807770 | CALL@0x807774 |
| iVar5 | (register, 0x4008, 1) | 0x807bc4 | CALL@0x807bc8 |
| puVar1 | (unique, 0x3b500, 8) | 0x807ad8 | LOAD@0x807adc |
| puVar1 | (unique, 0x3b500, 8) | 0x807b40 | LOAD@0x807b44 |
| puVar1 | (unique, 0x3b500, 8) | 0x8079a8 | LOAD@0x8079ac |
| puVar1 | (unique, 0x3b500, 8) | 0x807a0c | LOAD@0x807a10 |
| puVar1 | (unique, 0x3b500, 8) | 0x8077dc | LOAD@0x8077e0 |
| puVar1 | (unique, 0x3b500, 8) | 0x807848 | LOAD@0x80784c |
| uVar13 | (unique, 0x3b200, 4) | 0x807924 | CALL@0x807928 |
| uVar13 | (register, 0x4008, 4) | 0x807964 | CALL@0x807964 |
| uVar12 | (unique, 0x3b200, 4) | 0x807bd8 | STORE@0x807bdc |
| uVar12 | (register, 0x4040, 4) | 0x807918 | INT_AND@0x80791c |
| eVar11 | (register, 0x4040, 4) | 0x8078c0 | STORE@0x8078c0 |
| this_00 | (register, 0x4000, 8) | 0x807bec | CALL@0x807bf8 |
| pCVar9 | (register, 0x40b0, 8) | 0x80796c | INT_EQUAL@0x807974, PTRSUB@0x807990, PTRSUB@0x8079cc, PTRSUB@0x8079f0, PTRSUB@0x807a24,... |
| fVar16 | (register, 0x5000, 4) | 0x8079f4 | FLOAT_LESSEQUAL@0x807a1c, FLOAT_SUB@0x807a28 |
| iVar15 | (register, 0x4048, 2) | 0x807b28 | INT_SEXT@0x807b28, INT_SEXT@0x807b28 |
| iVar15 | (register, 0x4048, 2) | 0x8079f4 | INT_SEXT@0x8079f4, INT_SEXT@0x8079f4 |
| iVar15 | (register, 0x4048, 2) | 0x807830 | INT_SEXT@0x807830, INT_SEXT@0x807830 |
| uVar14 | (register, 0x4040, 8) | 0x807b28 | INT_AND@0x807b3c |
| uVar14 | (register, 0x4040, 8) | 0x8079f4 | INT_AND@0x807a08 |
| uVar14 | (register, 0x4040, 8) | 0x807830 | INT_AND@0x807844 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 262

## Decompiler AST

Nodes: 1098 | Edges: 1097

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807730 | — |
| block_1 | BlockNode | B1 | 0x80776c | — |
| block_2 | BlockNode | B2 | 0x807758 | — |
| block_3 | BlockNode | B3 | 0x807770 | — |
| block_4 | BlockNode | B4 | 0x807948 | — |
| block_5 | BlockNode | B5 | 0x807c00 | — |
| block_6 | BlockNode | B6 | 0x8078c8 | — |
| block_7 | BlockNode | B7 | 0x8078cc | — |
| block_8 | BlockNode | B8 | 0x8078d8 | — |
| block_9 | BlockNode | B9 | 0x8078e0 | — |
| block_10 | BlockNode | B10 | 0x807908 | — |
| block_11 | BlockNode | B11 | 0x807914 | — |
| block_12 | BlockNode | B12 | 0x807918 | — |
| block_13 | BlockNode | B13 | 0x807924 | — |
| block_14 | BlockNode | B14 | 0x807924 | — |
| block_15 | BlockNode | B15 | 0x807934 | — |
| block_16 | BlockNode | B16 | 0x807958 | — |
| block_17 | BlockNode | B17 | 0x807960 | — |
| block_18 | BlockNode | B18 | 0x807940 | — |
| block_19 | BlockNode | B19 | 0x807964 | — |
| block_20 | BlockNode | B20 | 0x80796c | — |
| block_21 | BlockNode | B21 | 0x807a7c | — |
| block_22 | BlockNode | B22 | 0x807aa0 | — |
| block_23 | BlockNode | B23 | 0x807ad8 | — |
| block_24 | BlockNode | B24 | 0x807ad8 | — |
| block_25 | BlockNode | B25 | 0x807ae8 | — |
| block_26 | BlockNode | B26 | 0x807b00 | — |
| block_27 | BlockNode | B27 | 0x807b14 | — |
| block_28 | BlockNode | B28 | 0x807b28 | — |
| block_29 | BlockNode | B29 | 0x807b40 | — |
| block_30 | BlockNode | B30 | 0x807b40 | — |
| block_31 | BlockNode | B31 | 0x807b4c | — |
| block_32 | BlockNode | B32 | 0x807b64 | — |
| block_33 | BlockNode | B33 | 0x807b78 | — |
| block_34 | BlockNode | B34 | 0x807a80 | — |
| block_35 | BlockNode | B35 | 0x807978 | — |
| block_36 | BlockNode | B36 | 0x8079a8 | — |
| block_37 | BlockNode | B37 | 0x8079a8 | — |
| block_38 | BlockNode | B38 | 0x8079cc | — |
| block_39 | BlockNode | B39 | 0x8079dc | — |
| block_40 | BlockNode | B40 | 0x8079f4 | — |
| block_41 | BlockNode | B41 | 0x807a0c | — |
| block_42 | BlockNode | B42 | 0x807a0c | — |
| block_43 | BlockNode | B43 | 0x807a24 | — |
| block_44 | BlockNode | B44 | 0x807a34 | — |
| block_45 | BlockNode | B45 | 0x807a40 | — |
| block_46 | BlockNode | B46 | 0x807a58 | — |
| block_47 | BlockNode | B47 | 0x807a98 | — |
| block_48 | BlockNode | B48 | 0x807b84 | — |
| block_49 | BlockNode | B49 | 0x807b9c | — |
| block_50 | BlockNode | B50 | 0x807ba4 | — |
| block_51 | BlockNode | B51 | 0x807bc0 | — |
| block_52 | BlockNode | B52 | 0x807bac | — |
| block_53 | BlockNode | B53 | 0x807bc4 | — |
| block_54 | BlockNode | B54 | 0x807bd8 | — |
| block_55 | BlockNode | B55 | 0x807bd8 | — |
| block_56 | BlockNode | B56 | 0x807be0 | — |
| block_57 | BlockNode | B57 | 0x807be4 | — |
| block_58 | BlockNode | B58 | 0x807bec | — |
| block_59 | BlockNode | B59 | 0x807bf8 | — |
| block_60 | BlockNode | B60 | 0x807c00 | — |
| block_61 | BlockNode | B61 | 0x8077a0 | — |
| block_62 | BlockNode | B62 | 0x8077a4 | — |
| block_63 | BlockNode | B63 | 0x8077b4 | — |
| block_64 | BlockNode | B64 | 0x8077dc | — |
| block_65 | BlockNode | B65 | 0x8077dc | — |
| block_66 | BlockNode | B66 | 0x8077ec | — |
| block_67 | BlockNode | B67 | 0x807808 | — |
| block_68 | BlockNode | B68 | 0x80781c | — |
| block_69 | BlockNode | B69 | 0x807830 | — |
| block_70 | BlockNode | B70 | 0x807848 | — |
| block_71 | BlockNode | B71 | 0x807848 | — |
| block_72 | BlockNode | B72 | 0x807854 | — |
| block_73 | BlockNode | B73 | 0x807870 | — |
| block_74 | BlockNode | B74 | 0x807884 | — |
| block_75 | BlockNode | B75 | 0x807890 | — |
| block_76 | BlockNode | B76 | 0x8078a8 | — |
| block_77 | BlockNode | B77 | 0x8078b0 | — |
| block_78 | BlockNode | B78 | 0x8078bc | — |
| block_79 | BlockNode | B79 | 0x8078c0 | — |
| block_80 | BlockNode | B80 | 0x807c00 | — |
| stmt_0 | StmtNode | load | 0x80774c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80774c | 1 |
| expr_3 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x807754 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x807754 | 3 |
| expr_7 | ExprNode | None (ram, 0x80776c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x807760 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x807760 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x807760 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x807760 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x807768 | 8 |
| expr_17 | ExprNode | None (ram, 0x807770, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x80776c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x807770 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x807770 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x807770 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x807770 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_28 | StmtNode | call | 0x807774 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x807774 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x807774 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x807774 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | load | 0x807778 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x807778 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x80779c | 20 |
| expr_41 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x8077a0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x8077a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x807890, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x8077a4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x8077a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x8077a8 | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x8077ac | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x8077b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x807890, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x8077b8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_58 | StmtNode | load | 0x8077bc | 29 |
| expr_59 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x8077bc | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x8077bc | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x8077bc | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_66 | StmtNode | load | 0x8077c4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000625, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x8077c4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000625, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x8077d0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x8077d0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000018c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x8077d0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000474, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x8077d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ec, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x8077d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100001ec, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x8077d4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000484, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x8077d8 | 41 |
| expr_83 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x4000000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x8077d8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x8077dc | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x8077dc | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005cd, 8), (unique, 0x100005d5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x8077dc | 45 |
| expr_91 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x8077dc | 46 |
| expr_93 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x8077e0 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x8077e8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x8077e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x807830, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x8077e8 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | load | 0x8077f4 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x8077f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x8077fc | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x807800 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (ram, 0xcdc564, 4), (unique, 0x23d00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x807804 | 55 |
| expr_111 | ExprNode | None (ram, 0x807830, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x807814 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x807818 | 57 |
| expr_115 | ExprNode | None (ram, 0x807830, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x80781c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x470, 8) | — | — |
| stmt_118 | StmtNode | call | 0x807824 | 59 |
| expr_119 | ExprNode | None (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x807824 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x807824 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3d0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x807824 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3d0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x807828 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000062d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x807828 | 64 |
| expr_129 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x80782c | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x80782c | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x807830 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x807830 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 2) (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x807830 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x807830 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_142 | StmtNode | assignment | 0x807830 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_144 | StmtNode | assignment | 0x807830 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x807830 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x80783c | 74 |
| expr_149 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x80783c | 75 |
| expr_151 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100001bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x80783c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000494, 8), (const, 0x12, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x807840 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021c, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x807840 | 78 |
| expr_157 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000021c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x807840 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a4, 8), (const, 0x16, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x807844 | 80 |
| expr_161 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x4000000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x807844 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x807848 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x807848 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ad, 8), (unique, 0x100005b5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x807848 | 84 |
| expr_169 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x807848 | 85 |
| expr_171 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x80784c | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x807850 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x807850 | 88 |
| expr_177 | ExprNode | None (ram, 0x807890, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x807850 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_180 | StmtNode | load | 0x80785c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x80785c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x807864 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x807868 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (ram, 0xcdc564, 4), (unique, 0x23d00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x80786c | 94 |
| expr_189 | ExprNode | None (ram, 0x807890, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x80787c | 95 |
| expr_191 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x807880 | 96 |
| expr_193 | ExprNode | None (ram, 0x807890, 1), (register, 0x105, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x807884 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x470, 8) | — | — |
| stmt_196 | StmtNode | call | 0x80788c | 98 |
| expr_197 | ExprNode | None (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80788c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x430, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80788c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x430, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80788c | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x430, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x807890 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x807890 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x807890 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_210 | StmtNode | load | 0x807898 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x807898 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x8078a4 | 107 |
| expr_215 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x8078a4 | 108 |
| expr_217 | ExprNode | None (ram, 0x807c00, 1), (unique, 0x2000, 1) | — | — |
| stmt_218 | StmtNode | load | 0x8078a8 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x8078a8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x8078ac | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x8078ac | 112 |
| expr_225 | ExprNode | None (ram, 0x8078c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x8078ac | 113 |
| expr_227 | ExprNode | (unique, 0x10000178, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x8078b0 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x8078b0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x8078b4 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x8078b8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x8078bc | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x8078bc | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x8078c0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x8078c0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (unique, 0x10000178, 4), (register, 0x4040, 4), (unique... | — | — |
| stmt_244 | StmtNode | assignment | 0x8078c0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x461, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x8078c0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x461, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x8078c0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x461, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x8078c0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x8078c8 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x8078c8 | 127 |
| expr_255 | ExprNode | None (ram, 0x807b84, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x8078cc | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x8078cc | 129 |
| expr_259 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x8078d4 | 130 |
| expr_261 | ExprNode | (unique, 0x2800, 1) (unique, 0x100005dd, 4), (const, 0x2f, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x8078d4 | 131 |
| expr_263 | ExprNode | None (ram, 0x807b84, 1), (unique, 0x2800, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x8078d4 | 132 |
| expr_265 | ExprNode | (unique, 0x100005dd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | load | 0x8078d8 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x8078d8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x8078dc | 135 |
| expr_271 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8078dc | 136 |
| expr_273 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x8078dc | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x8078dc | 138 |
| expr_277 | ExprNode | None (ram, 0x807aa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x8078f0 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_280 | StmtNode | load | 0x807900 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x807900 | 141 |
| expr_283 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x807900 | 142 |
| expr_285 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x1000017c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x807900 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b4, 8), (const, 0x189, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x807904 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x807904 | 145 |
| expr_291 | ExprNode | None (ram, 0x807918, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | call | 0x80790c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x80790c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x80790c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xc9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x80790c | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc9, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x807910 | 150 |
| expr_301 | ExprNode | None (ram, 0x807aa0, 1), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | load | 0x807914 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x807914 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | load | 0x807918 | 153 |
| expr_307 | ExprNode | (unique, 0x100005e1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x807918 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x807918 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x807918 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x807918 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x807918 | 158 |
| expr_317 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x807918 | 159 |
| expr_319 | ExprNode | (unique, 0x10000544, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x807918 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000544, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x807918 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x100005e1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x80791c | 162 |
| expr_325 | ExprNode | (unique, 0x7e200, 4) (register, 0x4040, 4), (const, 0x1000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x80791c | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x807924 | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x807924 | 165 |
| expr_331 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x807924 | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x807924 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (const, 0xe2, 4) | — | — |
| stmt_336 | StmtNode | call | 0x807928 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_338 | StmtNode | assignment | 0x807928 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x807928 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xe3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x807928 | 171 |
| expr_343 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x807930 | 172 |
| expr_345 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x807930 | 173 |
| expr_347 | ExprNode | None (ram, 0x80796c, 1), (unique, 0x31400, 1) | — | — |
| stmt_348 | StmtNode | load | 0x807934 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x807934 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | load | 0x807938 | 176 |
| expr_353 | ExprNode | (unique, 0x100005e9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x807938 | 177 |
| expr_355 | ExprNode | (unique, 0x10000314, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x807938 | 178 |
| expr_357 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x807938 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000554, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x807938 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x80793c | 181 |
| expr_363 | ExprNode | (unique, 0x30900, 4) (unique, 0x100005f1, 4), (const, 0xd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x80793c | 182 |
| expr_365 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x80793c | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x80793c | 184 |
| expr_369 | ExprNode | None (ram, 0x807958, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x80793c | 185 |
| expr_371 | ExprNode | (unique, 0x100005f1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x807940 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x807944 | 187 |
| expr_375 | ExprNode | None (ram, 0x807964, 1) | — | — |
| stmt_376 | StmtNode | load | 0x807948 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x807948 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | store | 0x80794c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x80794c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x80794c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x97, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x80794c | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x97, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x80794c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x807950 | 195 |
| expr_391 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x807950 | 196 |
| expr_393 | ExprNode | None (ram, 0x807bec, 1), (unique, 0x31400, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x807958 | 197 |
| expr_395 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x807958 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x807960 | 199 |
| expr_399 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x807960 | 200 |
| expr_401 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x807960 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (const, 0xe3, 4) | — | — |
| stmt_404 | StmtNode | call | 0x807964 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x807964 | 203 |
| expr_407 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_408 | StmtNode | assignment | 0x807964 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x807964 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xf5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x807964 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf5, 4) | — | — |
| stmt_414 | StmtNode | load | 0x80796c | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x80796c | 208 |
| expr_417 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80774c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 1 | 0x80774c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x807754 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x807754 | if ((unique, 0x31600, 1)) goto (ram, 0x80776c, 1) |  | (ram, 0x80776c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x807760 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x807760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x807760 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x807760 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x807768 | branch((ram, 0x807770, 1)) |  | (ram, 0x807770, 1) | inferred |
| 9 | 0x80776c | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x807770 | (register, 0x4008, 1) = phi((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 11 | 0x807770 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 12 | 0x807770 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 13 | 0x807770 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 14 | 0x807774 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4008, 1) | inferred |
| 15 | 0x807774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 16 | 0x807774 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x30, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x30, 4) | inferred |
| 17 | 0x807774 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x30, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x30, 4) | inferred |
| 18 | 0x807778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x807778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x80779c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 21 | 0x8077a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x8077a0 | if ((unique, 0x31600, 1)) goto (ram, 0x807890, 1) |  | (ram, 0x807890, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x8077a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 24 | 0x8077a4 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x8077a8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 26 | 0x8077ac | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x1b, 4) | inferred |
| 27 | 0x8077b0 | if ((register, 0x108, 1)) goto (ram, 0x807890, 1) |  | (ram, 0x807890, 1), (register, 0x108, 1) | inferred |
| 28 | 0x8077b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 29 | 0x8077bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x8077bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 31 | 0x8077bc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 32 | 0x8077bc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 33 | 0x8077c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000625, 8) | exact |
| 34 | 0x8077c4 | (unique, 0x10000625, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000625, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x8077d0 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 36 | 0x8077d0 | (unique, 0x10000474, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 37 | 0x8077d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000474, 8), (const, 0x10, 8) | inferred |
| 38 | 0x8077d4 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 39 | 0x8077d4 | (unique, 0x10000484, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000484, 8) | (unique, 0x100001ec, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 40 | 0x8077d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000484, 8), (const, 0x14, 8) | inferred |
| 41 | 0x8077d8 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 42 | 0x8077d8 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x8077dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x8077dc | (unique, 0x3b500, 8) = phi((unique, 0x100005cd, 8), (unique, 0x100005d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cd, 8), (unique, 0x100005d5, 8) | inferred |
| 45 | 0x8077dc | (unique, 0x100005cd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cd, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x8077dc | (unique, 0x100005d5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d5, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x8077e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 48 | 0x8077e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 49 | 0x8077e8 | if ((unique, 0x31500, 1)) goto (ram, 0x807830, 1) |  | (ram, 0x807830, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x8077e8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 51 | 0x8077f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x8077f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x8077fc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 54 | 0x807800 | (register, 0x105, 1) = int_less((ram, 0xcdc564, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (ram, 0xcdc564, 4), (unique, 0x23d00, 4) | inferred |
| 55 | 0x807804 | if ((register, 0x105, 1)) goto (ram, 0x807830, 1) |  | (ram, 0x807830, 1), (register, 0x105, 1) | inferred |
| 56 | 0x807814 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 57 | 0x807818 | if ((register, 0x105, 1)) goto (ram, 0x807830, 1) |  | (ram, 0x807830, 1), (register, 0x105, 1) | inferred |
| 58 | 0x80781c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 59 | 0x807824 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x92, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4) | inferred |
| 60 | 0x807824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d0, 4) | inferred |
| 61 | 0x807824 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3d0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3d0, 4) | inferred |
| 62 | 0x807824 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d0, 4) | inferred |
| 63 | 0x807828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000062d, 8) | exact |
| 64 | 0x807828 | (unique, 0x1000062d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062d, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x80782c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x80782c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 67 | 0x807830 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 68 | 0x807830 | (register, 0x4048, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (... | inferred |
| 69 | 0x807830 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 70 | 0x807830 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 71 | 0x807830 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 72 | 0x807830 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 73 | 0x807830 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 74 | 0x80783c | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 75 | 0x80783c | (unique, 0x10000494, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000494, 8) | (unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 76 | 0x80783c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x10000494, 8), (const, 0x12, 8) | inferred |
| 77 | 0x807840 | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 78 | 0x807840 | (unique, 0x100004a4, 8) = ptradd((unique, 0x1000021c, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000021c, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 79 | 0x807840 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x16, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a4, 8), (const, 0x16, 8) | inferred |
| 80 | 0x807844 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 81 | 0x807844 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x807848 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x807848 | (unique, 0x3b500, 8) = phi((unique, 0x100005ad, 8), (unique, 0x100005b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ad, 8), (unique, 0x100005b5, 8) | inferred |
| 84 | 0x807848 | (unique, 0x100005ad, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ad, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x807848 | (unique, 0x100005b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b5, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x80784c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 87 | 0x807850 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 88 | 0x807850 | if ((unique, 0x31500, 1)) goto (ram, 0x807890, 1) |  | (ram, 0x807890, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x807850 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 90 | 0x80785c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x80785c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 92 | 0x807864 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 93 | 0x807868 | (register, 0x105, 1) = int_less((ram, 0xcdc564, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (ram, 0xcdc564, 4), (unique, 0x23d00, 4) | inferred |
| 94 | 0x80786c | if ((register, 0x105, 1)) goto (ram, 0x807890, 1) |  | (ram, 0x807890, 1), (register, 0x105, 1) | inferred |
| 95 | 0x80787c | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x807880 | if ((register, 0x105, 1)) goto (ram, 0x807890, 1) |  | (ram, 0x807890, 1), (register, 0x105, 1) | inferred |
| 97 | 0x807884 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 98 | 0x80788c | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x93, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4) | inferred |
| 99 | 0x80788c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x430, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x430, 4) | inferred |
| 100 | 0x80788c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x430, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x430, 4) | inferred |
| 101 | 0x80788c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x430, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x430, 4) | inferred |
| 102 | 0x807890 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 103 | 0x807890 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 104 | 0x807890 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 105 | 0x807898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x807898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 107 | 0x8078a4 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 108 | 0x8078a4 | if ((unique, 0x2000, 1)) goto (ram, 0x807c00, 1) |  | (ram, 0x807c00, 1), (unique, 0x2000, 1) | inferred |
| 109 | 0x8078a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 110 | 0x8078a8 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x8078ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x8078ac | if ((unique, 0x31500, 1)) goto (ram, 0x8078c0, 1) |  | (ram, 0x8078c0, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x8078ac | (unique, 0x10000178, 4) = copy((const, 0x0, 4)) | (unique, 0x10000178, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x8078b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x8078b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 116 | 0x8078b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x8078b8 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 118 | 0x8078bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x8078bc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x8078c0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 121 | 0x8078c0 | (register, 0x4040, 4) = phi((unique, 0x10000178, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x10000178, 4), (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 122 | 0x8078c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x461, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x461, 4) | inferred |
| 123 | 0x8078c0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x461, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x461, 4) | inferred |
| 124 | 0x8078c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x461, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x461, 4) | inferred |
| 125 | 0x8078c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 126 | 0x8078c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x8078c8 | if ((unique, 0x31600, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x8078cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 129 | 0x8078cc | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x8078d4 | (unique, 0x2800, 1) = int_sless((unique, 0x100005dd, 4), (const, 0x2f, 4)) | (unique, 0x2800, 1) | (unique, 0x100005dd, 4), (const, 0x2f, 4) | inferred |
| 131 | 0x8078d4 | if ((unique, 0x2800, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (unique, 0x2800, 1) | inferred |
| 132 | 0x8078d4 | (unique, 0x100005dd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005dd, 4) | (unique, 0x48f00, 4) | inferred |
| 133 | 0x8078d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x8078d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x8078dc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 136 | 0x8078dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 137 | 0x8078dc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x8078dc | if ((unique, 0x30c00, 1)) goto (ram, 0x807aa0, 1) |  | (ram, 0x807aa0, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x8078f0 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 140 | 0x807900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x807900 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 142 | 0x807900 | (unique, 0x100004b4, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x100004b4, 8) | (unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 143 | 0x807900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x189, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b4, 8), (const, 0x189, 8) | inferred |
| 144 | 0x807904 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x807904 | if ((unique, 0x31500, 1)) goto (ram, 0x807918, 1) |  | (ram, 0x807918, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x80790c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 147 | 0x80790c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 148 | 0x80790c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xc9, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xc9, 4) | inferred |
| 149 | 0x80790c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc9, 4) | inferred |
| 150 | 0x807910 | if ((register, 0x4000, 1)) goto (ram, 0x807aa0, 1) |  | (ram, 0x807aa0, 1), (register, 0x4000, 1) | inferred |
| 151 | 0x807914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x807914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 153 | 0x807918 | (unique, 0x100005e1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005e1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x807918 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 155 | 0x807918 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 156 | 0x807918 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 157 | 0x807918 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 158 | 0x807918 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x807918 | (unique, 0x10000544, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 160 | 0x807918 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000544, 8), (const, 0x20, 8) | inferred |
| 161 | 0x807918 | (register, 0x4000, 8) = cast((unique, 0x100005e1, 8)) | (register, 0x4000, 8) | (unique, 0x100005e1, 8) | inferred |
| 162 | 0x80791c | (unique, 0x7e200, 4) = int_and((register, 0x4040, 4), (const, 0x1000, 4)) | (unique, 0x7e200, 4) | (register, 0x4040, 4), (const, 0x1000, 4) | inferred |
| 163 | 0x80791c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 164 | 0x807924 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x807924 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x807924 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 167 | 0x807924 | (register, 0x4040, 4) = copy((const, 0xe2, 4)) | (register, 0x4040, 4) | (const, 0xe2, 4) | inferred |
| 168 | 0x807928 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 169 | 0x807928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 170 | 0x807928 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xe3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xe3, 4) | inferred |
| 171 | 0x807928 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe3, 4) | inferred |
| 172 | 0x807930 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x807930 | if ((unique, 0x31400, 1)) goto (ram, 0x80796c, 1) |  | (ram, 0x80796c, 1), (unique, 0x31400, 1) | inferred |
| 174 | 0x807934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x807934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 176 | 0x807938 | (unique, 0x100005e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005e9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x807938 | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 178 | 0x807938 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 179 | 0x807938 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000554, 8), (const, 0x20, 8) | inferred |
| 180 | 0x807938 | (register, 0x4000, 8) = cast((unique, 0x100005e9, 8)) | (register, 0x4000, 8) | (unique, 0x100005e9, 8) | inferred |
| 181 | 0x80793c | (unique, 0x30900, 4) = int_right((unique, 0x100005f1, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x100005f1, 4), (const, 0xd, 4) | inferred |
| 182 | 0x80793c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 183 | 0x80793c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x80793c | if ((unique, 0x30c00, 1)) goto (ram, 0x807958, 1) |  | (ram, 0x807958, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x80793c | (unique, 0x100005f1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005f1, 4) | (unique, 0x48f00, 4) | inferred |
| 186 | 0x807940 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x807944 | branch((ram, 0x807964, 1)) |  | (ram, 0x807964, 1) | inferred |
| 188 | 0x807948 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x807948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 190 | 0x80794c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 191 | 0x80794c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 192 | 0x80794c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x97, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x97, 4) | inferred |
| 193 | 0x80794c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x97, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x97, 4) | inferred |
| 194 | 0x80794c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 195 | 0x807950 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x807950 | if ((unique, 0x31400, 1)) goto (ram, 0x807bec, 1) |  | (ram, 0x807bec, 1), (unique, 0x31400, 1) | inferred |
| 197 | 0x807958 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 198 | 0x807958 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 199 | 0x807960 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 200 | 0x807960 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x807960 | (register, 0x4040, 4) = copy((const, 0xe3, 4)) | (register, 0x4040, 4) | (const, 0xe3, 4) | inferred |
| 202 | 0x807964 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 203 | 0x807964 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 204 | 0x807964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 205 | 0x807964 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xf5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xf5, 4) | inferred |
| 206 | 0x807964 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 207 | 0x80796c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x80796c | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x80796c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 210 | 0x80796c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 211 | 0x80796c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 212 | 0x80796c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 213 | 0x807970 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x807970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 215 | 0x807970 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xfa, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xfa, 4) | inferred |
| 216 | 0x807970 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfa, 4) | inferred |
| 217 | 0x807974 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x807974 | if ((unique, 0x31600, 1)) goto (ram, 0x807a7c, 1) |  | (ram, 0x807a7c, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x80797c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 220 | 0x807980 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x807980 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 222 | 0x807980 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 223 | 0x807980 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 224 | 0x807988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 225 | 0x807988 | (unique, 0x10000605, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000605, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x807990 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x807990 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 228 | 0x80799c | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 229 | 0x80799c | (unique, 0x100004c4, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 230 | 0x80799c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c4, 8), (const, 0x10, 8) | inferred |
| 231 | 0x8079a0 | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 232 | 0x8079a0 | (unique, 0x100004d4, 8) = ptradd((unique, 0x100001fc, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100001fc, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 233 | 0x8079a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d4, 8), (const, 0x14, 8) | inferred |
| 234 | 0x8079a4 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 235 | 0x8079a4 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x8079a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 237 | 0x8079a8 | (unique, 0x3b500, 8) = phi((unique, 0x1000058d, 8), (unique, 0x10000595, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000058d, 8), (unique, 0x10000595, 8) | inferred |
| 238 | 0x8079a8 | (unique, 0x1000058d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000058d, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x8079a8 | (unique, 0x10000595, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000595, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x8079ac | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 241 | 0x8079bc | (unique, 0x1000060d, 4) = (const, 0x10a, 4)((unique, 0x10000090, 4)) | (unique, 0x1000060d, 4) | (const, 0x10a, 4), (unique, 0x10000090, 4) | inferred |
| 242 | 0x8079bc | (unique, 0x10000090, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000090, 4) | (register, 0x5020, 2) | inferred |
| 243 | 0x8079bc | (unique, 0x100000e4, 4) = cast((unique, 0x1000060d, 4)) | (unique, 0x100000e4, 4) | (unique, 0x1000060d, 4) | inferred |
| 244 | 0x8079c0 | (unique, 0x100000e8, 4) = float_mult((unique, 0x100000e4, 4), (const, 0x3a83126f, 4)) | (unique, 0x100000e8, 4) | (unique, 0x100000e4, 4), (const, 0x3a83126f, 4) | inferred |
| 245 | 0x8079c4 | (register, 0x100, 1) = float_lessequal((unique, 0x100000e8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000e8, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x8079c8 | if ((register, 0x100, 1)) goto (ram, 0x8079f4, 1) |  | (ram, 0x8079f4, 1), (register, 0x100, 1) | inferred |
| 247 | 0x8079cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x8079cc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 249 | 0x8079d0 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 250 | 0x8079d4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x100000e8, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x100000e8, 4) | inferred |
| 251 | 0x8079d8 | if ((register, 0x100, 1)) goto (ram, 0x8079f4, 1) |  | (ram, 0x8079f4, 1), (register, 0x100, 1) | inferred |
| 252 | 0x8079dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 253 | 0x8079e4 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x92, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4) | inferred |
| 254 | 0x8079e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 255 | 0x8079e4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x176, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x176, 4) | inferred |
| 256 | 0x8079e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x176, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x176, 4) | inferred |
| 257 | 0x8079e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000611, 8) | exact |
| 258 | 0x8079e8 | (unique, 0x10000611, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000611, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x8079ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 260 | 0x8079ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 261 | 0x8079f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x8079f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 263 | 0x8079f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 264 | 0x8079f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x8079f4 | (register, 0x4048, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 266 | 0x8079f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 267 | 0x8079f4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 268 | 0x8079f4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 269 | 0x8079f4 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 270 | 0x8079f4 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 271 | 0x807a00 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 272 | 0x807a00 | (unique, 0x100004e4, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100001cc, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 273 | 0x807a00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e4, 8), (const, 0x12, 8) | inferred |
| 274 | 0x807a04 | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 275 | 0x807a04 | (unique, 0x100004f4, 8) = ptradd((unique, 0x1000022c, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000022c, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 276 | 0x807a04 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x16, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f4, 8), (const, 0x16, 8) | inferred |
| 277 | 0x807a08 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 278 | 0x807a08 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 279 | 0x807a0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x807a0c | (unique, 0x3b500, 8) = phi((unique, 0x1000057d, 8), (unique, 0x10000585, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000057d, 8), (unique, 0x10000585, 8) | inferred |
| 281 | 0x807a0c | (unique, 0x1000057d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000057d, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x807a0c | (unique, 0x10000585, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000585, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x807a10 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 284 | 0x807a14 | (unique, 0x10000619, 4) = (const, 0x10a, 4)((unique, 0x100000b8, 4)) | (unique, 0x10000619, 4) | (const, 0x10a, 4), (unique, 0x100000b8, 4) | inferred |
| 285 | 0x807a14 | (unique, 0x100000b8, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100000b8, 4) | (register, 0x5020, 2) | inferred |
| 286 | 0x807a14 | (unique, 0x100000ec, 4) = cast((unique, 0x10000619, 4)) | (unique, 0x100000ec, 4) | (unique, 0x10000619, 4) | inferred |
| 287 | 0x807a18 | (unique, 0x100000f0, 4) = float_mult((unique, 0x100000ec, 4), (const, 0x3a83126f, 4)) | (unique, 0x100000f0, 4) | (unique, 0x100000ec, 4), (const, 0x3a83126f, 4) | inferred |
| 288 | 0x807a1c | (register, 0x100, 1) = float_lessequal((unique, 0x100000f0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000f0, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x807a20 | if ((register, 0x100, 1)) goto (ram, 0x807a40, 1) |  | (ram, 0x807a40, 1), (register, 0x100, 1) | inferred |
| 290 | 0x807a24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x807a24 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 292 | 0x807a28 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 293 | 0x807a2c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x100000f0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000f0, 4) | inferred |
| 294 | 0x807a30 | if ((register, 0x100, 1)) goto (ram, 0x807a40, 1) |  | (ram, 0x807a40, 1), (register, 0x100, 1) | inferred |
| 295 | 0x807a34 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 296 | 0x807a3c | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x93, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4) | inferred |
| 297 | 0x807a3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 298 | 0x807a3c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1df, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1df, 4) | inferred |
| 299 | 0x807a3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1df, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1df, 4) | inferred |
| 300 | 0x807a40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 301 | 0x807a40 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 302 | 0x807a40 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 303 | 0x807a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x807a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 305 | 0x807a54 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 306 | 0x807a54 | if ((unique, 0x2000, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (unique, 0x2000, 1) | inferred |
| 307 | 0x807a58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x807a58 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 309 | 0x807a5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x807a5c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 311 | 0x807a60 | (unique, 0x100000f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f4, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x807a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 313 | 0x807a6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (unique, 0x100000f4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000f4, 4) | inferred |
| 314 | 0x807a70 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 315 | 0x807a74 | if ((register, 0x100, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (register, 0x100, 1) | inferred |
| 316 | 0x807a7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x807a7c | if ((unique, 0x31600, 1)) goto (ram, 0x807aa0, 1) |  | (ram, 0x807aa0, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x807a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x807a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 320 | 0x807a94 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 321 | 0x807a94 | if ((unique, 0x2000, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (unique, 0x2000, 1) | inferred |
| 322 | 0x807a98 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 323 | 0x807a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 324 | 0x807a98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 325 | 0x807a98 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x21f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x21f, 4) | inferred |
| 326 | 0x807a98 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 327 | 0x807a98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21f, 4) | inferred |
| 328 | 0x807a98 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 329 | 0x807a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 330 | 0x807a9c | branch((ram, 0x807b84, 1)) |  | (ram, 0x807b84, 1) | inferred |
| 331 | 0x807aa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x807aa0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 333 | 0x807aa0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 334 | 0x807aa0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 335 | 0x807aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 336 | 0x807aa8 | (register, 0x4000, 4) = (ram, 0x31b360, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31b360, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x807aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27f, 4) | inferred |
| 338 | 0x807aa8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x27f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x27f, 4) | inferred |
| 339 | 0x807aa8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27f, 4) | inferred |
| 340 | 0x807ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 341 | 0x807ab4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 342 | 0x807ab4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 343 | 0x807ab4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 344 | 0x807ab4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 345 | 0x807abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f5, 8) | exact |
| 346 | 0x807abc | (unique, 0x100005f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f5, 8) | (unique, 0x23700, 8) | inferred |
| 347 | 0x807ac4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | exact |
| 348 | 0x807acc | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 349 | 0x807acc | (unique, 0x10000504, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000504, 8) | (unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 350 | 0x807acc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000504, 8), (const, 0x10, 8) | inferred |
| 351 | 0x807ad0 | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 352 | 0x807ad0 | (unique, 0x10000514, 8) = ptradd((unique, 0x1000020c, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000020c, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 353 | 0x807ad0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000514, 8), (const, 0x14, 8) | inferred |
| 354 | 0x807ad4 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 355 | 0x807ad4 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 356 | 0x807ad8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 357 | 0x807ad8 | (unique, 0x3b500, 8) = phi((unique, 0x100005bd, 8), (unique, 0x100005c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005bd, 8), (unique, 0x100005c5, 8) | inferred |
| 358 | 0x807ad8 | (unique, 0x100005bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005bd, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x807ad8 | (unique, 0x100005c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c5, 8) | (unique, 0x23700, 8) | inferred |
| 360 | 0x807adc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 361 | 0x807ae4 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 362 | 0x807ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x807b28, 1) |  | (ram, 0x807b28, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x807ae4 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 364 | 0x807af0 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | exact |
| 365 | 0x807af8 | (register, 0x105, 1) = int_less((ram, 0xcdc564, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (ram, 0xcdc564, 4), (unique, 0x23d00, 4) | inferred |
| 366 | 0x807afc | if ((register, 0x105, 1)) goto (ram, 0x807b28, 1) |  | (ram, 0x807b28, 1), (register, 0x105, 1) | inferred |
| 367 | 0x807b0c | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 368 | 0x807b10 | if ((register, 0x105, 1)) goto (ram, 0x807b28, 1) |  | (ram, 0x807b28, 1), (register, 0x105, 1) | inferred |
| 369 | 0x807b14 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 370 | 0x807b1c | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x92, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x92, 4) | inferred |
| 371 | 0x807b1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e8, 4) | inferred |
| 372 | 0x807b1c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2e8, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2e8, 4) | inferred |
| 373 | 0x807b1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2e8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2e8, 4) | inferred |
| 374 | 0x807b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fd, 8) | exact |
| 375 | 0x807b20 | (unique, 0x100005fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fd, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x807b24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 377 | 0x807b24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 378 | 0x807b28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 379 | 0x807b28 | (register, 0x4048, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2), (... | inferred |
| 380 | 0x807b28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 381 | 0x807b28 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 382 | 0x807b28 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 383 | 0x807b28 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 384 | 0x807b28 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 385 | 0x807b34 | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 386 | 0x807b34 | (unique, 0x10000524, 8) = ptradd((unique, 0x100001dc, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000524, 8) | (unique, 0x100001dc, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 387 | 0x807b34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x10000524, 8), (const, 0x12, 8) | inferred |
| 388 | 0x807b38 | (unique, 0x1000023c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x1000023c, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 389 | 0x807b38 | (unique, 0x10000534, 8) = ptradd((unique, 0x1000023c, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000023c, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 390 | 0x807b38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x16, 8)) | (unique, 0x23700, 8) | (unique, 0x10000534, 8), (const, 0x16, 8) | inferred |
| 391 | 0x807b3c | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 392 | 0x807b3c | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 393 | 0x807b40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 394 | 0x807b40 | (unique, 0x3b500, 8) = phi((unique, 0x1000059d, 8), (unique, 0x100005a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059d, 8), (unique, 0x100005a5, 8) | inferred |
| 395 | 0x807b40 | (unique, 0x1000059d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000059d, 8) | (unique, 0x23700, 8) | inferred |
| 396 | 0x807b40 | (unique, 0x100005a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a5, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x807b44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 398 | 0x807b48 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 399 | 0x807b48 | if ((unique, 0x31500, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (unique, 0x31500, 1) | inferred |
| 400 | 0x807b48 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 401 | 0x807b54 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4) | exact |
| 402 | 0x807b5c | (register, 0x105, 1) = int_less((ram, 0xcdc564, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (ram, 0xcdc564, 4), (unique, 0x23d00, 4) | inferred |
| 403 | 0x807b60 | if ((register, 0x105, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (register, 0x105, 1) | inferred |
| 404 | 0x807b70 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 405 | 0x807b74 | if ((register, 0x105, 1)) goto (ram, 0x807b84, 1) |  | (ram, 0x807b84, 1), (register, 0x105, 1) | inferred |
| 406 | 0x807b78 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 407 | 0x807b80 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x93, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x93, 4) | inferred |
| 408 | 0x807b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x345, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x345, 4) | inferred |
| 409 | 0x807b80 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x345, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x345, 4) | inferred |
| 410 | 0x807b80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x345, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x345, 4) | inferred |
| 411 | 0x807b84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 412 | 0x807b84 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 413 | 0x807b84 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 414 | 0x807b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x807b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 416 | 0x807b98 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 417 | 0x807b98 | if ((unique, 0x2000, 1)) goto (ram, 0x807be4, 1) |  | (ram, 0x807be4, 1), (unique, 0x2000, 1) | inferred |
| 418 | 0x807b9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x807b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 420 | 0x807ba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 421 | 0x807ba0 | if ((unique, 0x31500, 1)) goto (ram, 0x807be0, 1) |  | (ram, 0x807be0, 1), (unique, 0x31500, 1) | inferred |
| 422 | 0x807ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000434, 8) | exact |
| 423 | 0x807ba4 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x807ba8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 425 | 0x807ba8 | if ((unique, 0x31600, 1)) goto (ram, 0x807bc0, 1) |  | (ram, 0x807bc0, 1), (unique, 0x31600, 1) | inferred |
| 426 | 0x807bb4 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 427 | 0x807bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 428 | 0x807bb4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x243, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x243, 4) | inferred |
| 429 | 0x807bb4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x243, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x243, 4) | inferred |
| 430 | 0x807bbc | branch((ram, 0x807bc4, 1)) |  | (ram, 0x807bc4, 1) | inferred |
| 431 | 0x807bc0 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 432 | 0x807bc4 | (register, 0x4008, 1) = phi((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 433 | 0x807bc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 434 | 0x807bc4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 435 | 0x807bc4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 436 | 0x807bc8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4008, 1) | inferred |
| 437 | 0x807bc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 438 | 0x807bc8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x248, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x248, 4) | inferred |
| 439 | 0x807bc8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x248, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x248, 4) | inferred |
| 440 | 0x807bcc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 441 | 0x807bcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 442 | 0x807bd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x807bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 444 | 0x807bd4 | (register, 0x105, 1) = int_lessequal((unique, 0x1000061d, 4), (unique, 0x10000621, 4)) | (register, 0x105, 1) | (unique, 0x1000061d, 4), (unique, 0x10000621, 4) | inferred |
| 445 | 0x807bd4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 446 | 0x807bd4 | (unique, 0x1000061d, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000061d, 4) | (register, 0x4040, 4) | inferred |
| 447 | 0x807bd4 | (unique, 0x10000621, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000621, 4) | (unique, 0x48f00, 4) | inferred |
| 448 | 0x807bd8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 449 | 0x807bd8 | (unique, 0x3b200, 4) = phi((unique, 0x10000575, 4), (unique, 0x10000579, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000575, 4), (unique, 0x10000579, 4) | inferred |
| 450 | 0x807bd8 | (unique, 0x10000575, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000575, 4) | (unique, 0x48f00, 4) | inferred |
| 451 | 0x807bd8 | (unique, 0x10000579, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000579, 4) | (register, 0x4040, 4) | inferred |
| 452 | 0x807bdc | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 453 | 0x807bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 454 | 0x807bdc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x25e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x25e, 4) | inferred |
| 455 | 0x807bdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25e, 4) | inferred |
| 456 | 0x807bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 457 | 0x807be0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 458 | 0x807be0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 459 | 0x807be0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 460 | 0x807be0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x261, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x261, 4) | inferred |
| 461 | 0x807be0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 462 | 0x807be0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x261, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x261, 4) | inferred |
| 463 | 0x807be0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 464 | 0x807be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 465 | 0x807be4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x807be4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 467 | 0x807be4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 468 | 0x807be4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 469 | 0x807be4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 470 | 0x807be8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x807be8 | if ((unique, 0x31600, 1)) goto (ram, 0x807c00, 1) |  | (ram, 0x807c00, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x807bec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 473 | 0x807bec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 474 | 0x807bec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 475 | 0x807bec | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 476 | 0x807bec | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 477 | 0x807bec | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x807bf0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 479 | 0x807bf4 | if ((register, 0x108, 1)) goto (ram, 0x807c00, 1) |  | (ram, 0x807c00, 1), (register, 0x108, 1) | inferred |
| 480 | 0x807bf8 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 481 | 0x807bf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 482 | 0x807bf8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x6e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x6e, 4) | inferred |
| 483 | 0x807bf8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6e, 4) | inferred |
| 484 | 0x807bfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 485 | 0x807bfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 486 | 0x807bfc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x71, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x71, 4) | inferred |
| 487 | 0x807bfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 488 | 0x807bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 489 | 0x807c00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 490 | 0x807c00 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 491 | 0x807c00 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 492 | 0x807c14 | return  |  | (const, 0x0, 8) | inferred |
| 493 | 0x807c14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 494 | 0x807c14 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 495 | 0x807c14 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 496 | 0x807c14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 497 | 0x807c14 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 498 | 0x807c14 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 499 | 0x807c14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x807730\n0x807754"]
    BB1["Block 1\n0x80776c\n0x80776c"]
    BB2["Block 2\n0x807758\n0x807768"]
    BB3["Block 3\n0x807770\n0x80779c"]
    BB4["Block 4\n0x807948\n0x807950"]
    BB5["Block 5\n0x807c00\n0x807c14"]
    BB6["Block 6\n0x8078c8\n0x8078c8"]
    BB7["Block 7\n0x8078cc\n0x8078d4"]
    BB8["Block 8\n0x8078d8\n0x8078dc"]
    BB9["Block 9\n0x8078e0\n0x807904"]
    BB10["Block 10\n0x807908\n0x807910"]
    BB11["Block 11\n0x807914\n0x807914"]
    BB12["Block 12\n0x807918\n0x807924"]
    BB13["Block 13\n0x807924\n0x807924"]
    BB14["Block 14\n0x807924\n0x807930"]
    BB15["Block 15\n0x807934\n0x80793c"]
    BB16["Block 16\n0x807958\n0x807960"]
    BB17["Block 17\n0x807960\n0x807960"]
    BB18["Block 18\n0x807940\n0x807944"]
    BB19["Block 19\n0x807964\n0x807968"]
    BB20["Block 20\n0x80796c\n0x807974"]
    BB21["Block 21\n0x807a7c\n0x807a7c"]
    BB22["Block 22\n0x807aa0\n0x807ad8"]
    BB23["Block 23\n0x807ad8\n0x807ad8"]
    BB24["Block 24\n0x807ad8\n0x807ae4"]
    BB25["Block 25\n0x807ae8\n0x807afc"]
    BB26["Block 26\n0x807b00\n0x807b10"]
    BB27["Block 27\n0x807b14\n0x807b24"]
    BB28["Block 28\n0x807b28\n0x807b40"]
    BB29["Block 29\n0x807b40\n0x807b40"]
    BB30["Block 30\n0x807b40\n0x807b48"]
    BB31["Block 31\n0x807b4c\n0x807b60"]
    BB32["Block 32\n0x807b64\n0x807b74"]
    BB33["Block 33\n0x807b78\n0x807b80"]
    BB34["Block 34\n0x807a80\n0x807a94"]
    BB35["Block 35\n0x807978\n0x8079a8"]
    BB36["Block 36\n0x8079a8\n0x8079a8"]
    BB37["Block 37\n0x8079a8\n0x8079c8"]
    BB38["Block 38\n0x8079cc\n0x8079d8"]
    BB39["Block 39\n0x8079dc\n0x8079f0"]
    BB40["Block 40\n0x8079f4\n0x807a0c"]
    BB41["Block 41\n0x807a0c\n0x807a0c"]
    BB42["Block 42\n0x807a0c\n0x807a20"]
    BB43["Block 43\n0x807a24\n0x807a30"]
    BB44["Block 44\n0x807a34\n0x807a3c"]
    BB45["Block 45\n0x807a40\n0x807a54"]
    BB46["Block 46\n0x807a58\n0x807a74"]
    BB47["Block 47\n0x807a98\n0x807a9c"]
    BB48["Block 48\n0x807b84\n0x807b98"]
    BB49["Block 49\n0x807b9c\n0x807ba0"]
    BB50["Block 50\n0x807ba4\n0x807ba8"]
    BB51["Block 51\n0x807bc0\n0x807bc0"]
    BB52["Block 52\n0x807bac\n0x807bbc"]
    BB53["Block 53\n0x807bc4\n0x807bd8"]
    BB54["Block 54\n0x807bd8\n0x807bd8"]
    BB55["Block 55\n0x807bd8\n0x807bdc"]
    BB56["Block 56\n0x807be0\n0x807be0"]
    BB57["Block 57\n0x807be4\n0x807be8"]
    BB58["Block 58\n0x807bec\n0x807bf4"]
    BB59["Block 59\n0x807bf8\n0x807bfc"]
    BB60["Block 60\n0x807c00\n0x807c14"]
    BB61["Block 61\n0x8077a0\n0x8077a0"]
    BB62["Block 62\n0x8077a4\n0x8077b0"]
    BB63["Block 63\n0x8077b4\n0x8077dc"]
    BB64["Block 64\n0x8077dc\n0x8077dc"]
    BB65["Block 65\n0x8077dc\n0x8077e8"]
    BB66["Block 66\n0x8077ec\n0x807804"]
    BB67["Block 67\n0x807808\n0x807818"]
    BB68["Block 68\n0x80781c\n0x80782c"]
    BB69["Block 69\n0x807830\n0x807848"]
    BB70["Block 70\n0x807848\n0x807848"]
    BB71["Block 71\n0x807848\n0x807850"]
    BB72["Block 72\n0x807854\n0x80786c"]
    BB73["Block 73\n0x807870\n0x807880"]
    BB74["Block 74\n0x807884\n0x80788c"]
    BB75["Block 75\n0x807890\n0x8078a4"]
    BB76["Block 76\n0x8078a8\n0x8078ac"]
    BB77["Block 77\n0x8078b0\n0x8078bc"]
    BB78["Block 78\n0x8078bc\n0x8078bc"]
    BB79["Block 79\n0x8078c0\n0x807c14"]
    BB80["Block 80\n0x807c00\n0x807c14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB61
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB57
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB58
    BB4 -->|"branch true"| BB80
    BB6 -->|"branch false"| BB48
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB48
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB48
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB48
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB48
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB47
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB57
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB80
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB80
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB80
    BB61 -->|"branch false"| BB75
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB75
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB80
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807730 | 0x807754 | 0 | 2 |
| 1 | 0x80776c | 0x80776c | 1 | 1 |
| 2 | 0x807758 | 0x807768 | 1 | 1 |
| 3 | 0x807770 | 0x80779c | 2 | 4 |
| 4 | 0x807948 | 0x807950 | 1 | 2 |
| 5 | 0x807c00 | 0x807c14 | 1 | 0 |
| 6 | 0x8078c8 | 0x8078c8 | 1 | 2 |
| 7 | 0x8078cc | 0x8078d4 | 1 | 2 |
| 8 | 0x8078d8 | 0x8078dc | 1 | 2 |
| 9 | 0x8078e0 | 0x807904 | 1 | 2 |
| 10 | 0x807908 | 0x807910 | 1 | 2 |
| 11 | 0x807914 | 0x807914 | 1 | 1 |
| 12 | 0x807918 | 0x807924 | 2 | 2 |
| 13 | 0x807924 | 0x807924 | 1 | 1 |
| 14 | 0x807924 | 0x807930 | 2 | 2 |
| 15 | 0x807934 | 0x80793c | 1 | 2 |
| 16 | 0x807958 | 0x807960 | 1 | 2 |
| 17 | 0x807960 | 0x807960 | 1 | 1 |
| 18 | 0x807940 | 0x807944 | 1 | 1 |
| 19 | 0x807964 | 0x807968 | 3 | 1 |
| 20 | 0x80796c | 0x807974 | 2 | 2 |
| 21 | 0x807a7c | 0x807a7c | 1 | 2 |
| 22 | 0x807aa0 | 0x807ad8 | 3 | 2 |
| 23 | 0x807ad8 | 0x807ad8 | 1 | 1 |
| 24 | 0x807ad8 | 0x807ae4 | 2 | 2 |
| 25 | 0x807ae8 | 0x807afc | 1 | 2 |
| 26 | 0x807b00 | 0x807b10 | 1 | 2 |
| 27 | 0x807b14 | 0x807b24 | 1 | 1 |
| 28 | 0x807b28 | 0x807b40 | 4 | 2 |
| 29 | 0x807b40 | 0x807b40 | 1 | 1 |
| 30 | 0x807b40 | 0x807b48 | 2 | 2 |
| 31 | 0x807b4c | 0x807b60 | 1 | 2 |
| 32 | 0x807b64 | 0x807b74 | 1 | 2 |
| 33 | 0x807b78 | 0x807b80 | 1 | 1 |
| 34 | 0x807a80 | 0x807a94 | 1 | 2 |
| 35 | 0x807978 | 0x8079a8 | 1 | 2 |
| 36 | 0x8079a8 | 0x8079a8 | 1 | 1 |
| 37 | 0x8079a8 | 0x8079c8 | 2 | 2 |
| 38 | 0x8079cc | 0x8079d8 | 1 | 2 |
| 39 | 0x8079dc | 0x8079f0 | 1 | 1 |
| 40 | 0x8079f4 | 0x807a0c | 3 | 2 |
| 41 | 0x807a0c | 0x807a0c | 1 | 1 |
| 42 | 0x807a0c | 0x807a20 | 2 | 2 |
| 43 | 0x807a24 | 0x807a30 | 1 | 2 |
| 44 | 0x807a34 | 0x807a3c | 1 | 1 |
| 45 | 0x807a40 | 0x807a54 | 3 | 2 |
| 46 | 0x807a58 | 0x807a74 | 1 | 2 |
| 47 | 0x807a98 | 0x807a9c | 2 | 1 |
| 48 | 0x807b84 | 0x807b98 | 10 | 2 |
| 49 | 0x807b9c | 0x807ba0 | 1 | 2 |
| 50 | 0x807ba4 | 0x807ba8 | 1 | 2 |
| 51 | 0x807bc0 | 0x807bc0 | 1 | 1 |
| 52 | 0x807bac | 0x807bbc | 1 | 1 |
| 53 | 0x807bc4 | 0x807bd8 | 2 | 2 |
| 54 | 0x807bd8 | 0x807bd8 | 1 | 1 |
| 55 | 0x807bd8 | 0x807bdc | 2 | 1 |
| 56 | 0x807be0 | 0x807be0 | 2 | 1 |
| 57 | 0x807be4 | 0x807be8 | 3 | 2 |
| 58 | 0x807bec | 0x807bf4 | 2 | 2 |
| 59 | 0x807bf8 | 0x807bfc | 1 | 1 |
| 60 | 0x807c00 | 0x807c14 | 3 | 0 |
| 61 | 0x8077a0 | 0x8077a0 | 1 | 2 |
| 62 | 0x8077a4 | 0x8077b0 | 1 | 2 |
| 63 | 0x8077b4 | 0x8077dc | 1 | 2 |
| 64 | 0x8077dc | 0x8077dc | 1 | 1 |
| 65 | 0x8077dc | 0x8077e8 | 2 | 2 |
| 66 | 0x8077ec | 0x807804 | 1 | 2 |
| 67 | 0x807808 | 0x807818 | 1 | 2 |
| 68 | 0x80781c | 0x80782c | 1 | 1 |
| 69 | 0x807830 | 0x807848 | 4 | 2 |
| 70 | 0x807848 | 0x807848 | 1 | 1 |
| 71 | 0x807848 | 0x807850 | 2 | 2 |
| 72 | 0x807854 | 0x80786c | 1 | 2 |
| 73 | 0x807870 | 0x807880 | 1 | 2 |
| 74 | 0x807884 | 0x80788c | 1 | 1 |
| 75 | 0x807890 | 0x8078a4 | 6 | 2 |
| 76 | 0x8078a8 | 0x8078ac | 1 | 2 |
| 77 | 0x8078b0 | 0x8078bc | 1 | 2 |
| 78 | 0x8078bc | 0x8078bc | 1 | 1 |
| 79 | 0x8078c0 | 0x807c14 | 3 | 0 |
| 80 | 0x807c00 | 0x807c14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x807730\n0x807757"]
    BB1["Block 1\n0x807758\n0x80776b"]
    BB2["Block 2\n0x80776c\n0x80776f"]
    BB3["Block 3\n0x807770\n0x80778b"]
    BB4["Block 4\n0x80778c\n0x80779b"]
    BB5["Block 5\n0x80779c\n0x80779f"]
    BB6["Block 6\n0x8077a0\n0x8077a3"]
    BB7["Block 7\n0x8077a4\n0x8077b3"]
    BB8["Block 8\n0x8077b4\n0x8077eb"]
    BB9["Block 9\n0x8077ec\n0x807807"]
    BB10["Block 10\n0x807808\n0x80781b"]
    BB11["Block 11\n0x80781c\n0x80782f"]
    BB12["Block 12\n0x807830\n0x807853"]
    BB13["Block 13\n0x807854\n0x80786f"]
    BB14["Block 14\n0x807870\n0x807883"]
    BB15["Block 15\n0x807884\n0x80788f"]
    BB16["Block 16\n0x807890\n0x8078a7"]
    BB17["Block 17\n0x8078a8\n0x8078af"]
    BB18["Block 18\n0x8078b0\n0x8078bf"]
    BB19["Block 19\n0x8078c0\n0x8078c7"]
    BB20["Block 20\n0x8078c8\n0x8078cb"]
    BB21["Block 21\n0x8078cc\n0x8078d7"]
    BB22["Block 22\n0x8078d8\n0x8078df"]
    BB23["Block 23\n0x8078e0\n0x807907"]
    BB24["Block 24\n0x807908\n0x807913"]
    BB25["Block 25\n0x807914\n0x807917"]
    BB26["Block 26\n0x807918\n0x807933"]
    BB27["Block 27\n0x807934\n0x80793f"]
    BB28["Block 28\n0x807940\n0x807947"]
    BB29["Block 29\n0x807948\n0x807953"]
    BB30["Block 30\n0x807954\n0x807957"]
    BB31["Block 31\n0x807958\n0x807963"]
    BB32["Block 32\n0x807964\n0x80796b"]
    BB33["Block 33\n0x80796c\n0x807977"]
    BB34["Block 34\n0x807978\n0x8079cb"]
    BB35["Block 35\n0x8079cc\n0x8079db"]
    BB36["Block 36\n0x8079dc\n0x8079f3"]
    BB37["Block 37\n0x8079f4\n0x807a23"]
    BB38["Block 38\n0x807a24\n0x807a33"]
    BB39["Block 39\n0x807a34\n0x807a3f"]
    BB40["Block 40\n0x807a40\n0x807a57"]
    BB41["Block 41\n0x807a58\n0x807a77"]
    BB42["Block 42\n0x807a78\n0x807a7b"]
    BB43["Block 43\n0x807a7c\n0x807a7f"]
    BB44["Block 44\n0x807a80\n0x807a97"]
    BB45["Block 45\n0x807a98\n0x807a9f"]
    BB46["Block 46\n0x807aa0\n0x807ae7"]
    BB47["Block 47\n0x807ae8\n0x807aff"]
    BB48["Block 48\n0x807b00\n0x807b13"]
    BB49["Block 49\n0x807b14\n0x807b27"]
    BB50["Block 50\n0x807b28\n0x807b4b"]
    BB51["Block 51\n0x807b4c\n0x807b63"]
    BB52["Block 52\n0x807b64\n0x807b77"]
    BB53["Block 53\n0x807b78\n0x807b83"]
    BB54["Block 54\n0x807b84\n0x807b9b"]
    BB55["Block 55\n0x807b9c\n0x807ba3"]
    BB56["Block 56\n0x807ba4\n0x807bab"]
    BB57["Block 57\n0x807bac\n0x807bbf"]
    BB58["Block 58\n0x807bc0\n0x807bc3"]
    BB59["Block 59\n0x807bc4\n0x807bdf"]
    BB60["Block 60\n0x807be0\n0x807be3"]
    BB61["Block 61\n0x807be4\n0x807beb"]
    BB62["Block 62\n0x807bec\n0x807bf7"]
    BB63["Block 63\n0x807bf8\n0x807bff"]
    BB64["Block 64\n0x807c00\n0x807c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB61
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB20
    BB5 -->|"COMPUTED JUMP"| BB61
    BB5 -->|"COMPUTED JUMP"| BB29
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB64
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB64
    BB20 -->|"CONDITIONAL JUMP"| BB54
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB54
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB46
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB46
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB62
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB64
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB54
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB54
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807730 | 0x807757 | 10 |
| 1 | 0x807758 | 0x80776b | 5 |
| 2 | 0x80776c | 0x80776f | 1 |
| 3 | 0x807770 | 0x80778b | 7 |
| 4 | 0x80778c | 0x80779b | 4 |
| 5 | 0x80779c | 0x80779f | 1 |
| 6 | 0x8077a0 | 0x8077a3 | 1 |
| 7 | 0x8077a4 | 0x8077b3 | 4 |
| 8 | 0x8077b4 | 0x8077eb | 14 |
| 9 | 0x8077ec | 0x807807 | 7 |
| 10 | 0x807808 | 0x80781b | 5 |
| 11 | 0x80781c | 0x80782f | 5 |
| 12 | 0x807830 | 0x807853 | 9 |
| 13 | 0x807854 | 0x80786f | 7 |
| 14 | 0x807870 | 0x807883 | 5 |
| 15 | 0x807884 | 0x80788f | 3 |
| 16 | 0x807890 | 0x8078a7 | 6 |
| 17 | 0x8078a8 | 0x8078af | 2 |
| 18 | 0x8078b0 | 0x8078bf | 4 |
| 19 | 0x8078c0 | 0x8078c7 | 2 |
| 20 | 0x8078c8 | 0x8078cb | 1 |
| 21 | 0x8078cc | 0x8078d7 | 3 |
| 22 | 0x8078d8 | 0x8078df | 2 |
| 23 | 0x8078e0 | 0x807907 | 10 |
| 24 | 0x807908 | 0x807913 | 3 |
| 25 | 0x807914 | 0x807917 | 1 |
| 26 | 0x807918 | 0x807933 | 7 |
| 27 | 0x807934 | 0x80793f | 3 |
| 28 | 0x807940 | 0x807947 | 2 |
| 29 | 0x807948 | 0x807953 | 3 |
| 30 | 0x807954 | 0x807957 | 1 |
| 31 | 0x807958 | 0x807963 | 3 |
| 32 | 0x807964 | 0x80796b | 2 |
| 33 | 0x80796c | 0x807977 | 3 |
| 34 | 0x807978 | 0x8079cb | 21 |
| 35 | 0x8079cc | 0x8079db | 4 |
| 36 | 0x8079dc | 0x8079f3 | 6 |
| 37 | 0x8079f4 | 0x807a23 | 12 |
| 38 | 0x807a24 | 0x807a33 | 4 |
| 39 | 0x807a34 | 0x807a3f | 3 |
| 40 | 0x807a40 | 0x807a57 | 6 |
| 41 | 0x807a58 | 0x807a77 | 8 |
| 42 | 0x807a78 | 0x807a7b | 1 |
| 43 | 0x807a7c | 0x807a7f | 1 |
| 44 | 0x807a80 | 0x807a97 | 6 |
| 45 | 0x807a98 | 0x807a9f | 2 |
| 46 | 0x807aa0 | 0x807ae7 | 18 |
| 47 | 0x807ae8 | 0x807aff | 6 |
| 48 | 0x807b00 | 0x807b13 | 5 |
| 49 | 0x807b14 | 0x807b27 | 5 |
| 50 | 0x807b28 | 0x807b4b | 9 |
| 51 | 0x807b4c | 0x807b63 | 6 |
| 52 | 0x807b64 | 0x807b77 | 5 |
| 53 | 0x807b78 | 0x807b83 | 3 |
| 54 | 0x807b84 | 0x807b9b | 6 |
| 55 | 0x807b9c | 0x807ba3 | 2 |
| 56 | 0x807ba4 | 0x807bab | 2 |
| 57 | 0x807bac | 0x807bbf | 5 |
| 58 | 0x807bc0 | 0x807bc3 | 1 |
| 59 | 0x807bc4 | 0x807bdf | 7 |
| 60 | 0x807be0 | 0x807be3 | 1 |
| 61 | 0x807be4 | 0x807beb | 2 |
| 62 | 0x807bec | 0x807bf7 | 3 |
| 63 | 0x807bf8 | 0x807bff | 2 |
| 64 | 0x807c00 | 0x807c17 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 19 |
| 14 | 20 |
| 20 | 21 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 21 | 34 |
| 20 | 35 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 58 | 59 |
| 3 | 61 |
| 61 | 62 |
| 62 | 63 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 65 | 69 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 4 | 0..3 | 61, 6, 57, 4 | out_edges=4 |
| jump_table_candidate | 3 | 0x80779c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pOwnerPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b360, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> Update
    GetWeaponSkill_callee["GetWeaponSkill"]
    Update -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Update -->|"call"| GetWeaponInfo_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    IsPlayer_callee["IsPlayer"]
    Update -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Update -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Update -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    Update -->|"call"| GetTaskUseGun_callee
    None_callee[""]
    Update -->|"call"| None_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    None_callee[""]
    Update -->|"call"| None_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    GetWeaponReloadTime_callee["GetWeaponReloadTime"]
    Update -->|"call"| GetWeaponReloadTime_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Update -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Update -->|"call"| GetWeaponInfo_callee
    Kill_callee["Kill"]
    Update -->|"call"| Kill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeapon` | `0x31f310` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x807760` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x807774` | No | Yes | GetWeaponInfo |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x807824` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x80788c` | No | Yes | AddAudioEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x80790c` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x807928` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x807964` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x807970` | No | Yes | GetTaskUseGun |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x8079bc` | No | No |  |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x8079e4` | No | Yes | AddAudioEvent |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x807a14` | No | No |  |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x807a3c` | No | Yes | AddAudioEvent |
| `GetWeaponReloadTime` | `CWeaponInfo` | `0x31b360` | `0x807aa8` | No | Yes | GetWeaponReloadTime |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x807b1c` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x807b80` | No | Yes | AddAudioEvent |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x807bb4` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x807bc8` | No | Yes | GetWeaponInfo |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x807bf8` | No | Yes | Kill |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a38` | — | — | DATA | No | Yes |
| `0x31f31c` | CWeapon::Update | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b88` | — | — | INDIRECTION | No | Yes |
| `0x910480` | — | — | DATA | No | Yes |
| `0x80812c` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWeapon::Update | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

