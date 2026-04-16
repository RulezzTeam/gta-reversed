# Function: `ProcessAnimGroups`

> **Qualified Name:** `CPlayerPed::ProcessAnimGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c37e0` |
| **Signature** | `void ProcessAnimGroups(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x6c37e0` .. `0x6c3c6f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2105
DWARF DIE: e17d38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAnimGroups(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c37e0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ProcessAnimGroups(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Using3rdPersonMouseCam @ 0x32e860 | CCam
 * CALLEE: CanStrafeOrMouseControl @ 0x31e700 | CPed
 * CALLEE: GetClumpModelInfo @ 0x324650 | CVisibilityPlugins
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetDefaultPlayerMotionGroup @ 0x32b480 | CClothes
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: GetIsWearingBalaclava @ 0x3314d0 | CPedClothesDesc
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2105
   DWARF DIE: e17d38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAnimGroups(CPlayerPed * this) */

void __thiscall CPlayerPed::ProcessAnimGroups(CPlayerPed *this)

{
  eWeaponType WeaponType;
  AnimationId animId;
  bool bVar1;
  bool bVar2;
  int8 nSkillLevel;
  uint uVar3;
  AssocGroupId AVar4;
  int iVar5;
  RpClump *pClump;
  CClumpModelInfo *pCVar6;
  CTaskSimpleJetPack *pCVar7;
  CAnimBlendAssociation *pCVar8;
  CAnimBlendStaticAssociation *pCVar9;
  CAnimBlendAssociation *pCVar10;
  CWeaponInfo *pCVar11;
  CAnimBlock *pCVar12;
  char *pcVar13;
  ulong uVar14;
  AssocGroupId AVar15;
  long lVar16;
  float fVar17;
  
                    /* Unresolved local var: AssocGroupId nGroupChoice@[???]
                       Unresolved local var: bool bMotionHasFatAnims@[???]
                       Unresolved local var: AssocGroupId requiredMotionGroup@[???]
                       Unresolved local var: AssocGroupId nAnimGrp@[???]
                       Unresolved local var: bool bRemoveExtraMeleeCombo@[???]
                       Unresolved local var: bool bRemoveStdMeleeCombo@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  AVar15 = (this->super_CPed).m_motionAnimGroup;
  fVar17 = ((this->super_CPed).m_pPlayerData)->m_fFPSMoveHeading;
  if ((((-0.87266463 < fVar17) && (fVar17 < 0.87266463)) ||
      (bVar2 = CCam::Using3rdPersonMouseCam(TheCamera.Cams + TheCamera.ActiveCam), !bVar2)) ||
     (bVar2 = CPed::CanStrafeOrMouseControl(&this->super_CPed), !bVar2)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 weaponType@[???] */
    pClump = (this->super_CPed).m_pWeaponClump;
    if (pClump == (RpClump *)0x0) {
LAB_006c38d4:
      uVar14 = 0;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???] */
      pCVar6 = CVisibilityPlugins::GetClumpModelInfo(pClump);
      uVar14 = 0;
      if (pCVar6 != (CClumpModelInfo *)0x0) {
        uVar3 = (*(pCVar6->super_CBaseModelInfo)._vptr_CBaseModelInfo[5])(pCVar6);
        if ((uVar3 & 0xff) != 4) goto LAB_006c38d4;
        uVar3 = *(uint *)&pCVar6[1].super_CBaseModelInfo._vptr_CBaseModelInfo;
        uVar14 = (ulong)uVar3;
        if (uVar3 - 0x23 < 2) {
          AVar15 = ANIM_PLAYER_ROCKET_PED;
          goto LAB_006c3948;
        }
      }
    }
    pCVar7 = CPedIntelligence::GetTaskJetPack((this->super_CPed).m_pPedIntelligence);
    if (pCVar7 == (CTaskSimpleJetPack *)0x0) {
      if ((uint)uVar14 - 5 < 3) {
        AVar15 = ANIM_PLAYER_BBBAT_PED;
      }
      else {
        if (0x26 < (uint)uVar14) {
LAB_006c3c58:
          bVar2 = CPedClothesDesc::GetIsWearingBalaclava
                            (((this->super_CPed).m_pPlayerData)->m_pClothes);
          if (!bVar2) goto LAB_006c385c;
          AVar15 = ANIM_PLAYER_SNEAK_PED;
          goto LAB_006c3954;
        }
        if ((1L << (uVar14 & 0x3f) & 0x6ca000000U) == 0) {
          if ((1L << (uVar14 & 0x3f) & 0x6000000200U) == 0) goto LAB_006c3c58;
          AVar15 = ANIM_PLAYER_CHAINSAW_PED;
        }
        else {
          AVar15 = ANIM_PLAYER_2ARMED_PED;
        }
      }
LAB_006c3948:
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 motionGroup@[???] */
      AVar4 = CClothes::GetDefaultPlayerMotionGroup();
      AVar15 = (AVar15 + AVar4) - ANIM_PLAYER_PED;
    }
    else {
      AVar15 = ANIM_PLAYER_JETPACK_PED;
    }
  }
  else {
    if (AVar15 != ANIM_PLAYER_PED) goto LAB_006c3948;
LAB_006c385c:
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (((this->super_CPed).m_nPedType != 1) ||
       (AVar15 = CModelInfo::ms_modelInfoPtrs
                 [(this->super_CPed).super_CPhysical.super_CEntity.m_nModelIndex][1].m_hashKey,
       AVar15 == ANIM_PLAYER_PED)) {
      AVar15 = ANIM_PLAYER_PED;
      goto LAB_006c3948;
    }
  }
LAB_006c3954:
  if ((this->super_CPed).m_motionAnimGroup != AVar15) {
    lVar16 = 0;
    (this->super_CPed).m_motionAnimGroup = AVar15;
    do {
                    /* Begin: inline void ReApplyMoveAnims(CPlayerPed * this)
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendStaticAssociation * pNeededAnim@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???] */
      animId = *(AnimationId *)((long)&DAT_0085daf4 + lVar16);
      pCVar8 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                          animId);
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendAssociation * this) */
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendStaticAssociation * this) */
      if ((pCVar8 != (CAnimBlendAssociation *)0x0) &&
         (pCVar9 = CAnimManager::GetAnimAssociation((this->super_CPed).m_motionAnimGroup,animId),
         pCVar8->m_pAnimBlendHierarchy->m_hashKey != pCVar9->m_pAnimBlendHierarchy->m_hashKey)) {
                    /* Begin: lexical_block_6_0_2
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???] */
        pCVar10 = CAnimManager::AddAnimation
                            ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject
                             ,(this->super_CPed).m_motionAnimGroup,animId);
        pCVar10->m_fBlendDelta = pCVar8->m_fBlendDelta;
        pCVar10->m_fBlendAmount = pCVar8->m_fBlendAmount;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar8->m_fBlendDelta = -1000.0;
        pCVar8->m_bitsFlag = pCVar8->m_bitsFlag | 4;
      }
      lVar16 = lVar16 + 4;
    } while (lVar16 != 0x14);
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar11 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  if ((pCVar11->m_eFireType == FIRETYPE_MELEE) &&
     (((this->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) {
    if ((long)pCVar11->m_defaultCombo == 4) {
      bVar2 = ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced != ANIM_STD_PED;
    }
    else {
      AVar15 = *(AssocGroupId *)
                ((long)CCover::m_aPoints + (long)pCVar11->m_defaultCombo * 0x88 + 0xdb8);
      AVar4 = ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced;
      if (AVar15 == AVar4) {
        bVar2 = false;
      }
      else {
                    /* Begin: lexical_block_13
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
        bVar2 = AVar4 != ANIM_STD_PED;
        pCVar12 = CAnimManager::ms_aAnimAssocGroups[AVar15].m_pAnimBlock;
        if (pCVar12 == (CAnimBlock *)0x0) {
          pcVar13 = CAnimManager::GetAnimBlockName(AVar15);
          pCVar12 = CAnimManager::GetAnimationBlock(pcVar13);
        }
        iVar5 = (int)((ulong)(pCVar12 + -0x65391) >> 5);
        if (pCVar12->m_loaded == true) {
          if (((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced == ANIM_STD_PED) {
            CAnimManager::AddAnimBlockRef(iVar5);
            ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced = AVar15;
          }
        }
        else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
          CStreaming::RequestModel(iVar5 + 0x63e7,8);
        }
      }
    }
    uVar14 = (ulong)(this->super_CPed).m_nExtraMeleeCombo;
    if (uVar14 == 4) {
      if (((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra != ANIM_STD_PED) {
        if (!bVar2) goto LAB_006c3b88;
        goto LAB_006c3b04;
      }
LAB_006c3b7c:
      bVar1 = false;
    }
    else {
      AVar15 = *(AssocGroupId *)((long)CCover::m_aPoints + uVar14 * 0x88 + 0xdb8);
      AVar4 = ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra;
      if (AVar15 == AVar4) goto LAB_006c3b7c;
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
      bVar1 = AVar4 != ANIM_STD_PED;
      pCVar12 = CAnimManager::ms_aAnimAssocGroups[AVar15].m_pAnimBlock;
      if (pCVar12 == (CAnimBlock *)0x0) {
        pcVar13 = CAnimManager::GetAnimBlockName(AVar15);
        pCVar12 = CAnimManager::GetAnimationBlock(pcVar13);
      }
      iVar5 = (int)((ulong)(pCVar12 + -0x65391) >> 5);
      if (pCVar12->m_loaded == true) {
        if (((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra == ANIM_STD_PED) {
          CAnimManager::AddAnimBlockRef(iVar5);
          ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra = AVar15;
        }
      }
      else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar5 + 0x63e7,8);
      }
    }
    if (bVar2) goto LAB_006c3b08;
  }
  else {
LAB_006c3b04:
    bVar1 = true;
LAB_006c3b08:
    AVar15 = ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced;
    if (AVar15 != ANIM_STD_PED) {
                    /* Begin: lexical_block_18
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
      CAnimManager::RemoveAnimBlockRef
                ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[AVar15].m_pAnimBlock + -0x65391)
                        >> 5));
      ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced = ANIM_STD_PED;
    }
  }
  if (!bVar1) {
    return;
  }
LAB_006c3b88:
  AVar15 = ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra;
  if (AVar15 != ANIM_STD_PED) {
                    /* Begin: lexical_block_20
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[AVar15].m_pAnimBlock + -0x65391) >>
                      5));
    ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra = ANIM_STD_PED;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c37f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c37f8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c37f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c3804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6c3804` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c3804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c3808` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6c3808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c3810` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbf5f66f3, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 9 | `0x6c3810` | **CBRANCH** | `` | `(ram, 0x6c3824, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c381c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f5f66f3, 4)` | Floating-point less-than |
| 11 | `0x6c3820` | **CBRANCH** | `` | `(ram, 0x6c388c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c3830` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6c383c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c383c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100001ae, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c383c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000052e, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6c3840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e860, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x6c3840` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c3840` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c3844` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x6c3844` | **CBRANCH** | `` | `(ram, 0x6c388c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c384c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e700, 8), (unique, 0x1000071c, 8)` | Direct function call |
| 22 | `0x6c384c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c384c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c384c` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c3850` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 26 | `0x6c3850` | **CBRANCH** | `` | `(ram, 0x6c388c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6c3854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6c3858` | **CBRANCH** | `` | `(ram, 0x6c3948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6c385c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6c385c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6c385c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6c385c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c385c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c3860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6c3864` | **CBRANCH** | `` | `(ram, 0x6c3884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c386c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x6c386c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x6c386c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c386c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c386c` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c386c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c3874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x6c3874` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c3874` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6c3878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6c3878` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6c3878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c387c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 49 | `0x6c3880` | **CBRANCH** | `` | `(ram, 0x6c3954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6c3884` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 51 | `0x6c3888` | **BRANCH** | `` | `(ram, 0x6c3948, 1)` | Unconditional jump to target address |
| 52 | `0x6c388c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6c388c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6c388c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6c388c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c388c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c3890` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x6c3890` | **CBRANCH** | `` | `(ram, 0x6c38d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6c3894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324650, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x6c3894` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c3894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c389c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6c389c` | **CBRANCH** | `` | `(ram, 0x6c38d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6c389c` | **COPY** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x6c38a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 66 | `0x6c38a0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c38a0` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c38a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6c38a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6c38ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x6c38ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c38ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c38b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 74 | `0x6c38b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 75 | `0x6c38b8` | **CBRANCH** | `` | `(ram, 0x6c38d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6c38bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 77 | `0x6c38bc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6c38bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6c38bc` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c38bc` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c38bc` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0x100005ad, 8)` | Type cast without changing bit representation |
| 82 | `0x6c38c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x23, 4)` | Integer subtraction |
| 83 | `0x6c38c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 84 | `0x6c38c8` | **CBRANCH** | `` | `(ram, 0x6c38d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6c38cc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| 86 | `0x6c38d0` | **BRANCH** | `` | `(ram, 0x6c3948, 1)` | Unconditional jump to target address |
| 87 | `0x6c38d4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x6c38d4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6c38d4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6c38d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6c38d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000196, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6c38d8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6c38d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6c38d8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c38d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c38dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x6c38dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c38dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c38e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x6c38e0` | **CBRANCH** | `` | `(ram, 0x6c38ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6c38e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 102 | `0x6c38e8` | **BRANCH** | `` | `(ram, 0x6c3954, 1)` | Unconditional jump to target address |
| 103 | `0x6c38ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Integer subtraction |
| 104 | `0x6c38ec` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x6c38f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 106 | `0x6c38f4` | **CBRANCH** | `` | `(ram, 0x6c3900, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6c38f8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 108 | `0x6c38fc` | **BRANCH** | `` | `(ram, 0x6c3948, 1)` | Unconditional jump to target address |
| 109 | `0x6c3904` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x26, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 110 | `0x6c3904` | **CBRANCH** | `` | `(ram, 0x6c3c58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6c3914` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 112 | `0x6c3914` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 113 | `0x6c391c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6ca000000, 8)` | Bitwise AND |
| 114 | `0x6c3920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x6c3920` | **CBRANCH** | `` | `(ram, 0x6c392c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6c3924` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 117 | `0x6c3928` | **BRANCH** | `` | `(ram, 0x6c3948, 1)` | Unconditional jump to target address |
| 118 | `0x6c3930` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 119 | `0x6c3930` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 120 | `0x6c393c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6000000200, 8)` | Bitwise AND |
| 121 | `0x6c3940` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x6c3940` | **CBRANCH** | `` | `(ram, 0x6c3c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6c3944` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| 124 | `0x6c3948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b480, 8)` | Direct function call |
| 125 | `0x6c3948` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6c3948` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6c3948` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6c3948` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6c3948` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6c394c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | Integer addition |
| 131 | `0x6c3950` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x36, 4)` | Integer subtraction |
| 132 | `0x6c3954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x6c3954` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4), (register, 0x4040, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6c3954` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6c3954` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6c3954` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6c3954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6c3958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 139 | `0x6c395c` | **CBRANCH** | `` | `(ram, 0x6c39ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6c3964` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x6c3970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 142 | `0x6c3970` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6c3970` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6c3970` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6c3970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6c3974` | **INT_ADD** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (register, 0x40b0, 8)` | Integer addition |
| 147 | `0x6c3974` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x6c3974` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6c3974` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6c3974` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6c3974` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0x85daf4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c3974` | **CAST** | `(unique, 0x1000072c, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 153 | `0x6c3974` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000734, 8)` | Type cast without changing bit representation |
| 154 | `0x6c3978` | **LOAD** | `(unique, 0x1000073c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x6c3978` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6c3978` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6c3978` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6c3978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6c3978` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000073c, 8)` | Type cast without changing bit representation |
| 160 | `0x6c3980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 161 | `0x6c3980` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6c3980` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6c3988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x6c3988` | **CBRANCH** | `` | `(ram, 0x6c39e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6c398c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x6c398c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c398c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c3994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Direct function call |
| 169 | `0x6c3994` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6c3994` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6c3998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x6c3998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6c399c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x6c399c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6c39a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 176 | `0x6c39a0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c39a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 178 | `0x6c39a4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6c39a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 180 | `0x6c39ac` | **CBRANCH** | `` | `(ram, 0x6c39e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6c39b0` | **LOAD** | `(unique, 0x10000744, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6c39b0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6c39b0` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6c39b0` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6c39b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6c39b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000744, 8)` | Type cast without changing bit representation |
| 187 | `0x6c39b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x6c39b4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6c39b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6c39bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 191 | `0x6c39bc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6c39bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6c39c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x6c39c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6c39c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 196 | `0x6c39c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6c39c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6c39c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6c39c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x6c39c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6c39cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 202 | `0x6c39cc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6c39cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6c39cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6c39d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 206 | `0x6c39d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6c39d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 208 | `0x6c39d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6c39d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6c39d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6c39d8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 212 | `0x6c39dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 213 | `0x6c39dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c39dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6c39dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6c39e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 217 | `0x6c39e0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6c39e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6c39e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x14, 8)` | Integer inequality comparison (!=) |
| 220 | `0x6c39e8` | **CBRANCH** | `` | `(ram, 0x6c3974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6c39ec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x6c39ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 223 | `0x6c39ec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6c39ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6c39ec` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6c39ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000326, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6c39f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 228 | `0x6c39f8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6c39f8` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x1000033e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6c39f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000060d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6c39f8` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6c39fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x1000074c, 8)` | Direct function call |
| 233 | `0x6c39fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6c39fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6c39fc` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x6c3a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 237 | `0x6c3a08` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6c3a08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6c3a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 240 | `0x6c3a0c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6c3a10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x6c3a10` | **CBRANCH** | `` | `(ram, 0x6c3b04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6c3a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x6c3a14` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6c3a14` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000356, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6c3a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6c3a18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x6c3a18` | **CBRANCH** | `` | `(ram, 0x6c3b04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6c3a18` | **INT_AND** | `(unique, 0x1000017b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x6c3a1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x6c3a1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 252 | `0x6c3a1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6c3a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 254 | `0x6c3a24` | **CBRANCH** | `` | `(ram, 0x6c3a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6c3a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x6c3a28` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6c3a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6c3a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x6c3a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6c3a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x6c3a38` | **BRANCH** | `` | `(ram, 0x6c3ae0, 1)` | Unconditional jump to target address |
| 262 | `0x6c3a44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x6c3a44` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6c3a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6c3a4c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 266 | `0x6c3a50` | **INT_ADD** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (unique, 0x10000396, 8)` | Integer addition |
| 267 | `0x6c3a50` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6c3a50` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 269 | `0x6c3a50` | **CAST** | `(unique, 0x10000754, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 270 | `0x6c3a50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000075c, 8)` | Type cast without changing bit representation |
| 271 | `0x6c3a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 272 | `0x6c3a54` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x6c3a58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x6c3a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6c3a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 276 | `0x6c3a60` | **CBRANCH** | `` | `(ram, 0x6c3a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6c3a64` | **COPY** | `(unique, 0x1000018f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x6c3a68` | **BRANCH** | `` | `(ram, 0x6c3ae0, 1)` | Unconditional jump to target address |
| 279 | `0x6c3a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x6c3a84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 281 | `0x6c3a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6c3a84` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6c3a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x6c3a88` | **CBRANCH** | `` | `(ram, 0x6c3a98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6c3a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 286 | `0x6c3a90` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6c3a90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6c3a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 289 | `0x6c3a94` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6c3a94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6c3a98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6c3a98` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6c3a98` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6c3a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x6c3a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6c3aa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 297 | `0x6c3aa8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6c3aac` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000764, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 299 | `0x6c3aac` | **CAST** | `(unique, 0x10000764, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 300 | `0x6c3ab0` | **CBRANCH** | `` | `(ram, 0x6c3ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x6c3ab0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x6c3ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x6c3ab4` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6c3ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6c3ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x6c3ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6c3abc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x6c3abc` | **CBRANCH** | `` | `(ram, 0x6c3ae0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6c3ac0` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 310 | `0x6c3ac0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6c3ac0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6c3ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x6c3ac4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6c3ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003de, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6c3ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 316 | `0x6c3ac8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6c3ac8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6c3ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6c3acc` | **BRANCH** | `` | `(ram, 0x6c3ae0, 1)` | Unconditional jump to target address |
| 320 | `0x6c3ad4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 321 | `0x6c3adc` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 322 | `0x6c3adc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6c3adc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6c3ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x6c3ae0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x6c3ae0` | **MULTIEQUAL** | `(unique, 0x1000018c, 1)` | `(register, 0x108, 1), (unique, 0x1000018f, 1), (register, 0x108, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6c3ae0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6c3ae0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6c3ae0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6c3ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f6, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6c3ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 332 | `0x6c3ae8` | **CBRANCH** | `` | `(ram, 0x6c3b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6c3aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x6c3aec` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6c3aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000406, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6c3af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x6c3af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6c3afc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 339 | `0x6c3afc` | **CBRANCH** | `` | `(ram, 0x6c3b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6c3b00` | **CBRANCH** | `` | `(ram, 0x6c3b88, 1), (unique, 0x1000071b, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6c3b00` | **BOOL_NEGATE** | `(unique, 0x1000071b, 1)` | `(unique, 0x1000018c, 1)` | Boolean NOT (logical negation) |
| 342 | `0x6c3b04` | **COPY** | `(unique, 0x1000014d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 343 | `0x6c3b04` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6c3b04` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6c3b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x6c3b08` | **MULTIEQUAL** | `(unique, 0x10000145, 1)` | `(unique, 0x1000014d, 1), (unique, 0x10000548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6c3b08` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x10000549, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6c3b08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x10000551, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6c3b08` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6c3b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6c3b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x6c3b0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x6c3b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6c3b10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x6c3b10` | **CBRANCH** | `` | `(ram, 0x6c3b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x6c3b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 357 | `0x6c3b24` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x6c3b24` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6c3b30` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x6c3b34` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000784, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 361 | `0x6c3b34` | **CAST** | `(unique, 0x10000784, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 362 | `0x6c3b38` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 363 | `0x6c3b38` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x6c3b38` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6c3b38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6c3b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x6c3b3c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6c3b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000446, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6c3b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 370 | `0x6c3b40` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6c3b40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c3b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6c3b44` | **CBRANCH** | `` | `(ram, 0x6c3b88, 1), (unique, 0x10000552, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6c3b44` | **BOOL_NEGATE** | `(unique, 0x10000552, 1)` | `(unique, 0x1000055c, 1)` | Boolean NOT (logical negation) |
| 375 | `0x6c3b44` | **MULTIEQUAL** | `(unique, 0x10000553, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (unique, 0x10000549, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6c3b44` | **MULTIEQUAL** | `(unique, 0x1000055b, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10000551, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6c3b44` | **MULTIEQUAL** | `(unique, 0x1000055c, 1)` | `(unique, 0x10000145, 1), (unique, 0x10000145, 1), (unique, 0x10000548...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6c3b54` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x6c3b54` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6c3b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6c3b60` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 382 | `0x6c3b64` | **INT_ADD** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (unique, 0x1000046e, 8)` | Integer addition |
| 383 | `0x6c3b64` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6c3b64` | **INT_ADD** | `(unique, 0x1000046e, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 385 | `0x6c3b64` | **CAST** | `(unique, 0x1000076c, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 386 | `0x6c3b64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000774, 8)` | Type cast without changing bit representation |
| 387 | `0x6c3b68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 388 | `0x6c3b68` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x6c3b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x6c3b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6c3b74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 392 | `0x6c3b78` | **CBRANCH** | `` | `(ram, 0x6c3bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x6c3b7c` | **COPY** | `(unique, 0x1000014b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 394 | `0x6c3b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x6c3b88` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x10000553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6c3b88` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x1000055b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6c3b88` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6c3b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6c3b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x6c3b8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x6c3b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6c3b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x6c3b90` | **CBRANCH** | `` | `(ram, 0x6c3bc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6c3ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 405 | `0x6c3ba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x6c3ba4` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6c3bb0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x6c3bb4` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x1000078c, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 409 | `0x6c3bb4` | **CAST** | `(unique, 0x1000078c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 410 | `0x6c3bb8` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 411 | `0x6c3bb8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x6c3bb8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6c3bb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6c3bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x6c3bbc` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6c3bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6c3bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 418 | `0x6c3bc0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6c3bc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6c3bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6c3bc4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6c3bc4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6c3bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 424 | `0x6c3bd4` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 425 | `0x6c3bd4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 426 | `0x6c3bd4` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000553, 8)` | Direct copy/assignment of a value |
| 427 | `0x6c3bd4` | **COPY** | `(ram, 0xcba92f, 1)` | `(unique, 0x1000055b, 1)` | Direct copy/assignment of a value |
| 428 | `0x6c3bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 429 | `0x6c3be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 430 | `0x6c3bf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 431 | `0x6c3bf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x6c3bf0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6c3bf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 434 | `0x6c3bf4` | **CBRANCH** | `` | `(ram, 0x6c3c04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6c3bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 436 | `0x6c3bfc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6c3bfc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6c3c00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 439 | `0x6c3c00` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6c3c00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6c3c04` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6c3c04` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6c3c04` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6c3c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x6c3c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6c3c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 447 | `0x6c3c14` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x6c3c18` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x1000077c, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 449 | `0x6c3c18` | **CAST** | `(unique, 0x1000077c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 450 | `0x6c3c1c` | **CBRANCH** | `` | `(ram, 0x6c3c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x6c3c1c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x6c3c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x6c3c20` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6c3c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6c3c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 456 | `0x6c3c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6c3c28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x6c3c28` | **CBRANCH** | `` | `(ram, 0x6c3b80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 459 | `0x6c3c2c` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 460 | `0x6c3c2c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6c3c2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6c3c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x6c3c30` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6c3c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6c3c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 466 | `0x6c3c34` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6c3c34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6c3c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6c3c38` | **CBRANCH** | `` | `(ram, 0x6c3b08, 1), (unique, 0x1000018c, 1)` | Conditional branch based on boolean condition |
| 470 | `0x6c3c38` | **MULTIEQUAL** | `(unique, 0x10000548, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (unique, 0x1000014b, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6c3c38` | **MULTIEQUAL** | `(unique, 0x10000549, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6c3c38` | **MULTIEQUAL** | `(unique, 0x10000551, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6c3c44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 474 | `0x6c3c4c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 475 | `0x6c3c4c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6c3c4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6c3c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x6c3c58` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6c3c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6c3c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x6c3c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6c3c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3314d0, 8), (register, 0x4000, 8)` | Direct function call |
| 483 | `0x6c3c60` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6c3c60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6c3c64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 486 | `0x6c3c64` | **CBRANCH** | `` | `(ram, 0x6c385c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6c3c68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| 488 | `0x6c3c6c` | **BRANCH** | `` | `(ram, 0x6c3954, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 42 | 2576 | 2534 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 156 | 2598 | 2442 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 626 | 707 | 81 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 518 | 598 | 80 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 402 | 404 | 2 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 465 | 467 | 2 |
| AVar15 | (unique, 0x78c00, 4) | ? | — | 181 | 2598 | 2417 |
| AVar15 | (register, 0x4040, 4) | ? | — | 190 | 2598 | 2408 |
| AVar15 | (register, 0x4040, 4) | ? | — | 2598 | 2600 | 2 |
| AVar15 | (register, 0x4040, 4) | ? | — | 2598 | 2599 | 1 |
| AVar15 | (register, 0x40a0, 4) | ? | — | 177 | 2576 | 2399 |
| AVar15 | (register, 0x40a0, 4) | ? | — | 2576 | 2581 | 5 |
| AVar15 | (register, 0x40a0, 4) | ? | — | 2576 | 2580 | 4 |
| AVar15 | (register, 0x40a0, 4) | ? | — | 2576 | 2579 | 3 |
| AVar15 | (register, 0x40a0, 4) | ? | — | 2576 | 2578 | 2 |
| AVar15 | (register, 0x40a0, 4) | ? | — | 2576 | 2577 | 1 |
| uVar14 | (unique, 0x10000196, 8) | ? | — | 2105 | 3045 | 940 |
| uVar14 | (register, 0x4040, 8) | ? | — | 364 | 514 | 150 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 810 | 2105 | 1295 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 753 | 2105 | 1352 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 846 | 2105 | 1259 |
| fVar17 | (register, 0x5000, 4) | ? | — | 45 | 2591 | 2546 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 279 | 2138 | 1859 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 211 | 2138 | 1927 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 197 | 2138 | 1941 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 315 | 3203 | 2888 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 255 | 3191 | 2936 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 672 | 674 | 2 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 563 | 565 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1741 | 3214 | 1473 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 667 | 1741 | 1074 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 674 | 1741 | 1067 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1740 | 3249 | 1509 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 558 | 1740 | 1182 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 565 | 1740 | 1175 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 772 | 773 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 725 | 3168 | 2443 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 227 | 3181 | 2954 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 218 | 3194 | 2976 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 629 | 654 | 25 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 521 | 545 | 24 |
| AVar4 | (register, 0x4000, 4) | ? | — | 173 | 177 | 4 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 752 | 754 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 736 | 737 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 721 | 725 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 703 | 2656 | 1953 |
| iVar5 | (register, 0x4000, 4) | ? | — | 594 | 2696 | 2102 |
| bVar1 | (unique, 0x10000145, 1) | ? | — | 2666 | 3271 | 605 |
| bVar1 | (unique, 0x1000014b, 1) | ? | — | 2672 | 3265 | 593 |
| bVar1 | (unique, 0x1000014d, 1) | ? | — | 2666 | 2674 | 8 |
| bVar1 | (unique, 0x10000548, 1) | ? | — | 2666 | 3271 | 605 |
| bVar1 | (unique, 0x1000055c, 1) | ? | — | 3041 | 3271 | 230 |
| bVar1 | (register, 0x108, 1) | ? | — | 545 | 3265 | 2720 |
| animId | (unique, 0x49a00, 4) | ? | — | 212 | 255 | 43 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 311 | 315 | 4 |
| bVar2 | (unique, 0x1000018c, 1) | ? | — | 600 | 3338 | 2738 |
| bVar2 | (unique, 0x1000018f, 1) | ? | — | 3035 | 3038 | 3 |
| bVar2 | (register, 0x108, 1) | ? | — | 354 | 3035 | 2681 |
| bVar2 | (register, 0x108, 1) | ? | — | 654 | 3035 | 2381 |
| bVar2 | (register, 0x4000, 1) | ? | — | 103 | 106 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 111 | 114 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 837 | 840 | 3 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 308 | 315 | 7 |
| this | (register, 0x4000, 8) | ? | — | 3154 | 3345 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar15 | (register, 0x4040, 4) | 0x6c3954 | INT_NOTEQUAL@0x6c3958, STORE@0x6c3970 |
| AVar15 | (register, 0x40a0, 4) | 0x6c3948 | INT_ADD@0x6c394c |
| uVar14 | (register, 0x40a0, 8) | 0x6c38d8 | SUBPIECE@0x6c38ec, INT_AND@0x6c3914, INT_AND@0x6c3930 |
| lVar16 | (register, 0x40b0, 8) | 0x6c3974 | INT_ADD@0x6c3974, INT_ADD@0x6c39e0 |
| pCVar12 | (register, 0x4000, 8) | 0x6c3a98 | PTRSUB@0x6c3a9c, PTRADD@0x6c3aa8 |
| pCVar12 | (register, 0x4000, 8) | 0x6c3c04 | PTRSUB@0x6c3c08, PTRADD@0x6c3c14 |
| bVar1 | (unique, 0x10000145, 1) | 0x6c3b08 | MULTIEQUAL@0x6c3b44, MULTIEQUAL@0x6c3b44 |
| bVar1 | (unique, 0x10000548, 1) | 0x6c3c38 | MULTIEQUAL@0x6c3b08, MULTIEQUAL@0x6c3b44 |
| bVar1 | (unique, 0x1000055c, 1) | 0x6c3b44 | BOOL_NEGATE@0x6c3b44 |
| bVar2 | (unique, 0x1000018c, 1) | 0x6c3ae0 | CBRANCH@0x6c3c38, BOOL_NEGATE@0x6c3b00 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 204

## Decompiler AST

Nodes: 1043 | Edges: 1042

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c37e0 | — |
| block_1 | BlockNode | B1 | 0x6c3814 | — |
| block_2 | BlockNode | B2 | 0x6c3824 | — |
| block_3 | BlockNode | B3 | 0x6c3848 | — |
| block_4 | BlockNode | B4 | 0x6c388c | — |
| block_5 | BlockNode | B5 | 0x6c3894 | — |
| block_6 | BlockNode | B6 | 0x6c38a0 | — |
| block_7 | BlockNode | B7 | 0x6c38d4 | — |
| block_8 | BlockNode | B8 | 0x6c38bc | — |
| block_9 | BlockNode | B9 | 0x6c38cc | — |
| block_10 | BlockNode | B10 | 0x6c38d8 | — |
| block_11 | BlockNode | B11 | 0x6c38ec | — |
| block_12 | BlockNode | B12 | 0x6c3900 | — |
| block_13 | BlockNode | B13 | 0x6c3908 | — |
| block_14 | BlockNode | B14 | 0x6c392c | — |
| block_15 | BlockNode | B15 | 0x6c3c58 | — |
| block_16 | BlockNode | B16 | 0x6c3c68 | — |
| block_17 | BlockNode | B17 | 0x6c3944 | — |
| block_18 | BlockNode | B18 | 0x6c3924 | — |
| block_19 | BlockNode | B19 | 0x6c38f8 | — |
| block_20 | BlockNode | B20 | 0x6c38e4 | — |
| block_21 | BlockNode | B21 | 0x6c3854 | — |
| block_22 | BlockNode | B22 | 0x6c385c | — |
| block_23 | BlockNode | B23 | 0x6c3868 | — |
| block_24 | BlockNode | B24 | 0x6c3884 | — |
| block_25 | BlockNode | B25 | 0x6c3948 | — |
| block_26 | BlockNode | B26 | 0x6c3954 | — |
| block_27 | BlockNode | B27 | 0x6c3960 | — |
| block_28 | BlockNode | B28 | 0x6c3974 | — |
| block_29 | BlockNode | B29 | 0x6c398c | — |
| block_30 | BlockNode | B30 | 0x6c39b0 | — |
| block_31 | BlockNode | B31 | 0x6c39e0 | — |
| block_32 | BlockNode | B32 | 0x6c39ec | — |
| block_33 | BlockNode | B33 | 0x6c3a14 | — |
| block_34 | BlockNode | B34 | 0x6c3a1c | — |
| block_35 | BlockNode | B35 | 0x6c3a3c | — |
| block_36 | BlockNode | B36 | 0x6c3a6c | — |
| block_37 | BlockNode | B37 | 0x6c3a8c | — |
| block_38 | BlockNode | B38 | 0x6c3a98 | — |
| block_39 | BlockNode | B39 | 0x6c3ad0 | — |
| block_40 | BlockNode | B40 | 0x6c3ab4 | — |
| block_41 | BlockNode | B41 | 0x6c3ac0 | — |
| block_42 | BlockNode | B42 | 0x6c3a64 | — |
| block_43 | BlockNode | B43 | 0x6c3a28 | — |
| block_44 | BlockNode | B44 | 0x6c3ae0 | — |
| block_45 | BlockNode | B45 | 0x6c3b4c | — |
| block_46 | BlockNode | B46 | 0x6c3bd8 | — |
| block_47 | BlockNode | B47 | 0x6c3bf8 | — |
| block_48 | BlockNode | B48 | 0x6c3c04 | — |
| block_49 | BlockNode | B49 | 0x6c3c40 | — |
| block_50 | BlockNode | B50 | 0x6c3c20 | — |
| block_51 | BlockNode | B51 | 0x6c3c2c | — |
| block_52 | BlockNode | B52 | 0x6c3aec | — |
| block_53 | BlockNode | B53 | 0x6c3b7c | — |
| block_54 | BlockNode | B54 | 0x6c3c38 | — |
| block_55 | BlockNode | B55 | 0x6c3b00 | — |
| block_56 | BlockNode | B56 | 0x6c3b04 | — |
| block_57 | BlockNode | B57 | 0x6c3b08 | — |
| block_58 | BlockNode | B58 | 0x6c3b14 | — |
| block_59 | BlockNode | B59 | 0x6c3b44 | — |
| block_60 | BlockNode | B60 | 0x6c3bc4 | — |
| block_61 | BlockNode | B61 | 0x6c3b88 | — |
| block_62 | BlockNode | B62 | 0x6c3b94 | — |
| block_63 | BlockNode | B63 | 0x6c3bc4 | — |
| stmt_0 | StmtNode | load | 0x6c37f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c37f8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c37f8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c3804 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c3804 | 4 |
| expr_9 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c3804 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x630, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6c3808 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c3808 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c3810 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (const, 0xbf5f66f3, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6c3810 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c3824, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c381c | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f5f66f3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6c3820 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c388c, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c3830 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c383c | 13 |
| expr_27 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c383c | 14 |
| expr_29 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x100001ae, 8), (const, 0x178, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c383c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052e, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_32 | StmtNode | call | 0x6c3840 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x32e860, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c3840 | 17 |
| expr_35 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x67, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c3840 | 18 |
| expr_37 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x67, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c3844 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6c3844 | 20 |
| expr_41 | ExprNode | None (ram, 0x6c388c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6c384c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x31e700, 8), (unique, 0x1000071c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c384c | 22 |
| expr_45 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x6f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c384c | 23 |
| expr_47 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c384c | 24 |
| expr_49 | ExprNode | (unique, 0x1000071c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c3850 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6c3850 | 26 |
| expr_53 | ExprNode | None (ram, 0x6c388c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c3854 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6c3858 | 28 |
| expr_57 | ExprNode | None (ram, 0x6c3948, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6c385c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c385c | 30 |
| expr_61 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c385c | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c385c | 32 |
| expr_65 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c385c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x720, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c3860 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6c3864 | 35 |
| expr_71 | ExprNode | None (ram, 0x6c3884, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6c386c | 36 |
| expr_73 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c386c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c386c | 38 |
| expr_77 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c386c | 39 |
| expr_79 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c386c | 40 |
| expr_81 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x1000057d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c386c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006b0, 8), (const, 0x32, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6c3874 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c3874 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c3874 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x6c3878 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c3878 | 46 |
| expr_93 | ExprNode | (unique, 0x1000058d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c3878 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058d, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c387c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6c3880 | 49 |
| expr_99 | ExprNode | None (ram, 0x6c3954, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c3884 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (const, 0x36, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6c3888 | 51 |
| expr_103 | ExprNode | None (ram, 0x6c3948, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6c388c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c388c | 53 |
| expr_107 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c388c | 54 |
| expr_109 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c388c | 55 |
| expr_111 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c388c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (const, 0x650, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c3890 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6c3890 | 58 |
| expr_117 | ExprNode | None (ram, 0x6c38d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6c3894 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x324650, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c3894 | 60 |
| expr_121 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2d5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c3894 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2d5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c389c | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6c389c | 63 |
| expr_127 | ExprNode | None (ram, 0x6c38d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c389c | 64 |
| expr_129 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6c38a0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005a5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c38a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c38a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c38a8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c38a8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6c38ac | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c38ac | 71 |
| expr_143 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c38ac | 72 |
| expr_145 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c38b0 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c38b4 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6c38b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x6c38d4, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6c38bc | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c38bc | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c38bc | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c38bc | 79 |
| expr_159 | ExprNode | (unique, 0x10000256, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c38bc | 80 |
| expr_161 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c38bc | 81 |
| expr_163 | ExprNode | (unique, 0x10000724, 8) (unique, 0x100005ad, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c38c0 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x23, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c38c4 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6c38c8 | 84 |
| expr_169 | ExprNode | None (ram, 0x6c38d8, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c38cc | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 4) (const, 0x39, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6c38d0 | 86 |
| expr_173 | ExprNode | None (ram, 0x6c3948, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c38d4 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c38d4 | 88 |
| expr_177 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c38d4 | 89 |
| expr_179 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6c38d8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c38d8 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000196, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_184 | StmtNode | assignment | 0x6c38d8 | 92 |
| expr_185 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c38d8 | 93 |
| expr_187 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c38d8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c38d8 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x538, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6c38dc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c38dc | 97 |
| expr_195 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x304, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c38dc | 98 |
| expr_197 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x304, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c38e0 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6c38e0 | 100 |
| expr_201 | ExprNode | None (ram, 0x6c38ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c38e4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (const, 0x46, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6c38e8 | 102 |
| expr_205 | ExprNode | None (ram, 0x6c3954, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c38ec | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c38ec | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c38f0 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6c38f4 | 106 |
| expr_213 | ExprNode | None (ram, 0x6c3900, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c38f8 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 4) (const, 0x3f, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6c38fc | 108 |
| expr_217 | ExprNode | None (ram, 0x6c3948, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c3904 | 109 |
| expr_219 | ExprNode | (unique, 0x1d00, 1) (const, 0x26, 4), (register, 0x40a0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x6c3904 | 110 |
| expr_221 | ExprNode | None (ram, 0x6c3c58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c3914 | 111 |
| expr_223 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a0, 8), (const, 0x3f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c3914 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c391c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6ca000000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c3920 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6c3920 | 115 |
| expr_231 | ExprNode | None (ram, 0x6c392c, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c3924 | 116 |
| expr_233 | ExprNode | (register, 0x40a0, 4) (const, 0x3c, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6c3928 | 117 |
| expr_235 | ExprNode | None (ram, 0x6c3948, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c3930 | 118 |
| expr_237 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a0, 8), (const, 0x3f, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c3930 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c393c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6000000200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c3940 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6c3940 | 122 |
| expr_245 | ExprNode | None (ram, 0x6c3c58, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c3944 | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 4) (const, 0x42, 4) | — | — |
| stmt_248 | StmtNode | call | 0x6c3948 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x32b480, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c3948 | 125 |
| expr_251 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (register, 0x40a0, 4), (register,... | — | — |
| stmt_252 | StmtNode | assignment | 0x6c3948 | 126 |
| expr_253 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c3948 | 127 |
| expr_255 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_256 | StmtNode | assignment | 0x6c3948 | 128 |
| expr_257 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c3948 | 129 |
| expr_259 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_260 | StmtNode | assignment | 0x6c394c | 130 |
| expr_261 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c3950 | 131 |
| expr_263 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x36, 4) | — | — |
| stmt_264 | StmtNode | load | 0x6c3954 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c3954 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4), (register, ... | — | — |
| stmt_268 | StmtNode | assignment | 0x6c3954 | 134 |
| expr_269 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x6c3954 | 135 |
| expr_271 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_272 | StmtNode | assignment | 0x6c3954 | 136 |
| expr_273 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c3954 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026e, 8), (const, 0x630, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c3958 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x6c395c | 139 |
| expr_279 | ExprNode | None (ram, 0x6c39ec, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c3964 | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | store | 0x6c3970 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c3970 | 142 |
| expr_285 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xcf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c3970 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xcf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c3970 | 144 |
| expr_289 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c3970 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0x630, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c3974 | 146 |
| expr_293 | ExprNode | (unique, 0x10000734, 8) (unique, 0x1000072c, 8), (register, 0x40b0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6c3974 | 147 |
| expr_295 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c3974 | 148 |
| expr_297 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c3974 | 149 |
| expr_299 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c3974 | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c3974 | 151 |
| expr_303 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0x85daf4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c3974 | 152 |
| expr_305 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c3974 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000734, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6c3978 | 154 |
| expr_309 | ExprNode | (unique, 0x1000073c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c3978 | 155 |
| expr_311 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c3978 | 156 |
| expr_313 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c3978 | 157 |
| expr_315 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100005cd, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c3978 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c8, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c3978 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (unique, 0x1000073c, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6c3980 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_322 | StmtNode | assignment | 0x6c3980 | 161 |
| expr_323 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xda, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c3980 | 162 |
| expr_325 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xda, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c3988 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6c3988 | 164 |
| expr_329 | ExprNode | None (ram, 0x6c39e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6c398c | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c398c | 166 |
| expr_333 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c398c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x630, 8) | — | — |
| stmt_336 | StmtNode | call | 0x6c3994 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x49... | — | — |
| stmt_338 | StmtNode | assignment | 0x6c3994 | 169 |
| expr_339 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c3994 | 170 |
| expr_341 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe3, 4) | — | — |
| stmt_342 | StmtNode | load | 0x6c3998 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c3998 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6c399c | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c399c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6c39a0 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c39a0 | 176 |
| expr_353 | ExprNode | (unique, 0x100002be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6c39a4 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c39a4 | 178 |
| expr_357 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c39a8 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6c39ac | 180 |
| expr_361 | ExprNode | None (ram, 0x6c39e0, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x6c39b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000744, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c39b0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c39b0 | 183 |
| expr_367 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c39b0 | 184 |
| expr_369 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100005e5, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c39b0 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006d8, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c39b0 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (unique, 0x10000744, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6c39b4 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c39b4 | 188 |
| expr_377 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c39b4 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x630, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6c39bc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_382 | StmtNode | assignment | 0x6c39bc | 191 |
| expr_383 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xff, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c39bc | 192 |
| expr_385 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xff, 4) | — | — |
| stmt_386 | StmtNode | load | 0x6c39c0 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c39c0 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6c39c4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c39c4 | 196 |
| expr_393 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x104, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c39c4 | 197 |
| expr_395 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x104, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c39c4 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6c39c8 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c39c8 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6c39cc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c39cc | 202 |
| expr_405 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x109, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c39cc | 203 |
| expr_407 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x109, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c39cc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6c39d0 | 205 |
| expr_411 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c39d0 | 206 |
| expr_413 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_414 | StmtNode | store | 0x6c39d4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c39d4 | 208 |
| expr_417 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x10e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c39d4 | 209 |
| expr_419 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c39d4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c39d8 | 211 |
| expr_423 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_424 | StmtNode | store | 0x6c39dc | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c39dc | 213 |
| expr_427 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x113, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c39dc | 214 |
| expr_429 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x113, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c39dc | 215 |
| expr_431 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c39e0 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c39e0 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c37f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c37f8 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c37f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c3804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6c3804 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c3804 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x630, 8) | inferred |
| 6 | 0x6c3808 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6c3808 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 8 | 0x6c3810 | (unique, 0x2b00, 1) = float_less((const, 0xbf5f66f3, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xbf5f66f3, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x6c3810 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c3824, 1) |  | (ram, 0x6c3824, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x6c381c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f5f66f3, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f5f66f3, 4) | inferred |
| 11 | 0x6c3820 | if ((register, 0x100, 1)) goto (ram, 0x6c388c, 1) |  | (ram, 0x6c388c, 1), (register, 0x100, 1) | inferred |
| 12 | 0x6c3830 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 13 | 0x6c383c | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 14 | 0x6c383c | (unique, 0x1000052e, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x178, 8)) | (unique, 0x1000052e, 8) | (unique, 0x100001ae, 8), (const, 0x178, 8) | inferred |
| 15 | 0x6c383c | (unique, 0x23700, 8) = ptradd((unique, 0x1000052e, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052e, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 16 | 0x6c3840 | (register, 0x4000, 1) = (ram, 0x32e860, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32e860, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6c3840 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x67, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x67, 4) | inferred |
| 18 | 0x6c3840 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x67, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x67, 4) | inferred |
| 19 | 0x6c3844 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x6c3844 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c388c, 1) |  | (ram, 0x6c388c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x6c384c | (register, 0x4000, 1) = (ram, 0x31e700, 8)((unique, 0x1000071c, 8)) | (register, 0x4000, 1) | (ram, 0x31e700, 8), (unique, 0x1000071c, 8) | inferred |
| 22 | 0x6c384c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x6f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x6f, 4) | inferred |
| 23 | 0x6c384c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f, 4) | inferred |
| 24 | 0x6c384c | (unique, 0x1000071c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000071c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6c3850 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x6c3850 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c388c, 1) |  | (ram, 0x6c388c, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6c3854 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 28 | 0x6c3858 | if ((register, 0x108, 1)) goto (ram, 0x6c3948, 1) |  | (ram, 0x6c3948, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6c385c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6c385c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 31 | 0x6c385c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 32 | 0x6c385c | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c385c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x720, 8) | inferred |
| 34 | 0x6c3860 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 35 | 0x6c3864 | if ((register, 0x108, 1)) goto (ram, 0x6c3884, 1) |  | (ram, 0x6c3884, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6c386c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x6c386c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 38 | 0x6c386c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c386c | (unique, 0x1000057d, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6c386c | (unique, 0x100006b0, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x1000057d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c386c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b0, 8), (const, 0x32, 8) | inferred |
| 42 | 0x6c3874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x6c3874 | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 44 | 0x6c3874 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6c3878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6c3878 | (unique, 0x1000058d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000058d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 47 | 0x6c3878 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058d, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6c387c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 49 | 0x6c3880 | if ((register, 0x108, 1)) goto (ram, 0x6c3954, 1) |  | (ram, 0x6c3954, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6c3884 | (register, 0x40a0, 4) = copy((const, 0x36, 4)) | (register, 0x40a0, 4) | (const, 0x36, 4) | inferred |
| 51 | 0x6c3888 | branch((ram, 0x6c3948, 1)) |  | (ram, 0x6c3948, 1) | inferred |
| 52 | 0x6c388c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6c388c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 54 | 0x6c388c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 55 | 0x6c388c | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c388c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (const, 0x650, 8) | inferred |
| 57 | 0x6c3890 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6c3890 | if ((unique, 0x31600, 1)) goto (ram, 0x6c38d4, 1) |  | (ram, 0x6c38d4, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6c3894 | (register, 0x4000, 8) = (ram, 0x324650, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324650, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6c3894 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2d5, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2d5, 4) | inferred |
| 61 | 0x6c3894 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2d5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2d5, 4) | inferred |
| 62 | 0x6c389c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6c389c | if ((unique, 0x31600, 1)) goto (ram, 0x6c38d8, 1) |  | (ram, 0x6c38d8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6c389c | (unique, 0x10000196, 8) = copy((const, 0x0, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x6c38a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 66 | 0x6c38a0 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c38a0 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6c38a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6c38a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6c38ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x6c38ac | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2e0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2e0, 4) | inferred |
| 72 | 0x6c38ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2e0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2e0, 4) | inferred |
| 73 | 0x6c38b0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 74 | 0x6c38b4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 75 | 0x6c38b8 | if ((register, 0x108, 1)) goto (ram, 0x6c38d4, 1) |  | (ram, 0x6c38d4, 1), (register, 0x108, 1) | inferred |
| 76 | 0x6c38bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 77 | 0x6c38bc | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 78 | 0x6c38bc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 79 | 0x6c38bc | (unique, 0x10000256, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6c38bc | (unique, 0x100005ad, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c38bc | (unique, 0x10000724, 8) = cast((unique, 0x100005ad, 8)) | (unique, 0x10000724, 8) | (unique, 0x100005ad, 8) | inferred |
| 82 | 0x6c38c0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x23, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x23, 4) | exact |
| 83 | 0x6c38c4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 84 | 0x6c38c8 | if ((register, 0x105, 1)) goto (ram, 0x6c38d8, 1) |  | (ram, 0x6c38d8, 1), (register, 0x105, 1) | inferred |
| 85 | 0x6c38cc | (register, 0x40a0, 4) = copy((const, 0x39, 4)) | (register, 0x40a0, 4) | (const, 0x39, 4) | inferred |
| 86 | 0x6c38d0 | branch((ram, 0x6c3948, 1)) |  | (ram, 0x6c3948, 1) | inferred |
| 87 | 0x6c38d4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x6c38d4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 89 | 0x6c38d4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 90 | 0x6c38d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6c38d8 | (register, 0x40a0, 8) = phi((unique, 0x10000196, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000196, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 92 | 0x6c38d8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 93 | 0x6c38d8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 94 | 0x6c38d8 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6c38d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x538, 8) | inferred |
| 96 | 0x6c38dc | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x6c38dc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x304, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x304, 4) | inferred |
| 98 | 0x6c38dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x304, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x304, 4) | inferred |
| 99 | 0x6c38e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6c38e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c38ec, 1) |  | (ram, 0x6c38ec, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x6c38e4 | (register, 0x4040, 4) = copy((const, 0x46, 4)) | (register, 0x4040, 4) | (const, 0x46, 4) | inferred |
| 102 | 0x6c38e8 | branch((ram, 0x6c3954, 1)) |  | (ram, 0x6c3954, 1) | inferred |
| 103 | 0x6c38ec | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x5, 4) | exact |
| 104 | 0x6c38ec | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x6c38f0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 106 | 0x6c38f4 | if ((register, 0x105, 1)) goto (ram, 0x6c3900, 1) |  | (ram, 0x6c3900, 1), (register, 0x105, 1) | inferred |
| 107 | 0x6c38f8 | (register, 0x40a0, 4) = copy((const, 0x3f, 4)) | (register, 0x40a0, 4) | (const, 0x3f, 4) | inferred |
| 108 | 0x6c38fc | branch((ram, 0x6c3948, 1)) |  | (ram, 0x6c3948, 1) | inferred |
| 109 | 0x6c3904 | (unique, 0x1d00, 1) = int_less((const, 0x26, 4), (register, 0x40a0, 4)) | (unique, 0x1d00, 1) | (const, 0x26, 4), (register, 0x40a0, 4) | inferred |
| 110 | 0x6c3904 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3c58, 1) |  | (ram, 0x6c3c58, 1), (unique, 0x1d00, 1) | inferred |
| 111 | 0x6c3914 | (unique, 0x4f500, 8) = int_and((register, 0x40a0, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a0, 8), (const, 0x3f, 8) | inferred |
| 112 | 0x6c3914 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 113 | 0x6c391c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x6ca000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6ca000000, 8) | inferred |
| 114 | 0x6c3920 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6c3920 | if ((unique, 0x31600, 1)) goto (ram, 0x6c392c, 1) |  | (ram, 0x6c392c, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x6c3924 | (register, 0x40a0, 4) = copy((const, 0x3c, 4)) | (register, 0x40a0, 4) | (const, 0x3c, 4) | inferred |
| 117 | 0x6c3928 | branch((ram, 0x6c3948, 1)) |  | (ram, 0x6c3948, 1) | inferred |
| 118 | 0x6c3930 | (unique, 0x4f500, 8) = int_and((register, 0x40a0, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a0, 8), (const, 0x3f, 8) | inferred |
| 119 | 0x6c3930 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 120 | 0x6c393c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6000000200, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6000000200, 8) | inferred |
| 121 | 0x6c3940 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6c3940 | if ((unique, 0x31600, 1)) goto (ram, 0x6c3c58, 1) |  | (ram, 0x6c3c58, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x6c3944 | (register, 0x40a0, 4) = copy((const, 0x42, 4)) | (register, 0x40a0, 4) | (const, 0x42, 4) | inferred |
| 124 | 0x6c3948 | (register, 0x4000, 4) = (ram, 0x32b480, 8)() | (register, 0x4000, 4) | (ram, 0x32b480, 8) | inferred |
| 125 | 0x6c3948 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4),... | inferred |
| 126 | 0x6c3948 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xad, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xad, 4) | inferred |
| 127 | 0x6c3948 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 128 | 0x6c3948 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xad, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xad, 4) | inferred |
| 129 | 0x6c3948 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 130 | 0x6c394c | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | exact |
| 131 | 0x6c3950 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x36, 4) | exact |
| 132 | 0x6c3954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x6c3954 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4), (register, 0x4040, 4), ... | inferred |
| 134 | 0x6c3954 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 135 | 0x6c3954 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 136 | 0x6c3954 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6c3954 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x630, 8) | inferred |
| 138 | 0x6c3958 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 139 | 0x6c395c | if ((register, 0x108, 1)) goto (ram, 0x6c39ec, 1) |  | (ram, 0x6c39ec, 1), (register, 0x108, 1) | inferred |
| 140 | 0x6c3964 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x6c3970 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 142 | 0x6c3970 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xcf, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xcf, 4) | inferred |
| 143 | 0x6c3970 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xcf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xcf, 4) | inferred |
| 144 | 0x6c3970 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6c3970 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0x630, 8) | inferred |
| 146 | 0x6c3974 | (unique, 0x10000734, 8) = (unique, 0x1000072c, 8) + (register, 0x40b0, 8) | (unique, 0x10000734, 8) | (unique, 0x1000072c, 8), (register, 0x40b0, 8) | exact |
| 147 | 0x6c3974 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x6c3974 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x6c3974 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 150 | 0x6c3974 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 151 | 0x6c3974 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0x85daf4, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0x85daf4, 8) | inferred |
| 152 | 0x6c3974 | (unique, 0x1000072c, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x1000072c, 8) | (unique, 0x1000019e, 8) | inferred |
| 153 | 0x6c3974 | (unique, 0xe300, 8) = cast((unique, 0x10000734, 8)) | (unique, 0xe300, 8) | (unique, 0x10000734, 8) | inferred |
| 154 | 0x6c3978 | (unique, 0x1000073c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000073c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x6c3978 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6c3978 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6c3978 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100005cd, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6c3978 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c8, 8), (const, 0x20, 8) | inferred |
| 159 | 0x6c3978 | (register, 0x4000, 8) = cast((unique, 0x1000073c, 8)) | (register, 0x4000, 8) | (unique, 0x1000073c, 8) | inferred |
| 160 | 0x6c3980 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 161 | 0x6c3980 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xda, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xda, 4) | inferred |
| 162 | 0x6c3980 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xda, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xda, 4) | inferred |
| 163 | 0x6c3988 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6c3988 | if ((unique, 0x31600, 1)) goto (ram, 0x6c39e0, 1) |  | (ram, 0x6c39e0, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x6c398c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x6c398c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6c398c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x630, 8) | inferred |
| 168 | 0x6c3994 | (register, 0x4000, 8) = (ram, 0x322350, 8)((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 169 | 0x6c3994 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe3, 4) | inferred |
| 170 | 0x6c3994 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe3, 4) | inferred |
| 171 | 0x6c3998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x6c3998 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6c399c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x6c399c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x6c39a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 176 | 0x6c39a0 | (unique, 0x100002be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6c39a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 178 | 0x6c39a4 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6c39a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 180 | 0x6c39ac | if ((register, 0x108, 1)) goto (ram, 0x6c39e0, 1) |  | (ram, 0x6c39e0, 1), (register, 0x108, 1) | inferred |
| 181 | 0x6c39b0 | (unique, 0x10000744, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000744, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6c39b0 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6c39b0 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6c39b0 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6c39b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d8, 8), (const, 0x20, 8) | inferred |
| 186 | 0x6c39b0 | (register, 0x4000, 8) = cast((unique, 0x10000744, 8)) | (register, 0x4000, 8) | (unique, 0x10000744, 8) | inferred |
| 187 | 0x6c39b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x6c39b4 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6c39b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x630, 8) | inferred |
| 190 | 0x6c39bc | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 191 | 0x6c39bc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xff, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xff, 4) | inferred |
| 192 | 0x6c39bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xff, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xff, 4) | inferred |
| 193 | 0x6c39c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x6c39c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 195 | 0x6c39c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 196 | 0x6c39c4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x104, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x104, 4) | inferred |
| 197 | 0x6c39c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x104, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x104, 4) | inferred |
| 198 | 0x6c39c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 199 | 0x6c39c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x6c39c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 201 | 0x6c39cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 202 | 0x6c39cc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x109, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x109, 4) | inferred |
| 203 | 0x6c39cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x109, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x109, 4) | inferred |
| 204 | 0x6c39cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 205 | 0x6c39d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 206 | 0x6c39d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 207 | 0x6c39d4 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 208 | 0x6c39d4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x10e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x10e, 4) | inferred |
| 209 | 0x6c39d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10e, 4) | inferred |
| 210 | 0x6c39d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 211 | 0x6c39d8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 212 | 0x6c39dc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 213 | 0x6c39dc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x113, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x113, 4) | inferred |
| 214 | 0x6c39dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x113, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x113, 4) | inferred |
| 215 | 0x6c39dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 216 | 0x6c39e0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | exact |
| 217 | 0x6c39e0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 218 | 0x6c39e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 219 | 0x6c39e4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x14, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 220 | 0x6c39e8 | if ((register, 0x108, 1)) goto (ram, 0x6c3974, 1) |  | (ram, 0x6c3974, 1), (register, 0x108, 1) | inferred |
| 221 | 0x6c39ec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x6c39ec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 223 | 0x6c39ec | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 224 | 0x6c39ec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 225 | 0x6c39ec | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6c39ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000326, 8), (const, 0x8dc, 8) | inferred |
| 227 | 0x6c39f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000710, 8) | exact |
| 228 | 0x6c39f8 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6c39f8 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x730, 8)) | (unique, 0x1000060d, 8) | (unique, 0x1000033e, 8), (const, 0x730, 8) | inferred |
| 230 | 0x6c39f8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000060d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 231 | 0x6c39f8 | (unique, 0x10000710, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6c39fc | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x1000074c, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x1000074c, 8) | inferred |
| 233 | 0x6c39fc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x137, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x137, 4) | inferred |
| 234 | 0x6c39fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x137, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x137, 4) | inferred |
| 235 | 0x6c39fc | (unique, 0x1000074c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000074c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 236 | 0x6c3a08 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 237 | 0x6c3a08 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x13b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x13b, 4) | inferred |
| 238 | 0x6c3a08 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x13b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x13b, 4) | inferred |
| 239 | 0x6c3a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 240 | 0x6c3a0c | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6c3a10 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x6c3a10 | if ((unique, 0x31300, 1)) goto (ram, 0x6c3b04, 1) |  | (ram, 0x6c3b04, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x6c3a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x6c3a14 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6c3a14 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x584, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000356, 8), (const, 0x584, 8) | inferred |
| 246 | 0x6c3a14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061d, 8), (const, 0x1, 8) | inferred |
| 247 | 0x6c3a18 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000017b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017b, 1), (const, 0x0, 1) | inferred |
| 248 | 0x6c3a18 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c3b04, 1) |  | (ram, 0x6c3b04, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x6c3a18 | (unique, 0x1000017b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000017b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 250 | 0x6c3a1c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x6c3a1c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 252 | 0x6c3a1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 253 | 0x6c3a20 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 254 | 0x6c3a24 | if ((register, 0x108, 1)) goto (ram, 0x6c3a3c, 1) |  | (ram, 0x6c3a3c, 1), (register, 0x108, 1) | inferred |
| 255 | 0x6c3a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x6c3a28 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6c3a28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x540, 8) | inferred |
| 258 | 0x6c3a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x6c3a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 260 | 0x6c3a30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x6c3a38 | branch((ram, 0x6c3ae0, 1)) |  | (ram, 0x6c3ae0, 1) | inferred |
| 262 | 0x6c3a44 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x6c3a44 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6c3a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x540, 8) | inferred |
| 265 | 0x6c3a4c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 266 | 0x6c3a50 | (unique, 0x1000075c, 8) = (unique, 0x10000754, 8) + (unique, 0x10000396, 8) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (unique, 0x10000396, 8) | exact |
| 267 | 0x6c3a50 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 268 | 0x6c3a50 | (unique, 0x10000396, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x10000396, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 269 | 0x6c3a50 | (unique, 0x10000754, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x10000754, 8) | (unique, 0x100001be, 8) | inferred |
| 270 | 0x6c3a50 | (register, 0x4040, 8) = cast((unique, 0x1000075c, 8)) | (register, 0x4040, 8) | (unique, 0x1000075c, 8) | inferred |
| 271 | 0x6c3a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 272 | 0x6c3a54 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 273 | 0x6c3a58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x6c3a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x5c, 8) | inferred |
| 275 | 0x6c3a5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 276 | 0x6c3a60 | if ((register, 0x108, 1)) goto (ram, 0x6c3a6c, 1) |  | (ram, 0x6c3a6c, 1), (register, 0x108, 1) | inferred |
| 277 | 0x6c3a64 | (unique, 0x1000018f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000018f, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x6c3a68 | branch((ram, 0x6c3ae0, 1)) |  | (ram, 0x6c3ae0, 1) | inferred |
| 279 | 0x6c3a78 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x6c3a84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 281 | 0x6c3a84 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 282 | 0x6c3a84 | (unique, 0x100003ae, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6c3a88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6c3a88 | if ((unique, 0x31400, 1)) goto (ram, 0x6c3a98, 1) |  | (ram, 0x6c3a98, 1), (unique, 0x31400, 1) | inferred |
| 285 | 0x6c3a90 | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 286 | 0x6c3a90 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2a0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2a0, 4) | inferred |
| 287 | 0x6c3a90 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a0, 4) | inferred |
| 288 | 0x6c3a94 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x6c3a94 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2a2, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2a2, 4) | inferred |
| 290 | 0x6c3a94 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a2, 4) | inferred |
| 291 | 0x6c3a98 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x6c3a98 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 293 | 0x6c3a98 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 294 | 0x6c3a9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x6c3a9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 296 | 0x6c3aa4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 297 | 0x6c3aa8 | (register, 0x4048, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 298 | 0x6c3aac | (register, 0x4000, 8) = int_right((unique, 0x10000764, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000764, 8), (const, 0x5, 8) | inferred |
| 299 | 0x6c3aac | (unique, 0x10000764, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000764, 8) | (register, 0x4048, 8) | inferred |
| 300 | 0x6c3ab0 | if ((register, 0x108, 1)) goto (ram, 0x6c3ad0, 1) |  | (ram, 0x6c3ad0, 1), (register, 0x108, 1) | inferred |
| 301 | 0x6c3ab0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 302 | 0x6c3ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x6c3ab4 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6c3ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x540, 8) | inferred |
| 305 | 0x6c3ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x6c3ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 307 | 0x6c3abc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 308 | 0x6c3abc | if ((unique, 0x31300, 1)) goto (ram, 0x6c3ae0, 1) |  | (ram, 0x6c3ae0, 1), (unique, 0x31300, 1) | inferred |
| 309 | 0x6c3ac0 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 310 | 0x6c3ac0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2bf, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2bf, 4) | inferred |
| 311 | 0x6c3ac0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2bf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2bf, 4) | inferred |
| 312 | 0x6c3ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x6c3ac4 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6c3ac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003de, 8), (const, 0x540, 8) | inferred |
| 315 | 0x6c3ac8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 316 | 0x6c3ac8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2c3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2c3, 4) | inferred |
| 317 | 0x6c3ac8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2c3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2c3, 4) | inferred |
| 318 | 0x6c3ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 319 | 0x6c3acc | branch((ram, 0x6c3ae0, 1)) |  | (ram, 0x6c3ae0, 1) | inferred |
| 320 | 0x6c3ad4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 321 | 0x6c3adc | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 322 | 0x6c3adc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2cf, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2cf, 4) | inferred |
| 323 | 0x6c3adc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2cf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2cf, 4) | inferred |
| 324 | 0x6c3ae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x6c3ae0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 326 | 0x6c3ae0 | (unique, 0x1000018c, 1) = phi((register, 0x108, 1), (unique, 0x1000018f, 1), (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000018c, 1) | (register, 0x108, 1), (unique, 0x1000018f, 1), (register, 0x108, 1)... | inferred |
| 327 | 0x6c3ae0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 328 | 0x6c3ae0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 329 | 0x6c3ae0 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6c3ae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x8fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f6, 8), (const, 0x8fd, 8) | inferred |
| 331 | 0x6c3ae4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 332 | 0x6c3ae8 | if ((register, 0x108, 1)) goto (ram, 0x6c3b4c, 1) |  | (ram, 0x6c3b4c, 1), (register, 0x108, 1) | inferred |
| 333 | 0x6c3aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x6c3aec | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x6c3aec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000406, 8), (const, 0x540, 8) | inferred |
| 336 | 0x6c3af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x6c3af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 338 | 0x6c3afc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 339 | 0x6c3afc | if ((unique, 0x31500, 1)) goto (ram, 0x6c3b7c, 1) |  | (ram, 0x6c3b7c, 1), (unique, 0x31500, 1) | inferred |
| 340 | 0x6c3b00 | if ((unique, 0x1000071b, 1)) goto (ram, 0x6c3b88, 1) |  | (ram, 0x6c3b88, 1), (unique, 0x1000071b, 1) | inferred |
| 341 | 0x6c3b00 | (unique, 0x1000071b, 1) = bool_negate((unique, 0x1000018c, 1)) | (unique, 0x1000071b, 1) | (unique, 0x1000018c, 1) | inferred |
| 342 | 0x6c3b04 | (unique, 0x1000014d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000014d, 1) | (const, 0x1, 1) | inferred |
| 343 | 0x6c3b04 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 344 | 0x6c3b04 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 345 | 0x6c3b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x6c3b08 | (unique, 0x10000145, 1) = phi((unique, 0x1000014d, 1), (unique, 0x10000548, 1)) | (unique, 0x10000145, 1) | (unique, 0x1000014d, 1), (unique, 0x10000548, 1) | inferred |
| 347 | 0x6c3b08 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (unique, 0x10000549, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (unique, 0x10000549, 8) | inferred |
| 348 | 0x6c3b08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (unique, 0x10000551, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (unique, 0x10000551, 1) | inferred |
| 349 | 0x6c3b08 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6c3b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041e, 8), (const, 0x540, 8) | inferred |
| 351 | 0x6c3b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x6c3b0c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 353 | 0x6c3b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 354 | 0x6c3b10 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 355 | 0x6c3b10 | if ((unique, 0x31500, 1)) goto (ram, 0x6c3b84, 1) |  | (ram, 0x6c3b84, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x6c3b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 357 | 0x6c3b24 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 358 | 0x6c3b24 | (unique, 0x1000043e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6c3b30 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 360 | 0x6c3b34 | (register, 0x4000, 8) = int_right((unique, 0x10000784, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000784, 8), (const, 0x5, 8) | inferred |
| 361 | 0x6c3b34 | (unique, 0x10000784, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000784, 8) | (register, 0x4040, 8) | inferred |
| 362 | 0x6c3b38 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 363 | 0x6c3b38 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 364 | 0x6c3b38 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1a7, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1a7, 4) | inferred |
| 365 | 0x6c3b38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a7, 4) | inferred |
| 366 | 0x6c3b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x6c3b3c | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6c3b3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000446, 8), (const, 0x540, 8) | inferred |
| 369 | 0x6c3b40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 370 | 0x6c3b40 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1ac, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1ac, 4) | inferred |
| 371 | 0x6c3b40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ac, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ac, 4) | inferred |
| 372 | 0x6c3b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 373 | 0x6c3b44 | if ((unique, 0x10000552, 1)) goto (ram, 0x6c3b88, 1) |  | (ram, 0x6c3b88, 1), (unique, 0x10000552, 1) | inferred |
| 374 | 0x6c3b44 | (unique, 0x10000552, 1) = bool_negate((unique, 0x1000055c, 1)) | (unique, 0x10000552, 1) | (unique, 0x1000055c, 1) | inferred |
| 375 | 0x6c3b44 | (unique, 0x10000553, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (unique, 0x10000549, 8)) | (unique, 0x10000553, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (unique, 0x10000549, 8) | inferred |
| 376 | 0x6c3b44 | (unique, 0x1000055b, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10000551, 1)) | (unique, 0x1000055b, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10000551, 1) | inferred |
| 377 | 0x6c3b44 | (unique, 0x1000055c, 1) = phi((unique, 0x10000145, 1), (unique, 0x10000145, 1), (unique, 0x10000548, 1)) | (unique, 0x1000055c, 1) | (unique, 0x10000145, 1), (unique, 0x10000145, 1), (unique, 0x100005... | inferred |
| 378 | 0x6c3b54 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x6c3b54 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6c3b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045e, 8), (const, 0x540, 8) | inferred |
| 381 | 0x6c3b60 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 382 | 0x6c3b64 | (unique, 0x10000774, 8) = (unique, 0x1000076c, 8) + (unique, 0x1000046e, 8) | (unique, 0x10000774, 8) | (unique, 0x1000076c, 8), (unique, 0x1000046e, 8) | exact |
| 383 | 0x6c3b64 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 384 | 0x6c3b64 | (unique, 0x1000046e, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x1000046e, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 385 | 0x6c3b64 | (unique, 0x1000076c, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x1000076c, 8) | (unique, 0x100001ce, 8) | inferred |
| 386 | 0x6c3b64 | (register, 0x4040, 8) = cast((unique, 0x10000774, 8)) | (register, 0x4040, 8) | (unique, 0x10000774, 8) | inferred |
| 387 | 0x6c3b68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 388 | 0x6c3b68 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 389 | 0x6c3b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x6c3b6c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x60, 8) | inferred |
| 391 | 0x6c3b74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 392 | 0x6c3b78 | if ((register, 0x108, 1)) goto (ram, 0x6c3bd8, 1) |  | (ram, 0x6c3bd8, 1), (register, 0x108, 1) | inferred |
| 393 | 0x6c3b7c | (unique, 0x1000014b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000014b, 1) | (const, 0x0, 1) | inferred |
| 394 | 0x6c3b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x6c3b88 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (unique, 0x10000553, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (unique, 0x10000553, 8) | inferred |
| 396 | 0x6c3b88 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (unique, 0x1000055b, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (unique, 0x1000055b, 1) | inferred |
| 397 | 0x6c3b88 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6c3b88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047e, 8), (const, 0x540, 8) | inferred |
| 399 | 0x6c3b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x6c3b8c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 401 | 0x6c3b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 402 | 0x6c3b90 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 403 | 0x6c3b90 | if ((unique, 0x31500, 1)) goto (ram, 0x6c3bc4, 1) |  | (ram, 0x6c3bc4, 1), (unique, 0x31500, 1) | inferred |
| 404 | 0x6c3ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 405 | 0x6c3ba4 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 406 | 0x6c3ba4 | (unique, 0x1000049e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6c3bb0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 408 | 0x6c3bb4 | (register, 0x4000, 8) = int_right((unique, 0x1000078c, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x1000078c, 8), (const, 0x5, 8) | inferred |
| 409 | 0x6c3bb4 | (unique, 0x1000078c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000078c, 8) | (register, 0x4040, 8) | inferred |
| 410 | 0x6c3bb8 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 411 | 0x6c3bb8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 412 | 0x6c3bb8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1e6, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1e6, 4) | inferred |
| 413 | 0x6c3bb8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e6, 4) | inferred |
| 414 | 0x6c3bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x6c3bbc | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6c3bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x540, 8) | inferred |
| 417 | 0x6c3bc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 418 | 0x6c3bc0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1eb, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1eb, 4) | inferred |
| 419 | 0x6c3bc0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1eb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1eb, 4) | inferred |
| 420 | 0x6c3bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 421 | 0x6c3bc4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 422 | 0x6c3bc4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 423 | 0x6c3bd4 | return  |  | (const, 0x0, 8) | inferred |
| 424 | 0x6c3bd4 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 425 | 0x6c3bd4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 426 | 0x6c3bd4 | (ram, 0xca88a8, 8) = copy((unique, 0x10000553, 8)) | (ram, 0xca88a8, 8) | (unique, 0x10000553, 8) | inferred |
| 427 | 0x6c3bd4 | (ram, 0xcba92f, 1) = copy((unique, 0x1000055b, 1)) | (ram, 0xcba92f, 1) | (unique, 0x1000055b, 1) | inferred |
| 428 | 0x6c3bd4 | return  |  | (const, 0x0, 8) | inferred |
| 429 | 0x6c3be4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 430 | 0x6c3bf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 431 | 0x6c3bf0 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 432 | 0x6c3bf0 | (unique, 0x100004c6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6c3bf4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x6c3bf4 | if ((unique, 0x31400, 1)) goto (ram, 0x6c3c04, 1) |  | (ram, 0x6c3c04, 1), (unique, 0x31400, 1) | inferred |
| 435 | 0x6c3bfc | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 436 | 0x6c3bfc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x233, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x233, 4) | inferred |
| 437 | 0x6c3bfc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x233, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x233, 4) | inferred |
| 438 | 0x6c3c00 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x6c3c00 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x235, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x235, 4) | inferred |
| 440 | 0x6c3c00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x235, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x235, 4) | inferred |
| 441 | 0x6c3c04 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 442 | 0x6c3c04 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 443 | 0x6c3c04 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 444 | 0x6c3c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x6c3c08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 446 | 0x6c3c10 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 447 | 0x6c3c14 | (register, 0x4048, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 448 | 0x6c3c18 | (register, 0x4000, 8) = int_right((unique, 0x1000077c, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x1000077c, 8), (const, 0x5, 8) | inferred |
| 449 | 0x6c3c18 | (unique, 0x1000077c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000077c, 8) | (register, 0x4048, 8) | inferred |
| 450 | 0x6c3c1c | if ((register, 0x108, 1)) goto (ram, 0x6c3c40, 1) |  | (ram, 0x6c3c40, 1), (register, 0x108, 1) | inferred |
| 451 | 0x6c3c1c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 452 | 0x6c3c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x6c3c20 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6c3c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x540, 8) | inferred |
| 455 | 0x6c3c24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 456 | 0x6c3c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 457 | 0x6c3c28 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 458 | 0x6c3c28 | if ((unique, 0x31300, 1)) goto (ram, 0x6c3b80, 1) |  | (ram, 0x6c3b80, 1), (unique, 0x31300, 1) | inferred |
| 459 | 0x6c3c2c | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 460 | 0x6c3c2c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x252, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x252, 4) | inferred |
| 461 | 0x6c3c2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x252, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x252, 4) | inferred |
| 462 | 0x6c3c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x6c3c30 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6c3c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f6, 8), (const, 0x540, 8) | inferred |
| 465 | 0x6c3c34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 466 | 0x6c3c34 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x256, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x256, 4) | inferred |
| 467 | 0x6c3c34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x256, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x256, 4) | inferred |
| 468 | 0x6c3c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 469 | 0x6c3c38 | if ((unique, 0x1000018c, 1)) goto (ram, 0x6c3b08, 1) |  | (ram, 0x6c3b08, 1), (unique, 0x1000018c, 1) | inferred |
| 470 | 0x6c3c38 | (unique, 0x10000548, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (unique, 0x1000014b, 1), (register, 0x108, 1)) | (unique, 0x10000548, 1) | (register, 0x108, 1), (register, 0x108, 1), (unique, 0x1000014b, 1)... | inferred |
| 471 | 0x6c3c38 | (unique, 0x10000549, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (unique, 0x10000549, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 472 | 0x6c3c38 | (unique, 0x10000551, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000551, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 473 | 0x6c3c44 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 474 | 0x6c3c4c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 475 | 0x6c3c4c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x264, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x264, 4) | inferred |
| 476 | 0x6c3c4c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x264, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x264, 4) | inferred |
| 477 | 0x6c3c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x6c3c58 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x6c3c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050e, 8), (const, 0x540, 8) | inferred |
| 480 | 0x6c3c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x6c3c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 482 | 0x6c3c60 | (register, 0x4000, 1) = (ram, 0x3314d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3314d0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x6c3c60 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x345, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x345, 4) | inferred |
| 484 | 0x6c3c60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x345, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x345, 4) | inferred |
| 485 | 0x6c3c64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 486 | 0x6c3c64 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c385c, 1) |  | (ram, 0x6c385c, 1), (unique, 0x30c00, 1) | inferred |
| 487 | 0x6c3c68 | (register, 0x4040, 4) = copy((const, 0x45, 4)) | (register, 0x4040, 4) | (const, 0x45, 4) | inferred |
| 488 | 0x6c3c6c | branch((ram, 0x6c3954, 1)) |  | (ram, 0x6c3954, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x6c37e0\n0x6c3810"]
    BB1["Block 1\n0x6c3814\n0x6c3820"]
    BB2["Block 2\n0x6c3824\n0x6c3844"]
    BB3["Block 3\n0x6c3848\n0x6c3850"]
    BB4["Block 4\n0x6c388c\n0x6c3890"]
    BB5["Block 5\n0x6c3894\n0x6c389c"]
    BB6["Block 6\n0x6c38a0\n0x6c38b8"]
    BB7["Block 7\n0x6c38d4\n0x6c38d4"]
    BB8["Block 8\n0x6c38bc\n0x6c38c8"]
    BB9["Block 9\n0x6c38cc\n0x6c38d0"]
    BB10["Block 10\n0x6c38d8\n0x6c38e0"]
    BB11["Block 11\n0x6c38ec\n0x6c38f4"]
    BB12["Block 12\n0x6c3900\n0x6c3904"]
    BB13["Block 13\n0x6c3908\n0x6c3920"]
    BB14["Block 14\n0x6c392c\n0x6c3940"]
    BB15["Block 15\n0x6c3c58\n0x6c3c64"]
    BB16["Block 16\n0x6c3c68\n0x6c3c6c"]
    BB17["Block 17\n0x6c3944\n0x6c3944"]
    BB18["Block 18\n0x6c3924\n0x6c3928"]
    BB19["Block 19\n0x6c38f8\n0x6c38fc"]
    BB20["Block 20\n0x6c38e4\n0x6c38e8"]
    BB21["Block 21\n0x6c3854\n0x6c3858"]
    BB22["Block 22\n0x6c385c\n0x6c3864"]
    BB23["Block 23\n0x6c3868\n0x6c3880"]
    BB24["Block 24\n0x6c3884\n0x6c3888"]
    BB25["Block 25\n0x6c3948\n0x6c3950"]
    BB26["Block 26\n0x6c3954\n0x6c395c"]
    BB27["Block 27\n0x6c3960\n0x6c3970"]
    BB28["Block 28\n0x6c3974\n0x6c3988"]
    BB29["Block 29\n0x6c398c\n0x6c39ac"]
    BB30["Block 30\n0x6c39b0\n0x6c39dc"]
    BB31["Block 31\n0x6c39e0\n0x6c39e8"]
    BB32["Block 32\n0x6c39ec\n0x6c3a10"]
    BB33["Block 33\n0x6c3a14\n0x6c3a18"]
    BB34["Block 34\n0x6c3a1c\n0x6c3a24"]
    BB35["Block 35\n0x6c3a3c\n0x6c3a60"]
    BB36["Block 36\n0x6c3a6c\n0x6c3a88"]
    BB37["Block 37\n0x6c3a8c\n0x6c3a94"]
    BB38["Block 38\n0x6c3a98\n0x6c3ab0"]
    BB39["Block 39\n0x6c3ad0\n0x6c3adc"]
    BB40["Block 40\n0x6c3ab4\n0x6c3abc"]
    BB41["Block 41\n0x6c3ac0\n0x6c3acc"]
    BB42["Block 42\n0x6c3a64\n0x6c3a68"]
    BB43["Block 43\n0x6c3a28\n0x6c3a38"]
    BB44["Block 44\n0x6c3ae0\n0x6c3ae8"]
    BB45["Block 45\n0x6c3b4c\n0x6c3b78"]
    BB46["Block 46\n0x6c3bd8\n0x6c3bf4"]
    BB47["Block 47\n0x6c3bf8\n0x6c3c00"]
    BB48["Block 48\n0x6c3c04\n0x6c3c1c"]
    BB49["Block 49\n0x6c3c40\n0x6c3c50"]
    BB50["Block 50\n0x6c3c20\n0x6c3c28"]
    BB51["Block 51\n0x6c3c2c\n0x6c3c38"]
    BB52["Block 52\n0x6c3aec\n0x6c3afc"]
    BB53["Block 53\n0x6c3b7c\n0x6c3b7c"]
    BB54["Block 54\n0x6c3c38\n0x6c3c38"]
    BB55["Block 55\n0x6c3b00\n0x6c3b00"]
    BB56["Block 56\n0x6c3b04\n0x6c3b04"]
    BB57["Block 57\n0x6c3b08\n0x6c3b10"]
    BB58["Block 58\n0x6c3b14\n0x6c3b44"]
    BB59["Block 59\n0x6c3b44\n0x6c3b44"]
    BB60["Block 60\n0x6c3bc4\n0x6c3bd4"]
    BB61["Block 61\n0x6c3b88\n0x6c3b90"]
    BB62["Block 62\n0x6c3b94\n0x6c3bc0"]
    BB63["Block 63\n0x6c3bc4\n0x6c3bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB28
    BB32 -->|"branch false"| BB56
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB56
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB42
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB52
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB53
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB54
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB61
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB63
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c37e0 | 0x6c3810 | 0 | 2 |
| 1 | 0x6c3814 | 0x6c3820 | 1 | 2 |
| 2 | 0x6c3824 | 0x6c3844 | 2 | 2 |
| 3 | 0x6c3848 | 0x6c3850 | 1 | 2 |
| 4 | 0x6c388c | 0x6c3890 | 3 | 2 |
| 5 | 0x6c3894 | 0x6c389c | 1 | 2 |
| 6 | 0x6c38a0 | 0x6c38b8 | 1 | 2 |
| 7 | 0x6c38d4 | 0x6c38d4 | 2 | 1 |
| 8 | 0x6c38bc | 0x6c38c8 | 1 | 2 |
| 9 | 0x6c38cc | 0x6c38d0 | 1 | 1 |
| 10 | 0x6c38d8 | 0x6c38e0 | 3 | 2 |
| 11 | 0x6c38ec | 0x6c38f4 | 1 | 2 |
| 12 | 0x6c3900 | 0x6c3904 | 1 | 2 |
| 13 | 0x6c3908 | 0x6c3920 | 1 | 2 |
| 14 | 0x6c392c | 0x6c3940 | 1 | 2 |
| 15 | 0x6c3c58 | 0x6c3c64 | 2 | 2 |
| 16 | 0x6c3c68 | 0x6c3c6c | 1 | 1 |
| 17 | 0x6c3944 | 0x6c3944 | 1 | 1 |
| 18 | 0x6c3924 | 0x6c3928 | 1 | 1 |
| 19 | 0x6c38f8 | 0x6c38fc | 1 | 1 |
| 20 | 0x6c38e4 | 0x6c38e8 | 1 | 1 |
| 21 | 0x6c3854 | 0x6c3858 | 1 | 2 |
| 22 | 0x6c385c | 0x6c3864 | 2 | 2 |
| 23 | 0x6c3868 | 0x6c3880 | 1 | 2 |
| 24 | 0x6c3884 | 0x6c3888 | 2 | 1 |
| 25 | 0x6c3948 | 0x6c3950 | 6 | 1 |
| 26 | 0x6c3954 | 0x6c395c | 4 | 2 |
| 27 | 0x6c3960 | 0x6c3970 | 1 | 1 |
| 28 | 0x6c3974 | 0x6c3988 | 2 | 2 |
| 29 | 0x6c398c | 0x6c39ac | 1 | 2 |
| 30 | 0x6c39b0 | 0x6c39dc | 1 | 1 |
| 31 | 0x6c39e0 | 0x6c39e8 | 3 | 2 |
| 32 | 0x6c39ec | 0x6c3a10 | 2 | 2 |
| 33 | 0x6c3a14 | 0x6c3a18 | 1 | 2 |
| 34 | 0x6c3a1c | 0x6c3a24 | 1 | 2 |
| 35 | 0x6c3a3c | 0x6c3a60 | 1 | 2 |
| 36 | 0x6c3a6c | 0x6c3a88 | 1 | 2 |
| 37 | 0x6c3a8c | 0x6c3a94 | 1 | 1 |
| 38 | 0x6c3a98 | 0x6c3ab0 | 2 | 2 |
| 39 | 0x6c3ad0 | 0x6c3adc | 1 | 1 |
| 40 | 0x6c3ab4 | 0x6c3abc | 1 | 2 |
| 41 | 0x6c3ac0 | 0x6c3acc | 1 | 1 |
| 42 | 0x6c3a64 | 0x6c3a68 | 1 | 1 |
| 43 | 0x6c3a28 | 0x6c3a38 | 1 | 1 |
| 44 | 0x6c3ae0 | 0x6c3ae8 | 5 | 2 |
| 45 | 0x6c3b4c | 0x6c3b78 | 1 | 2 |
| 46 | 0x6c3bd8 | 0x6c3bf4 | 1 | 2 |
| 47 | 0x6c3bf8 | 0x6c3c00 | 1 | 1 |
| 48 | 0x6c3c04 | 0x6c3c1c | 2 | 2 |
| 49 | 0x6c3c40 | 0x6c3c50 | 1 | 1 |
| 50 | 0x6c3c20 | 0x6c3c28 | 1 | 2 |
| 51 | 0x6c3c2c | 0x6c3c38 | 1 | 1 |
| 52 | 0x6c3aec | 0x6c3afc | 1 | 2 |
| 53 | 0x6c3b7c | 0x6c3b7c | 2 | 1 |
| 54 | 0x6c3c38 | 0x6c3c38 | 4 | 2 |
| 55 | 0x6c3b00 | 0x6c3b00 | 1 | 2 |
| 56 | 0x6c3b04 | 0x6c3b04 | 3 | 1 |
| 57 | 0x6c3b08 | 0x6c3b10 | 2 | 2 |
| 58 | 0x6c3b14 | 0x6c3b44 | 1 | 1 |
| 59 | 0x6c3b44 | 0x6c3b44 | 3 | 2 |
| 60 | 0x6c3bc4 | 0x6c3bd4 | 1 | 0 |
| 61 | 0x6c3b88 | 0x6c3b90 | 2 | 2 |
| 62 | 0x6c3b94 | 0x6c3bc0 | 1 | 1 |
| 63 | 0x6c3bc4 | 0x6c3bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x6c37e0\n0x6c3813"]
    BB1["Block 1\n0x6c3814\n0x6c3823"]
    BB2["Block 2\n0x6c3824\n0x6c3847"]
    BB3["Block 3\n0x6c3848\n0x6c3853"]
    BB4["Block 4\n0x6c3854\n0x6c385b"]
    BB5["Block 5\n0x6c385c\n0x6c3867"]
    BB6["Block 6\n0x6c3868\n0x6c3883"]
    BB7["Block 7\n0x6c3884\n0x6c388b"]
    BB8["Block 8\n0x6c388c\n0x6c3893"]
    BB9["Block 9\n0x6c3894\n0x6c389f"]
    BB10["Block 10\n0x6c38a0\n0x6c38bb"]
    BB11["Block 11\n0x6c38bc\n0x6c38cb"]
    BB12["Block 12\n0x6c38cc\n0x6c38d3"]
    BB13["Block 13\n0x6c38d4\n0x6c38d7"]
    BB14["Block 14\n0x6c38d8\n0x6c38e3"]
    BB15["Block 15\n0x6c38e4\n0x6c38eb"]
    BB16["Block 16\n0x6c38ec\n0x6c38f7"]
    BB17["Block 17\n0x6c38f8\n0x6c38ff"]
    BB18["Block 18\n0x6c3900\n0x6c3907"]
    BB19["Block 19\n0x6c3908\n0x6c3923"]
    BB20["Block 20\n0x6c3924\n0x6c392b"]
    BB21["Block 21\n0x6c392c\n0x6c3943"]
    BB22["Block 22\n0x6c3944\n0x6c3947"]
    BB23["Block 23\n0x6c3948\n0x6c3953"]
    BB24["Block 24\n0x6c3954\n0x6c395f"]
    BB25["Block 25\n0x6c3960\n0x6c3973"]
    BB26["Block 26\n0x6c3974\n0x6c398b"]
    BB27["Block 27\n0x6c398c\n0x6c39af"]
    BB28["Block 28\n0x6c39b0\n0x6c39df"]
    BB29["Block 29\n0x6c39e0\n0x6c39eb"]
    BB30["Block 30\n0x6c39ec\n0x6c3a13"]
    BB31["Block 31\n0x6c3a14\n0x6c3a1b"]
    BB32["Block 32\n0x6c3a1c\n0x6c3a27"]
    BB33["Block 33\n0x6c3a28\n0x6c3a3b"]
    BB34["Block 34\n0x6c3a3c\n0x6c3a63"]
    BB35["Block 35\n0x6c3a64\n0x6c3a6b"]
    BB36["Block 36\n0x6c3a6c\n0x6c3a8b"]
    BB37["Block 37\n0x6c3a8c\n0x6c3a97"]
    BB38["Block 38\n0x6c3a98\n0x6c3ab3"]
    BB39["Block 39\n0x6c3ab4\n0x6c3abf"]
    BB40["Block 40\n0x6c3ac0\n0x6c3acf"]
    BB41["Block 41\n0x6c3ad0\n0x6c3adf"]
    BB42["Block 42\n0x6c3ae0\n0x6c3aeb"]
    BB43["Block 43\n0x6c3aec\n0x6c3aff"]
    BB44["Block 44\n0x6c3b00\n0x6c3b03"]
    BB45["Block 45\n0x6c3b04\n0x6c3b07"]
    BB46["Block 46\n0x6c3b08\n0x6c3b13"]
    BB47["Block 47\n0x6c3b14\n0x6c3b47"]
    BB48["Block 48\n0x6c3b48\n0x6c3b4b"]
    BB49["Block 49\n0x6c3b4c\n0x6c3b7b"]
    BB50["Block 50\n0x6c3b7c\n0x6c3b7f"]
    BB51["Block 51\n0x6c3b80\n0x6c3b83"]
    BB52["Block 52\n0x6c3b84\n0x6c3b87"]
    BB53["Block 53\n0x6c3b88\n0x6c3b93"]
    BB54["Block 54\n0x6c3b94\n0x6c3bc3"]
    BB55["Block 55\n0x6c3bc4\n0x6c3bd7"]
    BB56["Block 56\n0x6c3bd8\n0x6c3bf7"]
    BB57["Block 57\n0x6c3bf8\n0x6c3c03"]
    BB58["Block 58\n0x6c3c04\n0x6c3c1f"]
    BB59["Block 59\n0x6c3c20\n0x6c3c2b"]
    BB60["Block 60\n0x6c3c2c\n0x6c3c3b"]
    BB61["Block 61\n0x6c3c3c\n0x6c3c3f"]
    BB62["Block 62\n0x6c3c40\n0x6c3c53"]
    BB63["Block 63\n0x6c3c54\n0x6c3c57"]
    BB64["Block 64\n0x6c3c58\n0x6c3c67"]
    BB65["Block 65\n0x6c3c68\n0x6c3c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB23
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB64
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB64
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB45
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB42
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB42
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB53
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB55
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB46
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB51
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB46
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB52
    BB62 -->|"CONDITIONAL JUMP"| BB46
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB52
    BB64 -->|"CONDITIONAL JUMP"| BB5
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c37e0 | 0x6c3813 | 13 |
| 1 | 0x6c3814 | 0x6c3823 | 4 |
| 2 | 0x6c3824 | 0x6c3847 | 9 |
| 3 | 0x6c3848 | 0x6c3853 | 3 |
| 4 | 0x6c3854 | 0x6c385b | 2 |
| 5 | 0x6c385c | 0x6c3867 | 3 |
| 6 | 0x6c3868 | 0x6c3883 | 7 |
| 7 | 0x6c3884 | 0x6c388b | 2 |
| 8 | 0x6c388c | 0x6c3893 | 2 |
| 9 | 0x6c3894 | 0x6c389f | 3 |
| 10 | 0x6c38a0 | 0x6c38bb | 7 |
| 11 | 0x6c38bc | 0x6c38cb | 4 |
| 12 | 0x6c38cc | 0x6c38d3 | 2 |
| 13 | 0x6c38d4 | 0x6c38d7 | 1 |
| 14 | 0x6c38d8 | 0x6c38e3 | 3 |
| 15 | 0x6c38e4 | 0x6c38eb | 2 |
| 16 | 0x6c38ec | 0x6c38f7 | 3 |
| 17 | 0x6c38f8 | 0x6c38ff | 2 |
| 18 | 0x6c3900 | 0x6c3907 | 2 |
| 19 | 0x6c3908 | 0x6c3923 | 7 |
| 20 | 0x6c3924 | 0x6c392b | 2 |
| 21 | 0x6c392c | 0x6c3943 | 6 |
| 22 | 0x6c3944 | 0x6c3947 | 1 |
| 23 | 0x6c3948 | 0x6c3953 | 3 |
| 24 | 0x6c3954 | 0x6c395f | 3 |
| 25 | 0x6c3960 | 0x6c3973 | 5 |
| 26 | 0x6c3974 | 0x6c398b | 6 |
| 27 | 0x6c398c | 0x6c39af | 9 |
| 28 | 0x6c39b0 | 0x6c39df | 12 |
| 29 | 0x6c39e0 | 0x6c39eb | 3 |
| 30 | 0x6c39ec | 0x6c3a13 | 10 |
| 31 | 0x6c3a14 | 0x6c3a1b | 2 |
| 32 | 0x6c3a1c | 0x6c3a27 | 3 |
| 33 | 0x6c3a28 | 0x6c3a3b | 5 |
| 34 | 0x6c3a3c | 0x6c3a63 | 10 |
| 35 | 0x6c3a64 | 0x6c3a6b | 2 |
| 36 | 0x6c3a6c | 0x6c3a8b | 8 |
| 37 | 0x6c3a8c | 0x6c3a97 | 3 |
| 38 | 0x6c3a98 | 0x6c3ab3 | 7 |
| 39 | 0x6c3ab4 | 0x6c3abf | 3 |
| 40 | 0x6c3ac0 | 0x6c3acf | 4 |
| 41 | 0x6c3ad0 | 0x6c3adf | 4 |
| 42 | 0x6c3ae0 | 0x6c3aeb | 3 |
| 43 | 0x6c3aec | 0x6c3aff | 5 |
| 44 | 0x6c3b00 | 0x6c3b03 | 1 |
| 45 | 0x6c3b04 | 0x6c3b07 | 1 |
| 46 | 0x6c3b08 | 0x6c3b13 | 3 |
| 47 | 0x6c3b14 | 0x6c3b47 | 13 |
| 48 | 0x6c3b48 | 0x6c3b4b | 1 |
| 49 | 0x6c3b4c | 0x6c3b7b | 12 |
| 50 | 0x6c3b7c | 0x6c3b7f | 1 |
| 51 | 0x6c3b80 | 0x6c3b83 | 1 |
| 52 | 0x6c3b84 | 0x6c3b87 | 1 |
| 53 | 0x6c3b88 | 0x6c3b93 | 3 |
| 54 | 0x6c3b94 | 0x6c3bc3 | 12 |
| 55 | 0x6c3bc4 | 0x6c3bd7 | 5 |
| 56 | 0x6c3bd8 | 0x6c3bf7 | 8 |
| 57 | 0x6c3bf8 | 0x6c3c03 | 3 |
| 58 | 0x6c3c04 | 0x6c3c1f | 7 |
| 59 | 0x6c3c20 | 0x6c3c2b | 3 |
| 60 | 0x6c3c2c | 0x6c3c3b | 4 |
| 61 | 0x6c3c3c | 0x6c3c3f | 1 |
| 62 | 0x6c3c40 | 0x6c3c53 | 5 |
| 63 | 0x6c3c54 | 0x6c3c57 | 1 |
| 64 | 0x6c3c58 | 0x6c3c67 | 4 |
| 65 | 0x6c3c68 | 0x6c3c6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 14 | 17 |
| 13 | 18 |
| 11 | 19 |
| 10 | 20 |
| 3 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 0 | 25 |
| 0 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 26 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 35 | 42 |
| 34 | 43 |
| 34 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 44 | 52 |
| 44 | 53 |
| 44 | 54 |
| 52 | 55 |
| 32 | 56 |
| 32 | 57 |
| 57 | 58 |
| 32 | 59 |
| 32 | 61 |
| 61 | 62 |
| 32 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e860, 8) |
| call_arg | callee: (ram, 0x31e700, 8) |
| call_arg | callee: (ram, 0x324650, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x32b480, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessAnimGroups["ProcessAnimGroups"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessAnimGroups
    Using3rdPersonMouseCam_callee["Using3rdPersonMouseCam"]
    ProcessAnimGroups -->|"call"| Using3rdPersonMouseCam_callee
    CanStrafeOrMouseControl_callee["CanStrafeOrMouseControl"]
    ProcessAnimGroups -->|"call"| CanStrafeOrMouseControl_callee
    GetClumpModelInfo_callee["GetClumpModelInfo"]
    ProcessAnimGroups -->|"call"| GetClumpModelInfo_callee
    None_callee[""]
    ProcessAnimGroups --->|"indirect"| None_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    ProcessAnimGroups -->|"call"| GetTaskJetPack_callee
    GetDefaultPlayerMotionGroup_callee["GetDefaultPlayerMotionGroup"]
    ProcessAnimGroups -->|"call"| GetDefaultPlayerMotionGroup_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAnimGroups -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    ProcessAnimGroups -->|"call"| GetAnimAssociation_callee
    AddAnimation_callee["AddAnimation"]
    ProcessAnimGroups -->|"call"| AddAnimation_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ProcessAnimGroups -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessAnimGroups -->|"call"| GetWeaponInfo_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    ProcessAnimGroups -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    ProcessAnimGroups -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ProcessAnimGroups -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ProcessAnimGroups -->|"call"| RequestModel_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ProcessAnimGroups -->|"call"| RemoveAnimBlockRef_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ProcessAnimGroups -->|"call"| RemoveAnimBlockRef_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    ProcessAnimGroups -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    ProcessAnimGroups -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ProcessAnimGroups -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ProcessAnimGroups -->|"call"| RequestModel_callee
    GetIsWearingBalaclava_callee["GetIsWearingBalaclava"]
    ProcessAnimGroups -->|"call"| GetIsWearingBalaclava_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Using3rdPersonMouseCam` | `CCam` | `0x32e860` | `0x6c3840` | No | Yes | Using3rdPersonMouseCam |
| `CanStrafeOrMouseControl` | `CPed` | `0x31e700` | `0x6c384c` | No | Yes | CanStrafeOrMouseControl |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x324650` | `0x6c3894` | No | Yes | GetClumpModelInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c38ac` | Yes | No |  |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x6c38dc` | No | Yes | GetTaskJetPack |
| `GetDefaultPlayerMotionGroup` | `CClothes` | `0x32b480` | `0x6c3948` | No | Yes | GetDefaultPlayerMotionGroup |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c3980` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x6c3994` | No | Yes | GetAnimAssociation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6c39bc` | No | Yes | AddAnimation |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c39fc` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c3a08` | No | Yes | GetWeaponInfo |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x6c3a90` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6c3a94` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6c3ac0` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6c3adc` | No | Yes | RequestModel |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6c3b38` | No | Yes | RemoveAnimBlockRef |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6c3bb8` | No | Yes | RemoveAnimBlockRef |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x6c3bfc` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6c3c00` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6c3c2c` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6c3c4c` | No | Yes | RequestModel |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x3314d0` | `0x6c3c60` | No | Yes | GetIsWearingBalaclava |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e060` | — | — | INDIRECTION | No | Yes |
| `0x8e7878` | — | — | DATA | No | Yes |
| `0x6c28f0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2968` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::ProcessAnimGroups | CPlayerPed | WRITE | Yes | Yes |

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
