# Function: `LoadWeaponData`

> **Qualified Name:** `CWeaponInfo::LoadWeaponData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660ea8` |
| **Signature** | `void LoadWeaponData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 453 |
| **Body Range** | `0x660ea8` .. `0x6615bb` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4584
DWARF DIE: c38b74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x660ea8
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: void LoadWeaponData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: GetAnimGroupName @ 0x327880 | CAnimManager
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: FindWeaponFireType @ 0x6615bc | CWeaponInfo
 * CALLEE: GetComboType @ 0x324ad0 | CTaskSimpleFight
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: eWeaponSkill | eWeaponSkill
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: RwReal[2] | RwReal[2
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: eFireType | eFireType
 * TYPE: char[32] | char[32
 * TYPE: eMeleeCombo | eMeleeCombo
 */

/* WARNING: Removing unreachable block (ram,0x00661478) */
/* Init_overlay.cpp:4584
   DWARF DIE: c38b74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeaponInfo::LoadWeaponData(void)

{
  char cVar1;
  long lVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  eFireType eVar6;
  eMeleeCombo eVar7;
  int32 iVar8;
  u_native fid;
  char *pcVar9;
  eWeaponType unaff_w27;
  AssocGroupId AVar10;
  eWeaponSkill eVar11;
  undefined1[16] auVar12 [16];
  eWeaponType local_1ac;
  undefined1[8] local_190 [8];
  undefined1[8] local_188 [8];
  uint local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  float local_160;
  float local_15c;
  int32 local_158;
  eWeaponSkill local_154;
  float local_150;
  undefined4 uStack_14c;
  RwReal local_148 [2];
  int local_140;
  int local_13c;
  int local_138;
  int32 local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int32 local_120;
  int32 local_11c;
  float local_118;
  float local_114;
  char local_110 [32];
  char local_f0 [32];
  char local_d0 [32];
  char local_b0 [32];
  char acStack_90 [8];
  long local_88;
  
                    /* Unresolved local var: char[8] aIdent@[DW_OP_fbreg: -128]
                       Unresolved local var: char[32] aWeaponName@[DW_OP_fbreg: -160]
                       Unresolved local var: char[32] aFireType@[DW_OP_fbreg: -192]
                       Unresolved local var: char[32] aComboName@[DW_OP_fbreg: -224]
                       Unresolved local var: char[32] aAnimGroupName@[DW_OP_fbreg: -256]
                       Unresolved local var: bool bAssocWeaponModel@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: int32 nSkillLevel@[???]
                       Unresolved local var: eWeaponType WeaponType@[???]
                       Unresolved local var: int32 nModelId2@[???]
                       Unresolved local var: float fSpread@[???]
                       Unresolved local var: int32 nModelId@[???]
                       Unresolved local var: int32 nSlot@[???]
                       Unresolved local var: int32 nDamage@[???]
                       Unresolved local var: int32 nAmmo@[???]
                       Unresolved local var: float fSkillAccuracy@[???]
                       Unresolved local var: int32 nReqStatLevel@[???]
                       Unresolved local var: int32 nLoopStart@[???]
                       Unresolved local var: float fSkillMoveSpeed@[???]
                       Unresolved local var: int32 nFireTime@[???]
                       Unresolved local var: int32 nLoopEnd@[???]
                       Unresolved local var: int32 nLoopEnd2@[???]
                       Unresolved local var: int32 nLoopStart2@[???]
                       Unresolved local var: int32 nBreakTime@[???]
                       Unresolved local var: int32 nFireTime2@[???]
                       Unresolved local var: int32 nFlags@[???]
                       Unresolved local var: float fRange1@[???]
                       Unresolved local var: float fRange2@[???]
                       Unresolved local var: int32 nRSampleCrouchedB@[???]
                       Unresolved local var: int32 nRSampleB@[???]
                       Unresolved local var: int32 nRSampleCrouchedA@[???]
                       Unresolved local var: int32 nRSampleA@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: float fLifeSpan@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: int32 nNumCombos@[???]
                       Unresolved local var: int16 WeaponTypeSlot@[???]
                       Unresolved local var: CVector vecFireOffset@[???] */
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  fid = CFileMgr::OpenFile("DATA\\WEAPON.DAT","rb");
  pcVar9 = CFileLoader::LoadLine(fid);
  if (pcVar9 == (char *)0x0) {
LAB_00661578:
    iVar8 = CFileMgr::CloseFile(fid);
    if (*(long *)(lVar4 + 0x28) == local_88) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
LAB_00660f7c:
  do {
    if ((*pcVar9 != '#') && (*pcVar9 != '\0')) {
      local_b0[0] = '\0';
      local_d0[0] = '\0';
      local_f0[0] = '\0';
      local_110[0] = '\0';
      cVar1 = *pcVar9;
      if (cVar1 == '%') {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nFindAnimGroup@[???] */
        sscanf(pcVar9,"%s %s %f %f %f %f %d %d %d %d",acStack_90,local_110,(double *)&local_150,
               (double *)local_148,(double *)&local_114,(double *)&local_118,&local_124,&local_128,
               &local_12c,&local_130);
                    /* Begin: inline int32 GetNumAnimAssocDefinitions(void) */
        if (CAnimManager::ms_numAnimAssocDefinitions < 1) {
          AVar10 = ANIM_STD_PED;
        }
        else {
          AVar10 = ANIM_STD_PED;
          do {
            pcVar9 = CAnimManager::GetAnimGroupName(AVar10);
            iVar5 = strcmp(local_110,pcVar9);
            if (iVar5 == 0) break;
            AVar10 = AVar10 + ANIM_STD_DOOR;
          } while ((int)AVar10 < CAnimManager::ms_numAnimAssocDefinitions);
        }
        lVar2 = (long)(int)AVar10;
        (&aWeaponInfo[0x4d].m_animFireTime)[lVar2 * 6] = local_150;
        (&aWeaponInfo[0x4d].m_anim2LoopStart)[lVar2 * 6] = local_148[0];
        (&aWeaponInfo[0x4d].m_anim2LoopEnd)[lVar2 * 6] = local_114;
        (&aWeaponInfo[0x4d].m_anim2FireTime)[lVar2 * 6] = local_118;
        *(short *)(&aWeaponInfo[0x4d].m_animBreakoutTime + lVar2 * 6) = (short)local_124;
        *(short *)((long)&aWeaponInfo[0x4d].m_animBreakoutTime + lVar2 * 0x18 + 2) =
             (short)local_128;
        *(short *)(&aWeaponInfo[0x4d].m_fSpeed + lVar2 * 6) = (short)local_12c;
        *(short *)((long)&aWeaponInfo[0x4d].m_fSpeed + lVar2 * 0x18 + 2) = (short)local_130;
      }
      else {
        if (cVar1 == '$') {
          local_190 = (undefined1  [8])0x0;
          local_188 = (undefined1  [8])0x0;
          sscanf(pcVar9,
                 "%s %s %s %f %f %d %d %d %s %d %d %f %f %f %d %d %f %f %d %d %d %d %d %d %d %x %f %f %f %f"
                 ,acStack_90,local_b0,local_d0,(double *)&local_114,(double *)&local_118,&local_11c,
                 &local_120,&local_134,local_110,&local_13c,&local_140,(double *)&local_150,
                 (double *)((ulong)&local_150 | 4),(double *)local_148,(int *)&local_154,&local_158,
                 (double *)&local_15c,(double *)&local_160,&local_164,&local_168,&local_16c,
                 &local_170,&local_174,&local_178,&local_17c,&local_180,(double *)(local_188 + 4),
                 (double *)local_188,(double *)(local_190 + 4),(double *)local_190);
          local_1ac = FindWeaponType(local_b0);
          if (local_1ac - WEAPONTYPE_PISTOL < 0xb) {
            eVar11 = local_154;
            switch(local_154) {
            case WEAPONSKILL_POOR:
              eVar11 = WEAPONSKILL_POOR;
              unaff_w27 = local_1ac + WEAPONTYPE_SHOTGUN;
              break;
            case WEAPONSKILL_STD:
              goto LAB_00661310;
            case WEAPONSKILL_PRO:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fLoopLength@[???]
                       Unresolved local var: float BASE_FRAME@[???] */
              unaff_w27 = local_1ac + WEAPONTYPE_ROCKETLAUNCHER_HS;
              eVar11 = WEAPONSKILL_PRO;
              break;
            case WEAPONSKILL_SPECIAL:
              unaff_w27 = local_1ac + WEAPONTYPE_LAST_WEAPONTYPE;
              eVar11 = WEAPONSKILL_SPECIAL;
            }
          }
          else {
            local_154 = WEAPONSKILL_STD;
LAB_00661310:
            eVar11 = WEAPONSKILL_STD;
            unaff_w27 = local_1ac;
          }
          eVar6 = FindWeaponFireType(local_d0);
          sVar3 = (short)unaff_w27;
          aWeaponInfo[sVar3].m_anim2LoopEnd = (float)local_174 * 0.033333335;
          aWeaponInfo[sVar3].m_anim2FireTime = (float)local_178 * 0.033333335;
          aWeaponInfo[sVar3].m_fWeaponRange = local_118;
          aWeaponInfo[sVar3].m_modelId = local_11c;
          aWeaponInfo[sVar3].m_eFireType = eVar6;
          aWeaponInfo[sVar3].m_fTargetRange = local_114;
          aWeaponInfo[sVar3].m_animBreakoutTime = (float)local_17c * 0.033333335;
          aWeaponInfo[sVar3].m_modelId2 = local_120;
          aWeaponInfo[sVar3].m_nWeaponSlot = local_134;
          aWeaponInfo[sVar3].m_vecFireOffset.super_RwV3d.x = local_150;
          aWeaponInfo[sVar3].m_vecFireOffset.super_RwV3d.y = (RwReal)uStack_14c;
          auVar12._4_4_ = local_168;
          auVar12._0_4_ = local_164;
          aWeaponInfo[sVar3].m_nDamage = (int16)local_140;
          aWeaponInfo[sVar3].m_fMoveSpeed = local_160;
          auVar12._8_4_ = local_16c;
          aWeaponInfo[sVar3].m_vecFireOffset.super_RwV3d.z = local_148[0];
          aWeaponInfo[sVar3].m_SkillLevel = eVar11;
          aWeaponInfo[sVar3].m_nReqStatLevel = local_158;
          aWeaponInfo[sVar3].m_fAccuracy = local_15c;
          auVar12._12_4_ = local_170;
          aWeaponInfo[sVar3].m_nFlags = local_180;
          aWeaponInfo[sVar3].m_fSpeed = (float)local_188._4_4_;
          aWeaponInfo[sVar3].m_fRadius = (float)local_188._0_4_;
          auVar12 = NEON_scvtf(auVar12,4);
          aWeaponInfo[sVar3].m_nAmmo = (int16)local_13c;
          aWeaponInfo[sVar3].m_animFireTime = auVar12._8_4_ * 0.033333335;
          aWeaponInfo[sVar3].m_anim2LoopStart = auVar12._12_4_ * 0.033333335;
          aWeaponInfo[sVar3].m_animLoopStart = auVar12._0_4_ * 0.033333335;
          aWeaponInfo[sVar3].m_animLoopEnd = auVar12._4_4_ * 0.033333335;
          aWeaponInfo[sVar3].m_fLifeSpan = (float)local_190._4_4_;
          aWeaponInfo[sVar3].m_fSpread = (float)local_190._0_4_;
          iVar5 = strncmp(local_110,"null",4);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetNumAnimAssocDefinitions(void) */
          if ((iVar5 == 0) || (CAnimManager::ms_numAnimAssocDefinitions < 1)) goto LAB_00661490;
          AVar10 = ANIM_STD_PED;
          break;
        }
        if (cVar1 == -0x5d) goto LAB_006611ec;
        sscanf(pcVar9,"%s",local_b0);
        iVar5 = strncmp(local_b0,"ENDWEAPONDATA",0xd);
        if (iVar5 == 0) goto LAB_00661578;
      }
    }
    pcVar9 = CFileLoader::LoadLine(fid);
    if (pcVar9 == (char *)0x0) goto LAB_00661578;
  } while( true );
  while (AVar10 = AVar10 + ANIM_STD_DOOR, (int)AVar10 < CAnimManager::ms_numAnimAssocDefinitions) {
    pcVar9 = CAnimManager::GetAnimGroupName(AVar10);
    iVar5 = strcmp(local_110,pcVar9);
    if (iVar5 == 0) {
      aWeaponInfo[sVar3].m_animGroup = AVar10;
      break;
    }
  }
LAB_00661490:
  if (aWeaponInfo[sVar3].m_animGroup - ANIM_ATTACK_PYTHON < 0x15) {
    aWeaponInfo[sVar3].m_nAimOffsetIndex = (short)aWeaponInfo[sVar3].m_animGroup + -0xb;
  }
  aWeaponInfo[sVar3].m_animLoopEnd =
       aWeaponInfo[sVar3].m_animLoopStart +
       (float)(int)((aWeaponInfo[sVar3].m_animLoopEnd - aWeaponInfo[sVar3].m_animLoopStart) / 0.02 +
                   0.1) * 0.02 + -0.006;
  aWeaponInfo[sVar3].m_anim2LoopEnd =
       aWeaponInfo[sVar3].m_anim2LoopStart +
       (float)(int)((aWeaponInfo[sVar3].m_anim2LoopEnd - aWeaponInfo[sVar3].m_anim2LoopStart) / 0.02
                   + 0.1) * 0.02 + -0.006;
  if (local_1ac == WEAPONTYPE_DETONATOR || local_154 != WEAPONSKILL_STD) goto LAB_0066156c;
  goto LAB_0066154c;
LAB_006611ec:
  sscanf(pcVar9,"%s %s %s %f %f %d %d %d %s %d %x %s",acStack_90,local_b0,local_d0,
         (double *)&local_114,(double *)&local_118,&local_11c,&local_120,&local_134,local_f0,
         &local_138,&local_180,local_110);
  local_1ac = FindWeaponType(local_b0);
  eVar6 = FindWeaponFireType(local_d0);
  aWeaponInfo[local_1ac].m_eFireType = eVar6;
  aWeaponInfo[local_1ac].m_fTargetRange = local_114;
  aWeaponInfo[local_1ac].m_fWeaponRange = local_118;
  aWeaponInfo[local_1ac].m_modelId = local_11c;
  aWeaponInfo[local_1ac].m_modelId2 = local_120;
  aWeaponInfo[local_1ac].m_nWeaponSlot = local_134;
  aWeaponInfo[local_1ac].m_nCombosAvailable = (int8)local_138;
  eVar7 = CTaskSimpleFight::GetComboType(local_f0);
  aWeaponInfo[local_1ac].m_defaultCombo = (int8)eVar7;
  aWeaponInfo[local_1ac].m_nFlags = local_180;
  iVar5 = strncmp(local_110,"null",4);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetNumAnimAssocDefinitions(void) */
  if ((iVar5 != 0) && (0 < CAnimManager::ms_numAnimAssocDefinitions)) {
    AVar10 = ANIM_STD_PED;
    do {
      pcVar9 = CAnimManager::GetAnimGroupName(AVar10);
      iVar5 = strcmp(local_110,pcVar9);
      if (iVar5 == 0) {
        aWeaponInfo[local_1ac].m_animGroup = AVar10;
        break;
      }
      AVar10 = AVar10 + ANIM_STD_DOOR;
    } while ((int)AVar10 < CAnimManager::ms_numAnimAssocDefinitions);
  }
LAB_0066154c:
  if (0 < local_11c) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CWeaponModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CModelInfo::ms_modelInfoPtrs[local_11c][1].m_hashKey = local_1ac;
  }
LAB_0066156c:
  pcVar9 = CFileLoader::LoadLine(fid);
  if (pcVar9 == (char *)0x0) goto LAB_00661578;
  goto LAB_00660f7c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660ed0` | **CALLOTHER** | `(unique, 0x100002dd, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x660ed4` | **INT_ADD** | `(unique, 0x100013ca, 8)` | `(unique, 0x100002dd, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x660ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x660ed4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100013ca, 8)` | Type cast without changing bit representation |
| 4 | `0x660eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000815, 8), (unique, 0x1000080d, 8)` | Direct function call |
| 5 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x660eec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x660eec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x660eec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x660eec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x660eec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x660eec` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x660eec` | **COPY** | `(unique, 0x1000080d, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 41 | `0x660eec` | **COPY** | `(unique, 0x10000815, 8)` | `(const, 0x859d63, 8)` | Direct copy/assignment of a value |
| 42 | `0x660ef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x660ef4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x660ef4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x660ef4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x660ef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x660ef4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x660ef4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x660ef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x660ef8` | **CBRANCH** | `` | `(ram, 0x661578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x660f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x660f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x660f44` | **INT_OR** | `(unique, 0x100013da, 8)` | `(unique, 0x100013d2, 8), (const, 0x4, 8)` | Bitwise OR |
| 83 | `0x660f44` | **CAST** | `(unique, 0x100013d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x660f44` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100013da, 8)` | Type cast without changing bit representation |
| 85 | `0x660f58` | **BRANCH** | `` | `(ram, 0x660f7c, 1)` | Unconditional jump to target address |
| 86 | `0x660f60` | **BRANCH** | `` | `(ram, 0x661310, 1)` | Unconditional jump to target address |
| 87 | `0x660f64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x24, 4)` | Integer addition |
| 88 | `0x660f68` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 89 | `0x660f6c` | **BRANCH** | `` | `(ram, 0x661314, 1)` | Unconditional jump to target address |
| 90 | `0x660f70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2f, 4)` | Integer addition |
| 91 | `0x660f74` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 92 | `0x660f78` | **BRANCH** | `` | `(ram, 0x661314, 1)` | Unconditional jump to target address |
| 93 | `0x660f7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x660f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x660f7c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x660f7c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x660f7c` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x660f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 132 | `0x660f80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x660f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x660f80` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x660f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 169 | `0x660f88` | **CBRANCH** | `` | `(ram, 0x6610bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x660f8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x660f8c` | **CBRANCH** | `` | `(ram, 0x6610bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x660f90` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x660f94` | **COPY** | `(stack, 0xffffffffffffff30, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 174 | `0x660f98` | **COPY** | `(stack, 0xffffffffffffff10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x660f9c` | **COPY** | `(stack, 0xfffffffffffffef0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x660fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 177 | `0x660fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| 178 | `0x660fa8` | **CBRANCH** | `` | `(ram, 0x660fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x660fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| 180 | `0x660fb0` | **CBRANCH** | `` | `(ram, 0x6610cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x660fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa3, 1)` | Integer equality comparison (==) |
| 182 | `0x660fb8` | **CBRANCH** | `` | `(ram, 0x6611ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x660fbc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x660fc4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000805, 8), (...` | Direct function call |
| 185 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x660fc4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x660fc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x660fc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x660fc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x660fc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x660fc4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x660fc4` | **COPY** | `(unique, 0x10000805, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 221 | `0x660fc8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x660fd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000835, 8), (...` | Direct function call |
| 223 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x660fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x660fd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x660fd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x660fd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x660fd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x660fd4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x660fd4` | **COPY** | `(unique, 0x10000835, 8)` | `(const, 0x859e0f, 8)` | Direct copy/assignment of a value |
| 259 | `0x660fd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x660fd8` | **CBRANCH** | `` | `(ram, 0x6610bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x660fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x660fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x660ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x660ff8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x660ffc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x661000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x661004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x661008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x661010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x661020` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000082d, 8), (...` | Direct function call |
| 271 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x661020` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x661020` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x661020` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x661020` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x661020` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x661020` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x661020` | **COPY** | `(unique, 0x1000082d, 8)` | `(const, 0x859df1, 8)` | Direct copy/assignment of a value |
| 307 | `0x661020` | **CAST** | `(unique, 0x100013e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 308 | `0x661020` | **CAST** | `(unique, 0x100013ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 309 | `0x661020` | **CAST** | `(unique, 0x100013f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x661020` | **CAST** | `(unique, 0x100013fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 311 | `0x66102c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xca8918, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 312 | `0x66102c` | **CBRANCH** | `` | `(ram, 0x661060, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x661030` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x661034` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x661034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x661034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x661034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x661034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x661034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x661034` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x661038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40d8, 4)` | Direct function call |
| 351 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x661038` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x661038` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x661038` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x661038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x661038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x661038` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x661040` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x661044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 388 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x661044` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x661044` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x661044` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x661044` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x661044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x661044` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x661048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 424 | `0x661048` | **CBRANCH** | `` | `(ram, 0x661064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x661050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 426 | `0x661058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001402, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 427 | `0x661058` | **CBRANCH** | `` | `(ram, 0x661034, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 428 | `0x661058` | **CAST** | `(unique, 0x10001402, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 429 | `0x661060` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 430 | `0x661064` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x661064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x661064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x661064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x661064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x661064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x661064` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x661080` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10001406, 4)` | Sign-extend integer to a larger bit-width |
| 467 | `0x661080` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x18, 8)` | Integer multiplication |
| 468 | `0x661080` | **CAST** | `(unique, 0x10001406, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 469 | `0x661084` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x661084` | **PTRADD** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000ae5, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x661084` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000f15, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x661084` | **INT_MULT** | `(unique, 0x100012a6, 8)` | `(unique, 0x6db00, 8), (const, 0x6, 8)` | Integer multiplication |
| 473 | `0x661084` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000f1d, 8), (unique, 0x100012a6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x661088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (stack, 0xfffffffffffffeb0, 4)` | Store value to memory address |
| 475 | `0x661088` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x66108c` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x66108c` | **PTRADD** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000af5, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x66108c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f35, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x66108c` | **INT_MULT** | `(unique, 0x100012b6, 8)` | `(unique, 0x6db00, 8), (const, 0x6, 8)` | Integer multiplication |
| 480 | `0x66108c` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000f3d, 8), (unique, 0x100012b6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x661094` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (stack, 0xfffffffffffffeb8, 4)` | Store value to memory address |
| 482 | `0x661094` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6610a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffeec, 4)` | Store value to memory address |
| 484 | `0x6610a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffee8, 4)` | Store value to memory address |
| 485 | `0x6610a0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6610a0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6610a0` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6610a0` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6610a0` | **PTRADD** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000b05, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x6610a0` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000f55, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6610a0` | **PTRADD** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000b15, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x6610a0` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000f75, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6610a0` | **INT_MULT** | `(unique, 0x100012c6, 8)` | `(unique, 0x6db00, 8), (const, 0x6, 8)` | Integer multiplication |
| 494 | `0x6610a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000f5d, 8), (unique, 0x100012c6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x6610a0` | **INT_MULT** | `(unique, 0x100012d6, 8)` | `(unique, 0x6db00, 8), (const, 0x6, 8)` | Integer multiplication |
| 496 | `0x6610a0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000f7d, 8), (unique, 0x100012d6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x6610a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000140a, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 498 | `0x6610a8` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x6610a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6610a8` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6610a8` | **PTRADD** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000b25, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x6610a8` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000f95, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6610a8` | **INT_MULT** | `(unique, 0x100012e6, 8)` | `(unique, 0x6db00, 8), (const, 0x6, 8)` | Integer multiplication |
| 504 | `0x6610a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f9d, 8), (unique, 0x100012e6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x6610a8` | **CAST** | `(unique, 0x1000140a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 506 | `0x6610ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 507 | `0x6610ac` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x6610ac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6610ac` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6610ac` | **INT_ADD** | `(unique, 0x10000fad, 8)` | `(unique, 0x6df00, 8), (const, 0x2, 8)` | Integer addition |
| 511 | `0x6610ac` | **PTRADD** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000b35, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x6610ac` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000fb5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6610ac` | **INT_ADD** | `(unique, 0x1000141a, 8)` | `(unique, 0x10001412, 8), (unique, 0x10000fad, 8)` | Integer addition |
| 514 | `0x6610ac` | **CAST** | `(unique, 0x10001412, 8)` | `(unique, 0x10000fbd, 8)` | Type cast without changing bit representation |
| 515 | `0x6610ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000141a, 8)` | Type cast without changing bit representation |
| 516 | `0x6610b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001422, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 517 | `0x6610b0` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 518 | `0x6610b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6610b0` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6610b0` | **PTRADD** | `(unique, 0x10000fd5, 8)` | `(unique, 0x10000b45, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6610b0` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0x10000fd5, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6610b0` | **INT_MULT** | `(unique, 0x100012f6, 8)` | `(unique, 0x6db00, 8), (const, 0x6, 8)` | Integer multiplication |
| 523 | `0x6610b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000fdd, 8), (unique, 0x100012f6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x6610b0` | **CAST** | `(unique, 0x10001422, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 525 | `0x6610b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 526 | `0x6610b4` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x6610b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6610b4` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6610b4` | **INT_ADD** | `(unique, 0x10000fed, 8)` | `(unique, 0x6df00, 8), (const, 0x2, 8)` | Integer addition |
| 530 | `0x6610b4` | **PTRADD** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000b55, 8), (const, 0x4d, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x6610b4` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000ff5, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6610b4` | **INT_ADD** | `(unique, 0x10001432, 8)` | `(unique, 0x1000142a, 8), (unique, 0x10000fed, 8)` | Integer addition |
| 533 | `0x6610b4` | **CAST** | `(unique, 0x1000142a, 8)` | `(unique, 0x10000ffd, 8)` | Type cast without changing bit representation |
| 534 | `0x6610b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001432, 8)` | Type cast without changing bit representation |
| 535 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6610bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6610bc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6610c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 571 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6610c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6610c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6610c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6610c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6610c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6610c0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6610c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 607 | `0x6610c4` | **CBRANCH** | `` | `(ram, 0x660f80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 608 | `0x6610cc` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x6610cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x6610d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6610dc` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6610dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c35, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x6610e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6610ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6610f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6610fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x661104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x66110c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x661114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x66111c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x661124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x66112c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x661134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x66113c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x661144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x661154` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x661158` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x661160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x661168` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x661170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x661178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x66117c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x661180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x661184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x661188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x661190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffecc, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x661198` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 638 | `0x661198` | **COPY** | `(stack, 0xfffffffffffffe78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 639 | `0x6611a0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000825, 8), (...` | Direct function call |
| 640 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6611a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6611a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6611a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6611a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6611a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6611a0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6611a0` | **COPY** | `(unique, 0x10000825, 8)` | `(const, 0x859d97, 8)` | Direct copy/assignment of a value |
| 676 | `0x6611a0` | **CAST** | `(unique, 0x1000143a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 677 | `0x6611a0` | **CAST** | `(unique, 0x10001442, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 678 | `0x6611a0` | **CAST** | `(unique, 0x1000144a, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 679 | `0x6611a0` | **CAST** | `(unique, 0x10001452, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 680 | `0x6611a0` | **CAST** | `(unique, 0x1000145a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 681 | `0x6611a0` | **CAST** | `(unique, 0x10001462, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 682 | `0x6611a0` | **CAST** | `(unique, 0x1000146a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 683 | `0x6611a0` | **CAST** | `(unique, 0x10001472, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 684 | `0x6611a0` | **CAST** | `(unique, 0x1000147a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 685 | `0x6611a0` | **CAST** | `(unique, 0x10001482, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 686 | `0x6611a0` | **CAST** | `(unique, 0x1000148a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 687 | `0x6611a4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6611a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 689 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6611a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6611a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6611a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6611a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6611a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6611a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6611ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Integer subtraction |
| 725 | `0x6611b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 726 | `0x6611b8` | **CBRANCH** | `` | `(ram, 0x661308, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 727 | `0x6611dc` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffeac, 4)` | Indirect (computed) branch; target from register/memory |
| 728 | `0x6611dc` | **COPY** | `(unique, 0x100013be, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 729 | `0x6611dc` | **COPY** | `(unique, 0x100013c2, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 730 | `0x6611e0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 731 | `0x6611e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x19, 4)` | Integer addition |
| 732 | `0x6611e8` | **BRANCH** | `` | `(ram, 0x661314, 1)` | Unconditional jump to target address |
| 733 | `0x6611ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6611f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6611fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x661204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x66120c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x661214` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x661218` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x66121c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x661220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x661224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x661228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x661230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffecc, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x66123c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000081d, 8), (...` | Direct function call |
| 746 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x66123c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x66123c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x66123c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x66123c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x66123c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x66123c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x66123c` | **COPY** | `(unique, 0x1000081d, 8)` | `(const, 0x859d73, 8)` | Direct copy/assignment of a value |
| 782 | `0x66123c` | **CAST** | `(unique, 0x100014b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 783 | `0x66123c` | **CAST** | `(unique, 0x100014ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 784 | `0x661240` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x661244` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 786 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x661244` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x661244` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x661244` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x661244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x661244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x661244` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x66124c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x661250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6615bc, 8), (register, 0x4000, 8)` | Direct function call |
| 823 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x661250` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x661250` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x661250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x661250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x661250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x661250` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x66126c` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x66126c` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000845, 8), (unique, 0x10001346, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x66126c` | **INT_ZEXT** | `(unique, 0x10001346, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 861 | `0x66126c` | **INT_ZEXT** | `(unique, 0x1000134e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 862 | `0x66126c` | **INT_ZEXT** | `(unique, 0x10001356, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 863 | `0x66126c` | **INT_ZEXT** | `(unique, 0x1000135e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 864 | `0x66126c` | **INT_ZEXT** | `(unique, 0x10001366, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 865 | `0x66126c` | **INT_ZEXT** | `(unique, 0x1000136e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 866 | `0x66126c` | **INT_ZEXT** | `(unique, 0x10001376, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 867 | `0x66126c` | **INT_ZEXT** | `(unique, 0x1000137e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 868 | `0x66126c` | **INT_ZEXT** | `(unique, 0x10001386, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 869 | `0x661284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001306, 8), (register, 0x4000, 4)` | Store value to memory address |
| 870 | `0x661284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffeec, 4)` | Store value to memory address |
| 871 | `0x661284` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x661284` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x661284` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x661284` | **PTRADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000855, 8), (unique, 0x1000134e, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x661284` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000100d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x661284` | **PTRSUB** | `(unique, 0x10001306, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x661288` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x66128c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffee8, 4)` | Store value to memory address |
| 879 | `0x66128c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffee4, 4)` | Store value to memory address |
| 880 | `0x66128c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x66128c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x66128c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x66128c` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x66128c` | **PTRADD** | `(unique, 0x1000101d, 8)` | `(unique, 0x10000875, 8), (unique, 0x10001356, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x66128c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000101d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x66128c` | **PTRADD** | `(unique, 0x1000102d, 8)` | `(unique, 0x10000895, 8), (unique, 0x1000135e, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x66128c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000102d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x661290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffee0, 4)` | Store value to memory address |
| 889 | `0x661290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffecc, 4)` | Store value to memory address |
| 890 | `0x661290` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x661290` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x661290` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x661290` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x661290` | **PTRADD** | `(unique, 0x1000103d, 8)` | `(unique, 0x100008b5, 8), (unique, 0x10001366, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x661290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000103d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x661290` | **PTRADD** | `(unique, 0x1000104d, 8)` | `(unique, 0x100008d5, 8), (unique, 0x1000136e, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x661290` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000104d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x661294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 899 | `0x661294` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x661294` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x661294` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x661294` | **PTRADD** | `(unique, 0x1000105d, 8)` | `(unique, 0x10000ad5, 8), (unique, 0x10001376, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x661294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000105d, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x661298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ad0, 8), (register, 0x4000, 8)` | Direct function call |
| 905 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x661298` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x661298` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x661298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x661298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x661298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x661298` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6612a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 941 | `0x6612a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 942 | `0x6612a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6612a4` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x6612a4` | **PTRADD** | `(unique, 0x1000106d, 8)` | `(unique, 0x10000ac5, 8), (unique, 0x1000137e, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x6612a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000106d, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x6612a8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x6612b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe80, 4)` | Store value to memory address |
| 948 | `0x6612b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6612b4` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x6612b4` | **PTRADD** | `(unique, 0x1000107d, 8)` | `(unique, 0x100008f5, 8), (unique, 0x10001386, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x6612b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000107d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6612b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x100007f5, 8), (...` | Direct function call |
| 953 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6612b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6612b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6612b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6612b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6612b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6612b8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6612b8` | **COPY** | `(unique, 0x100007f5, 8)` | `(const, 0x8343cf, 8)` | Direct copy/assignment of a value |
| 989 | `0x6612c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 990 | `0x6612c0` | **CBRANCH** | `` | `(ram, 0x66146c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 991 | `0x6612cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 992 | `0x6612cc` | **CBRANCH** | `` | `(ram, 0x66146c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 993 | `0x6612d4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 994 | `0x6612d8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 995 | `0x6612dc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x6612dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6612dc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6612e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40e0, 4)` | Direct function call |
| 1032 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x6612e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x6612e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6612e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6612e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6612e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6612e0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6612e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6612ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1069 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6612ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6612ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x6612ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x6612ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x6612ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6612ec` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6612f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1105 | `0x6612f0` | **CBRANCH** | `` | `(ram, 0x661450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x6612f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 1107 | `0x661300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100014c2, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 1108 | `0x661300` | **CBRANCH** | `` | `(ram, 0x6612dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x661300` | **CAST** | `(unique, 0x100014c2, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1110 | `0x66130c` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1111 | `0x661310` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1112 | `0x661310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x661310` | **COPY** | `(unique, 0x100013c6, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1114 | `0x661314` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100013be, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x661314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x661314` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100013c2, 4), (unique, 0x100013c6, 4), (unique, 0x22f00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x661314` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x661318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6615bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1119 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x661318` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x661318` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x661318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x661318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x661318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x661318` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x661348` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1155 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1156 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1157 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1158 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1159 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1160 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1161 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1162 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1163 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1164 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1165 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1166 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1167 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1168 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1169 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1170 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1171 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1172 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1174 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1175 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1176 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1177 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1178 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1179 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1180 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1181 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1182 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1183 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1184 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1185 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1186 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1187 | `0x661348` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1188 | `0x661350` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | P-code operation |
| 1189 | `0x661354` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe88, 4)` | P-code operation |
| 1190 | `0x661358` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x661358` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x1000084d, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x66135c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1193 | `0x661360` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1194 | `0x661364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1195 | `0x661364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1196 | `0x661364` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x661364` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x661364` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x661364` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x661364` | **PTRADD** | `(unique, 0x1000108d, 8)` | `(unique, 0x10000a35, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x661364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000108d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x661364` | **PTRADD** | `(unique, 0x1000109d, 8)` | `(unique, 0x10000a55, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x661364` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000109d, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x66136c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffee8, 4)` | Store value to memory address |
| 1205 | `0x66136c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffee4, 4)` | Store value to memory address |
| 1206 | `0x66136c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x66136c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x66136c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x66136c` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x66136c` | **PTRADD** | `(unique, 0x100010ad, 8)` | `(unique, 0x10000885, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x66136c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x66136c` | **PTRADD** | `(unique, 0x100010bd, 8)` | `(unique, 0x100008a5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x66136c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100010bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x661374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130e, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1215 | `0x661374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffeec, 4)` | Store value to memory address |
| 1216 | `0x661374` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x661374` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x661374` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x661374` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x10000865, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x661374` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100010cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x661374` | **PTRSUB** | `(unique, 0x1000130e, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x661378` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe84, 4)` | P-code operation |
| 1223 | `0x66137c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1224 | `0x661380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1225 | `0x661380` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x661380` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x661380` | **PTRADD** | `(unique, 0x100010dd, 8)` | `(unique, 0x10000a65, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x661380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010dd, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x66138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffee0, 4)` | Store value to memory address |
| 1230 | `0x66138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffecc, 4)` | Store value to memory address |
| 1231 | `0x66138c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x66138c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x66138c` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x66138c` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x66138c` | **PTRADD** | `(unique, 0x100010ed, 8)` | `(unique, 0x100008c5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x66138c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x66138c` | **PTRADD** | `(unique, 0x100010fd, 8)` | `(unique, 0x100008e5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x66138c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100010fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x661390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139e, 8), (stack, 0xfffffffffffffeb...` | Store value to memory address |
| 1240 | `0x661390` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x661390` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x661390` | **PTRADD** | `(unique, 0x1000110d, 8)` | `(unique, 0x10000965, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x661390` | **PTRSUB** | `(unique, 0x1000138e, 8)` | `(unique, 0x1000110d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x661390` | **PTRSUB** | `(unique, 0x10001396, 8)` | `(unique, 0x1000138e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x661390` | **PTRSUB** | `(unique, 0x1000139e, 8)` | `(unique, 0x10001396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x661390` | **PTRSUB** | `(unique, 0x100013a6, 8)` | `(unique, 0x1000110d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x661390` | **PTRSUB** | `(unique, 0x100013ae, 8)` | `(unique, 0x100013a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x661390` | **PTRSUB** | `(unique, 0x100013b6, 8)` | `(unique, 0x100013ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x661390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b6, 8), (unique, 0x10001492, 4)` | Store value to memory address |
| 1250 | `0x661390` | **CAST** | `(unique, 0x10001492, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Type cast without changing bit representation |
| 1251 | `0x66139c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1252 | `0x66139c` | **COPY** | `(register, 0x5004, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Direct copy/assignment of a value |
| 1253 | `0x66139c` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Direct copy/assignment of a value |
| 1254 | `0x6613a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1255 | `0x6613a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1256 | `0x6613a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6613a8` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x6613a8` | **PTRADD** | `(unique, 0x1000111d, 8)` | `(unique, 0x10000955, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x6613a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000111d, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x6613b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffea0, 4)` | Store value to memory address |
| 1261 | `0x6613b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6613b0` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x6613b0` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x100009b5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x6613b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000112d, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x6613b8` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 1266 | `0x6613b8` | **COPY** | `(register, 0x5008, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1267 | `0x6613bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffeb8, 4)` | Store value to memory address |
| 1268 | `0x6613bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1269 | `0x6613bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6613bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6613bc` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x6613bc` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x6613bc` | **PTRADD** | `(unique, 0x1000113d, 8)` | `(unique, 0x10000975, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x6613bc` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x1000113d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x6613bc` | **PTRADD** | `(unique, 0x10001155, 8)` | `(unique, 0x10000985, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x6613bc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001155, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x6613bc` | **PTRSUB** | `(unique, 0x1000131e, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x6613bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000131e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x6613c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffea8, 4)` | Store value to memory address |
| 1280 | `0x6613c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffea4, 4)` | Store value to memory address |
| 1281 | `0x6613c4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6613c4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6613c4` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x6613c4` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x6613c4` | **PTRADD** | `(unique, 0x10001165, 8)` | `(unique, 0x10000995, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x6613c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001165, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x6613c4` | **PTRADD** | `(unique, 0x10001175, 8)` | `(unique, 0x100009a5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x6613c4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001175, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x6613c8` | **SUBPIECE** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1290 | `0x6613c8` | **SUBPIECE** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1291 | `0x6613d0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 1292 | `0x6613d0` | **COPY** | `(register, 0x500c, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| 1293 | `0x6613d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe80, 4)` | Store value to memory address |
| 1294 | `0x6613d8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6613d8` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x6613d8` | **PTRADD** | `(unique, 0x10001185, 8)` | `(unique, 0x10000905, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1297 | `0x6613d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001185, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x6613dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10001496, 4)` | Store value to memory address |
| 1299 | `0x6613dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000149a, 4)` | Store value to memory address |
| 1300 | `0x6613dc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6613dc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6613dc` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x6613dc` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x6613dc` | **PTRADD** | `(unique, 0x10001195, 8)` | `(unique, 0x10000a75, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x6613dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001195, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x6613dc` | **PTRADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x10000a85, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1307 | `0x6613dc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100011a5, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x6613dc` | **CAST** | `(unique, 0x10001496, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Type cast without changing bit representation |
| 1309 | `0x6613dc` | **CAST** | `(unique, 0x1000149a, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Type cast without changing bit representation |
| 1310 | `0x6613e0` | **SUBPIECE** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1311 | `0x6613e0` | **SUBPIECE** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1312 | `0x6613e4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1313 | `0x6613ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1314 | `0x6613ec` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1315 | `0x6613ec` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1316 | `0x6613ec` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1317 | `0x6613ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1318 | `0x6613ec` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1319 | `0x6613ec` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1320 | `0x6613ec` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1321 | `0x6613f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x661400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1323 | `0x661400` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1324 | `0x661400` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x661400` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x661400` | **PTRADD** | `(unique, 0x100011b5, 8)` | `(unique, 0x10000945, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1327 | `0x661400` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x661404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x5008, 4)` | Store value to memory address |
| 1329 | `0x661404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c1, 8), (register, 0x500c, 4)` | Store value to memory address |
| 1330 | `0x661404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1331 | `0x661404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c9, 8), (register, 0x5004, 4)` | Store value to memory address |
| 1332 | `0x661404` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x661404` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x661404` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x661404` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x661404` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x661404` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x661404` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x661404` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x661404` | **PTRADD** | `(unique, 0x100011c5, 8)` | `(unique, 0x100009c5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x661404` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100011c5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x661404` | **PTRADD** | `(unique, 0x100011d5, 8)` | `(unique, 0x10000a05, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x661404` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100011d5, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x661404` | **PTRADD** | `(unique, 0x100011e5, 8)` | `(unique, 0x10000a15, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1345 | `0x661404` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x100011e5, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x661404` | **PTRADD** | `(unique, 0x100011f5, 8)` | `(unique, 0x100009e5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x661404` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100011f5, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x661408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000149e, 4)` | Store value to memory address |
| 1349 | `0x661408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100014a2, 4)` | Store value to memory address |
| 1350 | `0x661408` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x661408` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x661408` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x661408` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x661408` | **PTRADD** | `(unique, 0x10001205, 8)` | `(unique, 0x10000a95, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x661408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001205, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x661408` | **PTRADD** | `(unique, 0x10001215, 8)` | `(unique, 0x10000aa5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x661408` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001215, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x661408` | **CAST** | `(unique, 0x1000149e, 4)` | `(stack, 0xfffffffffffffe74, 4)` | Type cast without changing bit representation |
| 1359 | `0x661408` | **CAST** | `(unique, 0x100014a2, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Type cast without changing bit representation |
| 1360 | `0x66140c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x100007fd, 8), (...` | Direct function call |
| 1361 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x66140c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x66140c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x66140c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x66140c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x66140c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x66140c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x66140c` | **COPY** | `(unique, 0x100007fd, 8)` | `(const, 0x8343cf, 8)` | Direct copy/assignment of a value |
| 1397 | `0x661410` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1398 | `0x661410` | **CBRANCH** | `` | `(ram, 0x661490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x66141c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xca8918, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1400 | `0x66141c` | **CBRANCH** | `` | `(ram, 0x661490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x661420` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1402 | `0x661424` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x661424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x661424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x661424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x661424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x661424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x661424` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x661428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40e0, 4)` | Direct function call |
| 1439 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x661428` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x661428` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x661428` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x661428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x661428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x661428` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x661430` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x661434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1476 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x661434` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x661434` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x661434` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x661434` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x661434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x661434` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x661438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1512 | `0x661438` | **CBRANCH** | `` | `(ram, 0x66147c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x661440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 1514 | `0x661448` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100014a6, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 1515 | `0x661448` | **CBRANCH** | `` | `(ram, 0x661424, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x661448` | **CAST** | `(unique, 0x100014a6, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1517 | `0x661460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1518 | `0x661460` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x661460` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x661460` | **PTRADD** | `(unique, 0x10001225, 8)` | `(unique, 0x10000915, 8), (register, 0x40d8, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1521 | `0x661460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001225, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x66148c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 1523 | `0x66148c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x66148c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x66148c` | **PTRADD** | `(unique, 0x10001235, 8)` | `(unique, 0x10000925, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x66148c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001235, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x661490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x661490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x661490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x661490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x661490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x661490` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x66149c` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x66149c` | **PTRADD** | `(unique, 0x10001245, 8)` | `(unique, 0x100009d5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1564 | `0x66149c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001245, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x6614a0` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x6614a0` | **PTRADD** | `(unique, 0x10001255, 8)` | `(unique, 0x100009f5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x6614a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001255, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x6614a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1569 | `0x6614a8` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x6614a8` | **PTRADD** | `(unique, 0x10001265, 8)` | `(unique, 0x10000935, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x6614a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001265, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x6614ac` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x6614ac` | **PTRADD** | `(unique, 0x10001275, 8)` | `(unique, 0x10000a25, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1574 | `0x6614ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001275, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x6614b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer subtraction |
| 1576 | `0x6614b8` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x6614b8` | **PTRADD** | `(unique, 0x10001285, 8)` | `(unique, 0x10000a45, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x6614b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001285, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x6614bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 1580 | `0x6614bc` | **CBRANCH** | `` | `(ram, 0x6614dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x6614cc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100007b3, 2), (const, 0xfff5, 2)` | Integer addition |
| 1582 | `0x6614d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1583 | `0x6614d8` | **SUBPIECE** | `(unique, 0x100007b3, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1584 | `0x6614d8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x6614d8` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(const, 0x0, 8), (const, 0xe2b0fc, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x6614d8` | **PTRADD** | `(unique, 0x10001295, 8)` | `(unique, 0x10000ab5, 8), (register, 0x4080, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 1587 | `0x6614d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001295, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x6614dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1589 | `0x6614dc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x6614e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1591 | `0x6614f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1592 | `0x6614f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point division |
| 1593 | `0x6614f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 1594 | `0x6614fc` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1595 | `0x661500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100014aa, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1596 | `0x661500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbbc49ba6, 4)` | Floating-point addition |
| 1597 | `0x661500` | **CAST** | `(unique, 0x100014aa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1598 | `0x661504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1599 | `0x661508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1600 | `0x661508` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x66150c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1602 | `0x661510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1603 | `0x661518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1604 | `0x661520` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1605 | `0x661524` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point division |
| 1606 | `0x661528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 1607 | `0x66152c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 1608 | `0x661530` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1609 | `0x661538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100014ae, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1610 | `0x661538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbbc49ba6, 4)` | Floating-point addition |
| 1611 | `0x661538` | **CAST** | `(unique, 0x100014ae, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1612 | `0x661540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1613 | `0x661544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1614 | `0x661544` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x661548` | **CBRANCH** | `` | `(ram, 0x66156c, 1), (unique, 0x100007b2, 1)` | Conditional branch based on boolean condition |
| 1616 | `0x661548` | **BOOL_OR** | `(unique, 0x100007b2, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1617 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x66154c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x66154c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x66154c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x661554` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffee4, 4)` | Signed integer less-than (<) |
| 1655 | `0x661554` | **CBRANCH** | `` | `(ram, 0x66156c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1656 | `0x661560` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffee4, 4)` | Sign-extend integer to a larger bit-width |
| 1657 | `0x661564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1658 | `0x661564` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x661564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000083d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x661568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe54, 4)` | Store value to memory address |
| 1661 | `0x661568` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x661568` | **PTRADD** | `(unique, 0x1000132e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1663 | `0x661568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000132e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x66156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x66156c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x66156c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x661570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1701 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x661570` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x661570` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x661570` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x661570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x661570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x661570` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x661574` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1737 | `0x661574` | **CBRANCH** | `` | `(ram, 0x660f7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1738 | `0x661578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x661578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x661578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x661578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x661578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x661578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x661578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x661578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x661578` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x66157c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1748 | `0x66157c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x66157c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x66157c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x66157c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x66157c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x66157c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x66157c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x66157c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x66157c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x661580` | **INT_ADD** | `(unique, 0x100014c6, 8)` | `(unique, 0x100002dd, 8), (const, 0x28, 8)` | Integer addition |
| 1758 | `0x661580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1759 | `0x661580` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014c6, 8)` | Type cast without changing bit representation |
| 1760 | `0x661588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 1761 | `0x66158c` | **CBRANCH** | `` | `(ram, 0x6615b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1762 | `0x6615b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1763 | `0x6615b4` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 1764 | `0x6615b8` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 1765 | `0x6615b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1766 | `0x6615b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x6615b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x6615b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x6615b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x6615b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x6615b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6615b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6615b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6615b8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6615b8` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar12 | (register, 0x5000, 16) | ? | — | 1110 | 3654 | 2544 |
| auVar12 | (register, 0x5000, 16) | ? | — | 1110 | 3609 | 2499 |
| eVar11 | (unique, 0x100013be, 4) | ? | — | 4623 | 8141 | 3518 |
| eVar11 | (register, 0x40e0, 4) | ? | — | 1062 | 4623 | 3561 |
| eVar11 | (register, 0x40e0, 4) | ? | — | 4619 | 4623 | 4 |
| eVar11 | (register, 0x40e0, 4) | ? | — | 4620 | 4623 | 3 |
| eVar11 | (register, 0x40e0, 4) | ? | — | 4621 | 4623 | 2 |
| eVar11 | (register, 0x40e0, 4) | ? | — | 4622 | 4623 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5806 | 5806 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5806 | 5807 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5807 | 5840 | 33 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5840 | 5841 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5808 | 5841 | 33 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5825 | 5826 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5826 | 5837 | 11 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5808 | 5839 | 31 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5809 | 5839 | 30 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5809 | 5810 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5810 | 5839 | 29 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5836 | 5838 | 2 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5827 | 5836 | 9 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5827 | 5841 | 14 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 834 | 5811 | 4977 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5811 | 5812 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5812 | 5813 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5817 | 5818 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5818 | 5819 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5819 | 5820 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5820 | 5821 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5821 | 5834 | 13 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5822 | 5831 | 9 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5822 | 5823 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5823 | 5834 | 11 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5804 | 5814 | 10 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5814 | 5833 | 19 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5815 | 5833 | 18 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5815 | 5816 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5816 | 5833 | 17 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5832 | 5835 | 3 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5834 | 5835 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5824 | 5835 | 11 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5824 | 5840 | 16 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5828 | 5837 | 9 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5828 | 5829 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5829 | 5829 | 0 |
| local_1ac | (register, 0x4000, 4) | ? | — | 843 | 8143 | 7300 |
| local_1ac | (register, 0x4000, 4) | ? | — | 414 | 8094 | 7680 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 593 | 5651 | 5058 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5916 | 5916 | 0 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5916 | 5917 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5917 | 5950 | 33 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5950 | 5951 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5918 | 5951 | 33 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5935 | 5936 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5936 | 5946 | 10 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5918 | 5949 | 31 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5919 | 5949 | 30 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5919 | 5920 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5920 | 5949 | 29 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5946 | 5948 | 2 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5937 | 5946 | 9 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5937 | 5951 | 14 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5921 | 5922 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5922 | 5923 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5927 | 5928 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5928 | 5929 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5929 | 5930 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5930 | 5931 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5931 | 5944 | 13 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5932 | 5941 | 9 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5932 | 5933 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5933 | 5944 | 11 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 990 | 5924 | 4934 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5924 | 5943 | 19 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5925 | 5943 | 18 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5925 | 5926 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5926 | 5943 | 17 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5942 | 5945 | 3 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5944 | 5945 | 1 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5934 | 5945 | 11 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | ? | — | 5934 | 5950 | 16 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5952 | 5952 | 0 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5952 | 5953 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5953 | 5986 | 33 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5986 | 5987 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5954 | 5987 | 33 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5971 | 5972 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5972 | 5982 | 10 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5954 | 5985 | 31 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5955 | 5985 | 30 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5955 | 5956 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5956 | 5985 | 29 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5982 | 5984 | 2 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5973 | 5982 | 9 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5973 | 5987 | 14 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5957 | 5958 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5958 | 5959 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5963 | 5964 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5964 | 5965 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5965 | 5966 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5966 | 5967 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5967 | 5980 | 13 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5968 | 5977 | 9 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5968 | 5969 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5969 | 5980 | 11 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 949 | 5960 | 5011 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5960 | 5979 | 19 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5961 | 5979 | 18 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5961 | 5962 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5962 | 5979 | 17 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5978 | 5981 | 3 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5980 | 5981 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5970 | 5981 | 11 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 5970 | 5986 | 16 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6351 | 6351 | 0 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6351 | 6352 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6352 | 6385 | 33 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6385 | 6386 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6353 | 6386 | 33 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6370 | 6371 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6371 | 6381 | 10 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6353 | 6384 | 31 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6354 | 6384 | 30 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6354 | 6355 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6355 | 6384 | 29 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6381 | 6383 | 2 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6372 | 6381 | 9 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6372 | 6386 | 14 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6356 | 6357 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6357 | 6358 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6362 | 6363 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6363 | 6364 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6364 | 6365 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6365 | 6366 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6366 | 6379 | 13 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6367 | 6376 | 9 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6367 | 6368 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6368 | 6379 | 11 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6358 | 8170 | 1812 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6359 | 6378 | 19 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6360 | 6378 | 18 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6360 | 6361 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6361 | 6378 | 17 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6377 | 6380 | 3 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6379 | 6380 | 1 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6369 | 6380 | 11 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 6369 | 6385 | 16 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5844 | 5844 | 0 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5844 | 5845 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5845 | 5878 | 33 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5878 | 5879 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5846 | 5879 | 33 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5863 | 5864 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5864 | 5875 | 11 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5846 | 5877 | 31 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5847 | 5877 | 30 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5847 | 5848 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5848 | 5877 | 29 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5874 | 5876 | 2 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5865 | 5874 | 9 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5865 | 5879 | 14 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 836 | 5849 | 5013 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5849 | 5850 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5850 | 5851 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5855 | 5856 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5856 | 5857 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5857 | 5858 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5858 | 5859 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5859 | 5872 | 13 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5860 | 5869 | 9 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5860 | 5861 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5861 | 5872 | 11 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5842 | 5852 | 10 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5852 | 5871 | 19 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5853 | 5871 | 18 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5853 | 5854 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5854 | 5871 | 17 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5870 | 5873 | 3 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5872 | 5873 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5862 | 5873 | 11 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5862 | 5878 | 16 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5866 | 5875 | 9 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5866 | 5867 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 5867 | 5867 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5880 | 5880 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5880 | 5881 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5881 | 5914 | 33 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5914 | 5915 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5882 | 5915 | 33 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5899 | 5900 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5900 | 5910 | 10 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5882 | 5913 | 31 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5883 | 5913 | 30 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5883 | 5884 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5884 | 5913 | 29 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5910 | 5912 | 2 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5901 | 5910 | 9 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5901 | 5915 | 14 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5885 | 5886 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5886 | 5887 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5891 | 5892 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5892 | 5893 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5893 | 5894 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 490 | 5895 | 5405 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5895 | 5908 | 13 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5896 | 5905 | 9 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5896 | 5897 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5897 | 5908 | 11 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 1095 | 5888 | 4793 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5888 | 5907 | 19 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5889 | 5907 | 18 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5889 | 5890 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5890 | 5907 | 17 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5906 | 5909 | 3 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5908 | 5909 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5898 | 5909 | 11 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 5898 | 5914 | 16 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6060 | 6060 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6060 | 6061 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6061 | 6094 | 33 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6094 | 6095 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6062 | 6095 | 33 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6079 | 6080 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6080 | 6090 | 10 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6062 | 6093 | 31 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6063 | 6093 | 30 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6063 | 6064 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6064 | 6093 | 29 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6090 | 6092 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6081 | 6090 | 9 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6081 | 6095 | 14 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6065 | 6066 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6066 | 6067 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6071 | 6072 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6072 | 6073 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6073 | 6074 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6074 | 6075 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6075 | 6088 | 13 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6076 | 6085 | 9 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6076 | 6077 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6077 | 6088 | 11 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6067 | 8138 | 2071 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6068 | 6087 | 19 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6069 | 6087 | 18 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6069 | 6070 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6070 | 6087 | 17 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6086 | 6089 | 3 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6088 | 6089 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6078 | 6089 | 11 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6078 | 6094 | 16 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6096 | 6096 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6096 | 6097 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6097 | 6130 | 33 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6130 | 6131 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6098 | 6131 | 33 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6115 | 6116 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6116 | 6126 | 10 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6098 | 6129 | 31 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6099 | 6129 | 30 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6099 | 6100 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6100 | 6129 | 29 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6126 | 6128 | 2 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6117 | 6126 | 9 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6117 | 6131 | 14 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6101 | 6102 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6102 | 6103 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6107 | 6108 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6108 | 6109 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6109 | 6110 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6110 | 6111 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6111 | 6124 | 13 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6112 | 6121 | 9 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6112 | 6113 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6113 | 6124 | 11 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6103 | 8139 | 2036 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6104 | 6123 | 19 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6105 | 6123 | 18 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6105 | 6106 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6106 | 6123 | 17 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6122 | 6125 | 3 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6124 | 6125 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6114 | 6125 | 11 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 6114 | 6130 | 16 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5988 | 5988 | 0 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5988 | 5989 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5989 | 6022 | 33 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6022 | 6023 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5990 | 6023 | 33 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6007 | 6008 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6008 | 6018 | 10 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5990 | 6021 | 31 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5991 | 6021 | 30 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5991 | 5992 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5992 | 6021 | 29 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6018 | 6020 | 2 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6009 | 6018 | 9 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6009 | 6023 | 14 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5993 | 5994 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5994 | 5995 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5999 | 6000 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6000 | 6001 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6001 | 6002 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6002 | 6003 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6003 | 6016 | 13 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6004 | 6013 | 9 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6004 | 6005 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6005 | 6016 | 11 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 944 | 5996 | 5052 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5996 | 6015 | 19 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5997 | 6015 | 18 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5997 | 5998 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 5998 | 6015 | 17 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6014 | 6017 | 3 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6016 | 6017 | 1 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6006 | 6017 | 11 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | ? | — | 6006 | 6022 | 16 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6024 | 6024 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6024 | 6025 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6025 | 6058 | 33 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6058 | 6059 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6026 | 6059 | 33 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6043 | 6044 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6044 | 6054 | 10 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6026 | 6057 | 31 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6027 | 6057 | 30 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6027 | 6028 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6028 | 6057 | 29 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6054 | 6056 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6045 | 6054 | 9 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6045 | 6059 | 14 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6029 | 6030 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6030 | 6031 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6035 | 6036 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6036 | 6037 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6037 | 6038 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6038 | 6039 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6039 | 6052 | 13 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6040 | 6049 | 9 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6040 | 6041 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6041 | 6052 | 11 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6031 | 8137 | 2106 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6032 | 6051 | 19 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6033 | 6051 | 18 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6033 | 6034 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6034 | 6051 | 17 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6050 | 6053 | 3 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6052 | 6053 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6042 | 6053 | 11 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 6042 | 6058 | 16 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6204 | 6204 | 0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6204 | 6205 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6205 | 6238 | 33 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6238 | 6239 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6206 | 6239 | 33 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6223 | 6224 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6224 | 6234 | 10 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6206 | 6237 | 31 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6207 | 6237 | 30 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6207 | 6208 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6208 | 6237 | 29 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6234 | 6236 | 2 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6225 | 6234 | 9 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6225 | 6239 | 14 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6209 | 6210 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6210 | 6211 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6215 | 6216 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6216 | 6217 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6217 | 6218 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6218 | 6219 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6219 | 6232 | 13 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6220 | 6229 | 9 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6220 | 6221 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6221 | 6232 | 11 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1071 | 6212 | 5141 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6212 | 6231 | 19 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6213 | 6231 | 18 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6213 | 6214 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6214 | 6231 | 17 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6230 | 6233 | 3 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6232 | 6233 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6222 | 6233 | 11 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6222 | 6238 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6240 | 6240 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6240 | 6241 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6241 | 6274 | 33 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6274 | 6275 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6242 | 6275 | 33 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6259 | 6260 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6260 | 6270 | 10 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6242 | 6273 | 31 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6243 | 6273 | 30 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6243 | 6244 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6244 | 6273 | 29 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6270 | 6272 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6261 | 6270 | 9 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6261 | 6275 | 14 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6245 | 6246 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6246 | 6247 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6251 | 6252 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6252 | 6253 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6253 | 6254 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6254 | 6255 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6255 | 6268 | 13 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6256 | 6265 | 9 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6256 | 6257 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6257 | 6268 | 11 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1069 | 6248 | 5179 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6248 | 6267 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6249 | 6267 | 18 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6249 | 6250 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6250 | 6267 | 17 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6266 | 6269 | 3 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6268 | 6269 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6258 | 6269 | 11 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 6258 | 6274 | 16 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6132 | 6132 | 0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6132 | 6133 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6133 | 6166 | 33 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6166 | 6167 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6134 | 6167 | 33 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6151 | 6152 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6152 | 6162 | 10 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6134 | 6165 | 31 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6135 | 6165 | 30 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6135 | 6136 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6136 | 6165 | 29 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6162 | 6164 | 2 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6153 | 6162 | 9 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6153 | 6167 | 14 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6137 | 6138 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6138 | 6139 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6143 | 6144 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6144 | 6145 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6145 | 6146 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6146 | 6147 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6147 | 6160 | 13 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6148 | 6157 | 9 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6148 | 6149 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6149 | 6160 | 11 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6139 | 8140 | 2001 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6140 | 6159 | 19 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6141 | 6159 | 18 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6141 | 6142 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6142 | 6159 | 17 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6158 | 6161 | 3 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6160 | 6161 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6150 | 6161 | 11 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 6150 | 6166 | 16 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6168 | 6168 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6168 | 6169 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6169 | 6202 | 33 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6202 | 6203 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6170 | 6203 | 33 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6187 | 6188 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6188 | 6198 | 10 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6170 | 6201 | 31 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6171 | 6201 | 30 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6171 | 6172 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6172 | 6201 | 29 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6198 | 6200 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6189 | 6198 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6189 | 6203 | 14 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6173 | 6174 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6174 | 6175 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6179 | 6180 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6180 | 6181 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6181 | 6182 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6182 | 6183 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6183 | 6196 | 13 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6184 | 6193 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6184 | 6185 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6185 | 6196 | 11 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1046 | 6176 | 5130 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6176 | 6195 | 19 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6177 | 6195 | 18 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6177 | 6178 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6178 | 6195 | 17 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6194 | 6197 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6196 | 6197 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6186 | 6197 | 11 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 6186 | 6202 | 16 |
| lVar2 | (unique, 0x6db00, 8) | ? | — | 1535 | 8076 | 6541 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6387 | 6387 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6387 | 6388 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6388 | 6421 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6421 | 6422 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6389 | 6422 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6406 | 6407 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6407 | 6417 | 10 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6389 | 6420 | 31 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6390 | 6420 | 30 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6390 | 6391 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6391 | 6420 | 29 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1547 | 6419 | 4872 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6408 | 6417 | 9 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6408 | 6422 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6392 | 6393 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6393 | 6394 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6398 | 6399 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 6399 | 6400 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar11 | (register, 0x40e0, 4) | 0x661314 | STORE@0x6613bc |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@0x6610bc, MULTIEQUA... |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x661034 | INDIRECT@0x661038 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6610bc | INDIRECT@0x6610c0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6612dc | INDIRECT@0x6612e0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x661424 | INDIRECT@0x661428 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x66156c | INDIRECT@0x661570 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x661578 | INDIRECT@0x66157c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x66154c | STORE@0x661568 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x661034 | INDIRECT@0x661038 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x661424 | INDIRECT@0x661428 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x66156c | INDIRECT@0x661570 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x661034 | INDIRECT@0x661038 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x661424 | INDIRECT@0x661428 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x66156c | INDIRECT@0x661570 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x661034 | INDIRECT@0x661038 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x661424 | INDIRECT@0x661428 |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| uStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x66156c | INDIRECT@0x661570 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@0x6610bc, MULTIEQUA... |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x661034 | INDIRECT@0x661038 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x6610bc | INDIRECT@0x6610c0 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x6612dc | INDIRECT@0x6612e0 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x661424 | INDIRECT@0x661428 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x66156c | INDIRECT@0x661570 |
| local_188 | (stack, 0xfffffffffffffe78, 8) | 0x661578 | INDIRECT@0x66157c |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x661034 | INDIRECT@0x661038 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x661424 | INDIRECT@0x661428 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x66156c | INDIRECT@0x661570 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x661034 | INDIRECT@0x661038 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x661424 | INDIRECT@0x661428 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x66156c | INDIRECT@0x661570 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x661034 | INDIRECT@0x661038 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x661424 | INDIRECT@0x661428 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x66156c | INDIRECT@0x661570 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x661034 | INDIRECT@0x661038 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x661424 | INDIRECT@0x661428 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x66156c | INDIRECT@0x661570 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x661034 | INDIRECT@0x661038 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x661424 | INDIRECT@0x661428 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x66156c | INDIRECT@0x661570 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x661034 | INDIRECT@0x661038 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x661424 | INDIRECT@0x661428 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x66156c | INDIRECT@0x661570 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x661034 | INDIRECT@0x661038 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x661424 | INDIRECT@0x661428 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x66156c | INDIRECT@0x661570 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x661034 | INDIRECT@0x661038 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x661424 | INDIRECT@0x661428 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x66156c | INDIRECT@0x661570 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x661034 | INDIRECT@0x661038 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x661424 | INDIRECT@0x661428 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x66156c | INDIRECT@0x661570 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x661034 | INDIRECT@0x661038 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x661064 | STORE@0x661094, MULTIEQUAL@0x6610bc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x661424 | INDIRECT@0x661428 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x66156c | INDIRECT@0x661570 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x661034 | INDIRECT@0x661038 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x661424 | INDIRECT@0x661428 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x66156c | INDIRECT@0x661570 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661034 | INDIRECT@0x661038 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661310 | MULTIEQUAL@0x661314 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661314 | INDIRECT@0x661318 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661424 | INDIRECT@0x661428 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661490 | INT_NOTEQUAL@0x661518, MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x66156c | INDIRECT@0x661570 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x661578 | INDIRECT@0x66157c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x661034 | INDIRECT@0x661038 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x661064 | STORE@0x661088, MULTIEQUAL@0x6610bc |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x661424 | INDIRECT@0x661428 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x66156c | INDIRECT@0x661570 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x661034 | INDIRECT@0x661038 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x661424 | INDIRECT@0x661428 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x66156c | INDIRECT@0x661570 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x661034 | INDIRECT@0x661038 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x661064 | SUBPIECE@0x6610b4, MULTIEQUAL@0x6610bc |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x661424 | INDIRECT@0x661428 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x66156c | INDIRECT@0x661570 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x661034 | INDIRECT@0x661038 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x661424 | INDIRECT@0x661428 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x66156c | INDIRECT@0x661570 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x661034 | INDIRECT@0x661038 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x661424 | INDIRECT@0x661428 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x66156c | INDIRECT@0x661570 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x661034 | INDIRECT@0x661038 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x661064 | SUBPIECE@0x6610a8, MULTIEQUAL@0x6610bc |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x661424 | INDIRECT@0x661428 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x66156c | INDIRECT@0x661570 |
| pcVar9 | (register, 0x4000, 8) | 0x660f80 | LOAD@0x660f80, LOAD@0x660fa0, CALL@0x661020, CALL@0x6611a0, CALL@0x66123c, CALL@0x660fc4 |
| pcVar9 | (register, 0x4000, 8) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x661034 | INDIRECT@0x661038 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x661424 | INDIRECT@0x661428 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x66156c | INDIRECT@0x661570 |
| AVar10 | (register, 0x40d8, 4) | 0x661064 | CAST@0x661080 |
| AVar10 | (register, 0x40d8, 4) | 0x661034 | CALL@0x661038, INT_ADD@0x661050, MULTIEQUAL@0x661064 |
| AVar10 | (register, 0x40e0, 4) | 0x661424 | CALL@0x661428, STORE@0x66148c, INT_ADD@0x661440 |
| AVar10 | (register, 0x40e0, 4) | 0x6612dc | CALL@0x6612e0, STORE@0x661460, INT_ADD@0x6612f8 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x661034 | INDIRECT@0x661038 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x661064 | SUBPIECE@0x6610b0, MULTIEQUAL@0x6610bc |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x661424 | INDIRECT@0x661428 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x66156c | INDIRECT@0x661570 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x661034 | INDIRECT@0x661038 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x661064 | SUBPIECE@0x6610ac, MULTIEQUAL@0x6610bc |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x661424 | INDIRECT@0x661428 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x66156c | INDIRECT@0x661570 |
| unaff_w27 | (register, 0x40d8, 4) | 0x66156c | MULTIEQUAL@0x660f7c |
| unaff_w27 | (register, 0x40d8, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| unaff_w27 | (register, 0x40d8, 4) | 0x661314 | SUBPIECE@0x661348, MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| unaff_w27 | (register, 0x40d8, 4) | 0x660f7c | COPY@0x6611dc, MULTIEQUAL@0x66154c, MULTIEQUAL@0x66154c, MULTIEQUAL@0x66154c, MULTIEQUA... |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x661034 | INDIRECT@0x661038 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x661064 | STORE@0x6610a0, MULTIEQUAL@0x6610bc |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x661424 | INDIRECT@0x661428 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x66156c | INDIRECT@0x661570 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x660f80 | MULTIEQUAL@0x6610bc, MULTIEQUAL@0x6610bc |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x661034 | INDIRECT@0x661038 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x6610bc | INDIRECT@0x6610c0 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x6612dc | INDIRECT@0x6612e0 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x661424 | INDIRECT@0x661428 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x66156c | INDIRECT@0x661570 |
| local_110 | (stack, 0xfffffffffffffef0, 1) | 0x661578 | INDIRECT@0x66157c |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x661034 | INDIRECT@0x661038 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x661424 | INDIRECT@0x661428 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x66154c | INT_SLESS@0x661554, INT_SEXT@0x661560, MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x66156c | INDIRECT@0x661570 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x661034 | INDIRECT@0x661038 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x661064 | STORE@0x6610a0, MULTIEQUAL@0x6610bc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x6610bc | INDIRECT@0x6610c0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x6612dc | INDIRECT@0x6612e0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x661424 | INDIRECT@0x661428 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x66156c | INDIRECT@0x661570 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x660f80 | MULTIEQUAL@0x6610bc, MULTIEQUAL@0x6610bc |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x661034 | INDIRECT@0x661038 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x6610bc | INDIRECT@0x6610c0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x6612dc | INDIRECT@0x6612e0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x661424 | INDIRECT@0x661428 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x66156c | INDIRECT@0x661570 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x661578 | INDIRECT@0x66157c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x660f80 | INDIRECT@0x661020, INDIRECT@0x6611a0, INDIRECT@0x66123c, INDIRECT@0x660fc4, MULTIEQUAL@... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x661034 | INDIRECT@0x661038 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6610bc | INDIRECT@0x6610c0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6612dc | INDIRECT@0x6612e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x661424 | INDIRECT@0x661428 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x66156c | INDIRECT@0x661570 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x661578 | INDIRECT@0x66157c |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x660f80 | MULTIEQUAL@0x6610bc, MULTIEQUAL@0x6610bc |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x661034 | INDIRECT@0x661038 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x6610bc | INDIRECT@0x6610c0 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x6612dc | INDIRECT@0x6612e0 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x661424 | INDIRECT@0x661428 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x66156c | INDIRECT@0x661570 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x661578 | INDIRECT@0x66157c |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x660f7c | MULTIEQUAL@0x660f80 |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x660f80 | MULTIEQUAL@0x6610bc, MULTIEQUAL@0x6610bc |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x661034 | INDIRECT@0x661038 |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x661064 | MULTIEQUAL@0x6610bc |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x6610bc | INDIRECT@0x6610c0 |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x6612dc | INDIRECT@0x6612e0 |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x661424 | INDIRECT@0x661428 |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x661490 | MULTIEQUAL@0x66154c, MULTIEQUAL@0x66156c |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x66154c | MULTIEQUAL@0x66156c, MULTIEQUAL@0x66156c |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x66156c | INDIRECT@0x661570 |
| local_d0 | (stack, 0xffffffffffffff30, 1) | 0x661578 | INDIRECT@0x66157c |

### SSA Def-Use Graph

Nodes: 1210 | Edges: 3157

## Decompiler AST

Nodes: 3598 | Edges: 3597

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x660ea8 | — |
| block_1 | BlockNode | B1 | 0x660efc | — |
| block_2 | BlockNode | B2 | 0x660f7c | — |
| block_3 | BlockNode | B3 | 0x660f80 | — |
| block_4 | BlockNode | B4 | 0x660f8c | — |
| block_5 | BlockNode | B5 | 0x660f90 | — |
| block_6 | BlockNode | B6 | 0x660fe0 | — |
| block_7 | BlockNode | B7 | 0x661060 | — |
| block_8 | BlockNode | B8 | 0x661030 | — |
| block_9 | BlockNode | B9 | 0x661034 | — |
| block_10 | BlockNode | B10 | 0x66104c | — |
| block_11 | BlockNode | B11 | 0x661064 | — |
| block_12 | BlockNode | B12 | 0x660fac | — |
| block_13 | BlockNode | B13 | 0x6610cc | — |
| block_14 | BlockNode | B14 | 0x661308 | — |
| block_15 | BlockNode | B15 | 0x6611bc | — |
| block_16 | BlockNode | B16 | 0x660f70 | — |
| block_17 | BlockNode | B17 | 0x660f64 | — |
| block_18 | BlockNode | B18 | 0x660f5c | — |
| block_19 | BlockNode | B19 | 0x661310 | — |
| block_20 | BlockNode | B20 | 0x6611e0 | — |
| block_21 | BlockNode | B21 | 0x661314 | — |
| block_22 | BlockNode | B22 | 0x661414 | — |
| block_23 | BlockNode | B23 | 0x661420 | — |
| block_24 | BlockNode | B24 | 0x661424 | — |
| block_25 | BlockNode | B25 | 0x66147c | — |
| block_26 | BlockNode | B26 | 0x66143c | — |
| block_27 | BlockNode | B27 | 0x661490 | — |
| block_28 | BlockNode | B28 | 0x6614c0 | — |
| block_29 | BlockNode | B29 | 0x6614dc | — |
| block_30 | BlockNode | B30 | 0x660fb4 | — |
| block_31 | BlockNode | B31 | 0x6611ec | — |
| block_32 | BlockNode | B32 | 0x6612c4 | — |
| block_33 | BlockNode | B33 | 0x6612d0 | — |
| block_34 | BlockNode | B34 | 0x6612dc | — |
| block_35 | BlockNode | B35 | 0x661450 | — |
| block_36 | BlockNode | B36 | 0x6612f4 | — |
| block_37 | BlockNode | B37 | 0x66154c | — |
| block_38 | BlockNode | B38 | 0x661558 | — |
| block_39 | BlockNode | B39 | 0x66156c | — |
| block_40 | BlockNode | B40 | 0x660fbc | — |
| block_41 | BlockNode | B41 | 0x6610bc | — |
| block_42 | BlockNode | B42 | 0x661578 | — |
| block_43 | BlockNode | B43 | 0x6615b8 | — |
| block_44 | BlockNode | B44 | 0x661590 | — |
| stmt_0 | StmtNode | call | 0x660ed0 | 0 |
| expr_1 | ExprNode | (unique, 0x100002dd, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x660ed4 | 1 |
| expr_3 | ExprNode | (unique, 0x100013ca, 8) (unique, 0x100002dd, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x660ed4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x660ed4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100013ca, 8) | — | — |
| stmt_8 | StmtNode | call | 0x660eec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000815, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x660eec | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x4b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x660eec | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x660eec | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x660eec | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x4b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x660eec | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x660eec | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x660eec | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x660eec | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x660eec | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x660eec | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x660eec | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x660eec | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x660eec | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x660eec | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x660eec | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x660eec | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x660eec | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x660eec | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x660eec | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x660eec | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x660eec | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x660eec | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x660eec | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x660eec | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x660eec | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x660eec | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x660eec | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x660eec | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x660eec | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x660eec | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffef0, 1) (stack, 0xfffffffffffffef0, 1), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x660eec | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x660eec | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff30, 1) (stack, 0xffffffffffffff30, 1), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x660eec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x660eec | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x660eec | 39 |
| expr_79 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x660eec | 40 |
| expr_81 | ExprNode | (unique, 0x1000080d, 8) (const, 0x83e378, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x660eec | 41 |
| expr_83 | ExprNode | (unique, 0x10000815, 8) (const, 0x859d63, 8) | — | — |
| stmt_84 | StmtNode | call | 0x660ef4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x660ef4 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x660ef4 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x660ef4 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x660ef4 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x660ef4 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x660ef4 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x660ef4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x660ef4 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x660ef4 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x660ef4 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x660ef4 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x660ef4 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x660ef4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x660ef4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x660ef4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x660ef4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x660ef4 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x660ef4 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x660ef4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x660ef4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x660ef4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x660ef4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x4e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x660ef4 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x4e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x660ef4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x4e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x660ef4 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x4e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x660ef4 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x4e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x660ef4 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x4e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x660ef4 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x4e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x660ef4 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x4e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x660ef4 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffef0, 1) (stack, 0xfffffffffffffef0, 1), (const, 0x4e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x660ef4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x4e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x660ef4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff30, 1) (stack, 0xffffffffffffff30, 1), (const, 0x4e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x660ef4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (const, 0x4e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x660ef4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x660ef4 | 77 |
| expr_155 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x4e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x660ef8 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x660ef8 | 79 |
| expr_159 | ExprNode | None (ram, 0x661578, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x660f30 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x660f40 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x660f44 | 82 |
| expr_165 | ExprNode | (unique, 0x100013da, 8) (unique, 0x100013d2, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x660f44 | 83 |
| expr_167 | ExprNode | (unique, 0x100013d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x660f44 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x100013da, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x660f58 | 85 |
| expr_171 | ExprNode | None (ram, 0x660f7c, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x660f60 | 86 |
| expr_173 | ExprNode | None (ram, 0x661310, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x660f64 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x24, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x660f68 | 88 |
| expr_177 | ExprNode | (register, 0x40e0, 4) (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x660f6c | 89 |
| expr_179 | ExprNode | None (ram, 0x661314, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x660f70 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x660f74 | 91 |
| expr_183 | ExprNode | (register, 0x40e0, 4) (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x660f78 | 92 |
| expr_185 | ExprNode | None (ram, 0x661314, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x660f7c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x660f7c | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x660f7c | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x660f7c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x660f7c | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x660f7c | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x660f7c | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x660f7c | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x660f7c | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x660f7c | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x660f7c | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x660f7c | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x660f7c | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x660f7c | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x660f7c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x660f7c | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x660f7c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x660f7c | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x660f7c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x660f7c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x660f7c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x660f7c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x660f7c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x660f7c | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x660f7c | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x660f7c | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x660f7c | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x660f7c | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x660f7c | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x660f7c | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x660f7c | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffef0, 1) (stack, 0xfffffffffffffef0, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x660f7c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x660f7c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff30, 1) (stack, 0xffffffffffffff30, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x660f7c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x660f7c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x660f7c | 128 |
| expr_257 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x660f7c | 129 |
| expr_259 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x660f7c | 130 |
| expr_261 | ExprNode | (register, 0x40e0, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x660f80 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x660f80 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x660f80 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x660f80 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x660f80 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x660f80 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x660f80 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x660f80 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x660f80 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x660f80 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x660f80 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x660f80 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x660f80 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x660f80 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x660f80 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x660f80 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x660f80 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x660f80 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x660f80 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x660f80 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x660f80 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x660f80 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x660f80 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x660f80 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x660f80 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x660f80 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x660f80 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x660f80 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x660f80 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x660f80 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x660f80 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x660f80 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffef0, 1) (stack, 0xfffffffffffffef0, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x660f80 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x660f80 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff30, 1) (stack, 0xffffffffffffff30, 1), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x660f80 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x660f80 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x660f80 | 167 |
| expr_335 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x660f84 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x660f88 | 169 |
| expr_339 | ExprNode | None (ram, 0x6610bc, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x660f8c | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x660f8c | 171 |
| expr_343 | ExprNode | None (ram, 0x6610bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x660f90 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x660f94 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff30, 1) (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x660f98 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff10, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x660f9c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffef0, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | load | 0x660fa0 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x660fa4 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x25, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x660fa8 | 178 |
| expr_357 | ExprNode | None (ram, 0x660fe0, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x660fac | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x660fb0 | 180 |
| expr_361 | ExprNode | None (ram, 0x6610cc, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x660fb4 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa3, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x660fb8 | 182 |
| expr_365 | ExprNode | None (ram, 0x6611ec, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x660fbc | 183 |
| expr_367 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_368 | StmtNode | call | 0x660fc4 | 184 |
| expr_369 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000805, 8), (reg... | — | — |
| stmt_370 | StmtNode | assignment | 0x660fc4 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xe9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x660fc4 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xe9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x660fc4 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0xe9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x660fc4 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0xe9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x660fc4 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0xe9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x660fc4 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0xe9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x660fc4 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xe9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x660fc4 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xe9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x660fc4 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xe9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x660fc4 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xe9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x660fc4 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xe9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x660fc4 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xe9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x660fc4 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xe9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x660fc4 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0xe9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x660fc4 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xe9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x660fc4 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0xe9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x660fc4 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xe9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x660fc4 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x660fc4 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x660fc4 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x660fc4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x660fc4 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xe9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x660fc4 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xe9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x660fc4 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xe9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x660fc4 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0xe9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x660fc4 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xe9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x660fc4 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xe9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x660fc4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xe9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x660fc4 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0xe9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x660fc4 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffef0, 1) (stack, 0xfffffffffffffef0, 1), (const, 0xe9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x660fc4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0xe9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x660fc4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff30, 1) (stack, 0xffffffffffffff30, 1), (const, 0xe9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x660fc4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (const, 0xe9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x660fc4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x660fc4 | 219 |
| expr_439 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xe9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x660fc4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000805, 8) (const, 0x8362cc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x660fc8 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_444 | StmtNode | call | 0x660fd4 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_446 | StmtNode | assignment | 0x660fd4 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xee, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x660fd4 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xee, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x660fd4 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0xee, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x660fd4 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0xee, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x660ed0 | (unique, 0x100002dd, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100002dd, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x660ed4 | (unique, 0x100013ca, 8) = (unique, 0x100002dd, 8) + (const, 0x28, 8) | (unique, 0x100013ca, 8) | (unique, 0x100002dd, 8), (const, 0x28, 8) | exact |
| 2 | 0x660ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x660ed4 | (unique, 0xc200, 8) = cast((unique, 0x100013ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100013ca, 8) | inferred |
| 4 | 0x660eec | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000815, 8), (unique, 0x1000080d, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000815, 8), (unique, 0x1000080d, 8) | inferred |
| 5 | 0x660eec | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x4b, 4) | inferred |
| 6 | 0x660eec | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x4b, 4) | inferred |
| 7 | 0x660eec | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x4b, 4) | inferred |
| 8 | 0x660eec | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x4b, 4) | inferred |
| 9 | 0x660eec | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x4b, 4) | inferred |
| 10 | 0x660eec | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x4b, 4) | inferred |
| 11 | 0x660eec | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x660eec | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x4b, 4) | inferred |
| 13 | 0x660eec | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x4b, 4) | inferred |
| 14 | 0x660eec | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x4b, 4) | inferred |
| 15 | 0x660eec | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x4b, 4) | inferred |
| 16 | 0x660eec | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x4b, 4) | inferred |
| 17 | 0x660eec | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x660eec | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x660eec | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x660eec | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x660eec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x660eec | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x660eec | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x660eec | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x660eec | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x660eec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x660eec | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x660eec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x660eec | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x660eec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x4b, 4) | inferred |
| 31 | 0x660eec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x660eec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x660eec | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x660eec | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0x4b, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0x4b, 4) | inferred |
| 35 | 0x660eec | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x4b, 4) | inferred |
| 36 | 0x660eec | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0x4b, 4) | inferred |
| 37 | 0x660eec | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x4b, 4) | inferred |
| 38 | 0x660eec | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x4b, 4) | inferred |
| 39 | 0x660eec | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x4b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x4b, 4) | inferred |
| 40 | 0x660eec | (unique, 0x1000080d, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000080d, 8) | (const, 0x83e378, 8) | inferred |
| 41 | 0x660eec | (unique, 0x10000815, 8) = copy((const, 0x859d63, 8)) | (unique, 0x10000815, 8) | (const, 0x859d63, 8) | inferred |
| 42 | 0x660ef4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x660ef4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x4e, 4) | inferred |
| 44 | 0x660ef4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x4e, 4) | inferred |
| 45 | 0x660ef4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4) | inferred |
| 46 | 0x660ef4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4) | inferred |
| 47 | 0x660ef4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4) | inferred |
| 48 | 0x660ef4 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4) | inferred |
| 49 | 0x660ef4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4) | inferred |
| 50 | 0x660ef4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4) | inferred |
| 51 | 0x660ef4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4) | inferred |
| 52 | 0x660ef4 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4) | inferred |
| 53 | 0x660ef4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4) | inferred |
| 54 | 0x660ef4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4) | inferred |
| 55 | 0x660ef4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4) | inferred |
| 56 | 0x660ef4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4) | inferred |
| 57 | 0x660ef4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4) | inferred |
| 58 | 0x660ef4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4) | inferred |
| 59 | 0x660ef4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4) | inferred |
| 60 | 0x660ef4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4) | inferred |
| 61 | 0x660ef4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4) | inferred |
| 62 | 0x660ef4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x4e, 4) | inferred |
| 63 | 0x660ef4 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x4e, 4) | inferred |
| 64 | 0x660ef4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x4e, 4) | inferred |
| 65 | 0x660ef4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x4e, 4) | inferred |
| 66 | 0x660ef4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x4e, 4) | inferred |
| 67 | 0x660ef4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x4e, 4) | inferred |
| 68 | 0x660ef4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x4e, 4) | inferred |
| 69 | 0x660ef4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x4e, 4) | inferred |
| 70 | 0x660ef4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x4e, 4) | inferred |
| 71 | 0x660ef4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x4e, 4) | inferred |
| 72 | 0x660ef4 | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0x4e, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0x4e, 4) | inferred |
| 73 | 0x660ef4 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x4e, 4) | inferred |
| 74 | 0x660ef4 | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0x4e, 4) | inferred |
| 75 | 0x660ef4 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x4e, 4) | inferred |
| 76 | 0x660ef4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4e, 4) | inferred |
| 77 | 0x660ef4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x4e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x4e, 4) | inferred |
| 78 | 0x660ef8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x660ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x661578, 1) |  | (ram, 0x661578, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x660f30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 81 | 0x660f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 82 | 0x660f44 | (unique, 0x100013da, 8) = int_or((unique, 0x100013d2, 8), (const, 0x4, 8)) | (unique, 0x100013da, 8) | (unique, 0x100013d2, 8), (const, 0x4, 8) | inferred |
| 83 | 0x660f44 | (unique, 0x100013d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013d2, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x660f44 | (register, 0x4040, 8) = cast((unique, 0x100013da, 8)) | (register, 0x4040, 8) | (unique, 0x100013da, 8) | inferred |
| 85 | 0x660f58 | branch((ram, 0x660f7c, 1)) |  | (ram, 0x660f7c, 1) | inferred |
| 86 | 0x660f60 | branch((ram, 0x661310, 1)) |  | (ram, 0x661310, 1) | inferred |
| 87 | 0x660f64 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x24, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x24, 4) | exact |
| 88 | 0x660f68 | (register, 0x40e0, 4) = copy((const, 0x2, 4)) | (register, 0x40e0, 4) | (const, 0x2, 4) | inferred |
| 89 | 0x660f6c | branch((ram, 0x661314, 1)) |  | (ram, 0x661314, 1) | inferred |
| 90 | 0x660f70 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2f, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2f, 4) | exact |
| 91 | 0x660f74 | (register, 0x40e0, 4) = copy((const, 0x3, 4)) | (register, 0x40e0, 4) | (const, 0x3, 4) | inferred |
| 92 | 0x660f78 | branch((ram, 0x661314, 1)) |  | (ram, 0x661314, 1) | inferred |
| 93 | 0x660f7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x660f7c | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 95 | 0x660f7c | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 96 | 0x660f7c | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 97 | 0x660f7c | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 98 | 0x660f7c | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 99 | 0x660f7c | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 100 | 0x660f7c | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 101 | 0x660f7c | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 102 | 0x660f7c | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 103 | 0x660f7c | (stack, 0xfffffffffffffe9c, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4) | inferred |
| 104 | 0x660f7c | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 105 | 0x660f7c | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 106 | 0x660f7c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 107 | 0x660f7c | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 108 | 0x660f7c | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 109 | 0x660f7c | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 110 | 0x660f7c | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 111 | 0x660f7c | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 112 | 0x660f7c | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 113 | 0x660f7c | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 114 | 0x660f7c | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 115 | 0x660f7c | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 116 | 0x660f7c | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 117 | 0x660f7c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 118 | 0x660f7c | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 119 | 0x660f7c | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 120 | 0x660f7c | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 121 | 0x660f7c | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 122 | 0x660f7c | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 123 | 0x660f7c | (stack, 0xfffffffffffffef0, 1) = phi((stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1) | inferred |
| 124 | 0x660f7c | (stack, 0xffffffffffffff10, 1) = phi((stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1) | inferred |
| 125 | 0x660f7c | (stack, 0xffffffffffffff30, 1) = phi((stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1) | inferred |
| 126 | 0x660f7c | (stack, 0xffffffffffffff50, 1) = phi((stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1) | inferred |
| 127 | 0x660f7c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 128 | 0x660f7c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 129 | 0x660f7c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 130 | 0x660f7c | (register, 0x40e0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (register, 0x40e0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 131 | 0x660f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 132 | 0x660f80 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x660f80 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 134 | 0x660f80 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 135 | 0x660f80 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 136 | 0x660f80 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 137 | 0x660f80 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 138 | 0x660f80 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 139 | 0x660f80 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 140 | 0x660f80 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 141 | 0x660f80 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 142 | 0x660f80 | (stack, 0xfffffffffffffe9c, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4) | inferred |
| 143 | 0x660f80 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 144 | 0x660f80 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 145 | 0x660f80 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 146 | 0x660f80 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 147 | 0x660f80 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 148 | 0x660f80 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 149 | 0x660f80 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 150 | 0x660f80 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 151 | 0x660f80 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 152 | 0x660f80 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 153 | 0x660f80 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 154 | 0x660f80 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 155 | 0x660f80 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 156 | 0x660f80 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 157 | 0x660f80 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 158 | 0x660f80 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 159 | 0x660f80 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 160 | 0x660f80 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 161 | 0x660f80 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 162 | 0x660f80 | (stack, 0xfffffffffffffef0, 1) = phi((stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1) | inferred |
| 163 | 0x660f80 | (stack, 0xffffffffffffff10, 1) = phi((stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1) | inferred |
| 164 | 0x660f80 | (stack, 0xffffffffffffff30, 1) = phi((stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1) | inferred |
| 165 | 0x660f80 | (stack, 0xffffffffffffff50, 1) = phi((stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1) | inferred |
| 166 | 0x660f80 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 167 | 0x660f80 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 168 | 0x660f84 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 169 | 0x660f88 | if ((register, 0x108, 1)) goto (ram, 0x6610bc, 1) |  | (ram, 0x6610bc, 1), (register, 0x108, 1) | inferred |
| 170 | 0x660f8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 171 | 0x660f8c | if ((unique, 0x31500, 1)) goto (ram, 0x6610bc, 1) |  | (ram, 0x6610bc, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x660f90 | (stack, 0xffffffffffffff50, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff50, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x660f94 | (stack, 0xffffffffffffff30, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff30, 1) | (const, 0x0, 1) | inferred |
| 174 | 0x660f98 | (stack, 0xffffffffffffff10, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff10, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x660f9c | (stack, 0xfffffffffffffef0, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffef0, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x660fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 177 | 0x660fa4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x25, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x25, 1) | inferred |
| 178 | 0x660fa8 | if ((register, 0x108, 1)) goto (ram, 0x660fe0, 1) |  | (ram, 0x660fe0, 1), (register, 0x108, 1) | inferred |
| 179 | 0x660fac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x24, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 180 | 0x660fb0 | if ((register, 0x108, 1)) goto (ram, 0x6610cc, 1) |  | (ram, 0x6610cc, 1), (register, 0x108, 1) | inferred |
| 181 | 0x660fb4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa3, 1) | inferred |
| 182 | 0x660fb8 | if ((register, 0x108, 1)) goto (ram, 0x6611ec, 1) |  | (ram, 0x6611ec, 1), (register, 0x108, 1) | inferred |
| 183 | 0x660fbc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 184 | 0x660fc4 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000805, 8), (register, 0x4010, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000805, 8),... | inferred |
| 185 | 0x660fc4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xe9, 4) | inferred |
| 186 | 0x660fc4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xe9, 4) | inferred |
| 187 | 0x660fc4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xe9, 4) | inferred |
| 188 | 0x660fc4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0xe9, 4) | inferred |
| 189 | 0x660fc4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xe9, 4) | inferred |
| 190 | 0x660fc4 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0xe9, 4) | inferred |
| 191 | 0x660fc4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xe9, 4) | inferred |
| 192 | 0x660fc4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xe9, 4) | inferred |
| 193 | 0x660fc4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xe9, 4) | inferred |
| 194 | 0x660fc4 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xe9, 4) | inferred |
| 195 | 0x660fc4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xe9, 4) | inferred |
| 196 | 0x660fc4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xe9, 4) | inferred |
| 197 | 0x660fc4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xe9, 4) | inferred |
| 198 | 0x660fc4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xe9, 4) | inferred |
| 199 | 0x660fc4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xe9, 4) | inferred |
| 200 | 0x660fc4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xe9, 4) | inferred |
| 201 | 0x660fc4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xe9, 4) | inferred |
| 202 | 0x660fc4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4) | inferred |
| 203 | 0x660fc4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4) | inferred |
| 204 | 0x660fc4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4) | inferred |
| 205 | 0x660fc4 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4) | inferred |
| 206 | 0x660fc4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xe9, 4) | inferred |
| 207 | 0x660fc4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xe9, 4) | inferred |
| 208 | 0x660fc4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xe9, 4) | inferred |
| 209 | 0x660fc4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xe9, 4) | inferred |
| 210 | 0x660fc4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xe9, 4) | inferred |
| 211 | 0x660fc4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xe9, 4) | inferred |
| 212 | 0x660fc4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xe9, 4) | inferred |
| 213 | 0x660fc4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0xe9, 4) | inferred |
| 214 | 0x660fc4 | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0xe9, 4) | inferred |
| 215 | 0x660fc4 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0xe9, 4) | inferred |
| 216 | 0x660fc4 | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0xe9, 4) | inferred |
| 217 | 0x660fc4 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xe9, 4) | inferred |
| 218 | 0x660fc4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe9, 4) | inferred |
| 219 | 0x660fc4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xe9, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xe9, 4) | inferred |
| 220 | 0x660fc4 | (unique, 0x10000805, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000805, 8) | (const, 0x8362cc, 8) | inferred |
| 221 | 0x660fc8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 222 | 0x660fd4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4000, 8), (unique, 0x10000835, 8), (const, 0xd, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000835, 8),... | inferred |
| 223 | 0x660fd4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xee, 4) | inferred |
| 224 | 0x660fd4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xee, 4) | inferred |
| 225 | 0x660fd4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xee, 4) | inferred |
| 226 | 0x660fd4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0xee, 4) | inferred |
| 227 | 0x660fd4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xee, 4) | inferred |
| 228 | 0x660fd4 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0xee, 4) | inferred |
| 229 | 0x660fd4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xee, 4) | inferred |
| 230 | 0x660fd4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xee, 4) | inferred |
| 231 | 0x660fd4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xee, 4) | inferred |
| 232 | 0x660fd4 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xee, 4) | inferred |
| 233 | 0x660fd4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xee, 4) | inferred |
| 234 | 0x660fd4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xee, 4) | inferred |
| 235 | 0x660fd4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xee, 4) | inferred |
| 236 | 0x660fd4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xee, 4) | inferred |
| 237 | 0x660fd4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xee, 4) | inferred |
| 238 | 0x660fd4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xee, 4) | inferred |
| 239 | 0x660fd4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xee, 4) | inferred |
| 240 | 0x660fd4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xee, 4) | inferred |
| 241 | 0x660fd4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xee, 4) | inferred |
| 242 | 0x660fd4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xee, 4) | inferred |
| 243 | 0x660fd4 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xee, 4) | inferred |
| 244 | 0x660fd4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xee, 4) | inferred |
| 245 | 0x660fd4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xee, 4) | inferred |
| 246 | 0x660fd4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xee, 4) | inferred |
| 247 | 0x660fd4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xee, 4) | inferred |
| 248 | 0x660fd4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xee, 4) | inferred |
| 249 | 0x660fd4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xee, 4) | inferred |
| 250 | 0x660fd4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xee, 4) | inferred |
| 251 | 0x660fd4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0xee, 4) | inferred |
| 252 | 0x660fd4 | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0xee, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0xee, 4) | inferred |
| 253 | 0x660fd4 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0xee, 4) | inferred |
| 254 | 0x660fd4 | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0xee, 4) | inferred |
| 255 | 0x660fd4 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xee, 4) | inferred |
| 256 | 0x660fd4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xee, 4) | inferred |
| 257 | 0x660fd4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xee, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xee, 4) | inferred |
| 258 | 0x660fd4 | (unique, 0x10000835, 8) = copy((const, 0x859e0f, 8)) | (unique, 0x10000835, 8) | (const, 0x859e0f, 8) | inferred |
| 259 | 0x660fd8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 260 | 0x660fd8 | if ((unique, 0x31300, 1)) goto (ram, 0x6610bc, 1) |  | (ram, 0x6610bc, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x660fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | inferred |
| 262 | 0x660fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 263 | 0x660ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 264 | 0x660ff8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 265 | 0x660ffc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 266 | 0x661000 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 267 | 0x661004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeec, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | inferred |
| 268 | 0x661008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 269 | 0x661010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 270 | 0x661020 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000082d, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x100013e2, 8), (unique, 0x100013ea, 8), (unique, 0x100013f2, 8), (unique, 0x100013fa, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000082d, 8),... | inferred |
| 271 | 0x661020 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x5bf, 4) | inferred |
| 272 | 0x661020 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x5bf, 4) | inferred |
| 273 | 0x661020 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x5bf, 4) | inferred |
| 274 | 0x661020 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x5bf, 4) | inferred |
| 275 | 0x661020 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x5bf, 4) | inferred |
| 276 | 0x661020 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x5bf, 4) | inferred |
| 277 | 0x661020 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x5bf, 4) | inferred |
| 278 | 0x661020 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x5bf, 4) | inferred |
| 279 | 0x661020 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x5bf, 4) | inferred |
| 280 | 0x661020 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x5bf, 4) | inferred |
| 281 | 0x661020 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x5bf, 4) | inferred |
| 282 | 0x661020 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x5bf, 4) | inferred |
| 283 | 0x661020 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x5bf, 4) | inferred |
| 284 | 0x661020 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x5bf, 4) | inferred |
| 285 | 0x661020 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5bf, 4) | inferred |
| 286 | 0x661020 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5bf, 4) | inferred |
| 287 | 0x661020 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5bf, 4) | inferred |
| 288 | 0x661020 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5bf, 4) | inferred |
| 289 | 0x661020 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x5bf, 4) | inferred |
| 290 | 0x661020 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5bf, 4) | inferred |
| 291 | 0x661020 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x5bf, 4) | inferred |
| 292 | 0x661020 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5bf, 4) | inferred |
| 293 | 0x661020 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x5bf, 4) | inferred |
| 294 | 0x661020 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x5bf, 4) | inferred |
| 295 | 0x661020 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x5bf, 4) | inferred |
| 296 | 0x661020 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x5bf, 4) | inferred |
| 297 | 0x661020 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x5bf, 4) | inferred |
| 298 | 0x661020 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x5bf, 4) | inferred |
| 299 | 0x661020 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x5bf, 4) | inferred |
| 300 | 0x661020 | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0x5bf, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0x5bf, 4) | inferred |
| 301 | 0x661020 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x5bf, 4) | inferred |
| 302 | 0x661020 | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0x5bf, 4) | inferred |
| 303 | 0x661020 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x5bf, 4) | inferred |
| 304 | 0x661020 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5bf, 4) | inferred |
| 305 | 0x661020 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x5bf, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x5bf, 4) | inferred |
| 306 | 0x661020 | (unique, 0x1000082d, 8) = copy((const, 0x859df1, 8)) | (unique, 0x1000082d, 8) | (const, 0x859df1, 8) | inferred |
| 307 | 0x661020 | (unique, 0x100013e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013e2, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x661020 | (unique, 0x100013ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013ea, 8) | (unique, 0x23700, 8) | inferred |
| 309 | 0x661020 | (unique, 0x100013f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013f2, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x661020 | (unique, 0x100013fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013fa, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x66102c | (unique, 0x2400, 1) = int_sless((ram, 0xca8918, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xca8918, 4), (const, 0x1, 4) | inferred |
| 312 | 0x66102c | if ((unique, 0x2400, 1)) goto (ram, 0x661060, 1) |  | (ram, 0x661060, 1), (unique, 0x2400, 1) | inferred |
| 313 | 0x661030 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x661034 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 315 | 0x661034 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 316 | 0x661034 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 317 | 0x661034 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 318 | 0x661034 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 319 | 0x661034 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 320 | 0x661034 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 321 | 0x661034 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 322 | 0x661034 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 323 | 0x661034 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 324 | 0x661034 | (stack, 0xfffffffffffffe9c, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4) | inferred |
| 325 | 0x661034 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 326 | 0x661034 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 327 | 0x661034 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 328 | 0x661034 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 329 | 0x661034 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 330 | 0x661034 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 331 | 0x661034 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 332 | 0x661034 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 333 | 0x661034 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 334 | 0x661034 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 335 | 0x661034 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 336 | 0x661034 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 337 | 0x661034 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 338 | 0x661034 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 339 | 0x661034 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 340 | 0x661034 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 341 | 0x661034 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 342 | 0x661034 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 343 | 0x661034 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 344 | 0x661034 | (stack, 0xfffffffffffffef0, 1) = phi((stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1) | inferred |
| 345 | 0x661034 | (stack, 0xffffffffffffff10, 1) = phi((stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1) | inferred |
| 346 | 0x661034 | (stack, 0xffffffffffffff30, 1) = phi((stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1) | inferred |
| 347 | 0x661034 | (stack, 0xffffffffffffff50, 1) = phi((stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1) | inferred |
| 348 | 0x661034 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 349 | 0x661034 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 350 | 0x661038 | (register, 0x4000, 8) = (ram, 0x327880, 8)((register, 0x40d8, 4)) | (register, 0x4000, 8) | (ram, 0x327880, 8), (register, 0x40d8, 4) | inferred |
| 351 | 0x661038 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x5d3, 4) | inferred |
| 352 | 0x661038 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x5d3, 4) | inferred |
| 353 | 0x661038 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x5d3, 4) | inferred |
| 354 | 0x661038 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x5d3, 4) | inferred |
| 355 | 0x661038 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x5d3, 4) | inferred |
| 356 | 0x661038 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x5d3, 4) | inferred |
| 357 | 0x661038 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x5d3, 4) | inferred |
| 358 | 0x661038 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x5d3, 4) | inferred |
| 359 | 0x661038 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x5d3, 4) | inferred |
| 360 | 0x661038 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x5d3, 4) | inferred |
| 361 | 0x661038 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x5d3, 4) | inferred |
| 362 | 0x661038 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x5d3, 4) | inferred |
| 363 | 0x661038 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x5d3, 4) | inferred |
| 364 | 0x661038 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x5d3, 4) | inferred |
| 365 | 0x661038 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5d3, 4) | inferred |
| 366 | 0x661038 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5d3, 4) | inferred |
| 367 | 0x661038 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5d3, 4) | inferred |
| 368 | 0x661038 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5d3, 4) | inferred |
| 369 | 0x661038 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x5d3, 4) | inferred |
| 370 | 0x661038 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5d3, 4) | inferred |
| 371 | 0x661038 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x5d3, 4) | inferred |
| 372 | 0x661038 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5d3, 4) | inferred |
| 373 | 0x661038 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x5d3, 4) | inferred |
| 374 | 0x661038 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x5d3, 4) | inferred |
| 375 | 0x661038 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x5d3, 4) | inferred |
| 376 | 0x661038 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x5d3, 4) | inferred |
| 377 | 0x661038 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x5d3, 4) | inferred |
| 378 | 0x661038 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x5d3, 4) | inferred |
| 379 | 0x661038 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x5d3, 4) | inferred |
| 380 | 0x661038 | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0x5d3, 4) | inferred |
| 381 | 0x661038 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x5d3, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x5d3, 4) | inferred |
| 382 | 0x661038 | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0x5d3, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0x5d3, 4) | inferred |
| 383 | 0x661038 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x5d3, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x5d3, 4) | inferred |
| 384 | 0x661038 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5d3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5d3, 4) | inferred |
| 385 | 0x661038 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x5d3, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x5d3, 4) | inferred |
| 386 | 0x661040 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 387 | 0x661044 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x661044 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x5d7, 4) | inferred |
| 389 | 0x661044 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x5d7, 4) | inferred |
| 390 | 0x661044 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x5d7, 4) | inferred |
| 391 | 0x661044 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x5d7, 4) | inferred |
| 392 | 0x661044 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x5d7, 4) | inferred |
| 393 | 0x661044 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x5d7, 4) | inferred |
| 394 | 0x661044 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x5d7, 4) | inferred |
| 395 | 0x661044 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x5d7, 4) | inferred |
| 396 | 0x661044 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x5d7, 4) | inferred |
| 397 | 0x661044 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x5d7, 4) | inferred |
| 398 | 0x661044 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x5d7, 4) | inferred |
| 399 | 0x661044 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x5d7, 4) | inferred |
| 400 | 0x661044 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x5d7, 4) | inferred |
| 401 | 0x661044 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x5d7, 4) | inferred |
| 402 | 0x661044 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5d7, 4) | inferred |
| 403 | 0x661044 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5d7, 4) | inferred |
| 404 | 0x661044 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5d7, 4) | inferred |
| 405 | 0x661044 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5d7, 4) | inferred |
| 406 | 0x661044 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x5d7, 4) | inferred |
| 407 | 0x661044 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x5d7, 4) | inferred |
| 408 | 0x661044 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x5d7, 4) | inferred |
| 409 | 0x661044 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5d7, 4) | inferred |
| 410 | 0x661044 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x5d7, 4) | inferred |
| 411 | 0x661044 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x5d7, 4) | inferred |
| 412 | 0x661044 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x5d7, 4) | inferred |
| 413 | 0x661044 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x5d7, 4) | inferred |
| 414 | 0x661044 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x5d7, 4) | inferred |
| 415 | 0x661044 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x5d7, 4) | inferred |
| 416 | 0x661044 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x5d7, 4) | inferred |
| 417 | 0x661044 | (stack, 0xfffffffffffffef0, 1) = indirect((stack, 0xfffffffffffffef0, 1), (const, 0x5d7, 4)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (const, 0x5d7, 4) | inferred |
| 418 | 0x661044 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x5d7, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x5d7, 4) | inferred |
| 419 | 0x661044 | (stack, 0xffffffffffffff30, 1) = indirect((stack, 0xffffffffffffff30, 1), (const, 0x5d7, 4)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (const, 0x5d7, 4) | inferred |
| 420 | 0x661044 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x5d7, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x5d7, 4) | inferred |
| 421 | 0x661044 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5d7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5d7, 4) | inferred |
| 422 | 0x661044 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x5d7, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x5d7, 4) | inferred |
| 423 | 0x661048 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 424 | 0x661048 | if ((unique, 0x31500, 1)) goto (ram, 0x661064, 1) |  | (ram, 0x661064, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x661050 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 426 | 0x661058 | (unique, 0x2400, 1) = int_sless((unique, 0x10001402, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (unique, 0x10001402, 4), (ram, 0xca8918, 4) | inferred |
| 427 | 0x661058 | if ((unique, 0x2400, 1)) goto (ram, 0x661034, 1) |  | (ram, 0x661034, 1), (unique, 0x2400, 1) | inferred |
| 428 | 0x661058 | (unique, 0x10001402, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10001402, 4) | (unique, 0x22f00, 4) | inferred |
| 429 | 0x661060 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 430 | 0x661064 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 431 | 0x661064 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (st... | inferred |
| 432 | 0x661064 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (st... | inferred |
| 433 | 0x661064 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (st... | inferred |
| 434 | 0x661064 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (st... | inferred |
| 435 | 0x661064 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (st... | inferred |
| 436 | 0x661064 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (st... | inferred |
| 437 | 0x661064 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (st... | inferred |
| 438 | 0x661064 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 439 | 0x661064 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (st... | inferred |
| 440 | 0x661064 | (stack, 0xfffffffffffffe9c, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (st... | inferred |
| 441 | 0x661064 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (st... | inferred |
| 442 | 0x661064 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (st... | inferred |
| 443 | 0x661064 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 444 | 0x661064 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 445 | 0x661064 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 446 | 0x661064 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 447 | 0x661064 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 448 | 0x661064 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 449 | 0x661064 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 450 | 0x661064 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 451 | 0x661064 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 452 | 0x661064 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 453 | 0x661064 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 454 | 0x661064 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 455 | 0x661064 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 456 | 0x661064 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 457 | 0x661064 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 458 | 0x661064 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 459 | 0x661064 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 460 | 0x661064 | (stack, 0xfffffffffffffef0, 1) = phi((stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1)) | (stack, 0xfffffffffffffef0, 1) | (stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef0, 1), (st... | inferred |
| 461 | 0x661064 | (stack, 0xffffffffffffff10, 1) = phi((stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (st... | inferred |
| 462 | 0x661064 | (stack, 0xffffffffffffff30, 1) = phi((stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff30, 1), (stack, 0xffffffffffffff30, 1), (st... | inferred |
| 463 | 0x661064 | (stack, 0xffffffffffffff50, 1) = phi((stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (st... | inferred |
| 464 | 0x661064 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 465 | 0x661064 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 466 | 0x661080 | (unique, 0x6db00, 8) = int_sext((unique, 0x10001406, 4)) | (unique, 0x6db00, 8) | (unique, 0x10001406, 4) | inferred |
| 467 | 0x661080 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 468 | 0x661080 | (unique, 0x10001406, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001406, 4) | (register, 0x40d8, 4) | inferred |
| 469 | 0x661084 | (unique, 0x10000ae5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0fc, 8)) | (unique, 0x10000ae5, 8) | (const, 0x0, 8), (const, 0xe2b0fc, 8) | inferred |
| 470 | 0x661084 | (unique, 0x10000f15, 8) = ptradd((unique, 0x10000ae5, 8), (const, 0x4d, 8), (const, 0x70, 8)) | (unique, 0x10000f15, 8) | (unique, 0x10000ae5, 8), (const, 0x4d, 8), (const, 0x70, 8) | inferred |
| 471 | 0x661084 | (unique, 0x10000f1d, 8) = ptrsub((unique, 0x10000f15, 8), (const, 0x48, 8)) | (unique, 0x10000f1d, 8) | (unique, 0x10000f15, 8), (const, 0x48, 8) | inferred |
| 472 | 0x661084 | (unique, 0x100012a6, 8) = int_mult((unique, 0x6db00, 8), (const, 0x6, 8)) | (unique, 0x100012a6, 8) | (unique, 0x6db00, 8), (const, 0x6, 8) | inferred |
| 473 | 0x661084 | (register, 0x4068, 8) = ptradd((unique, 0x10000f1d, 8), (unique, 0x100012a6, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (unique, 0x10000f1d, 8), (unique, 0x100012a6, 8), (const, 0x4, 8) | inferred |
| 474 | 0x661088 | *((register, 0x4068, 8)) = (stack, 0xfffffffffffffeb0, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (stack, 0xfffffffffffffeb... | exact |
| 475 | 0x661088 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x605, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x605, 4) | inferred |
| 476 | 0x66108c | (unique, 0x10000af5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0fc, 8)) | (unique, 0x10000af5, 8) | (const, 0x0, 8), (const, 0xe2b0fc, 8) | inferred |
| 477 | 0x66108c | (unique, 0x10000f35, 8) = ptradd((unique, 0x10000af5, 8), (const, 0x4d, 8), (const, 0x70, 8)) | (unique, 0x10000f35, 8) | (unique, 0x10000af5, 8), (const, 0x4d, 8), (const, 0x70, 8) | inferred |
| 478 | 0x66108c | (unique, 0x10000f3d, 8) = ptrsub((unique, 0x10000f35, 8), (const, 0x4c, 8)) | (unique, 0x10000f3d, 8) | (unique, 0x10000f35, 8), (const, 0x4c, 8) | inferred |
| 479 | 0x66108c | (unique, 0x100012b6, 8) = int_mult((unique, 0x6db00, 8), (const, 0x6, 8)) | (unique, 0x100012b6, 8) | (unique, 0x6db00, 8), (const, 0x6, 8) | inferred |
| 480 | 0x66108c | (register, 0x4068, 8) = ptradd((unique, 0x10000f3d, 8), (unique, 0x100012b6, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (unique, 0x10000f3d, 8), (unique, 0x100012b6, 8), (const, 0x4, 8) | inferred |
| 481 | 0x661094 | *((register, 0x4068, 8)) = (stack, 0xfffffffffffffeb8, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (stack, 0xfffffffffffffeb... | exact |
| 482 | 0x661094 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x60b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x60b, 4) | inferred |
| 483 | 0x6610a0 | *((unique, 0xef00, 8)) = (stack, 0xfffffffffffffeec, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffeec, 4) | exact |
| 484 | 0x6610a0 | *((unique, 0x73e00, 8)) = (stack, 0xfffffffffffffee8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffee8... | exact |
| 485 | 0x6610a0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x615, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x615, 4) | inferred |
| 486 | 0x6610a0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x617, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x617, 4) | inferred |
| 487 | 0x6610a0 | (unique, 0x10000b05, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0fc, 8)) | (unique, 0x10000b05, 8) | (const, 0x0, 8), (const, 0xe2b0fc, 8) | inferred |
| 488 | 0x6610a0 | (unique, 0x10000b15, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0fc, 8)) | (unique, 0x10000b15, 8) | (const, 0x0, 8), (const, 0xe2b0fc, 8) | inferred |
| 489 | 0x6610a0 | (unique, 0x10000f55, 8) = ptradd((unique, 0x10000b05, 8), (const, 0x4d, 8), (const, 0x70, 8)) | (unique, 0x10000f55, 8) | (unique, 0x10000b05, 8), (const, 0x4d, 8), (const, 0x70, 8) | inferred |
| 490 | 0x6610a0 | (unique, 0x10000f5d, 8) = ptrsub((unique, 0x10000f55, 8), (const, 0x50, 8)) | (unique, 0x10000f5d, 8) | (unique, 0x10000f55, 8), (const, 0x50, 8) | inferred |
| 491 | 0x6610a0 | (unique, 0x10000f75, 8) = ptradd((unique, 0x10000b15, 8), (const, 0x4d, 8), (const, 0x70, 8)) | (unique, 0x10000f75, 8) | (unique, 0x10000b15, 8), (const, 0x4d, 8), (const, 0x70, 8) | inferred |
| 492 | 0x6610a0 | (unique, 0x10000f7d, 8) = ptrsub((unique, 0x10000f75, 8), (const, 0x54, 8)) | (unique, 0x10000f7d, 8) | (unique, 0x10000f75, 8), (const, 0x54, 8) | inferred |
| 493 | 0x6610a0 | (unique, 0x100012c6, 8) = int_mult((unique, 0x6db00, 8), (const, 0x6, 8)) | (unique, 0x100012c6, 8) | (unique, 0x6db00, 8), (const, 0x6, 8) | inferred |
| 494 | 0x6610a0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000f5d, 8), (unique, 0x100012c6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f5d, 8), (unique, 0x100012c6, 8), (const, 0x4, 8) | inferred |
| 495 | 0x6610a0 | (unique, 0x100012d6, 8) = int_mult((unique, 0x6db00, 8), (const, 0x6, 8)) | (unique, 0x100012d6, 8) | (unique, 0x6db00, 8), (const, 0x6, 8) | inferred |
| 496 | 0x6610a0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000f7d, 8), (unique, 0x100012d6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000f7d, 8), (unique, 0x100012d6, 8), (const, 0x4, 8) | inferred |
| 497 | 0x6610a8 | *((unique, 0x1000140a, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000140a, 8), (unique, 0x74f00, 2) | exact |
| 498 | 0x6610a8 | (unique, 0x74f00, 2) = subpiece((stack, 0xfffffffffffffedc, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (stack, 0xfffffffffffffedc, 4), (const, 0x0, 4) | inferred |
| 499 | 0x6610a8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x61d, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x61d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined8 | local | 0 | 0 | 0 |
| -600 | local_258 | undefined8 | local | 0 | 0 | 0 |
| -584 | local_248 | undefined8 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined1[16] | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x660ea8\n0x660ef8"]
    BB1["Block 1\n0x660efc\n0x660f58"]
    BB2["Block 2\n0x660f7c\n0x660f7c"]
    BB3["Block 3\n0x660f80\n0x660f88"]
    BB4["Block 4\n0x660f8c\n0x660f8c"]
    BB5["Block 5\n0x660f90\n0x660fa8"]
    BB6["Block 6\n0x660fe0\n0x66102c"]
    BB7["Block 7\n0x661060\n0x661060"]
    BB8["Block 8\n0x661030\n0x661030"]
    BB9["Block 9\n0x661034\n0x661048"]
    BB10["Block 10\n0x66104c\n0x661058"]
    BB11["Block 11\n0x661064\n0x6610b8"]
    BB12["Block 12\n0x660fac\n0x660fb0"]
    BB13["Block 13\n0x6610cc\n0x6611b8"]
    BB14["Block 14\n0x661308\n0x66130c"]
    BB15["Block 15\n0x6611bc\n0x6611dc"]
    BB16["Block 16\n0x660f70\n0x660f78"]
    BB17["Block 17\n0x660f64\n0x660f6c"]
    BB18["Block 18\n0x660f5c\n0x660f60"]
    BB19["Block 19\n0x661310\n0x661310"]
    BB20["Block 20\n0x6611e0\n0x6611e8"]
    BB21["Block 21\n0x661314\n0x661410"]
    BB22["Block 22\n0x661414\n0x66141c"]
    BB23["Block 23\n0x661420\n0x661420"]
    BB24["Block 24\n0x661424\n0x661438"]
    BB25["Block 25\n0x66147c\n0x66148c"]
    BB26["Block 26\n0x66143c\n0x661448"]
    BB27["Block 27\n0x661490\n0x6614bc"]
    BB28["Block 28\n0x6614c0\n0x6614d8"]
    BB29["Block 29\n0x6614dc\n0x661548"]
    BB30["Block 30\n0x660fb4\n0x660fb8"]
    BB31["Block 31\n0x6611ec\n0x6612c0"]
    BB32["Block 32\n0x6612c4\n0x6612cc"]
    BB33["Block 33\n0x6612d0\n0x6612d8"]
    BB34["Block 34\n0x6612dc\n0x6612f0"]
    BB35["Block 35\n0x661450\n0x661460"]
    BB36["Block 36\n0x6612f4\n0x661300"]
    BB37["Block 37\n0x66154c\n0x661554"]
    BB38["Block 38\n0x661558\n0x661568"]
    BB39["Block 39\n0x66156c\n0x661574"]
    BB40["Block 40\n0x660fbc\n0x660fd8"]
    BB41["Block 41\n0x6610bc\n0x6610c4"]
    BB42["Block 42\n0x661578\n0x66158c"]
    BB43["Block 43\n0x6615b8\n0x6615b8"]
    BB44["Block 44\n0x661590\n0x6615b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB42
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB41
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB41
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB2
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB3
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660ea8 | 0x660ef8 | 0 | 2 |
| 1 | 0x660efc | 0x660f58 | 1 | 1 |
| 2 | 0x660f7c | 0x660f7c | 2 | 1 |
| 3 | 0x660f80 | 0x660f88 | 2 | 2 |
| 4 | 0x660f8c | 0x660f8c | 1 | 2 |
| 5 | 0x660f90 | 0x660fa8 | 1 | 2 |
| 6 | 0x660fe0 | 0x66102c | 1 | 2 |
| 7 | 0x661060 | 0x661060 | 1 | 1 |
| 8 | 0x661030 | 0x661030 | 1 | 1 |
| 9 | 0x661034 | 0x661048 | 2 | 2 |
| 10 | 0x66104c | 0x661058 | 1 | 2 |
| 11 | 0x661064 | 0x6610b8 | 3 | 1 |
| 12 | 0x660fac | 0x660fb0 | 1 | 2 |
| 13 | 0x6610cc | 0x6611b8 | 1 | 2 |
| 14 | 0x661308 | 0x66130c | 1 | 1 |
| 15 | 0x6611bc | 0x6611dc | 1 | 5 |
| 16 | 0x660f70 | 0x660f78 | 1 | 1 |
| 17 | 0x660f64 | 0x660f6c | 1 | 1 |
| 18 | 0x660f5c | 0x660f60 | 1 | 1 |
| 19 | 0x661310 | 0x661310 | 2 | 1 |
| 20 | 0x6611e0 | 0x6611e8 | 1 | 1 |
| 21 | 0x661314 | 0x661410 | 5 | 2 |
| 22 | 0x661414 | 0x66141c | 1 | 2 |
| 23 | 0x661420 | 0x661420 | 1 | 1 |
| 24 | 0x661424 | 0x661438 | 2 | 2 |
| 25 | 0x66147c | 0x66148c | 1 | 1 |
| 26 | 0x66143c | 0x661448 | 1 | 2 |
| 27 | 0x661490 | 0x6614bc | 4 | 2 |
| 28 | 0x6614c0 | 0x6614d8 | 1 | 1 |
| 29 | 0x6614dc | 0x661548 | 2 | 2 |
| 30 | 0x660fb4 | 0x660fb8 | 1 | 2 |
| 31 | 0x6611ec | 0x6612c0 | 1 | 2 |
| 32 | 0x6612c4 | 0x6612cc | 1 | 2 |
| 33 | 0x6612d0 | 0x6612d8 | 1 | 1 |
| 34 | 0x6612dc | 0x6612f0 | 2 | 2 |
| 35 | 0x661450 | 0x661460 | 1 | 1 |
| 36 | 0x6612f4 | 0x661300 | 1 | 2 |
| 37 | 0x66154c | 0x661554 | 5 | 2 |
| 38 | 0x661558 | 0x661568 | 1 | 1 |
| 39 | 0x66156c | 0x661574 | 3 | 2 |
| 40 | 0x660fbc | 0x660fd8 | 1 | 2 |
| 41 | 0x6610bc | 0x6610c4 | 4 | 2 |
| 42 | 0x661578 | 0x66158c | 4 | 2 |
| 43 | 0x6615b8 | 0x6615b8 | 1 | 0 |
| 44 | 0x661590 | 0x6615b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x660ea8\n0x660efb"]
    BB1["Block 1\n0x660efc\n0x660f5b"]
    BB2["Block 2\n0x660f5c\n0x660f63"]
    BB3["Block 3\n0x660f64\n0x660f6f"]
    BB4["Block 4\n0x660f70\n0x660f7b"]
    BB5["Block 5\n0x660f7c\n0x660f7f"]
    BB6["Block 6\n0x660f80\n0x660f8b"]
    BB7["Block 7\n0x660f8c\n0x660f8f"]
    BB8["Block 8\n0x660f90\n0x660fab"]
    BB9["Block 9\n0x660fac\n0x660fb3"]
    BB10["Block 10\n0x660fb4\n0x660fbb"]
    BB11["Block 11\n0x660fbc\n0x660fc3"]
    BB12["Block 12\n0x660fc4\n0x660fdb"]
    BB13["Block 13\n0x660fdc\n0x660fdf"]
    BB14["Block 14\n0x660fe0\n0x66101f"]
    BB15["Block 15\n0x661020\n0x66102f"]
    BB16["Block 16\n0x661030\n0x661033"]
    BB17["Block 17\n0x661034\n0x66104b"]
    BB18["Block 18\n0x66104c\n0x66105b"]
    BB19["Block 19\n0x66105c\n0x66105f"]
    BB20["Block 20\n0x661060\n0x661063"]
    BB21["Block 21\n0x661064\n0x6610bb"]
    BB22["Block 22\n0x6610bc\n0x6610c7"]
    BB23["Block 23\n0x6610c8\n0x6610cb"]
    BB24["Block 24\n0x6610cc\n0x66119f"]
    BB25["Block 25\n0x6611a0\n0x6611bb"]
    BB26["Block 26\n0x6611bc\n0x6611c7"]
    BB27["Block 27\n0x6611c8\n0x6611db"]
    BB28["Block 28\n0x6611dc\n0x6611df"]
    BB29["Block 29\n0x6611e0\n0x6611eb"]
    BB30["Block 30\n0x6611ec\n0x66123b"]
    BB31["Block 31\n0x66123c\n0x6612c3"]
    BB32["Block 32\n0x6612c4\n0x6612cf"]
    BB33["Block 33\n0x6612d0\n0x6612db"]
    BB34["Block 34\n0x6612dc\n0x6612f3"]
    BB35["Block 35\n0x6612f4\n0x661303"]
    BB36["Block 36\n0x661304\n0x661307"]
    BB37["Block 37\n0x661308\n0x66130f"]
    BB38["Block 38\n0x661310\n0x661313"]
    BB39["Block 39\n0x661314\n0x661413"]
    BB40["Block 40\n0x661414\n0x66141f"]
    BB41["Block 41\n0x661420\n0x661423"]
    BB42["Block 42\n0x661424\n0x66143b"]
    BB43["Block 43\n0x66143c\n0x66144b"]
    BB44["Block 44\n0x66144c\n0x66144f"]
    BB45["Block 45\n0x661450\n0x661463"]
    BB46["Block 46\n0x661464\n0x66146b"]
    BB47["Block 47\n0x66146c\n0x661477"]
    BB48["Block 48\n0x661478\n0x66147b"]
    BB49["Block 49\n0x66147c\n0x66148f"]
    BB50["Block 50\n0x661490\n0x6614bf"]
    BB51["Block 51\n0x6614c0\n0x6614db"]
    BB52["Block 52\n0x6614dc\n0x66154b"]
    BB53["Block 53\n0x66154c\n0x661557"]
    BB54["Block 54\n0x661558\n0x66156b"]
    BB55["Block 55\n0x66156c\n0x661577"]
    BB56["Block 56\n0x661578\n0x66158f"]
    BB57["Block 57\n0x661590\n0x6615b7"]
    BB58["Block 58\n0x6615b8\n0x6615bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB56
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"UNCONDITIONAL JUMP"| BB38
    BB3 -->|"UNCONDITIONAL JUMP"| BB39
    BB4 -->|"UNCONDITIONAL JUMP"| BB39
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB56
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB56
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"COMPUTED JUMP"| BB29
    BB28 -->|"COMPUTED JUMP"| BB2
    BB28 -->|"COMPUTED JUMP"| BB3
    BB28 -->|"COMPUTED JUMP"| BB4
    BB29 -->|"UNCONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB47
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB50
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB50
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB5
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x660ea8 | 0x660efb | 21 |
| 1 | 0x660efc | 0x660f5b | 24 |
| 2 | 0x660f5c | 0x660f63 | 2 |
| 3 | 0x660f64 | 0x660f6f | 3 |
| 4 | 0x660f70 | 0x660f7b | 3 |
| 5 | 0x660f7c | 0x660f7f | 1 |
| 6 | 0x660f80 | 0x660f8b | 3 |
| 7 | 0x660f8c | 0x660f8f | 1 |
| 8 | 0x660f90 | 0x660fab | 7 |
| 9 | 0x660fac | 0x660fb3 | 2 |
| 10 | 0x660fb4 | 0x660fbb | 2 |
| 11 | 0x660fbc | 0x660fc3 | 2 |
| 12 | 0x660fc4 | 0x660fdb | 6 |
| 13 | 0x660fdc | 0x660fdf | 1 |
| 14 | 0x660fe0 | 0x66101f | 16 |
| 15 | 0x661020 | 0x66102f | 4 |
| 16 | 0x661030 | 0x661033 | 1 |
| 17 | 0x661034 | 0x66104b | 6 |
| 18 | 0x66104c | 0x66105b | 4 |
| 19 | 0x66105c | 0x66105f | 1 |
| 20 | 0x661060 | 0x661063 | 1 |
| 21 | 0x661064 | 0x6610bb | 22 |
| 22 | 0x6610bc | 0x6610c7 | 3 |
| 23 | 0x6610c8 | 0x6610cb | 1 |
| 24 | 0x6610cc | 0x66119f | 53 |
| 25 | 0x6611a0 | 0x6611bb | 7 |
| 26 | 0x6611bc | 0x6611c7 | 3 |
| 27 | 0x6611c8 | 0x6611db | 5 |
| 28 | 0x6611dc | 0x6611df | 1 |
| 29 | 0x6611e0 | 0x6611eb | 3 |
| 30 | 0x6611ec | 0x66123b | 20 |
| 31 | 0x66123c | 0x6612c3 | 34 |
| 32 | 0x6612c4 | 0x6612cf | 3 |
| 33 | 0x6612d0 | 0x6612db | 3 |
| 34 | 0x6612dc | 0x6612f3 | 6 |
| 35 | 0x6612f4 | 0x661303 | 4 |
| 36 | 0x661304 | 0x661307 | 1 |
| 37 | 0x661308 | 0x66130f | 2 |
| 38 | 0x661310 | 0x661313 | 1 |
| 39 | 0x661314 | 0x661413 | 64 |
| 40 | 0x661414 | 0x66141f | 3 |
| 41 | 0x661420 | 0x661423 | 1 |
| 42 | 0x661424 | 0x66143b | 6 |
| 43 | 0x66143c | 0x66144b | 4 |
| 44 | 0x66144c | 0x66144f | 1 |
| 45 | 0x661450 | 0x661463 | 5 |
| 46 | 0x661464 | 0x66146b | 2 |
| 47 | 0x66146c | 0x661477 | 3 |
| 48 | 0x661478 | 0x66147b | 1 |
| 49 | 0x66147c | 0x66148f | 5 |
| 50 | 0x661490 | 0x6614bf | 12 |
| 51 | 0x6614c0 | 0x6614db | 7 |
| 52 | 0x6614dc | 0x66154b | 28 |
| 53 | 0x66154c | 0x661557 | 3 |
| 54 | 0x661558 | 0x66156b | 5 |
| 55 | 0x66156c | 0x661577 | 3 |
| 56 | 0x661578 | 0x66158f | 6 |
| 57 | 0x661590 | 0x6615b7 | 10 |
| 58 | 0x6615b8 | 0x6615bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 13 | 19 |
| 15 | 20 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |
| 12 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 12 | 37 |
| 37 | 38 |
| 12 | 39 |
| 30 | 40 |
| 3 | 41 |
| 0 | 42 |
| 42 | 43 |
| 42 | 44 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 15 | — | 5 | 0..4 | 20, 18, 17, 16, 21 | out_edges=5 |
| indirect_branch | 15 | 0x6611dc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x327880, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000140a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10001422, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| call_arg | callee: (ram, 0x6615bc, 8) |
| global_write | addr: (unique, 0x10001306, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324ad0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadWeaponData["LoadWeaponData"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadWeaponData
    None_callee[""]
    LoadWeaponData -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadWeaponData -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadWeaponData -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadWeaponData -->|"call"| sscanf_callee
    strncmp_callee["strncmp"]
    LoadWeaponData -->|"call"| strncmp_callee
    sscanf_callee["sscanf"]
    LoadWeaponData -->|"call"| sscanf_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    LoadWeaponData -->|"call"| GetAnimGroupName_callee
    strcmp_callee["strcmp"]
    LoadWeaponData -->|"call"| strcmp_callee
    LoadLine_callee["LoadLine"]
    LoadWeaponData -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadWeaponData -->|"call"| sscanf_callee
    FindWeaponType_callee["FindWeaponType"]
    LoadWeaponData -->|"call"| FindWeaponType_callee
    sscanf_callee["sscanf"]
    LoadWeaponData -->|"call"| sscanf_callee
    FindWeaponType_callee["FindWeaponType"]
    LoadWeaponData -->|"call"| FindWeaponType_callee
    FindWeaponFireType_callee["FindWeaponFireType"]
    LoadWeaponData -->|"call"| FindWeaponFireType_callee
    GetComboType_callee["GetComboType"]
    LoadWeaponData -->|"call"| GetComboType_callee
    strncmp_callee["strncmp"]
    LoadWeaponData -->|"call"| strncmp_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    LoadWeaponData -->|"call"| GetAnimGroupName_callee
    strcmp_callee["strcmp"]
    LoadWeaponData -->|"call"| strcmp_callee
    FindWeaponFireType_callee["FindWeaponFireType"]
    LoadWeaponData -->|"call"| FindWeaponFireType_callee
    None_callee[""]
    LoadWeaponData -->|"call"| None_callee
    strncmp_callee["strncmp"]
    LoadWeaponData -->|"call"| strncmp_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    LoadWeaponData -->|"call"| GetAnimGroupName_callee
    strcmp_callee["strcmp"]
    LoadWeaponData -->|"call"| strcmp_callee
    LoadLine_callee["LoadLine"]
    LoadWeaponData -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadWeaponData -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadWeaponData -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CWeaponInfo` | `0x660e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x660ed0` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x660eec` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x660ef4` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x660fc4` | No | Yes | sscanf |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x660fd4` | No | Yes | strncmp |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x661020` | No | Yes | sscanf |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x661038` | No | Yes | GetAnimGroupName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661044` | No | Yes | strcmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6610c0` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6611a0` | No | Yes | sscanf |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x6611a8` | No | Yes | FindWeaponType |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x66123c` | No | Yes | sscanf |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x661244` | No | Yes | FindWeaponType |
| `FindWeaponFireType` | `CWeaponInfo` | `0x6615bc` | `0x661250` | No | No |  |
| `GetComboType` | `CTaskSimpleFight` | `0x324ad0` | `0x661298` | No | Yes | GetComboType |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x6612b8` | No | Yes | strncmp |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x6612e0` | No | Yes | GetAnimGroupName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6612ec` | No | Yes | strcmp |
| `FindWeaponFireType` | `CWeaponInfo` | `0x6615bc` | `0x661318` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x6613e4` | No | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x66140c` | No | Yes | strncmp |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x661428` | No | Yes | GetAnimGroupName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661434` | No | Yes | strcmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x661570` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x66157c` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6615b8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b710` | — | — | INDIRECTION | No | Yes |
| `0x8dcbc8` | — | — | DATA | No | Yes |
| `0x660ea4` | CWeaponInfo::Initialise | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWeaponInfo::LoadWeaponData | CWeaponInfo | WRITE | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

