# Function: `LoadAnimFile`

> **Qualified Name:** `CAnimManager::LoadAnimFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56776c` |
| **Signature** | `void LoadAnimFile(RwStream * pStream, bool bLoadCompressed, char[32] * pLoadUncompressed)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 552 |
| **Body Range** | `0x56776c` .. `0x56800b` |

## Function Metadata

**Comment:**

AnimManager.cpp:998
DWARF DIE: 840d8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56776c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void LoadAnimFile(RwStream * pStream, bool bLoadCompressed, char[32] * pLoadUncompressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: SetName @ 0x3240e0 | CAnimBlendHierarchy
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CAnimBlendSequence @ 0x329110 | CAnimBlendSequence
 * CALLEE: SetName @ 0x32db10 | CAnimBlendSequence
 * CALLEE: SetBoneTag @ 0x3193f0 | CAnimBlendSequence
 * CALLEE: SetNumFrames @ 0x31cff0 | CAnimBlendSequence
 * CALLEE: RemoveQuaternionFlips @ 0x322ae0 | CAnimBlendHierarchy
 * CALLEE: CalcTotalTime @ 0x329a20 | CAnimBlendHierarchy
 * CALLEE: e843419@0176_00002957_19a0 @ 0x568930 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: ulong * | ulong
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: uint8 * | uint8
 * TYPE: RwStream * | RwStream
 * TYPE: char[32] * | char[32
 * TYPE: bool | bool
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: int32[12] | int32[12
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: int[2] | int[2
 */

/* AnimManager.cpp:998
   DWARF DIE: 840d8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::LoadAnimFile
               (RwStream *pStream,bool bLoadCompressed,char (*pLoadUncompressed) [32])

{
  ulong uVar1;
  undefined1[16] auVar2 [16];
  long lVar3;
  int32 iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  AssocGroupId AVar9;
  CAnimBlendHierarchy *this;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  bool *pbVar14;
  CAnimBlock *pCVar15;
  char *pcVar16;
  uint8 *pKeyMem;
  CAnimBlendSequence *pCVar17;
  CAnimBlendSequence *pCVar18;
  ulong uVar19;
  CAnimBlendSequence **ppCVar20;
  int32 local_1f0 [12];
  int32 local_1c0;
  int local_1bc;
  int32 local_1b8;
  RwInt32 local_1b4;
  int iStack_1b0;
  uint local_1ac;
  int local_1a8 [2];
  char acStack_1a0 [4];
  uint local_19c;
  int32 local_198;
  char acStack_194 [252];
  long local_98;
  
                    /* Unresolved local var: char[256] blockData@[DW_OP_breg31(sp): +216]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: int32 animIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: bool bLoadThisAnimCompressed@[???]
                       Unresolved local var: int32 animSize@[???]
                       Unresolved local var: IFFBlockHeader anpkblock@[???]
                       Unresolved local var: IFFBlockHeader dganblock@[???]
                       Unresolved local var: IFFBlockHeader block@[???] */
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  RwStreamRead(pStream,acStack_1a0,8);
  iVar6 = strncmp(acStack_1a0,"ANP2",4);
  if ((iVar6 == 0) || (iVar6 = strncmp(acStack_1a0,"ANP3",4), iVar6 == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[24] cNameBuffer@[DW_OP_breg31(sp): +216]
                       Unresolved local var: bool bBlockAllocInfo@[???]
                       Unresolved local var: int32 iNumAnims@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 j@[???] */
    iVar6 = strncmp(acStack_1a0,"ANP3",4);
    RwStreamRead(pStream,&local_198,0x18);
    RwStreamReadInt32(pStream,local_1f0,4);
    iVar4 = ms_numAnimBlocks;
                    /* Begin: inline CAnimBlock * GetAnimationBlock(char * pName)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int32 i@[???] */
    lVar10 = (long)ms_numAnimBlocks;
    if (0 < ms_numAnimBlocks) {
      pCVar15 = ms_aAnimBlocks;
      lVar12 = 0;
      do {
        iVar7 = strcasecmp(pCVar15->m_name,(char *)&local_198);
        if (iVar7 == 0) {
          if (pCVar15 != (CAnimBlock *)0x0) {
            if (pCVar15->m_numAnims == 0) {
              pCVar15->m_animIndex = ms_numAnimations;
              pCVar15->m_numAnims = local_1f0[0];
            }
            goto LAB_005679ac;
          }
          break;
        }
        lVar12 = lVar12 + 1;
        pCVar15 = pCVar15 + 1;
      } while (lVar12 < lVar10);
    }
    ms_numAnimBlocks = iVar4 + 1;
                    /* Begin: inline void SetName(CAnimBlock * this, char * pName) */
    pCVar15 = ms_aAnimBlocks + lVar10;
    strncpy(pCVar15->m_name,(char *)&local_198,0x10);
    lVar12 = -1;
    ms_aAnimBlocks[lVar10].m_animIndex = ms_numAnimations;
    ms_aAnimBlocks[lVar10].m_numAnims = local_1f0[0];
    pcVar16 = ms_aAnimAssocDefinitions[0].pBlockName;
    do {
                    /* Begin: inline AssocGroupId GetFirstAssocGroup(char * pName)
                       Begin: lexical_block_0_2_0
                       Unresolved local var: int32 i@[???] */
      iVar7 = strcasecmp(pcVar16,pCVar15->m_name);
      if (iVar7 == 0) {
        AVar9 = (int)lVar12 + ANIM_STD_DOOR;
        goto LAB_005679a0;
      }
      lVar12 = lVar12 + 1;
      pcVar16 = pcVar16 + 0x38;
    } while (lVar12 < 0x75);
    AVar9 = ANIM_NUM_ASSOCGROUPS;
LAB_005679a0:
    ms_aAnimBlocks[lVar10].m_firstAssocGroup = AVar9;
LAB_005679ac:
    uVar19 = (ulong)(uint)pCVar15->m_animIndex;
    pCVar15->m_loaded = true;
    if (0 < local_1f0[0]) {
      iVar7 = 0;
      uVar19 = (ulong)pCVar15->m_animIndex;
      do {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int32 iNumNodes@[???]
                       Unresolved local var: uint8 * pPreAlloc@[???]
                       Unresolved local var: int32 iAllocSize@[???]
                       Unresolved local var: int32 iFlags@[???]
                       Unresolved local var: bool bFirstNode@[???]
                       Unresolved local var: CAnimBlendHierarchy * pAnim@[???] */
        this = ms_aAnimations + uVar19;
        RwStreamRead(pStream,&local_198,0x18);
        RwStreamReadInt32(pStream,local_1a8,4);
        if (iVar6 == 0) {
          RwStreamReadInt32(pStream,&iStack_1b0,4);
          RwStreamReadInt32(pStream,&local_1b4,4);
                    /* Begin: inline void SetCompressed(CAnimBlendHierarchy * this, bool compressed)
                        */
          ms_aAnimations[uVar19].m_bIsCompressed = (bool)((byte)local_1b4 & 1);
          pKeyMem = CMemoryMgr::Malloc((long)iStack_1b0);
        }
        else {
          pKeyMem = (uint8 *)0x0;
        }
        CAnimBlendHierarchy::SetName(this,(char *)&local_198);
        iVar5 = local_1a8[0];
        uVar13 = (ulong)local_1a8[0];
                    /* Begin: inline void SetAnimBlock(CAnimBlendHierarchy * this, int32 block) */
        ms_aAnimations[uVar19].m_bRunCompressed = false;
        ms_aAnimations[uVar19].m_NumSequences = (int16)local_1a8[0];
        ms_aAnimations[uVar19].m_animBlock = (int32)((ulong)(pCVar15 + -0x65391) >> 5);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar13;
        uVar11 = uVar13 * 0x10;
        uVar1 = uVar11 + 8;
        if (SUB168(auVar2 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < uVar11) {
          uVar1 = 0xffffffffffffffff;
        }
        puVar8 = operator_new__(uVar1);
        pCVar18 = (CAnimBlendSequence *)(puVar8 + 1);
        *puVar8 = uVar13;
        pCVar17 = pCVar18;
        if (iVar5 == 0) {
          ms_aAnimations[uVar19].m_pSequences = pCVar18;
LAB_00567be4:
                    /* Begin: inline bool IsUncompressed(CAnimBlendHierarchy * this) */
          pbVar14 = &ms_aAnimations[uVar19].m_bIsCompressed;
        }
        else {
          do {
            CAnimBlendSequence::CAnimBlendSequence(pCVar17);
            uVar11 = uVar11 - 0x10;
            pCVar17 = pCVar17 + 1;
          } while (uVar11 != 0);
          ppCVar20 = &ms_aAnimations[uVar19].m_pSequences;
                    /* Begin: inline void SetAnimSequences(CAnimBlendHierarchy * this,
                       CAnimBlendSequence * pSequences) */
          *ppCVar20 = pCVar18;
          if (local_1a8[0] < 1) goto LAB_00567be4;
                    /* Begin: lexical_block_0_3_5 - Disjoint
                       Unresolved local var: int32 iType@[???]
                       Unresolved local var: int32 iNumKeys@[???]
                       Unresolved local var: int32 iBoneTag@[???]
                       Unresolved local var: CAnimBlendSequence * pAnimSeq@[???] */
          RwStreamRead(pStream,&local_198,0x18);
          RwStreamReadInt32(pStream,&local_1bc,4);
          RwStreamReadInt32(pStream,&local_1b8,4);
          RwStreamReadInt32(pStream,&local_1c0,4);
                    /* Begin: inline CAnimBlendSequence * GetAnimSequence(CAnimBlendHierarchy *
                       this, int32 i) */
          pCVar17 = *ppCVar20;
          CAnimBlendSequence::SetName(pCVar17,(char *)&local_198);
          CAnimBlendSequence::SetBoneTag(pCVar17,local_1c0);
          pbVar14 = &ms_aAnimations[uVar19].m_bIsCompressed;
          *pbVar14 = 1 < local_1bc - 1U;
          switch(local_1bc - 1U) {
          case 0:
            CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,false,false,pKeyMem);
            RwStreamRead(pStream,pCVar17->m_pKeyFrames,local_1b8 * 0x14);
            if (iVar6 == 0) {
              pKeyMem = pKeyMem + (long)local_1b8 * 0x14;
LAB_00567cbc:
                    /* Begin: inline void SetFlag(CAnimBlendSequence * this, uint32 flag) */
              pCVar17->m_bitsFlag = pCVar17->m_bitsFlag | 8;
            }
            break;
          case 1:
            CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,true,false,pKeyMem);
            RwStreamRead(pStream,pCVar17->m_pKeyFrames,local_1b8 << 5);
            if (iVar6 == 0) {
              pKeyMem = pKeyMem + (long)local_1b8 * 0x20;
              goto LAB_00567cbc;
            }
            break;
          case 2:
            CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,false,true,pKeyMem);
            RwStreamRead(pStream,pCVar17->m_pKeyFrames,local_1b8 * 10);
            if (iVar6 == 0) {
              pKeyMem = pKeyMem + (long)local_1b8 * 10;
              goto LAB_00567cbc;
            }
            break;
          case 3:
            CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,true,true,pKeyMem);
            RwStreamRead(pStream,pCVar17->m_pKeyFrames,local_1b8 << 4);
            if (iVar6 == 0) {
              pKeyMem = pKeyMem + (long)local_1b8 * 0x10;
              goto LAB_00567cbc;
            }
            break;
          default:
            if (iVar6 == 0) goto LAB_00567cbc;
          }
          if (1 < local_1a8[0]) {
            lVar12 = 0;
            lVar10 = 1;
            do {
              RwStreamRead(pStream,&local_198,0x18);
              RwStreamReadInt32(pStream,&local_1bc,4);
              RwStreamReadInt32(pStream,&local_1b8,4);
              RwStreamReadInt32(pStream,&local_1c0,4);
              pCVar18 = *ppCVar20;
              pCVar17 = (CAnimBlendSequence *)((long)&pCVar18[1].field_0 + lVar12);
              CAnimBlendSequence::SetName(pCVar17,(char *)&local_198);
              CAnimBlendSequence::SetBoneTag(pCVar17,local_1c0);
              switch(local_1bc) {
              case 1:
                CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,false,false,pKeyMem);
                RwStreamRead(pStream,*(void **)((long)&pCVar18[1].m_pKeyFrames + lVar12),
                             local_1b8 * 0x14);
                if (iVar6 == 0) {
                  pKeyMem = pKeyMem + (long)local_1b8 * 0x14;
LAB_00567e8c:
                  *(ushort *)((long)&pCVar18[1].m_bitsFlag + lVar12) =
                       *(ushort *)((long)&pCVar18[1].m_bitsFlag + lVar12) | 8;
                }
                break;
              case 2:
                CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,true,false,pKeyMem);
                RwStreamRead(pStream,*(void **)((long)&pCVar18[1].m_pKeyFrames + lVar12),
                             local_1b8 << 5);
                if (iVar6 == 0) {
                  pKeyMem = pKeyMem + (long)local_1b8 * 0x20;
                  goto LAB_00567e8c;
                }
                break;
              case 3:
                CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,false,true,pKeyMem);
                RwStreamRead(pStream,*(void **)((long)&pCVar18[1].m_pKeyFrames + lVar12),
                             local_1b8 * 10);
                if (iVar6 == 0) {
                  pKeyMem = pKeyMem + (long)local_1b8 * 10;
                  goto LAB_00567e8c;
                }
                break;
              case 4:
                CAnimBlendSequence::SetNumFrames(pCVar17,local_1b8,true,true,pKeyMem);
                RwStreamRead(pStream,*(void **)((long)&pCVar18[1].m_pKeyFrames + lVar12),
                             local_1b8 << 4);
                if (iVar6 == 0) {
                  pKeyMem = pKeyMem + (long)local_1b8 * 0x10;
                  goto LAB_00567e8c;
                }
                break;
              default:
                if (iVar6 == 0) goto LAB_00567e8c;
              }
              lVar10 = lVar10 + 1;
              lVar12 = lVar12 + 0x10;
            } while (lVar10 < local_1a8[0]);
          }
        }
        uVar19 = uVar19 + 1;
        if (*pbVar14 == false) {
          CAnimBlendHierarchy::RemoveQuaternionFlips(this);
          CAnimBlendHierarchy::CalcTotalTime(this);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_1f0[0]);
    }
    if (ms_numAnimations < (int)uVar19) {
      ms_numAnimations = (int)uVar19;
    }
  }
  else {
    if ((local_19c & 3) != 0) {
      local_19c = (local_19c + 4) - (local_19c & 3);
    }
    RwStreamRead(pStream,&iStack_1b0,8);
    if ((local_1ac & 3) != 0) {
      local_1ac = (local_1ac + 4) - (local_1ac & 3);
    }
    RwStreamRead(pStream,&local_198,local_1ac);
    iVar4 = ms_numAnimBlocks;
                    /* Begin: inline CAnimBlock * GetAnimationBlock(char * pName)
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    lVar10 = (long)ms_numAnimBlocks;
    if (0 < ms_numAnimBlocks) {
      pCVar15 = ms_aAnimBlocks;
      lVar12 = 0;
      do {
        iVar6 = strcasecmp(pCVar15->m_name,acStack_194);
        if (iVar6 == 0) {
          if (pCVar15 != (CAnimBlock *)0x0) {
            if (pCVar15->m_numAnims == 0) {
              pCVar15->m_animIndex = ms_numAnimations;
              pCVar15->m_numAnims = local_198;
            }
            goto LAB_00567fc4;
          }
          break;
        }
        lVar12 = lVar12 + 1;
        pCVar15 = pCVar15 + 1;
      } while (lVar12 < lVar10);
    }
    ms_numAnimBlocks = iVar4 + 1;
                    /* Begin: inline void SetName(CAnimBlock * this, char * pName) */
    pCVar15 = ms_aAnimBlocks + lVar10;
    strncpy(pCVar15->m_name,acStack_194,0x10);
    lVar12 = -1;
    ms_aAnimBlocks[lVar10].m_animIndex = ms_numAnimations;
    ms_aAnimBlocks[lVar10].m_numAnims = local_198;
    pcVar16 = ms_aAnimAssocDefinitions[0].pBlockName;
    do {
                    /* Begin: inline AssocGroupId GetFirstAssocGroup(char * pName)
                       Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???] */
      iVar6 = strcasecmp(pcVar16,pCVar15->m_name);
      if (iVar6 == 0) {
        AVar9 = (int)lVar12 + ANIM_STD_DOOR;
        goto LAB_00567fb8;
      }
      lVar12 = lVar12 + 1;
      pcVar16 = pcVar16 + 0x38;
    } while (lVar12 < 0x75);
    AVar9 = ANIM_NUM_ASSOCGROUPS;
LAB_00567fb8:
    ms_aAnimBlocks[lVar10].m_firstAssocGroup = AVar9;
LAB_00567fc4:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 anim@[???] */
    pCVar15->m_loaded = true;
    if (0 < pCVar15->m_numAnims) {
      e843419_0176_00002957_19a0((long)ms_aAnimBlocks);
      return;
    }
    if (ms_numAnimations < pCVar15->m_animIndex) {
      ms_numAnimations = pCVar15->m_animIndex;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5677a0` | **CALLOTHER** | `(unique, 0x100001e6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5677a8` | **INT_ADD** | `(unique, 0x10000a4b, 8)` | `(unique, 0x100001e6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5677a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5677a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4b, 8)` | Type cast without changing bit representation |
| 4 | `0x5677ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5677bc` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5677bc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5677bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4040, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5677bc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5677bc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5677c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5677d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100004ea, 8), (c...` | Direct function call |
| 21 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5677d0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5677d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5677d0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5677d0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5677d0` | **COPY** | `(unique, 0x100004ea, 8)` | `(const, 0x846025, 8)` | Direct copy/assignment of a value |
| 35 | `0x5677d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x5677d8` | **CBRANCH** | `` | `(ram, 0x56788c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5677e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5677ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100004f2, 8), (c...` | Direct function call |
| 39 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5677ec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5677ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5677ec` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5677ec` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5677ec` | **COPY** | `(unique, 0x100004f2, 8)` | `(const, 0x84602a, 8)` | Direct copy/assignment of a value |
| 53 | `0x5677f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x5677f0` | **CBRANCH** | `` | `(ram, 0x56788c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5677f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3, 4)` | Bitwise AND |
| 56 | `0x5677fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x5677fc` | **CBRANCH** | `` | `(ram, 0x56780c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x567800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x567804` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 60 | `0x56780c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x56780c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x567818` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 63 | `0x567818` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x567818` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x567818` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x567818` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x567818` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x567818` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x567820` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3, 4)` | Bitwise AND |
| 70 | `0x567824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x567824` | **CBRANCH** | `` | `(ram, 0x567834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x567828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x56782c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 74 | `0x567834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x567834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x567840` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 77 | `0x567840` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x567840` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x567840` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x567840` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x567840` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x567840` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x567840` | **COPY** | `(unique, 0x10000a1f, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 84 | `0x56784c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe6c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x567850` | **INT_SEXT** | `(register, 0x4098, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x567858` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a4, 4)` | Signed integer less-than (<) |
| 87 | `0x567858` | **CBRANCH** | `` | `(ram, 0x567f44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x567860` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x567864` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x567868` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x567868` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x567868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x567868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x567868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x567868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x567868` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x567868` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x567870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000b18, 8), (unique, 0x23700, 8)` | Direct function call |
| 99 | `0x567870` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x567870` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x567870` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x567870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x567870` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x567870` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x567870` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x567874` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x567874` | **CBRANCH** | `` | `(ram, 0x567f1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x567878` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x567880` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x567884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 111 | `0x567884` | **CBRANCH** | `` | `(ram, 0x567868, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x56788c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x56788c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x56788c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x567894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x56789c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100004fa, 8), (c...` | Direct function call |
| 126 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x56789c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x56789c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x56789c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x56789c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x56789c` | **COPY** | `(unique, 0x100004fa, 8)` | `(const, 0x84602a, 8)` | Direct copy/assignment of a value |
| 139 | `0x5678a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5678b0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 141 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5678b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5678b0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5678b0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5678b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5678c0` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 155 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5678c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5678c0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5678c0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5678c0` | **COPY** | `(unique, 0x10000a23, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 168 | `0x5678cc` | **INT_SEXT** | `(register, 0x4098, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x5678d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a4, 4)` | Signed integer less-than (<) |
| 170 | `0x5678d4` | **CBRANCH** | `` | `(ram, 0x56792c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5678dc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5678e0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x5678e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5678e4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5678e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5678e4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5678e4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5678e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5678ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000a53, 8), (unique, 0x10000a5b, 8)` | Direct function call |
| 189 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5678ec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5678ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5678ec` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5678ec` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5678ec` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x5678ec` | **CAST** | `(unique, 0x10000a5b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x5678f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x5678f0` | **CBRANCH** | `` | `(ram, 0x567908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5678f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 206 | `0x5678fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x567900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 208 | `0x567900` | **CBRANCH** | `` | `(ram, 0x5678e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x567908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x567908` | **CBRANCH** | `` | `(ram, 0x56792c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x56790c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x56790c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x567910` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x567910` | **CBRANCH** | `` | `(ram, 0x5679a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x567924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xca88a0, 4)` | Store value to memory address |
| 216 | `0x567924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe10, 4)` | Store value to memory address |
| 217 | `0x567924` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x567924` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x567924` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x567924` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x567924` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x567924` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x567928` | **BRANCH** | `` | `(ram, 0x5679ac, 1)` | Unconditional jump to target address |
| 224 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x56792c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x56792c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x567934` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000a23, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x567938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x567940` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x567940` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000059a, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x56794c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000a63, 8), (unique, 0x10000a6b, 8),...` | Direct function call |
| 240 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x56794c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x56794c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x56794c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x56794c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(unique, 0x22f00, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x56794c` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x56794c` | **CAST** | `(unique, 0x10000a6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x567960` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 255 | `0x56796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xca88a0, 4)` | Store value to memory address |
| 256 | `0x56796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe10, 4)` | Store value to memory address |
| 257 | `0x56796c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x56796c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x56796c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x56796c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x56796c` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x56796c` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x56796c` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(unique, 0x100005b2, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x56796c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ba, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x56796c` | **PTRADD** | `(unique, 0x100007ca, 8)` | `(unique, 0x100005d2, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x56796c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100007ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x567970` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x567970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000502, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x567974` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x567974` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x567974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x567974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x567974` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x567974` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x56797c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40b0, 8), (unique, 0x10000a73, 8)` | Direct function call |
| 284 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x56797c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x56797c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x56797c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x56797c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x56797c` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x567980` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x567980` | **CBRANCH** | `` | `(ram, 0x56799c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x567984` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 300 | `0x56798c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x567990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x75, 8)` | Signed integer less-than (<) |
| 302 | `0x567990` | **CBRANCH** | `` | `(ram, 0x567974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x567994` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 304 | `0x567998` | **BRANCH** | `` | `(ram, 0x5679a0, 1)` | Unconditional jump to target address |
| 305 | `0x56799c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x56799c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x5679a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5679a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 309 | `0x5679a4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5679a4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5679a4` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5679a4` | **PTRADD** | `(unique, 0x100007da, 8)` | `(unique, 0x100005f2, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x5679a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007da, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5679ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x5679ac` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000a7b, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x5679ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5679ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5679ac` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5679ac` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5679ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5679ac` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 331 | `0x5679bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 332 | `0x5679bc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5679bc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5679bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5679c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffe10, 4)` | Signed integer less-than (<) |
| 336 | `0x5679c0` | **CBRANCH** | `` | `(ram, 0x567f00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5679d8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x5679dc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x5679e0` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 340 | `0x5679ec` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000a7f, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 341 | `0x5679ec` | **CAST** | `(unique, 0x10000a7f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 342 | `0x5679f8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5679f8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5679f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5679f8` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5679f8` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5679f8` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5679f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000512, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x5679fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x567a0c` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 360 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x567a0c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x567a0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x567a0c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x567a0c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x567a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x567a1c` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 374 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x567a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x567a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x567a1c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x567a1c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x567a20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 387 | `0x567a20` | **CBRANCH** | `` | `(ram, 0x567a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 388 | `0x567a24` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 389 | `0x567a28` | **BRANCH** | `` | `(ram, 0x567a6c, 1)` | Unconditional jump to target address |
| 390 | `0x567a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x567a38` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 392 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x567a38` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x567a38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x567a38` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x567a38` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x567a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x567a48` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 406 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x567a48` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x567a48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x567a48` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x567a48` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x567a58` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100004be, 1), (const, 0x1, 1)` | Bitwise AND |
| 419 | `0x567a5c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(stack, 0xfffffffffffffe50, 4)` | Sign-extend integer to a larger bit-width |
| 420 | `0x567a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000a87, 1)` | Store value to memory address |
| 421 | `0x567a60` | **SUBPIECE** | `(unique, 0x100004be, 1)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x567a60` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x567a60` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x567a60` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x567a60` | **PTRADD** | `(unique, 0x100007ea, 8)` | `(unique, 0x1000054a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x567a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ea, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x567a60` | **CAST** | `(unique, 0x10000a87, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 428 | `0x567a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 429 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x567a64` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x567a64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x567a64` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x567a64` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x567a6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x567a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x567a6c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x567a6c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x567a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x567a74` | **CALL** | `` | `(ram, 0x3240e0, 8), (register, 0x4040, 8), (unique, 0x10000a88, 8)` | Direct function call |
| 456 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x567a74` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x567a74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x567a74` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x567a74` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x567a74` | **COPY** | `(unique, 0x10000a27, 4)` | `(stack, 0xfffffffffffffe58, 4)` | Direct copy/assignment of a value |
| 469 | `0x567a74` | **CAST** | `(unique, 0x10000a88, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 470 | `0x567a78` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(stack, 0xfffffffffffffe58, 4)` | Sign-extend integer to a larger bit-width |
| 471 | `0x567a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 472 | `0x567a88` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x567a88` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x567a88` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x567a88` | **PTRADD** | `(unique, 0x100007fa, 8)` | `(unique, 0x1000057a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x567a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007fa, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x567a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 478 | `0x567a8c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x567a8c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x567a8c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x567a8c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x567a8c` | **PTRADD** | `(unique, 0x1000080a, 8)` | `(unique, 0x1000053a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x567a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x567a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 485 | `0x567a90` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x567a90` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x567a90` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x567a90` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x567a90` | **PTRADD** | `(unique, 0x1000081a, 8)` | `(unique, 0x1000058a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x567a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x567a98` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 492 | `0x567a98` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x10, 8)` | Zero-extend integer to a larger bit-width |
| 493 | `0x567a98` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 494 | `0x567a98` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x567a98` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 496 | `0x567a98` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 497 | `0x567a9c` | **INT_MULT** | `(register, 0x4098, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer multiplication |
| 498 | `0x567aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 499 | `0x567aa8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (register, 0x4098, 8)` | Unsigned integer less-than (<) |
| 500 | `0x567aa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 501 | `0x567ab8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100004d7, 1)` | Conditional branch based on boolean condition |
| 502 | `0x567ab8` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 503 | `0x567ab8` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x567ab8` | **BOOL_OR** | `(unique, 0x100004d7, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 505 | `0x567abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 506 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x567abc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x567abc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x567abc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x567abc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x567ac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 519 | `0x567ac4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x567ac4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x567ac4` | **PTRADD** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x567ac4` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000a90, 8)` | Type cast without changing bit representation |
| 523 | `0x567ac8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000a27, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 524 | `0x567ac8` | **CBRANCH** | `` | `(ram, 0x567bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 525 | `0x567ac8` | **COPY** | `(unique, 0x10000a33, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 526 | `0x567ad0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x567ad0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000a2b, 8), (unique, 0x10000a33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x567ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x567ad0` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x567ad0` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x567ad4` | **CALL** | `` | `(ram, 0x329110, 8), (register, 0x40c0, 8)` | Direct function call |
| 541 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x567ad4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x567ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x567ad4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x567ad4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x567ad8` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer subtraction |
| 554 | `0x567adc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x567ae0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 556 | `0x567ae0` | **CBRANCH** | `` | `(ram, 0x567ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 557 | `0x567ae0` | **COPY** | `(unique, 0x10000a2b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 558 | `0x567af8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 559 | `0x567af8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x567af8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x567af8` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x567af8` | **PTRADD** | `(unique, 0x1000082a, 8)` | `(unique, 0x1000051a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x567af8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x1000082a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x567afc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 565 | `0x567afc` | **CBRANCH** | `` | `(ram, 0x567be4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x567b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x567b14` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 568 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x567b14` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x567b14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x567b14` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x567b14` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x567b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe44, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x567b24` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 582 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x567b24` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x567b24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x567b24` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x567b24` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x567b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x567b34` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 596 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x567b34` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x567b34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x567b34` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x567b34` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x567b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x567b44` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 610 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x567b44` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x567b44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x567b44` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x567b44` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x567b48` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 623 | `0x567b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x567b54` | **CALL** | `` | `(ram, 0x32db10, 8), (register, 0x40b8, 8), (unique, 0x10000a98, 8)` | Direct function call |
| 625 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x567b54` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x567b54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x567b54` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x567b54` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x567b54` | **CAST** | `(unique, 0x10000a98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 638 | `0x567b60` | **CALL** | `` | `(ram, 0x3193f0, 8), (register, 0x40b8, 8), (stack, 0xfffffffffffffe40...` | Direct function call |
| 639 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x567b60` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x567b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x567b60` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x567b60` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x567b68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1, 4)` | Integer subtraction |
| 652 | `0x567b70` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 653 | `0x567b78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x4f00, 1)` | Store value to memory address |
| 654 | `0x567b78` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x567b78` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x567b78` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x567b78` | **PTRADD** | `(unique, 0x1000083a, 8)` | `(unique, 0x1000055a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x567b78` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000083a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x567b90` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 660 | `0x567ba8` | **CALL** | `` | `(ram, 0x31cff0, 8), (register, 0x40b8, 8), (stack, 0xfffffffffffffe48...` | Direct function call |
| 661 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x567ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x567ba8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x567ba8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x567ba8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x567bb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x567bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x567bbc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14, 4)` | Integer multiplication |
| 676 | `0x567bc0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 677 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x567bc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x567bc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x567bc0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x567bc0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x567bc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 690 | `0x567bc4` | **CBRANCH** | `` | `(ram, 0x567cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 691 | `0x567bc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 692 | `0x567bd0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 693 | `0x567bd0` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x567bd4` | **BRANCH** | `` | `(ram, 0x567cbc, 1)` | Unconditional jump to target address |
| 695 | `0x567bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 696 | `0x567bdc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x567bdc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x567bdc` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x567bdc` | **PTRADD** | `(unique, 0x1000084a, 8)` | `(unique, 0x1000052a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x567bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x567be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x567be4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x567be4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x567bf0` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x567bf0` | **PTRADD** | `(unique, 0x1000085a, 8)` | `(unique, 0x1000056a, 8), (register, 0x40c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x567bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x567bf8` | **BRANCH** | `` | `(ram, 0x567ed0, 1)` | Unconditional jump to target address |
| 717 | `0x567c10` | **CALL** | `` | `(ram, 0x31cff0, 8), (register, 0x40b8, 8), (stack, 0xfffffffffffffe48...` | Direct function call |
| 718 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x567c10` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x567c10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x567c10` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x567c10` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x567c18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x567c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x567c20` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5, 4)` | Left bit shift |
| 733 | `0x567c24` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 734 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x567c24` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x567c24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x567c24` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x567c24` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x567c28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 747 | `0x567c28` | **CBRANCH** | `` | `(ram, 0x567cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 748 | `0x567c2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 749 | `0x567c30` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 750 | `0x567c30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x567c34` | **BRANCH** | `` | `(ram, 0x567cbc, 1)` | Unconditional jump to target address |
| 752 | `0x567c4c` | **CALL** | `` | `(ram, 0x31cff0, 8), (register, 0x40b8, 8), (stack, 0xfffffffffffffe48...` | Direct function call |
| 753 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x567c4c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x567c4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x567c4c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x567c4c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x567c54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x567c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x567c60` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa, 4)` | Integer multiplication |
| 768 | `0x567c64` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 769 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x567c64` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x567c64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x567c64` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x567c64` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x567c68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 782 | `0x567c68` | **CBRANCH** | `` | `(ram, 0x567cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 783 | `0x567c6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 784 | `0x567c74` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer multiplication |
| 785 | `0x567c74` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x567c78` | **BRANCH** | `` | `(ram, 0x567cbc, 1)` | Unconditional jump to target address |
| 787 | `0x567c90` | **CALL** | `` | `(ram, 0x31cff0, 8), (register, 0x40b8, 8), (stack, 0xfffffffffffffe48...` | Direct function call |
| 788 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x567c90` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x567c90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x567c90` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x567c90` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x567c98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x567c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x567ca0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4, 4)` | Left bit shift |
| 803 | `0x567ca4` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 804 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x567ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x567ca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x567ca4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x567ca4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x567ca8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 817 | `0x567ca8` | **CBRANCH** | `` | `(ram, 0x567cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 818 | `0x567cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 819 | `0x567cb0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 820 | `0x567cb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x567cb4` | **BRANCH** | `` | `(ram, 0x567cbc, 1)` | Unconditional jump to target address |
| 822 | `0x567cb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 823 | `0x567cb8` | **CBRANCH** | `` | `(ram, 0x567cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 824 | `0x567cbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 825 | `0x567cbc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8), (register, 0x40b0, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x567cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x567cbc` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x567cbc` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x567cbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x567cc0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 840 | `0x567cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 841 | `0x567cc4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x567cc4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x567cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x567cc8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x567cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x567cc8` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x567cc8` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x567cd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffe58, 4)` | Signed integer less-than (<) |
| 858 | `0x567cd0` | **CBRANCH** | `` | `(ram, 0x567ec4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 859 | `0x567cdc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 860 | `0x567ce0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 861 | `0x567ce4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x567ce4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x567ce4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x567ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x567ce4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x567ce4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x567ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x567cf0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 878 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x567cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x567cf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x567cf0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x567cf0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x567cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe44, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x567d00` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 892 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x567d00` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x567d00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x567d00` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x567d00` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x567d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x567d10` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 906 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x567d10` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x567d10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x567d10` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x567d10` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x567d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x567d20` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 920 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x567d20` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x567d20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x567d20` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x567d20` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x567d24` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 933 | `0x567d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x567d30` | **PTRADD** | `(unique, 0x100008e7, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x567d30` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x567d30` | **INT_ADD** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000aa0, 8), (register, 0x4098, 8)` | Integer addition |
| 937 | `0x567d30` | **CAST** | `(unique, 0x10000aa0, 8)` | `(unique, 0x100008ef, 8)` | Type cast without changing bit representation |
| 938 | `0x567d30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa8, 8)` | Type cast without changing bit representation |
| 939 | `0x567d38` | **CALL** | `` | `(ram, 0x32db10, 8), (unique, 0x23700, 8), (unique, 0x10000ab0, 8)` | Direct function call |
| 940 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x567d38` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x567d38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x567d38` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x567d38` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x567d38` | **CAST** | `(unique, 0x10000ab0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 953 | `0x567d44` | **CALL** | `` | `(ram, 0x3193f0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe40, 4)` | Direct function call |
| 954 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x567d44` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x567d44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x567d44` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x567d44` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x567d60` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffe44, 4)` | Indirect (computed) branch; target from register/memory |
| 967 | `0x567d78` | **CALL** | `` | `(ram, 0x31cff0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe48,...` | Direct function call |
| 968 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x567d78` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x567d78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x567d78` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x567d78` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x567d88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 981 | `0x567d88` | **PTRADD** | `(unique, 0x1000090f, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x567d88` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x567d88` | **INT_ADD** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae8, 8), (register, 0x4098, 8)` | Integer addition |
| 984 | `0x567d88` | **CAST** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000917, 8)` | Type cast without changing bit representation |
| 985 | `0x567d88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000af0, 8)` | Type cast without changing bit representation |
| 986 | `0x567d90` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14, 4)` | Integer multiplication |
| 987 | `0x567d98` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 988 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x567d98` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x567d98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x567d98` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x567d98` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x567d9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1001 | `0x567d9c` | **CBRANCH** | `` | `(ram, 0x567e9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x567da0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 1003 | `0x567da8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 1004 | `0x567da8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x567dac` | **BRANCH** | `` | `(ram, 0x567e8c, 1)` | Unconditional jump to target address |
| 1006 | `0x567dc4` | **CALL** | `` | `(ram, 0x31cff0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe48,...` | Direct function call |
| 1007 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x567dc4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x567dc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x567dc4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x567dc4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x567dd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1020 | `0x567dd4` | **PTRADD** | `(unique, 0x10000937, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x567dd4` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x567dd4` | **INT_ADD** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000ad8, 8), (register, 0x4098, 8)` | Integer addition |
| 1023 | `0x567dd4` | **CAST** | `(unique, 0x10000ad8, 8)` | `(unique, 0x1000093f, 8)` | Type cast without changing bit representation |
| 1024 | `0x567dd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae0, 8)` | Type cast without changing bit representation |
| 1025 | `0x567dd8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5, 4)` | Left bit shift |
| 1026 | `0x567de0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1027 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x567de0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x567de0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x567de0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x567de0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x567de4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1040 | `0x567de4` | **CBRANCH** | `` | `(ram, 0x567e9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x567de8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 1042 | `0x567dec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 1043 | `0x567dec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x567df0` | **BRANCH** | `` | `(ram, 0x567e8c, 1)` | Unconditional jump to target address |
| 1045 | `0x567e08` | **CALL** | `` | `(ram, 0x31cff0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe48,...` | Direct function call |
| 1046 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x567e08` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x567e08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x567e08` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x567e08` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x567e18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1059 | `0x567e18` | **PTRADD** | `(unique, 0x1000095f, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x567e18` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x567e18` | **INT_ADD** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ac8, 8), (register, 0x4098, 8)` | Integer addition |
| 1062 | `0x567e18` | **CAST** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000967, 8)` | Type cast without changing bit representation |
| 1063 | `0x567e18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad0, 8)` | Type cast without changing bit representation |
| 1064 | `0x567e20` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa, 4)` | Integer multiplication |
| 1065 | `0x567e28` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1066 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x567e28` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x567e28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x567e28` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x567e28` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x567e2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1079 | `0x567e2c` | **CBRANCH** | `` | `(ram, 0x567e9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x567e30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 1081 | `0x567e38` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer multiplication |
| 1082 | `0x567e38` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x567e3c` | **BRANCH** | `` | `(ram, 0x567e8c, 1)` | Unconditional jump to target address |
| 1084 | `0x567e54` | **CALL** | `` | `(ram, 0x31cff0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe48,...` | Direct function call |
| 1085 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x567e54` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x567e54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x567e54` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x567e54` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x567e64` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1098 | `0x567e64` | **PTRADD** | `(unique, 0x10000987, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x567e64` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x567e64` | **INT_ADD** | `(unique, 0x10000ac0, 8)` | `(unique, 0x10000ab8, 8), (register, 0x4098, 8)` | Integer addition |
| 1101 | `0x567e64` | **CAST** | `(unique, 0x10000ab8, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 1102 | `0x567e64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac0, 8)` | Type cast without changing bit representation |
| 1103 | `0x567e68` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4, 4)` | Left bit shift |
| 1104 | `0x567e70` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1105 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x567e70` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x567e70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x567e70` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x567e70` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x567e74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1118 | `0x567e74` | **CBRANCH** | `` | `(ram, 0x567e9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x567e78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe48, 4)` | Sign-extend integer to a larger bit-width |
| 1120 | `0x567e7c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 1121 | `0x567e7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x567e80` | **BRANCH** | `` | `(ram, 0x567e8c, 1)` | Unconditional jump to target address |
| 1123 | `0x567e88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1124 | `0x567e88` | **CBRANCH** | `` | `(ram, 0x567e9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x567e8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8), (register, 0x40b0, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x567e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x567e8c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x567e8c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x567e90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1139 | `0x567e90` | **PTRADD** | `(unique, 0x100009b7, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x567e90` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100009b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x567e90` | **INT_ADD** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000af8, 8), (register, 0x4098, 8)` | Integer addition |
| 1142 | `0x567e90` | **CAST** | `(unique, 0x10000af8, 8)` | `(unique, 0x100009bf, 8)` | Type cast without changing bit representation |
| 1143 | `0x567e90` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b00, 8)` | Type cast without changing bit representation |
| 1144 | `0x567e94` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 1145 | `0x567e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1146 | `0x567e98` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x567e98` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x567e98` | **PTRADD** | `(unique, 0x100009d7, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x567e98` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100009d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x567e98` | **INT_ADD** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000b08, 8), (register, 0x4098, 8)` | Integer addition |
| 1151 | `0x567e98` | **CAST** | `(unique, 0x10000b08, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 1152 | `0x567e98` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b10, 8)` | Type cast without changing bit representation |
| 1153 | `0x567e9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe58, 4)` | Sign-extend integer to a larger bit-width |
| 1154 | `0x567e9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x567e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x567e9c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x567e9c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x567ea0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1168 | `0x567ea4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 1169 | `0x567eac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1170 | `0x567eac` | **CBRANCH** | `` | `(ram, 0x567ce4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x567ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1172 | `0x567ed0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x567ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x567ed0` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x567ed0` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x567ed4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 1186 | `0x567ed8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1187 | `0x567ed8` | **CBRANCH** | `` | `(ram, 0x567ef0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x567ee4` | **CALL** | `` | `(ram, 0x322ae0, 8), (register, 0x4040, 8)` | Direct function call |
| 1189 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x567ee4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x567ee4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x567ee4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x567ee4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x567eec` | **CALL** | `` | `(ram, 0x329a20, 8), (register, 0x4040, 8)` | Direct function call |
| 1202 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x567eec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x567eec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x567eec` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x567eec` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x567ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x567ef0` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x567ef0` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x567ef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 1227 | `0x567efc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xfffffffffffffe10, 4)` | Signed integer less-than (<) |
| 1228 | `0x567efc` | **CBRANCH** | `` | `(ram, 0x5679f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x567f00` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x567f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x567f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x567f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x567f00` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x567f00` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x567f0c` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1236 | `0x567f10` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xca88a0, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 1237 | `0x567f10` | **CBRANCH** | `` | `(ram, 0x5686cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x567f10` | **COPY** | `(unique, 0x10000a43, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 1239 | `0x567f18` | **BRANCH** | `` | `(ram, 0x5686cc, 1)` | Unconditional jump to target address |
| 1240 | `0x567f18` | **COPY** | `(unique, 0x10000a47, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1241 | `0x567f1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1242 | `0x567f1c` | **CBRANCH** | `` | `(ram, 0x567f44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x567f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1244 | `0x567f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x567f28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1246 | `0x567f28` | **CBRANCH** | `` | `(ram, 0x567fc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x567f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xca88a0, 4)` | Store value to memory address |
| 1248 | `0x567f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe68, 4)` | Store value to memory address |
| 1249 | `0x567f3c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x567f3c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x567f3c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x567f3c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x567f3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x567f3c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x567f40` | **BRANCH** | `` | `(ram, 0x567fc4, 1)` | Unconditional jump to target address |
| 1256 | `0x567f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x567f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x567f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x567f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x567f44` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x567f4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000a1f, 4), (const, 0x1, 4)` | Integer addition |
| 1262 | `0x567f58` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x567f58` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005a2, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x567f64` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000b20, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1265 | `0x567f64` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x567f64` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x567f64` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x567f64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x567f64` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x567f64` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(unique, 0x22f00, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x567f64` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1272 | `0x567f78` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1273 | `0x567f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xca88a0, 4)` | Store value to memory address |
| 1274 | `0x567f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe68, 4)` | Store value to memory address |
| 1275 | `0x567f84` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x567f84` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x567f84` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x567f84` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x567f84` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x567f84` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x567f84` | **PTRADD** | `(unique, 0x1000086a, 8)` | `(unique, 0x100005c2, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x567f84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000086a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x567f84` | **PTRADD** | `(unique, 0x1000087a, 8)` | `(unique, 0x100005e2, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x567f84` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000087a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x567f88` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x567f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x567f8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x567f8c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x567f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x567f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x567f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x567f8c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x567f8c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x567f94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40b8, 8), (unique, 0x10000b28, 8)` | Direct function call |
| 1295 | `0x567f94` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x567f94` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x567f94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x567f94` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x567f94` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x567f94` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1301 | `0x567f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1302 | `0x567f98` | **CBRANCH** | `` | `(ram, 0x567fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x567f9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1304 | `0x567fa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x567fa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x75, 8)` | Signed integer less-than (<) |
| 1306 | `0x567fa8` | **CBRANCH** | `` | `(ram, 0x567f8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x567fac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 1308 | `0x567fb0` | **BRANCH** | `` | `(ram, 0x567fb8, 1)` | Unconditional jump to target address |
| 1309 | `0x567fb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1310 | `0x567fb4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1311 | `0x567fb8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x567fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1313 | `0x567fc0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x567fc0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x567fc0` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x567fc0` | **PTRADD** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000602, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x567fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x567fc4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1319 | `0x567fc4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1320 | `0x567fc4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x567fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x567fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x567fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x567fc4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x567fc4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x567fc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x567fc4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x567fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1329 | `0x567fcc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x567fcc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x567fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x567fd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 1333 | `0x567fd4` | **CBRANCH** | `` | `(ram, 0x5686b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x568008` | **CALL** | `` | `(ram, 0x568930, 8), (unique, 0x10000b30, 8)` | Direct function call |
| 1335 | `0x568008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1336 | `0x568008` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x568008` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x568008` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x568008` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x568008` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 1341 | `0x568008` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x568008` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 1343 | `0x568008` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x568008` | **CAST** | `(unique, 0x10000b30, 8)` | `(unique, 0x100005aa, 8)` | Type cast without changing bit representation |
| 1345 | `0x5686c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xca88a0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 1346 | `0x5686c4` | **CBRANCH** | `` | `(ram, 0x5686cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1347 | `0x5686c4` | **COPY** | `(unique, 0x10000a3b, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 1348 | `0x5686c8` | **COPY** | `(unique, 0x10000a3f, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1349 | `0x5686cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5686cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5686cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5686cc` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(unique, 0x10000a3b, 4), (unique, 0x10000a3f, 4), (unique, 0x10000a43...` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5686cc` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5686d0` | **INT_ADD** | `(unique, 0x10000b38, 8)` | `(unique, 0x100001e6, 8), (const, 0x28, 8)` | Integer addition |
| 1355 | `0x5686d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1356 | `0x5686d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b38, 8)` | Type cast without changing bit representation |
| 1357 | `0x5686d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff68, 8)` | Integer inequality comparison (!=) |
| 1358 | `0x5686dc` | **CBRANCH** | `` | `(ram, 0x56870c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x568708` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1360 | `0x568708` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 1361 | `0x568708` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 1362 | `0x56870c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1363 | `0x56870c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1364 | `0x56870c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x56870c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x56870c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x56870c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x56870c` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 1369 | `0x56870c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x56870c` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6590 | 6590 | 0 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6590 | 6591 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6591 | 6666 | 75 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6592 | 6666 | 74 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6593 | 6666 | 73 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6593 | 6594 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6594 | 6595 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6595 | 6665 | 70 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6596 | 6665 | 69 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6596 | 6665 | 69 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6597 | 6663 | 66 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6597 | 6662 | 65 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6598 | 6662 | 64 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6598 | 6664 | 66 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6652 | 6664 | 12 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6599 | 6652 | 53 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6599 | 6600 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6600 | 6660 | 60 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6601 | 6602 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 1382 | 6603 | 5221 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6603 | 6660 | 57 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6604 | 6660 | 56 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6604 | 6605 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6605 | 6654 | 49 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6606 | 6653 | 47 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6606 | 6654 | 48 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6607 | 6608 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6608 | 6609 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6609 | 6610 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6610 | 6611 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6611 | 6612 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6612 | 6649 | 37 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6619 | 6620 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6620 | 6649 | 29 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6647 | 6654 | 7 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6617 | 6618 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6618 | 6649 | 31 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6615 | 6616 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6616 | 6649 | 33 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6613 | 6614 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6614 | 6649 | 35 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6648 | 6649 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6646 | 6648 | 2 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6621 | 6646 | 25 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6621 | 6622 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6622 | 6623 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6623 | 6624 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6624 | 6625 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6625 | 6626 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6626 | 6645 | 19 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6633 | 6634 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6634 | 6645 | 11 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6631 | 6632 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6632 | 6645 | 13 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6629 | 6630 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6630 | 6645 | 15 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6627 | 6628 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6628 | 6645 | 17 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6644 | 6645 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6644 | 6647 | 3 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6635 | 6650 | 15 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6635 | 6636 | 1 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6636 | 6650 | 14 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | ? | — | 6650 | 6652 | 2 |
| lVar3 | (unique, 0x100001e6, 8) | ? | — | 61 | 1874 | 1813 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 849 | 851 | 2 |
| iVar5 | (unique, 0x10000a27, 4) | ? | — | 903 | 8766 | 7863 |
| iVar4 | (unique, 0x10000a1f, 4) | ? | — | 250 | 8764 | 8514 |
| iVar4 | (unique, 0x10000a23, 4) | ? | — | 648 | 8765 | 8117 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 1289 | 5401 | 4112 |
| iVar7 | (register, 0x4000, 4) | ? | — | 613 | 614 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 702 | 703 | 1 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 1289 | 5401 | 4112 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 5400 | 5401 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 94 | 97 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 116 | 117 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 556 | 1734 | 1178 |
| iVar6 | (register, 0x4000, 4) | ? | — | 215 | 216 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 298 | 299 | 1 |
| AVar9 | (unique, 0x22f00, 4) | ? | — | 1392 | 5391 | 3999 |
| AVar9 | (unique, 0x22f00, 4) | ? | — | 510 | 5558 | 5048 |
| AVar9 | (register, 0x4040, 4) | ? | — | 742 | 5391 | 4649 |
| AVar9 | (register, 0x4040, 4) | ? | — | 5391 | 5392 | 1 |
| AVar9 | (register, 0x4040, 4) | ? | — | 340 | 5558 | 5218 |
| AVar9 | (register, 0x4040, 4) | ? | — | 5558 | 5559 | 1 |
| puVar8 | (register, 0x4000, 8) | ? | — | 897 | 8654 | 7757 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 871 | 2241 | 1370 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 897 | 2241 | 1344 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 894 | 2241 | 1347 |
| pCVar17 | (unique, 0x23700, 8) | ? | — | 1169 | 8786 | 7617 |
| pCVar17 | (unique, 0x10000a2b, 8) | ? | — | 4124 | 8767 | 4643 |
| pCVar17 | (unique, 0x10000a33, 8) | ? | — | 4124 | 8768 | 4644 |
| pCVar17 | (register, 0x40b8, 8) | ? | — | 993 | 8670 | 7677 |
| pCVar17 | (register, 0x40c0, 8) | ? | — | 908 | 8655 | 7747 |
| pKeyMem | (unique, 0x24100, 8) | ? | — | 1602 | 4083 | 2481 |
| pKeyMem | (unique, 0x24100, 8) | ? | — | 1691 | 4083 | 2392 |
| pKeyMem | (unique, 0x24100, 8) | ? | — | 1448 | 4087 | 2639 |
| pKeyMem | (unique, 0x24100, 8) | ? | — | 1521 | 4087 | 2566 |
| pKeyMem | (register, 0x4000, 8) | ? | — | 1387 | 4095 | 2708 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 4084 | 4085 | 1 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 4083 | 4084 | 1 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 1573 | 4085 | 2512 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 1651 | 4083 | 2432 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 1741 | 4083 | 2342 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 4085 | 4088 | 3 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 4087 | 4088 | 1 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 1427 | 4095 | 2668 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 1489 | 4087 | 2598 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 1563 | 4087 | 2524 |
| pKeyMem | (register, 0x40b0, 8) | ? | — | 819 | 4095 | 3276 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 1269 | 4138 | 2869 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 1269 | 8701 | 7432 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 777 | 4138 | 3361 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 4134 | 4137 | 3 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 748 | 4137 | 3389 |
| pCVar18 | (register, 0x40b8, 8) | ? | — | 938 | 8783 | 7845 |
| pCVar18 | (register, 0x40c0, 8) | ? | — | 1145 | 8753 | 7608 |
| pStream | (register, 0x4000, 8) | ? | — | 76 | 1733 | 1657 |
| ppCVar20 | (register, 0x40e0, 8) | ? | — | 938 | 8696 | 7758 |
| pLoadUncompressed | (register, 0x4010, 8) | ? | — | — | — | — |
| bLoadCompressed | (register, 0x4008, 1) | ? | — | — | — | — |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1234 | 4072 | 2838 |
| lVar10 | (register, 0x4098, 8) | ? | — | 587 | 8685 | 8098 |
| lVar10 | (register, 0x4098, 8) | ? | — | 195 | 8707 | 8512 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 1234 | 4072 | 2838 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 1097 | 4072 | 2975 |
| this | (register, 0x4040, 8) | ? | — | 831 | 8644 | 7813 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 619 | 4114 | 3495 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 708 | 4127 | 3419 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1241 | 4043 | 2802 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 221 | 4062 | 3841 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 304 | 4076 | 3772 |
| lVar12 | (register, 0x4098, 8) | ? | — | 1241 | 8755 | 7514 |
| lVar12 | (register, 0x4098, 8) | ? | — | 1096 | 4043 | 2947 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 221 | 4062 | 3841 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 211 | 4062 | 3851 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 304 | 4076 | 3772 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 276 | 4076 | 3800 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 619 | 4114 | 3495 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 603 | 4114 | 3511 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 708 | 4127 | 3419 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 680 | 4127 | 3447 |
| uVar11 | (register, 0x4098, 8) | ? | — | 909 | 4048 | 3139 |
| uVar11 | (register, 0x4098, 8) | ? | — | 909 | 4048 | 3139 |
| uVar11 | (register, 0x4098, 8) | ? | — | 853 | 4048 | 3195 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 4071 | 8702 | 4631 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 1264 | 4071 | 2807 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 1040 | 8698 | 7658 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6205 | 6205 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6205 | 6206 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6206 | 6281 | 75 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6207 | 6281 | 74 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6208 | 6281 | 73 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6208 | 6209 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6209 | 6210 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6210 | 6280 | 70 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6211 | 6280 | 69 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1417 | 6280 | 4863 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6212 | 6278 | 66 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 691 | 6277 | 5586 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6213 | 6277 | 64 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6213 | 6279 | 66 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 765 | 6279 | 5514 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6214 | 6267 | 53 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6214 | 6215 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6215 | 6275 | 60 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6216 | 6217 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6217 | 6218 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6218 | 6275 | 57 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6219 | 6275 | 56 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6219 | 6220 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6220 | 6269 | 49 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6221 | 6268 | 47 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6221 | 6269 | 48 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6222 | 6223 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6223 | 6224 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6224 | 6225 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6225 | 6226 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6226 | 6227 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6227 | 6264 | 37 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6234 | 6235 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6235 | 6264 | 29 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6262 | 6269 | 7 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6232 | 6233 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6233 | 6264 | 31 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6230 | 6231 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6231 | 6264 | 33 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6228 | 6229 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6229 | 6264 | 35 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6263 | 6264 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6261 | 6263 | 2 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6236 | 6261 | 25 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6236 | 6237 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6237 | 6238 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6238 | 6239 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6239 | 6240 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6240 | 6241 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6241 | 6260 | 19 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6248 | 6249 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6249 | 6260 | 11 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6246 | 6247 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6247 | 6260 | 13 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6244 | 6245 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6245 | 6260 | 15 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6242 | 6243 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6243 | 6260 | 17 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6259 | 6260 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6259 | 6262 | 3 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6250 | 6265 | 15 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6250 | 6251 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 6251 | 6265 | 14 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1302 | 6267 | 4965 |
| uVar13 | (register, 0x40a8, 8) | ? | — | 834 | 8763 | 7929 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 4096 | 8642 | 4546 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 725 | 4096 | 3371 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 4110 | 8679 | 4569 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 321 | 4110 | 3789 |
| pcVar16 | (register, 0x40b0, 8) | ? | — | 702 | 4096 | 3394 |
| pcVar16 | (register, 0x40b8, 8) | ? | — | 298 | 4110 | 3812 |
| pCVar15 | (unique, 0x23700, 8) | ? | — | 4079 | 8715 | 4636 |
| pCVar15 | (unique, 0x23700, 8) | ? | — | 4091 | 8714 | 4623 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 4082 | 8778 | 4696 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 4093 | 8802 | 4709 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 4082 | 8721 | 4639 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 1396 | 8774 | 7378 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 602 | 4079 | 3477 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 4093 | 8761 | 4668 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 514 | 8800 | 8286 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 210 | 4091 | 3881 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6436 | 6436 | 0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6436 | 6437 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6437 | 6512 | 75 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6438 | 6512 | 74 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6439 | 6512 | 73 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6439 | 6440 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6440 | 6441 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6441 | 6511 | 70 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6442 | 6511 | 69 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6442 | 6511 | 69 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6443 | 6509 | 66 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6443 | 6508 | 65 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6444 | 6508 | 64 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6444 | 6510 | 66 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6498 | 6510 | 12 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6445 | 6498 | 53 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6445 | 6446 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6446 | 6506 | 60 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6447 | 6448 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6448 | 6449 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6449 | 6506 | 57 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6450 | 6506 | 56 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6450 | 6451 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6451 | 6500 | 49 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6452 | 6499 | 47 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6452 | 6500 | 48 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6453 | 6454 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6454 | 6455 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6455 | 6456 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6456 | 6457 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6457 | 6458 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1427 | 6495 | 5068 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1552 | 6466 | 4914 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1560 | 6495 | 4935 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6493 | 6500 | 7 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1508 | 6464 | 4956 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1516 | 6495 | 4979 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1478 | 6462 | 4984 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1486 | 6495 | 5009 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1435 | 6460 | 5025 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1443 | 6495 | 5052 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6494 | 6495 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6492 | 6494 | 2 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6467 | 6492 | 25 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6467 | 6468 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6468 | 6469 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6469 | 6470 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6470 | 6471 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6471 | 6472 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1573 | 6491 | 4918 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1729 | 6480 | 4751 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1738 | 6491 | 4753 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1677 | 6478 | 4801 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1686 | 6491 | 4805 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1639 | 6476 | 4837 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1648 | 6491 | 4843 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1588 | 6474 | 4886 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 1597 | 6491 | 4894 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6490 | 6491 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6490 | 6493 | 3 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6481 | 6496 | 15 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6481 | 6482 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6482 | 6496 | 14 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 6496 | 6498 | 2 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6513 | 6513 | 0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6513 | 6514 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6514 | 6589 | 75 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6515 | 6589 | 74 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6516 | 6589 | 73 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6516 | 6517 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6517 | 6518 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6518 | 6588 | 70 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6519 | 6588 | 69 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6519 | 6588 | 69 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6520 | 6586 | 66 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6520 | 6585 | 65 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6521 | 6585 | 64 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6521 | 6587 | 66 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6575 | 6587 | 12 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6522 | 6575 | 53 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6522 | 6523 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6523 | 6583 | 60 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6524 | 6525 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 5581 | 6526 | 945 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6526 | 6583 | 57 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6527 | 6583 | 56 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6527 | 6528 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6528 | 6577 | 49 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6529 | 6576 | 47 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6529 | 6577 | 48 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6530 | 6531 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6531 | 6532 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6532 | 6533 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6533 | 6534 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6534 | 6535 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6535 | 6572 | 37 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6542 | 6543 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6543 | 6572 | 29 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6570 | 6577 | 7 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6540 | 6541 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6541 | 6572 | 31 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6538 | 6539 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6539 | 6572 | 33 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6536 | 6537 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6537 | 6572 | 35 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6571 | 6572 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6569 | 6571 | 2 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6544 | 6569 | 25 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6544 | 6545 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6545 | 6546 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6546 | 6547 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6547 | 6548 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6548 | 6549 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6549 | 6568 | 19 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6556 | 6557 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6557 | 6568 | 11 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6554 | 6555 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6555 | 6568 | 13 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6552 | 6553 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6553 | 6568 | 15 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6550 | 6551 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6551 | 6568 | 17 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6567 | 6568 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6567 | 6570 | 3 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6558 | 6573 | 15 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6558 | 6559 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6559 | 6573 | 14 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 6573 | 6575 | 2 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6282 | 6282 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6282 | 6283 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6283 | 6358 | 75 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6284 | 6358 | 74 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6285 | 6358 | 73 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6285 | 6286 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6286 | 6287 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6287 | 6357 | 70 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6288 | 6357 | 69 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6288 | 6357 | 69 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6289 | 6355 | 66 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6289 | 6354 | 65 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6290 | 6354 | 64 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6290 | 6356 | 66 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6344 | 6356 | 12 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6291 | 6344 | 53 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6291 | 6292 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6292 | 6352 | 60 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6293 | 6294 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6294 | 6295 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6295 | 6352 | 57 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6296 | 6352 | 56 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6296 | 6297 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6297 | 6346 | 49 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6298 | 6345 | 47 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6298 | 6346 | 48 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6299 | 6300 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6300 | 6301 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6301 | 6302 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6302 | 6303 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 1009 | 6304 | 5295 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6304 | 6341 | 37 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6311 | 6312 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6312 | 6341 | 29 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6339 | 6346 | 7 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6309 | 6310 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6310 | 6341 | 31 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6307 | 6308 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6308 | 6341 | 33 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6305 | 6306 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6306 | 6341 | 35 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6340 | 6341 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6338 | 6340 | 2 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6313 | 6338 | 25 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6313 | 6314 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6314 | 6315 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6315 | 6316 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6316 | 6317 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 1175 | 6318 | 5143 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6318 | 6337 | 19 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6325 | 6326 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6326 | 6337 | 11 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6323 | 6324 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6324 | 6337 | 13 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6321 | 6322 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6322 | 6337 | 15 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6319 | 6320 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6320 | 6337 | 17 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6336 | 6337 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6336 | 6339 | 3 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6327 | 6342 | 15 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6327 | 6328 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6328 | 6342 | 14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 6342 | 6344 | 2 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6359 | 6359 | 0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6359 | 6360 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6360 | 6435 | 75 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6361 | 6435 | 74 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6362 | 6435 | 73 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6362 | 6363 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6363 | 6364 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6364 | 6434 | 70 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6365 | 6434 | 69 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6365 | 6434 | 69 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6366 | 6432 | 66 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6366 | 6431 | 65 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6367 | 6431 | 64 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6367 | 6433 | 66 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6421 | 6433 | 12 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6368 | 6421 | 53 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6368 | 6369 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6369 | 6429 | 60 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6370 | 6371 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6371 | 6372 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6372 | 6429 | 57 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6373 | 6429 | 56 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6373 | 6374 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6374 | 6423 | 49 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6375 | 6422 | 47 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6375 | 6423 | 48 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6376 | 6377 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6377 | 6378 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6378 | 6379 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6379 | 6380 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6380 | 6381 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 1013 | 6418 | 5405 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6388 | 6389 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6389 | 6418 | 29 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6416 | 6423 | 7 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6386 | 6387 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6387 | 6418 | 31 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6384 | 6385 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6385 | 6418 | 33 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6382 | 6383 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6383 | 6418 | 35 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6417 | 6418 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6415 | 6417 | 2 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6390 | 6415 | 25 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6390 | 6391 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6391 | 6392 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6392 | 6393 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6393 | 6394 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6394 | 6395 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 1208 | 6414 | 5206 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6402 | 6403 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6403 | 6414 | 11 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6400 | 6401 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6401 | 6414 | 13 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6398 | 6399 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6399 | 6414 | 15 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6396 | 6397 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6397 | 6414 | 17 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6413 | 6414 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6413 | 6416 | 3 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6404 | 6419 | 15 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6404 | 6405 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6405 | 6419 | 14 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 6419 | 6421 | 2 |
| local_19c | (unique, 0x79a00, 4) | ? | — | 133 | 6898 | 6765 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6822 | 6822 | 0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6822 | 6823 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6823 | 6899 | 76 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 122 | 6899 | 6777 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6869 | 6898 | 29 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6869 | 6870 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6870 | 6890 | 20 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6871 | 6890 | 19 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6871 | 6890 | 19 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6825 | 6899 | 74 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6825 | 6826 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6826 | 6827 | 1 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6827 | 6897 | 70 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | ? | — | 6828 | 6897 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| pLoadUncompressed | char[32] * | 1 |
| bLoadCompressed | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x56788c | INDIRECT@0x56789c |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x56792c | INDIRECT@0x56794c |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567974 | INDIRECT@0x56797c |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x5679ac | MULTIEQUAL@0x5679f8 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567a6c | INDIRECT@0x567a74 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| iStack_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8 |
| iVar7 | (register, 0x40d0, 4) | 0x5679f8 | INT_ADD@0x567ef4 |
| AVar9 | (register, 0x4040, 4) | 0x5679a0 | STORE@0x5679a4 |
| AVar9 | (register, 0x4040, 4) | 0x567fb8 | STORE@0x567fc0 |
| uVar1 | (unique, 0x3d000, 8) | 0x567ab8 | CALL@0x567abc |
| pCVar17 | (register, 0x40c0, 8) | 0x567ad0 | CALL@0x567ad4, PTRADD@0x567adc |
| pKeyMem | (register, 0x40b0, 8) | 0x567e9c | MULTIEQUAL@0x567ce4 |
| pKeyMem | (register, 0x40b0, 8) | 0x567e8c | MULTIEQUAL@0x567e9c |
| pKeyMem | (register, 0x40b0, 8) | 0x567ce4 | CALL@0x567e54, PTRADD@0x567e7c, CALL@0x567e08, PTRADD@0x567e38, CALL@0x567dc4, PTRADD@0... |
| pKeyMem | (register, 0x40b0, 8) | 0x567cc8 | MULTIEQUAL@0x567ce4 |
| pKeyMem | (register, 0x40b0, 8) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| pKeyMem | (register, 0x40b0, 8) | 0x567a6c | CALL@0x567c90, PTRADD@0x567cb0, CALL@0x567c4c, PTRADD@0x567c74, CALL@0x567c10, PTRADD@0... |
| uVar19 | (register, 0x40c8, 8) | 0x5679f8 | PTRADD@0x5679f8, PTRADD@0x567a60, PTRADD@0x567a88, PTRADD@0x567a8c, PTRADD@0x567a90, PT... |
| uVar19 | (register, 0x40c8, 8) | 0x567f00 | SUBPIECE@0x567f0c |
| lVar10 | (register, 0x40a8, 8) | 0x567ce4 | INT_ADD@0x567ea0 |
| lVar12 | (register, 0x4098, 8) | 0x567ce4 | INT_ADD@0x567d30, INT_ADD@0x567e64, INT_ADD@0x567e18, INT_ADD@0x567dd4, INT_ADD@0x567d8... |
| lVar12 | (register, 0x40a0, 8) | 0x567868 | INT_ADD@0x567878 |
| lVar12 | (register, 0x40a8, 8) | 0x567f8c | SUBPIECE@0x567fb4, INT_ADD@0x567f9c |
| lVar12 | (register, 0x40b8, 8) | 0x5678e4 | INT_ADD@0x5678f4 |
| lVar12 | (register, 0x40c0, 8) | 0x567974 | SUBPIECE@0x56799c, INT_ADD@0x567984 |
| uVar11 | (register, 0x4098, 8) | 0x567ad0 | INT_SUB@0x567ad8 |
| pbVar14 | (register, 0x40a8, 8) | 0x567ed0 | LOAD@0x567ed0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5679ac | INT_SLESS@0x5679c0, MULTIEQUAL@0x5679f8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8, INT_SLESS@0x567efc |
| pcVar16 | (register, 0x40b0, 8) | 0x567974 | CALL@0x56797c, PTRADD@0x56798c |
| pcVar16 | (register, 0x40b8, 8) | 0x567f8c | CALL@0x567f94, PTRADD@0x567fa4 |
| pCVar15 | (register, 0x40a8, 8) | 0x5679ac | PTRSUB@0x5679ac, PTRSUB@0x5679bc, PTRADD@0x5679d8 |
| pCVar15 | (register, 0x40a8, 8) | 0x5678e4 | PTRSUB@0x5678ec, INT_NOTEQUAL@0x567908, PTRSUB@0x56790c, PTRSUB@0x567924, PTRSUB@0x5679... |
| pCVar15 | (register, 0x40b0, 8) | 0x567fc4 | PTRSUB@0x567fc4, PTRSUB@0x567fc4, PTRSUB@0x567fcc |
| pCVar15 | (register, 0x40b0, 8) | 0x567868 | PTRSUB@0x567870, INT_NOTEQUAL@0x567f1c, PTRSUB@0x567f20, PTRSUB@0x567f3c, PTRSUB@0x567f... |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x5679ac | MULTIEQUAL@0x5679f8 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x5679ac | MULTIEQUAL@0x5679f8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5679ac | MULTIEQUAL@0x5679f8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x5679ac | MULTIEQUAL@0x5679f8 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x56780c | INDIRECT@0x567818 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567868 | INDIRECT@0x567870 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x56788c | INDIRECT@0x56789c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x56792c | INDIRECT@0x56794c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567974 | INDIRECT@0x56797c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x5679ac | MULTIEQUAL@0x5679f8, MULTIEQUAL@0x567f00 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8, MULTIEQUAL@0x567f00 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567f00 | MULTIEQUAL@0x5686cc, MULTIEQUAL@0x5686cc |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567f44 | INDIRECT@0x567f64 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567f8c | INDIRECT@0x567f94 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x567fc4 | INDIRECT@0x568008, MULTIEQUAL@0x5686cc, MULTIEQUAL@0x5686cc |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x5686cc | INDIRECT@0x56870c |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x567868 | INDIRECT@0x567870 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x567f44 | INDIRECT@0x567f64 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567834 | INDIRECT@0x567840, CALL@0x567840 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567868 | INDIRECT@0x567870 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x5679ac | MULTIEQUAL@0x5679f8, MULTIEQUAL@0x567f00 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8, MULTIEQUAL@0x567f00 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567f00 | MULTIEQUAL@0x5686cc, MULTIEQUAL@0x5686cc |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567f44 | INDIRECT@0x567f64 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567f8c | INDIRECT@0x567f94 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x567fc4 | INDIRECT@0x568008, MULTIEQUAL@0x5686cc, MULTIEQUAL@0x5686cc |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x5686cc | INDIRECT@0x56870c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x56788c | INDIRECT@0x56789c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x5678e4 | INDIRECT@0x5678ec |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x56792c | INDIRECT@0x56794c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567974 | INDIRECT@0x56797c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x5679ac | MULTIEQUAL@0x5679f8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x5679f8 | INDIRECT@0x567a0c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567a6c | INDIRECT@0x567a74 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567cc8 | INT_SLESS@0x567cd0, MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567e9c | MULTIEQUAL@0x567ce4, INT_SEXT@0x567e9c, MULTIEQUAL@0x567ed0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x567ef0 | MULTIEQUAL@0x5679f8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567868 | INDIRECT@0x567870 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x56788c | INDIRECT@0x56789c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5678e4 | INDIRECT@0x5678ec |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x56792c | INDIRECT@0x56794c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567974 | INDIRECT@0x56797c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5679ac | MULTIEQUAL@0x5679f8, MULTIEQUAL@0x567f00 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5679f8 | INDIRECT@0x567a0c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567a6c | INDIRECT@0x567a74 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567ad0 | INDIRECT@0x567ad4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567be4 | MULTIEQUAL@0x567ed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567cbc | MULTIEQUAL@0x567cc8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567cc8 | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567ce4 | INDIRECT@0x567cf0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567e8c | MULTIEQUAL@0x567e9c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567e9c | MULTIEQUAL@0x567ce4, MULTIEQUAL@0x567ed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567ed0 | INDIRECT@0x567ee4, MULTIEQUAL@0x567ef0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567ef0 | MULTIEQUAL@0x5679f8, MULTIEQUAL@0x567f00 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567f00 | MULTIEQUAL@0x5686cc, MULTIEQUAL@0x5686cc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567f44 | INDIRECT@0x567f64 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567f8c | INDIRECT@0x567f94 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x567fc4 | INDIRECT@0x568008, MULTIEQUAL@0x5686cc, MULTIEQUAL@0x5686cc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5686cc | INT_NOTEQUAL@0x5686d8, INDIRECT@0x56870c |

### SSA Def-Use Graph

Nodes: 794 | Edges: 2128

## Decompiler AST

Nodes: 2824 | Edges: 2823

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56776c | — |
| block_1 | BlockNode | B1 | 0x5677dc | — |
| block_2 | BlockNode | B2 | 0x56788c | — |
| block_3 | BlockNode | B3 | 0x5678d8 | — |
| block_4 | BlockNode | B4 | 0x5678e4 | — |
| block_5 | BlockNode | B5 | 0x567908 | — |
| block_6 | BlockNode | B6 | 0x56790c | — |
| block_7 | BlockNode | B7 | 0x567914 | — |
| block_8 | BlockNode | B8 | 0x5678f4 | — |
| block_9 | BlockNode | B9 | 0x56792c | — |
| block_10 | BlockNode | B10 | 0x567974 | — |
| block_11 | BlockNode | B11 | 0x56799c | — |
| block_12 | BlockNode | B12 | 0x567984 | — |
| block_13 | BlockNode | B13 | 0x567994 | — |
| block_14 | BlockNode | B14 | 0x5679a0 | — |
| block_15 | BlockNode | B15 | 0x5679ac | — |
| block_16 | BlockNode | B16 | 0x5679c4 | — |
| block_17 | BlockNode | B17 | 0x5679f8 | — |
| block_18 | BlockNode | B18 | 0x567a2c | — |
| block_19 | BlockNode | B19 | 0x567a24 | — |
| block_20 | BlockNode | B20 | 0x567a6c | — |
| block_21 | BlockNode | B21 | 0x567ab8 | — |
| block_22 | BlockNode | B22 | 0x567ab8 | — |
| block_23 | BlockNode | B23 | 0x567bd8 | — |
| block_24 | BlockNode | B24 | 0x567ad0 | — |
| block_25 | BlockNode | B25 | 0x567ae4 | — |
| block_26 | BlockNode | B26 | 0x567be4 | — |
| block_27 | BlockNode | B27 | 0x567b00 | — |
| block_28 | BlockNode | B28 | 0x567cb8 | — |
| block_29 | BlockNode | B29 | 0x567c7c | — |
| block_30 | BlockNode | B30 | 0x567cac | — |
| block_31 | BlockNode | B31 | 0x567c38 | — |
| block_32 | BlockNode | B32 | 0x567c6c | — |
| block_33 | BlockNode | B33 | 0x567bfc | — |
| block_34 | BlockNode | B34 | 0x567c2c | — |
| block_35 | BlockNode | B35 | 0x567b94 | — |
| block_36 | BlockNode | B36 | 0x567bc8 | — |
| block_37 | BlockNode | B37 | 0x567cbc | — |
| block_38 | BlockNode | B38 | 0x567cc8 | — |
| block_39 | BlockNode | B39 | 0x567cd4 | — |
| block_40 | BlockNode | B40 | 0x567ce4 | — |
| block_41 | BlockNode | B41 | 0x567e84 | — |
| block_42 | BlockNode | B42 | 0x567e40 | — |
| block_43 | BlockNode | B43 | 0x567e78 | — |
| block_44 | BlockNode | B44 | 0x567df4 | — |
| block_45 | BlockNode | B45 | 0x567e30 | — |
| block_46 | BlockNode | B46 | 0x567db0 | — |
| block_47 | BlockNode | B47 | 0x567de8 | — |
| block_48 | BlockNode | B48 | 0x567d64 | — |
| block_49 | BlockNode | B49 | 0x567da0 | — |
| block_50 | BlockNode | B50 | 0x567e8c | — |
| block_51 | BlockNode | B51 | 0x567e9c | — |
| block_52 | BlockNode | B52 | 0x567ed0 | — |
| block_53 | BlockNode | B53 | 0x567edc | — |
| block_54 | BlockNode | B54 | 0x567ef0 | — |
| block_55 | BlockNode | B55 | 0x567f00 | — |
| block_56 | BlockNode | B56 | 0x567f14 | — |
| block_57 | BlockNode | B57 | 0x5677f4 | — |
| block_58 | BlockNode | B58 | 0x567800 | — |
| block_59 | BlockNode | B59 | 0x56780c | — |
| block_60 | BlockNode | B60 | 0x567828 | — |
| block_61 | BlockNode | B61 | 0x567834 | — |
| block_62 | BlockNode | B62 | 0x56785c | — |
| block_63 | BlockNode | B63 | 0x567868 | — |
| block_64 | BlockNode | B64 | 0x567f1c | — |
| block_65 | BlockNode | B65 | 0x567f20 | — |
| block_66 | BlockNode | B66 | 0x567f2c | — |
| block_67 | BlockNode | B67 | 0x567878 | — |
| block_68 | BlockNode | B68 | 0x567f44 | — |
| block_69 | BlockNode | B69 | 0x567f8c | — |
| block_70 | BlockNode | B70 | 0x567fb4 | — |
| block_71 | BlockNode | B71 | 0x567f9c | — |
| block_72 | BlockNode | B72 | 0x567fac | — |
| block_73 | BlockNode | B73 | 0x567fb8 | — |
| block_74 | BlockNode | B74 | 0x567fc4 | — |
| block_75 | BlockNode | B75 | 0x567fd8 | — |
| block_76 | BlockNode | B76 | 0x5686b4 | — |
| block_77 | BlockNode | B77 | 0x5686c8 | — |
| block_78 | BlockNode | B78 | 0x5686cc | — |
| block_79 | BlockNode | B79 | 0x5686e0 | — |
| block_80 | BlockNode | B80 | 0x56870c | — |
| stmt_0 | StmtNode | call | 0x5677a0 | 0 |
| expr_1 | ExprNode | (unique, 0x100001e6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5677a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000a4b, 8) (unique, 0x100001e6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5677a8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5677a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a4b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5677ac | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5677bc | 5 |
| expr_11 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x5677bc | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x4c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5677bc | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x4c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5677bc | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x4c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5677bc | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x4c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5677bc | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x4c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5677bc | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x4c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5677bc | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x4c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5677bc | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5677bc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5677bc | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5677bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4040, 8), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5677bc | 17 |
| expr_35 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5677bc | 18 |
| expr_37 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5677c8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5677d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_42 | StmtNode | assignment | 0x5677d0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5677d0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5677d0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5677d0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5677d0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5677d0 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5677d0 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5677d0 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5677d0 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5677d0 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5677d0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5677d0 | 32 |
| expr_65 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5677d0 | 33 |
| expr_67 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5677d0 | 34 |
| expr_69 | ExprNode | (unique, 0x100004ea, 8) (const, 0x846025, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5677d8 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5677d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x56788c, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5677e4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5677ec | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_78 | StmtNode | assignment | 0x5677ec | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5677ec | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5677ec | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5677ec | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5677ec | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5677ec | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5677ec | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5677ec | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5677ec | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5677ec | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5677ec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5677ec | 50 |
| expr_101 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5677ec | 51 |
| expr_103 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5677ec | 52 |
| expr_105 | ExprNode | (unique, 0x100004f2, 8) (const, 0x84602a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5677f0 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5677f0 | 54 |
| expr_109 | ExprNode | None (ram, 0x56788c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5677f8 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5677fc | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5677fc | 57 |
| expr_115 | ExprNode | None (ram, 0x56780c, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x567800 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x567804 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56780c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (unique, 0x79a... | — | — |
| stmt_122 | StmtNode | assignment | 0x56780c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_124 | StmtNode | call | 0x567818 | 62 |
| expr_125 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x567818 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x567818 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x93, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x567818 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x93, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x567818 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x93, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x567818 | 67 |
| expr_135 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x93, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x567818 | 68 |
| expr_137 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x567820 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x567824 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x567824 | 71 |
| expr_143 | ExprNode | None (ram, 0x567834, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x567828 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56782c | 73 |
| expr_147 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x567834 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (unique, 0x79a... | — | — |
| stmt_150 | StmtNode | assignment | 0x567834 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_152 | StmtNode | call | 0x567840 | 76 |
| expr_153 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (stack,... | — | — |
| stmt_154 | StmtNode | assignment | 0x567840 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x567840 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0xb6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x567840 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0xb6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x567840 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x567840 | 81 |
| expr_163 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0xb6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x567840 | 82 |
| expr_165 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0xb6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x567840 | 83 |
| expr_167 | ExprNode | (unique, 0x10000a1f, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56784c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe6c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x567850 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x567858 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x567858 | 87 |
| expr_175 | ExprNode | None (ram, 0x567f44, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x567860 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x567864 | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x567868 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x567868 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x567868 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x567868 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x567868 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x567868 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x567868 | 96 |
| expr_193 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x567868 | 97 |
| expr_195 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_196 | StmtNode | call | 0x567870 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000b18, 8), (unique, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x567870 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0xd7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x567870 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0xd7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x567870 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0xd7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x567870 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x567870 | 103 |
| expr_207 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0xd7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x567870 | 104 |
| expr_209 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0xd7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x567870 | 105 |
| expr_211 | ExprNode | (unique, 0x10000b18, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x567874 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x567874 | 107 |
| expr_215 | ExprNode | None (ram, 0x567f1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x567878 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x567880 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x567884 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x567884 | 111 |
| expr_223 | ExprNode | None (ram, 0x567868, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x56788c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x56788c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x56788c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x56788c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x56788c | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x56788c | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x56788c | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x56788c | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x56788c | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x56788c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x56788c | 122 |
| expr_245 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x56788c | 123 |
| expr_247 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x567894 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_250 | StmtNode | call | 0x56789c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_252 | StmtNode | assignment | 0x56789c | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x22c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56789c | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x22c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56789c | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x22c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56789c | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x22c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56789c | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x22c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x56789c | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x22c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56789c | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x22c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56789c | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x22c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x56789c | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x22c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x56789c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x22c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x56789c | 136 |
| expr_273 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x22c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x56789c | 137 |
| expr_275 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x22c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56789c | 138 |
| expr_277 | ExprNode | (unique, 0x100004fa, 8) (const, 0x84602a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5678a4 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_280 | StmtNode | call | 0x5678b0 | 140 |
| expr_281 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x5678b0 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x23a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5678b0 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x23a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5678b0 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x23a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5678b0 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x23a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5678b0 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5678b0 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5678b0 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5678b0 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5678b0 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5678b0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x23a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5678b0 | 151 |
| expr_303 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x23a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5678b0 | 152 |
| expr_305 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x23a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5678b4 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | — | — |
| stmt_308 | StmtNode | call | 0x5678c0 | 154 |
| expr_309 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_310 | StmtNode | assignment | 0x5678c0 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x245, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5678c0 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x245, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5678c0 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x245, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5678c0 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x245, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5678c0 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x245, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5678c0 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x245, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5678c0 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x245, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5678c0 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x245, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5678c0 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x245, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5678c0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x245, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5678c0 | 165 |
| expr_331 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x245, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5678c0 | 166 |
| expr_333 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x245, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5678c0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000a23, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5678cc | 168 |
| expr_337 | ExprNode | (register, 0x4098, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5678d4 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5678d4 | 170 |
| expr_341 | ExprNode | None (ram, 0x56792c, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5678dc | 171 |
| expr_343 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5678e0 | 172 |
| expr_345 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5678e4 | 173 |
| expr_347 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5678e4 | 174 |
| expr_349 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5678e4 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x5678e4 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x5678e4 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x5678e4 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x5678e4 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5678e4 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x5678e4 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5678e4 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x5678e4 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5678e4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x5678e4 | 185 |
| expr_371 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5678e4 | 186 |
| expr_373 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5678e4 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_376 | StmtNode | call | 0x5678ec | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000a53, 8), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x5678ec | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x265, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5678ec | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x265, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5678ec | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x265, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5678ec | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x265, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5678ec | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x265, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5678ec | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x265, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5678ec | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x265, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5678ec | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x265, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5678ec | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x265, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5678ec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x265, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5678ec | 199 |
| expr_399 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x265, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5678ec | 200 |
| expr_401 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x265, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5678ec | 201 |
| expr_403 | ExprNode | (unique, 0x10000a53, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5678ec | 202 |
| expr_405 | ExprNode | (unique, 0x10000a5b, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5678f0 | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5678f0 | 204 |
| expr_409 | ExprNode | None (ram, 0x567908, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5678f4 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5678fc | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x567900 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x567900 | 208 |
| expr_417 | ExprNode | None (ram, 0x5678e4, 1), (unique, 0x2400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5677a0 | (unique, 0x100001e6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001e6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5677a8 | (unique, 0x10000a4b, 8) = (unique, 0x100001e6, 8) + (const, 0x28, 8) | (unique, 0x10000a4b, 8) | (unique, 0x100001e6, 8), (const, 0x28, 8) | exact |
| 2 | 0x5677a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5677a8 | (unique, 0xc200, 8) = cast((unique, 0x10000a4b, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a4b, 8) | inferred |
| 4 | 0x5677ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 5 | 0x5677bc | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x5677bc | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x4c, 4) | inferred |
| 7 | 0x5677bc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x4c, 4) | inferred |
| 8 | 0x5677bc | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x4c, 4) | inferred |
| 9 | 0x5677bc | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x4c, 4) | inferred |
| 10 | 0x5677bc | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x4c, 4) | inferred |
| 11 | 0x5677bc | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x4c, 4) | inferred |
| 12 | 0x5677bc | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x4c, 4) | inferred |
| 13 | 0x5677bc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x4c, 4) | inferred |
| 14 | 0x5677bc | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x4c, 4) | inferred |
| 15 | 0x5677bc | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x4c, 4) | inferred |
| 16 | 0x5677bc | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4040, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4040, 8), (const, 0x4c, 4) | inferred |
| 17 | 0x5677bc | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x4c, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x5677bc | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x4c, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x5677c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 20 | 0x5677d0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100004ea, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100004ea, 8), ... | inferred |
| 21 | 0x5677d0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x5e, 4) | inferred |
| 22 | 0x5677d0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4) | inferred |
| 23 | 0x5677d0 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4) | inferred |
| 24 | 0x5677d0 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4) | inferred |
| 25 | 0x5677d0 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4) | inferred |
| 26 | 0x5677d0 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x5e, 4) | inferred |
| 27 | 0x5677d0 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x5e, 4) | inferred |
| 28 | 0x5677d0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x5e, 4) | inferred |
| 29 | 0x5677d0 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x5677d0 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x5677d0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5e, 4) | inferred |
| 32 | 0x5677d0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x5e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x5677d0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x5e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x5677d0 | (unique, 0x100004ea, 8) = copy((const, 0x846025, 8)) | (unique, 0x100004ea, 8) | (const, 0x846025, 8) | inferred |
| 35 | 0x5677d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x5677d8 | if ((unique, 0x31500, 1)) goto (ram, 0x56788c, 1) |  | (ram, 0x56788c, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x5677e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 38 | 0x5677ec | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100004f2, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100004f2, 8), ... | inferred |
| 39 | 0x5677ec | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x74, 4) | inferred |
| 40 | 0x5677ec | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x74, 4) | inferred |
| 41 | 0x5677ec | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x74, 4) | inferred |
| 42 | 0x5677ec | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x74, 4) | inferred |
| 43 | 0x5677ec | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x74, 4) | inferred |
| 44 | 0x5677ec | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x74, 4) | inferred |
| 45 | 0x5677ec | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x74, 4) | inferred |
| 46 | 0x5677ec | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x74, 4) | inferred |
| 47 | 0x5677ec | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x74, 4) | inferred |
| 48 | 0x5677ec | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x74, 4) | inferred |
| 49 | 0x5677ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x74, 4) | inferred |
| 50 | 0x5677ec | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x74, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x74, 4) | inferred |
| 51 | 0x5677ec | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x74, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x74, 4) | inferred |
| 52 | 0x5677ec | (unique, 0x100004f2, 8) = copy((const, 0x84602a, 8)) | (unique, 0x100004f2, 8) | (const, 0x84602a, 8) | inferred |
| 53 | 0x5677f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5677f0 | if ((unique, 0x31500, 1)) goto (ram, 0x56788c, 1) |  | (ram, 0x56788c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x5677f8 | (unique, 0x24300, 4) = int_and((stack, 0xfffffffffffffe64, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x3, 4) | inferred |
| 56 | 0x5677fc | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5677fc | if ((unique, 0x31500, 1)) goto (ram, 0x56780c, 1) |  | (ram, 0x56780c, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x567800 | (unique, 0x22f00, 4) = (stack, 0xfffffffffffffe64, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x4, 4) | exact |
| 59 | 0x567804 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 60 | 0x56780c | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (unique, 0x79a00, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (unique, 0x79a00, 4) | inferred |
| 61 | 0x56780c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 62 | 0x567818 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 63 | 0x567818 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x93, 4) | inferred |
| 64 | 0x567818 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x93, 4) | inferred |
| 65 | 0x567818 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x93, 4) | inferred |
| 66 | 0x567818 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x93, 4) | inferred |
| 67 | 0x567818 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x93, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x93, 4) | inferred |
| 68 | 0x567818 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x93, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x93, 4) | inferred |
| 69 | 0x567820 | (unique, 0x24300, 4) = int_and((stack, 0xfffffffffffffe54, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x3, 4) | inferred |
| 70 | 0x567824 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 71 | 0x567824 | if ((unique, 0x31500, 1)) goto (ram, 0x567834, 1) |  | (ram, 0x567834, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x567828 | (unique, 0x22f00, 4) = (stack, 0xfffffffffffffe54, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x4, 4) | exact |
| 73 | 0x56782c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 74 | 0x567834 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (unique, 0x79a00, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (unique, 0x79a00, 4) | inferred |
| 75 | 0x567834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 76 | 0x567840 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffe54, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 77 | 0x567840 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4) | inferred |
| 78 | 0x567840 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0xb6, 4) | inferred |
| 79 | 0x567840 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0xb6, 4) | inferred |
| 80 | 0x567840 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb6, 4) | inferred |
| 81 | 0x567840 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xb6, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xb6, 4) | inferred |
| 82 | 0x567840 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xb6, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xb6, 4) | inferred |
| 83 | 0x567840 | (unique, 0x10000a1f, 4) = copy((ram, 0xca88a4, 4)) | (unique, 0x10000a1f, 4) | (ram, 0xca88a4, 4) | inferred |
| 84 | 0x56784c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe6c, 8) | inferred |
| 85 | 0x567850 | (register, 0x4098, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x4098, 8) | (ram, 0xca88a4, 4) | inferred |
| 86 | 0x567858 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a4, 4) | inferred |
| 87 | 0x567858 | if ((unique, 0x2400, 1)) goto (ram, 0x567f44, 1) |  | (ram, 0x567f44, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x567860 | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 89 | 0x567864 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x567868 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x567868 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x567868 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 93 | 0x567868 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 94 | 0x567868 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 95 | 0x567868 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 96 | 0x567868 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 97 | 0x567868 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 98 | 0x567870 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000b18, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000b18, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x567870 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0xd7, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0xd7, 4) | inferred |
| 100 | 0x567870 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0xd7, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0xd7, 4) | inferred |
| 101 | 0x567870 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0xd7, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0xd7, 4) | inferred |
| 102 | 0x567870 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd7, 4) | inferred |
| 103 | 0x567870 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xd7, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xd7, 4) | inferred |
| 104 | 0x567870 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xd7, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xd7, 4) | inferred |
| 105 | 0x567870 | (unique, 0x10000b18, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000b18, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 106 | 0x567874 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x567874 | if ((unique, 0x31500, 1)) goto (ram, 0x567f1c, 1) |  | (ram, 0x567f1c, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x567878 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 109 | 0x567880 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 110 | 0x567884 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 111 | 0x567884 | if ((unique, 0x2400, 1)) goto (ram, 0x567868, 1) |  | (ram, 0x567868, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x56788c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 113 | 0x56788c | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 114 | 0x56788c | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 115 | 0x56788c | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 116 | 0x56788c | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 117 | 0x56788c | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 118 | 0x56788c | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 119 | 0x56788c | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 120 | 0x56788c | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 121 | 0x56788c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 122 | 0x56788c | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 123 | 0x56788c | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 124 | 0x567894 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 125 | 0x56789c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100004fa, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100004fa, 8), ... | inferred |
| 126 | 0x56789c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x22c, 4) | inferred |
| 127 | 0x56789c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x22c, 4) | inferred |
| 128 | 0x56789c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x22c, 4) | inferred |
| 129 | 0x56789c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x22c, 4) | inferred |
| 130 | 0x56789c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x22c, 4) | inferred |
| 131 | 0x56789c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x22c, 4) | inferred |
| 132 | 0x56789c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x22c, 4) | inferred |
| 133 | 0x56789c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x22c, 4) | inferred |
| 134 | 0x56789c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x22c, 4) | inferred |
| 135 | 0x56789c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x22c, 4) | inferred |
| 136 | 0x56789c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x22c, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x22c, 4) | inferred |
| 137 | 0x56789c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x22c, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x22c, 4) | inferred |
| 138 | 0x56789c | (unique, 0x100004fa, 8) = copy((const, 0x84602a, 8)) | (unique, 0x100004fa, 8) | (const, 0x84602a, 8) | inferred |
| 139 | 0x5678a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 140 | 0x5678b0 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 141 | 0x5678b0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x23a, 4) | inferred |
| 142 | 0x5678b0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x23a, 4) | inferred |
| 143 | 0x5678b0 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x23a, 4) | inferred |
| 144 | 0x5678b0 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x23a, 4) | inferred |
| 145 | 0x5678b0 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4) | inferred |
| 146 | 0x5678b0 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4) | inferred |
| 147 | 0x5678b0 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4) | inferred |
| 148 | 0x5678b0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4) | inferred |
| 149 | 0x5678b0 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4) | inferred |
| 150 | 0x5678b0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x23a, 4) | inferred |
| 151 | 0x5678b0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x23a, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x23a, 4) | inferred |
| 152 | 0x5678b0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x23a, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x23a, 4) | inferred |
| 153 | 0x5678b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | inferred |
| 154 | 0x5678c0 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 155 | 0x5678c0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x245, 4) | inferred |
| 156 | 0x5678c0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x245, 4) | inferred |
| 157 | 0x5678c0 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x245, 4) | inferred |
| 158 | 0x5678c0 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x245, 4) | inferred |
| 159 | 0x5678c0 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x245, 4) | inferred |
| 160 | 0x5678c0 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x245, 4) | inferred |
| 161 | 0x5678c0 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x245, 4) | inferred |
| 162 | 0x5678c0 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x245, 4) | inferred |
| 163 | 0x5678c0 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x245, 4) | inferred |
| 164 | 0x5678c0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x245, 4) | inferred |
| 165 | 0x5678c0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x245, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x245, 4) | inferred |
| 166 | 0x5678c0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x245, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x245, 4) | inferred |
| 167 | 0x5678c0 | (unique, 0x10000a23, 4) = copy((ram, 0xca88a4, 4)) | (unique, 0x10000a23, 4) | (ram, 0xca88a4, 4) | inferred |
| 168 | 0x5678cc | (register, 0x4098, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x4098, 8) | (ram, 0xca88a4, 4) | inferred |
| 169 | 0x5678d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a4, 4) | inferred |
| 170 | 0x5678d4 | if ((unique, 0x2400, 1)) goto (ram, 0x56792c, 1) |  | (ram, 0x56792c, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x5678dc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 172 | 0x5678e0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x5678e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x5678e4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x5678e4 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 176 | 0x5678e4 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 177 | 0x5678e4 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 178 | 0x5678e4 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 179 | 0x5678e4 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 180 | 0x5678e4 | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 181 | 0x5678e4 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 182 | 0x5678e4 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 183 | 0x5678e4 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 184 | 0x5678e4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 185 | 0x5678e4 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 186 | 0x5678e4 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 187 | 0x5678e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 188 | 0x5678ec | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000a53, 8), (unique, 0x10000a5b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000a53, 8), (unique, 0x10000a5b, 8) | inferred |
| 189 | 0x5678ec | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x265, 4) | inferred |
| 190 | 0x5678ec | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x265, 4) | inferred |
| 191 | 0x5678ec | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x265, 4) | inferred |
| 192 | 0x5678ec | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x265, 4) | inferred |
| 193 | 0x5678ec | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x265, 4) | inferred |
| 194 | 0x5678ec | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x265, 4) | inferred |
| 195 | 0x5678ec | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x265, 4) | inferred |
| 196 | 0x5678ec | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x265, 4) | inferred |
| 197 | 0x5678ec | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x265, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x265, 4) | inferred |
| 198 | 0x5678ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x265, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x265, 4) | inferred |
| 199 | 0x5678ec | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x265, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x265, 4) | inferred |
| 200 | 0x5678ec | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x265, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x265, 4) | inferred |
| 201 | 0x5678ec | (unique, 0x10000a53, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000a53, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 202 | 0x5678ec | (unique, 0x10000a5b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x5678f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x5678f0 | if ((unique, 0x31500, 1)) goto (ram, 0x567908, 1) |  | (ram, 0x567908, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x5678f4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 206 | 0x5678fc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 207 | 0x567900 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 208 | 0x567900 | if ((unique, 0x2400, 1)) goto (ram, 0x5678e4, 1) |  | (ram, 0x5678e4, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x567908 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x567908 | if ((unique, 0x31600, 1)) goto (ram, 0x56792c, 1) |  | (ram, 0x56792c, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x56790c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x56790c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 213 | 0x567910 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x567910 | if ((unique, 0x31300, 1)) goto (ram, 0x5679a8, 1) |  | (ram, 0x5679a8, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x567924 | *((unique, 0xef00, 8)) = (ram, 0xca88a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xca88a0, 4) | exact |
| 216 | 0x567924 | *((unique, 0x73e00, 8)) = (stack, 0xfffffffffffffe10, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe10... | exact |
| 217 | 0x567924 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x587, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x587, 4) | inferred |
| 218 | 0x567924 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x589, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x589, 4) | inferred |
| 219 | 0x567924 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x587, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x587, 4) | inferred |
| 220 | 0x567924 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x589, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x589, 4) | inferred |
| 221 | 0x567924 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 222 | 0x567924 | (unique, 0x73e00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 223 | 0x567928 | branch((ram, 0x5679ac, 1)) |  | (ram, 0x5679ac, 1) | inferred |
| 224 | 0x56792c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (st... | inferred |
| 225 | 0x56792c | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 226 | 0x56792c | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 227 | 0x56792c | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 228 | 0x56792c | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (st... | inferred |
| 229 | 0x56792c | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (st... | inferred |
| 230 | 0x56792c | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (st... | inferred |
| 231 | 0x56792c | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 232 | 0x56792c | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (st... | inferred |
| 233 | 0x56792c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 234 | 0x56792c | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 235 | 0x567934 | (unique, 0x22f00, 4) = (unique, 0x10000a23, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000a23, 4), (const, 0x1, 4) | exact |
| 236 | 0x567938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 237 | 0x567940 | (unique, 0x1000059a, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x1000059a, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 238 | 0x567940 | (unique, 0x24100, 8) = ptradd((unique, 0x1000059a, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059a, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 239 | 0x56794c | (ram, 0x32f890, 8)((unique, 0x10000a63, 8), (unique, 0x10000a6b, 8), (const, 0x10, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000a63, 8), (unique, 0x10000a6b, 8... | inferred |
| 240 | 0x56794c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x2a0, 4) | inferred |
| 241 | 0x56794c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x2a0, 4) | inferred |
| 242 | 0x56794c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x2a0, 4) | inferred |
| 243 | 0x56794c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x2a0, 4) | inferred |
| 244 | 0x56794c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x2a0, 4) | inferred |
| 245 | 0x56794c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x2a0, 4) | inferred |
| 246 | 0x56794c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x2a0, 4) | inferred |
| 247 | 0x56794c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x2a0, 4) | inferred |
| 248 | 0x56794c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x2a0, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x2a0, 4) | inferred |
| 249 | 0x56794c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2a0, 4) | inferred |
| 250 | 0x56794c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x2a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x2a0, 4) | inferred |
| 251 | 0x56794c | (ram, 0xca88a4, 4) = indirect((unique, 0x22f00, 4), (const, 0x2a0, 4)) | (ram, 0xca88a4, 4) | (unique, 0x22f00, 4), (const, 0x2a0, 4) | inferred |
| 252 | 0x56794c | (unique, 0x10000a63, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a63, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 253 | 0x56794c | (unique, 0x10000a6b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x567960 | (register, 0x40c0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 255 | 0x56796c | *((unique, 0xef00, 8)) = (ram, 0xca88a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xca88a0, 4) | exact |
| 256 | 0x56796c | *((unique, 0x73e00, 8)) = (stack, 0xfffffffffffffe10, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe10... | exact |
| 257 | 0x56796c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x2b1, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x2b1, 4) | inferred |
| 258 | 0x56796c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x2b3, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x2b3, 4) | inferred |
| 259 | 0x56796c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x2b1, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x2b1, 4) | inferred |
| 260 | 0x56796c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x2b3, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x2b3, 4) | inferred |
| 261 | 0x56796c | (unique, 0x100005b2, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100005b2, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 262 | 0x56796c | (unique, 0x100005d2, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100005d2, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 263 | 0x56796c | (unique, 0x100007ba, 8) = ptradd((unique, 0x100005b2, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100005b2, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 264 | 0x56796c | (unique, 0xef00, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100007ba, 8), (const, 0x14, 8) | inferred |
| 265 | 0x56796c | (unique, 0x100007ca, 8) = ptradd((unique, 0x100005d2, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100005d2, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 266 | 0x56796c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x100007ca, 8), (const, 0x18, 8) | inferred |
| 267 | 0x567970 | (unique, 0x10000502, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000502, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 268 | 0x567970 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000502, 8), (const, 0x10, 8) | inferred |
| 269 | 0x567974 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x567974 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x567974 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 272 | 0x567974 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 273 | 0x567974 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 274 | 0x567974 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 275 | 0x567974 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 276 | 0x567974 | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 277 | 0x567974 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 278 | 0x567974 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 279 | 0x567974 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 280 | 0x567974 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 281 | 0x567974 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 282 | 0x567974 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 283 | 0x56797c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40b0, 8), (unique, 0x10000a73, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40b0, 8), (unique, 0x10000a73, 8) | inferred |
| 284 | 0x56797c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x2be, 4) | inferred |
| 285 | 0x56797c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x2be, 4) | inferred |
| 286 | 0x56797c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x2be, 4) | inferred |
| 287 | 0x56797c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x2be, 4) | inferred |
| 288 | 0x56797c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x2be, 4) | inferred |
| 289 | 0x56797c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x2be, 4) | inferred |
| 290 | 0x56797c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x2be, 4) | inferred |
| 291 | 0x56797c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x2be, 4) | inferred |
| 292 | 0x56797c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x2be, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x2be, 4) | inferred |
| 293 | 0x56797c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2be, 4) | inferred |
| 294 | 0x56797c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x2be, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x2be, 4) | inferred |
| 295 | 0x56797c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x2be, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x2be, 4) | inferred |
| 296 | 0x56797c | (unique, 0x10000a73, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a73, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 297 | 0x567980 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x567980 | if ((unique, 0x31500, 1)) goto (ram, 0x56799c, 1) |  | (ram, 0x56799c, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x567984 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 300 | 0x56798c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 301 | 0x567990 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x75, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x75, 8) | inferred |
| 302 | 0x567990 | if ((unique, 0x2400, 1)) goto (ram, 0x567974, 1) |  | (ram, 0x567974, 1), (unique, 0x2400, 1) | inferred |
| 303 | 0x567994 | (register, 0x4040, 4) = copy((const, 0x76, 4)) | (register, 0x4040, 4) | (const, 0x76, 4) | inferred |
| 304 | 0x567998 | branch((ram, 0x5679a0, 1)) |  | (ram, 0x5679a0, 1) | inferred |
| 305 | 0x56799c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 306 | 0x56799c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 307 | 0x5679a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 308 | 0x5679a4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 309 | 0x5679a4 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x2e6, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x2e6, 4) | inferred |
| 310 | 0x5679a4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x2e6, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x2e6, 4) | inferred |
| 311 | 0x5679a4 | (unique, 0x100005f2, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100005f2, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 312 | 0x5679a4 | (unique, 0x100007da, 8) = ptradd((unique, 0x100005f2, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100007da, 8) | (unique, 0x100005f2, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 313 | 0x5679a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100007da, 8), (const, 0x1c, 8) | inferred |
| 314 | 0x5679ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x5679ac | (register, 0x40c8, 8) = int_zext((unique, 0x10000a7b, 4)) | (register, 0x40c8, 8) | (unique, 0x10000a7b, 4) | inferred |
| 316 | 0x5679ac | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 317 | 0x5679ac | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (st... | inferred |
| 318 | 0x5679ac | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 319 | 0x5679ac | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 320 | 0x5679ac | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 321 | 0x5679ac | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (st... | inferred |
| 322 | 0x5679ac | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (st... | inferred |
| 323 | 0x5679ac | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (st... | inferred |
| 324 | 0x5679ac | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 325 | 0x5679ac | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (st... | inferred |
| 326 | 0x5679ac | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 327 | 0x5679ac | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 328 | 0x5679ac | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 329 | 0x5679ac | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 330 | 0x5679ac | (unique, 0x10000a7b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a7b, 4) | (unique, 0x48f00, 4) | inferred |
| 331 | 0x5679bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 332 | 0x5679bc | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x2fc, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x2fc, 4) | inferred |
| 333 | 0x5679bc | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x2fc, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x2fc, 4) | inferred |
| 334 | 0x5679bc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 335 | 0x5679c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffe10, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 336 | 0x5679c0 | if ((unique, 0x2400, 1)) goto (ram, 0x567f00, 1) |  | (ram, 0x567f00, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x5679d8 | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 338 | 0x5679dc | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 339 | 0x5679e0 | (register, 0x40c8, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 340 | 0x5679ec | (register, 0x4040, 8) = int_right((unique, 0x10000a7f, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (unique, 0x10000a7f, 8), (const, 0x5, 8) | inferred |
| 341 | 0x5679ec | (unique, 0x10000a7f, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a7f, 8) | (register, 0x4040, 8) | inferred |
| 342 | 0x5679f8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 343 | 0x5679f8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 344 | 0x5679f8 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 345 | 0x5679f8 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 346 | 0x5679f8 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 347 | 0x5679f8 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 348 | 0x5679f8 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 349 | 0x5679f8 | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 350 | 0x5679f8 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 351 | 0x5679f8 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 352 | 0x5679f8 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 353 | 0x5679f8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 354 | 0x5679f8 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 355 | 0x5679f8 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 356 | 0x5679f8 | (unique, 0x10000512, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000512, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 357 | 0x5679f8 | (register, 0x4040, 8) = ptradd((unique, 0x10000512, 8), (register, 0x40c8, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x10000512, 8), (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 358 | 0x5679fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 359 | 0x567a0c | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 360 | 0x567a0c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x325, 4) | inferred |
| 361 | 0x567a0c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x325, 4) | inferred |
| 362 | 0x567a0c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x325, 4) | inferred |
| 363 | 0x567a0c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x325, 4) | inferred |
| 364 | 0x567a0c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x325, 4) | inferred |
| 365 | 0x567a0c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x325, 4) | inferred |
| 366 | 0x567a0c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x325, 4) | inferred |
| 367 | 0x567a0c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x325, 4) | inferred |
| 368 | 0x567a0c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x325, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x325, 4) | inferred |
| 369 | 0x567a0c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x325, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x325, 4) | inferred |
| 370 | 0x567a0c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x325, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x325, 4) | inferred |
| 371 | 0x567a0c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x325, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x325, 4) | inferred |
| 372 | 0x567a10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 373 | 0x567a1c | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 374 | 0x567a1c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x330, 4) | inferred |
| 375 | 0x567a1c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x330, 4) | inferred |
| 376 | 0x567a1c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x330, 4) | inferred |
| 377 | 0x567a1c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x330, 4) | inferred |
| 378 | 0x567a1c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x330, 4) | inferred |
| 379 | 0x567a1c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x330, 4) | inferred |
| 380 | 0x567a1c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x330, 4) | inferred |
| 381 | 0x567a1c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x330, 4) | inferred |
| 382 | 0x567a1c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x330, 4) | inferred |
| 383 | 0x567a1c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x330, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x330, 4) | inferred |
| 384 | 0x567a1c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x330, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x330, 4) | inferred |
| 385 | 0x567a1c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x330, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x330, 4) | inferred |
| 386 | 0x567a20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 387 | 0x567a20 | if ((unique, 0x31500, 1)) goto (ram, 0x567a2c, 1) |  | (ram, 0x567a2c, 1), (unique, 0x31500, 1) | inferred |
| 388 | 0x567a24 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 389 | 0x567a28 | branch((ram, 0x567a6c, 1)) |  | (ram, 0x567a6c, 1) | inferred |
| 390 | 0x567a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 391 | 0x567a38 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 392 | 0x567a38 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x54e, 4) | inferred |
| 393 | 0x567a38 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x54e, 4) | inferred |
| 394 | 0x567a38 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x54e, 4) | inferred |
| 395 | 0x567a38 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x54e, 4) | inferred |
| 396 | 0x567a38 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x54e, 4) | inferred |
| 397 | 0x567a38 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x54e, 4) | inferred |
| 398 | 0x567a38 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x54e, 4) | inferred |
| 399 | 0x567a38 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x54e, 4) | inferred |
| 400 | 0x567a38 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x54e, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x54e, 4) | inferred |
| 401 | 0x567a38 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x54e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x54e, 4) | inferred |
| 402 | 0x567a38 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x54e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x54e, 4) | inferred |
| 403 | 0x567a38 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x54e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x54e, 4) | inferred |
| 404 | 0x567a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe4c, 8) | inferred |
| 405 | 0x567a48 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 406 | 0x567a48 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x559, 4) | inferred |
| 407 | 0x567a48 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x559, 4) | inferred |
| 408 | 0x567a48 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x559, 4) | inferred |
| 409 | 0x567a48 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x559, 4) | inferred |
| 410 | 0x567a48 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x559, 4) | inferred |
| 411 | 0x567a48 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x559, 4) | inferred |
| 412 | 0x567a48 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x559, 4) | inferred |
| 413 | 0x567a48 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x559, 4) | inferred |
| 414 | 0x567a48 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x559, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x559, 4) | inferred |
| 415 | 0x567a48 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x559, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x559, 4) | inferred |
| 416 | 0x567a48 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x559, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x559, 4) | inferred |
| 417 | 0x567a48 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x559, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x559, 4) | inferred |
| 418 | 0x567a58 | (unique, 0x74700, 1) = int_and((unique, 0x100004be, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x100004be, 1), (const, 0x1, 1) | inferred |
| 419 | 0x567a5c | (register, 0x4000, 8) = int_sext((stack, 0xfffffffffffffe50, 4)) | (register, 0x4000, 8) | (stack, 0xfffffffffffffe50, 4) | inferred |
| 420 | 0x567a60 | *((unique, 0xbc00, 8)) = (unique, 0x10000a87, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000a87, 1) | exact |
| 421 | 0x567a60 | (unique, 0x100004be, 1) = subpiece((stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4)) | (unique, 0x100004be, 1) | (stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4) | inferred |
| 422 | 0x567a60 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x569, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x569, 4) | inferred |
| 423 | 0x567a60 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x569, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x569, 4) | inferred |
| 424 | 0x567a60 | (unique, 0x1000054a, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x1000054a, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 425 | 0x567a60 | (unique, 0x100007ea, 8) = ptradd((unique, 0x1000054a, 8), (register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x100007ea, 8) | (unique, 0x1000054a, 8), (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 426 | 0x567a60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ea, 8), (const, 0x12, 8) | inferred |
| 427 | 0x567a60 | (unique, 0x10000a87, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000a87, 1) | (unique, 0x74700, 1) | inferred |
| 428 | 0x567a64 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x567a64 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x56b, 4) | inferred |
| 430 | 0x567a64 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x56b, 4) | inferred |
| 431 | 0x567a64 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x56b, 4) | inferred |
| 432 | 0x567a64 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x56b, 4) | inferred |
| 433 | 0x567a64 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x56b, 4) | inferred |
| 434 | 0x567a64 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x56b, 4) | inferred |
| 435 | 0x567a64 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x56b, 4) | inferred |
| 436 | 0x567a64 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x56b, 4) | inferred |
| 437 | 0x567a64 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x56b, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x56b, 4) | inferred |
| 438 | 0x567a64 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x56b, 4) | inferred |
| 439 | 0x567a64 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x56b, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x56b, 4) | inferred |
| 440 | 0x567a64 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x56b, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x56b, 4) | inferred |
| 441 | 0x567a6c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 442 | 0x567a6c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 443 | 0x567a6c | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 444 | 0x567a6c | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 445 | 0x567a6c | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 446 | 0x567a6c | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 447 | 0x567a6c | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 448 | 0x567a6c | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 449 | 0x567a6c | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 450 | 0x567a6c | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 451 | 0x567a6c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 452 | 0x567a6c | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 453 | 0x567a6c | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 454 | 0x567a70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 455 | 0x567a74 | (ram, 0x3240e0, 8)((register, 0x4040, 8), (unique, 0x10000a88, 8)) |  | (ram, 0x3240e0, 8), (register, 0x4040, 8), (unique, 0x10000a88, 8) | inferred |
| 456 | 0x567a74 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x33f, 4) | inferred |
| 457 | 0x567a74 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x33f, 4) | inferred |
| 458 | 0x567a74 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x33f, 4) | inferred |
| 459 | 0x567a74 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x33f, 4) | inferred |
| 460 | 0x567a74 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x33f, 4) | inferred |
| 461 | 0x567a74 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x33f, 4) | inferred |
| 462 | 0x567a74 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x33f, 4) | inferred |
| 463 | 0x567a74 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x33f, 4) | inferred |
| 464 | 0x567a74 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x33f, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x33f, 4) | inferred |
| 465 | 0x567a74 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x33f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x33f, 4) | inferred |
| 466 | 0x567a74 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x33f, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x33f, 4) | inferred |
| 467 | 0x567a74 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x33f, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x33f, 4) | inferred |
| 468 | 0x567a74 | (unique, 0x10000a27, 4) = copy((stack, 0xfffffffffffffe58, 4)) | (unique, 0x10000a27, 4) | (stack, 0xfffffffffffffe58, 4) | inferred |
| 469 | 0x567a74 | (unique, 0x10000a88, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a88, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x567a78 | (register, 0x40a8, 8) = int_sext((stack, 0xfffffffffffffe58, 4)) | (register, 0x40a8, 8) | (stack, 0xfffffffffffffe58, 4) | inferred |
| 471 | 0x567a88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 472 | 0x567a88 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x34a, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x34a, 4) | inferred |
| 473 | 0x567a88 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x34a, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x34a, 4) | inferred |
| 474 | 0x567a88 | (unique, 0x1000057a, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x1000057a, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 475 | 0x567a88 | (unique, 0x100007fa, 8) = ptradd((unique, 0x1000057a, 8), (register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x100007fa, 8) | (unique, 0x1000057a, 8), (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 476 | 0x567a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007fa, 8), (const, 0x13, 8) | inferred |
| 477 | 0x567a8c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 478 | 0x567a8c | (unique, 0x74a00, 2) = subpiece((stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xfffffffffffffe58, 4), (const, 0x0, 4) | inferred |
| 479 | 0x567a8c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x34d, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x34d, 4) | inferred |
| 480 | 0x567a8c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x34d, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x34d, 4) | inferred |
| 481 | 0x567a8c | (unique, 0x1000053a, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x1000053a, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 482 | 0x567a8c | (unique, 0x1000080a, 8) = ptradd((unique, 0x1000053a, 8), (register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x1000080a, 8) | (unique, 0x1000053a, 8), (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 483 | 0x567a8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000080a, 8), (const, 0x10, 8) | inferred |
| 484 | 0x567a90 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 485 | 0x567a90 | (register, 0x4048, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 486 | 0x567a90 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x34f, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x34f, 4) | inferred |
| 487 | 0x567a90 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x34f, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x34f, 4) | inferred |
| 488 | 0x567a90 | (unique, 0x1000058a, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x1000058a, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 489 | 0x567a90 | (unique, 0x1000081a, 8) = ptradd((unique, 0x1000058a, 8), (register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x1000081a, 8) | (unique, 0x1000058a, 8), (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 490 | 0x567a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081a, 8), (const, 0x14, 8) | inferred |
| 491 | 0x567a98 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 492 | 0x567a98 | (unique, 0x84b00, 16) = int_zext((const, 0x10, 8)) | (unique, 0x84b00, 16) | (const, 0x10, 8) | inferred |
| 493 | 0x567a98 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 494 | 0x567a98 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 495 | 0x567a98 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 496 | 0x567a98 | (unique, 0x84a00, 8) = copy((register, 0x40a8, 8)) | (unique, 0x84a00, 8) | (register, 0x40a8, 8) | inferred |
| 497 | 0x567a9c | (register, 0x4098, 8) = int_mult((register, 0x40a8, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 498 | 0x567aa0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x567aa8 | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (register, 0x4098, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (register, 0x4098, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -608 | local_260 | undefined8 | local | 0 | 0 | 0 |
| -580 | local_244 | undefined4 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined4 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined4 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined4 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x56776c\n0x5677d8"]
    BB1["Block 1\n0x5677dc\n0x5677f0"]
    BB2["Block 2\n0x56788c\n0x5678d4"]
    BB3["Block 3\n0x5678d8\n0x5678e0"]
    BB4["Block 4\n0x5678e4\n0x5678f0"]
    BB5["Block 5\n0x567908\n0x567908"]
    BB6["Block 6\n0x56790c\n0x567910"]
    BB7["Block 7\n0x567914\n0x567928"]
    BB8["Block 8\n0x5678f4\n0x567900"]
    BB9["Block 9\n0x56792c\n0x567970"]
    BB10["Block 10\n0x567974\n0x567980"]
    BB11["Block 11\n0x56799c\n0x56799c"]
    BB12["Block 12\n0x567984\n0x567990"]
    BB13["Block 13\n0x567994\n0x567998"]
    BB14["Block 14\n0x5679a0\n0x5679a4"]
    BB15["Block 15\n0x5679ac\n0x5679c0"]
    BB16["Block 16\n0x5679c4\n0x5679f0"]
    BB17["Block 17\n0x5679f8\n0x567a20"]
    BB18["Block 18\n0x567a2c\n0x567a68"]
    BB19["Block 19\n0x567a24\n0x567a28"]
    BB20["Block 20\n0x567a6c\n0x567ab8"]
    BB21["Block 21\n0x567ab8\n0x567ab8"]
    BB22["Block 22\n0x567ab8\n0x567ac8"]
    BB23["Block 23\n0x567bd8\n0x567be0"]
    BB24["Block 24\n0x567ad0\n0x567ae0"]
    BB25["Block 25\n0x567ae4\n0x567afc"]
    BB26["Block 26\n0x567be4\n0x567bf8"]
    BB27["Block 27\n0x567b00\n0x567b90"]
    BB28["Block 28\n0x567cb8\n0x567cb8"]
    BB29["Block 29\n0x567c7c\n0x567ca8"]
    BB30["Block 30\n0x567cac\n0x567cb4"]
    BB31["Block 31\n0x567c38\n0x567c68"]
    BB32["Block 32\n0x567c6c\n0x567c78"]
    BB33["Block 33\n0x567bfc\n0x567c28"]
    BB34["Block 34\n0x567c2c\n0x567c34"]
    BB35["Block 35\n0x567b94\n0x567bc4"]
    BB36["Block 36\n0x567bc8\n0x567bd4"]
    BB37["Block 37\n0x567cbc\n0x567cc4"]
    BB38["Block 38\n0x567cc8\n0x567cd0"]
    BB39["Block 39\n0x567cd4\n0x567ce0"]
    BB40["Block 40\n0x567ce4\n0x567d60"]
    BB41["Block 41\n0x567e84\n0x567e88"]
    BB42["Block 42\n0x567e40\n0x567e74"]
    BB43["Block 43\n0x567e78\n0x567e80"]
    BB44["Block 44\n0x567df4\n0x567e2c"]
    BB45["Block 45\n0x567e30\n0x567e3c"]
    BB46["Block 46\n0x567db0\n0x567de4"]
    BB47["Block 47\n0x567de8\n0x567df0"]
    BB48["Block 48\n0x567d64\n0x567d9c"]
    BB49["Block 49\n0x567da0\n0x567dac"]
    BB50["Block 50\n0x567e8c\n0x567e98"]
    BB51["Block 51\n0x567e9c\n0x567eac"]
    BB52["Block 52\n0x567ed0\n0x567ed8"]
    BB53["Block 53\n0x567edc\n0x567eec"]
    BB54["Block 54\n0x567ef0\n0x567efc"]
    BB55["Block 55\n0x567f00\n0x567f10"]
    BB56["Block 56\n0x567f14\n0x567f18"]
    BB57["Block 57\n0x5677f4\n0x5677fc"]
    BB58["Block 58\n0x567800\n0x567808"]
    BB59["Block 59\n0x56780c\n0x567824"]
    BB60["Block 60\n0x567828\n0x567830"]
    BB61["Block 61\n0x567834\n0x567858"]
    BB62["Block 62\n0x56785c\n0x567864"]
    BB63["Block 63\n0x567868\n0x567874"]
    BB64["Block 64\n0x567f1c\n0x567f1c"]
    BB65["Block 65\n0x567f20\n0x567f28"]
    BB66["Block 66\n0x567f2c\n0x567f40"]
    BB67["Block 67\n0x567878\n0x567884"]
    BB68["Block 68\n0x567f44\n0x567f88"]
    BB69["Block 69\n0x567f8c\n0x567f98"]
    BB70["Block 70\n0x567fb4\n0x567fb4"]
    BB71["Block 71\n0x567f9c\n0x567fa8"]
    BB72["Block 72\n0x567fac\n0x567fb0"]
    BB73["Block 73\n0x567fb8\n0x567fc0"]
    BB74["Block 74\n0x567fc4\n0x567fd4"]
    BB75["Block 75\n0x567fd8\n0x568008"]
    BB76["Block 76\n0x5686b4\n0x5686c4"]
    BB77["Block 77\n0x5686c8\n0x5686c8"]
    BB78["Block 78\n0x5686cc\n0x5686dc"]
    BB79["Block 79\n0x5686e0\n0x568708"]
    BB80["Block 80\n0x56870c\n0x56870c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB57
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB55
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB52
    BB27 -->|"switch case"| BB35
    BB27 -->|"switch case"| BB33
    BB27 -->|"switch case"| BB31
    BB27 -->|"switch case"| BB29
    BB27 -->|"switch case"| BB28
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB37
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB52
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"switch case"| BB48
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB44
    BB40 -->|"switch case"| BB42
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch false"| BB51
    BB41 -->|"branch true"| BB50
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB50
    BB44 -->|"branch false"| BB51
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB40
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB17
    BB55 -->|"branch false"| BB78
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB78
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB74
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB74
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB63
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB73
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB69
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56776c | 0x5677d8 | 0 | 2 |
| 1 | 0x5677dc | 0x5677f0 | 1 | 2 |
| 2 | 0x56788c | 0x5678d4 | 2 | 2 |
| 3 | 0x5678d8 | 0x5678e0 | 1 | 1 |
| 4 | 0x5678e4 | 0x5678f0 | 2 | 2 |
| 5 | 0x567908 | 0x567908 | 1 | 2 |
| 6 | 0x56790c | 0x567910 | 1 | 2 |
| 7 | 0x567914 | 0x567928 | 1 | 1 |
| 8 | 0x5678f4 | 0x567900 | 1 | 2 |
| 9 | 0x56792c | 0x567970 | 3 | 1 |
| 10 | 0x567974 | 0x567980 | 2 | 2 |
| 11 | 0x56799c | 0x56799c | 1 | 1 |
| 12 | 0x567984 | 0x567990 | 1 | 2 |
| 13 | 0x567994 | 0x567998 | 1 | 1 |
| 14 | 0x5679a0 | 0x5679a4 | 2 | 1 |
| 15 | 0x5679ac | 0x5679c0 | 3 | 2 |
| 16 | 0x5679c4 | 0x5679f0 | 1 | 1 |
| 17 | 0x5679f8 | 0x567a20 | 2 | 2 |
| 18 | 0x567a2c | 0x567a68 | 1 | 1 |
| 19 | 0x567a24 | 0x567a28 | 1 | 1 |
| 20 | 0x567a6c | 0x567ab8 | 2 | 2 |
| 21 | 0x567ab8 | 0x567ab8 | 1 | 1 |
| 22 | 0x567ab8 | 0x567ac8 | 2 | 2 |
| 23 | 0x567bd8 | 0x567be0 | 1 | 1 |
| 24 | 0x567ad0 | 0x567ae0 | 2 | 2 |
| 25 | 0x567ae4 | 0x567afc | 1 | 2 |
| 26 | 0x567be4 | 0x567bf8 | 2 | 1 |
| 27 | 0x567b00 | 0x567b90 | 1 | 5 |
| 28 | 0x567cb8 | 0x567cb8 | 1 | 2 |
| 29 | 0x567c7c | 0x567ca8 | 1 | 2 |
| 30 | 0x567cac | 0x567cb4 | 1 | 1 |
| 31 | 0x567c38 | 0x567c68 | 1 | 2 |
| 32 | 0x567c6c | 0x567c78 | 1 | 1 |
| 33 | 0x567bfc | 0x567c28 | 1 | 2 |
| 34 | 0x567c2c | 0x567c34 | 1 | 1 |
| 35 | 0x567b94 | 0x567bc4 | 1 | 2 |
| 36 | 0x567bc8 | 0x567bd4 | 1 | 1 |
| 37 | 0x567cbc | 0x567cc4 | 5 | 1 |
| 38 | 0x567cc8 | 0x567cd0 | 6 | 2 |
| 39 | 0x567cd4 | 0x567ce0 | 1 | 1 |
| 40 | 0x567ce4 | 0x567d60 | 2 | 5 |
| 41 | 0x567e84 | 0x567e88 | 1 | 2 |
| 42 | 0x567e40 | 0x567e74 | 1 | 2 |
| 43 | 0x567e78 | 0x567e80 | 1 | 1 |
| 44 | 0x567df4 | 0x567e2c | 1 | 2 |
| 45 | 0x567e30 | 0x567e3c | 1 | 1 |
| 46 | 0x567db0 | 0x567de4 | 1 | 2 |
| 47 | 0x567de8 | 0x567df0 | 1 | 1 |
| 48 | 0x567d64 | 0x567d9c | 1 | 2 |
| 49 | 0x567da0 | 0x567dac | 1 | 1 |
| 50 | 0x567e8c | 0x567e98 | 5 | 1 |
| 51 | 0x567e9c | 0x567eac | 6 | 2 |
| 52 | 0x567ed0 | 0x567ed8 | 3 | 2 |
| 53 | 0x567edc | 0x567eec | 1 | 1 |
| 54 | 0x567ef0 | 0x567efc | 2 | 2 |
| 55 | 0x567f00 | 0x567f10 | 2 | 2 |
| 56 | 0x567f14 | 0x567f18 | 1 | 1 |
| 57 | 0x5677f4 | 0x5677fc | 1 | 2 |
| 58 | 0x567800 | 0x567808 | 1 | 1 |
| 59 | 0x56780c | 0x567824 | 2 | 2 |
| 60 | 0x567828 | 0x567830 | 1 | 1 |
| 61 | 0x567834 | 0x567858 | 2 | 2 |
| 62 | 0x56785c | 0x567864 | 1 | 1 |
| 63 | 0x567868 | 0x567874 | 2 | 2 |
| 64 | 0x567f1c | 0x567f1c | 1 | 2 |
| 65 | 0x567f20 | 0x567f28 | 1 | 2 |
| 66 | 0x567f2c | 0x567f40 | 1 | 1 |
| 67 | 0x567878 | 0x567884 | 1 | 2 |
| 68 | 0x567f44 | 0x567f88 | 3 | 1 |
| 69 | 0x567f8c | 0x567f98 | 2 | 2 |
| 70 | 0x567fb4 | 0x567fb4 | 1 | 1 |
| 71 | 0x567f9c | 0x567fa8 | 1 | 2 |
| 72 | 0x567fac | 0x567fb0 | 1 | 1 |
| 73 | 0x567fb8 | 0x567fc0 | 2 | 1 |
| 74 | 0x567fc4 | 0x567fd4 | 3 | 2 |
| 75 | 0x567fd8 | 0x568008 | 1 | 0 |
| 76 | 0x5686b4 | 0x5686c4 | 1 | 2 |
| 77 | 0x5686c8 | 0x5686c8 | 1 | 1 |
| 78 | 0x5686cc | 0x5686dc | 4 | 2 |
| 79 | 0x5686e0 | 0x568708 | 1 | 0 |
| 80 | 0x56870c | 0x56870c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 84 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x56776c\n0x5677db"]
    BB1["Block 1\n0x5677dc\n0x5677f3"]
    BB2["Block 2\n0x5677f4\n0x5677ff"]
    BB3["Block 3\n0x567800\n0x56780b"]
    BB4["Block 4\n0x56780c\n0x567827"]
    BB5["Block 5\n0x567828\n0x567833"]
    BB6["Block 6\n0x567834\n0x56785b"]
    BB7["Block 7\n0x56785c\n0x567867"]
    BB8["Block 8\n0x567868\n0x567877"]
    BB9["Block 9\n0x567878\n0x567887"]
    BB10["Block 10\n0x567888\n0x56788b"]
    BB11["Block 11\n0x56788c\n0x5678d7"]
    BB12["Block 12\n0x5678d8\n0x5678e3"]
    BB13["Block 13\n0x5678e4\n0x5678f3"]
    BB14["Block 14\n0x5678f4\n0x567903"]
    BB15["Block 15\n0x567904\n0x567907"]
    BB16["Block 16\n0x567908\n0x56790b"]
    BB17["Block 17\n0x56790c\n0x567913"]
    BB18["Block 18\n0x567914\n0x56792b"]
    BB19["Block 19\n0x56792c\n0x567973"]
    BB20["Block 20\n0x567974\n0x567983"]
    BB21["Block 21\n0x567984\n0x567993"]
    BB22["Block 22\n0x567994\n0x56799b"]
    BB23["Block 23\n0x56799c\n0x56799f"]
    BB24["Block 24\n0x5679a0\n0x5679a7"]
    BB25["Block 25\n0x5679a8\n0x5679ab"]
    BB26["Block 26\n0x5679ac\n0x5679c3"]
    BB27["Block 27\n0x5679c4\n0x5679f7"]
    BB28["Block 28\n0x5679f8\n0x567a23"]
    BB29["Block 29\n0x567a24\n0x567a2b"]
    BB30["Block 30\n0x567a2c\n0x567a6b"]
    BB31["Block 31\n0x567a6c\n0x567acb"]
    BB32["Block 32\n0x567acc\n0x567acf"]
    BB33["Block 33\n0x567ad0\n0x567ae3"]
    BB34["Block 34\n0x567ae4\n0x567aff"]
    BB35["Block 35\n0x567b00\n0x567b7f"]
    BB36["Block 36\n0x567b80\n0x567b8f"]
    BB37["Block 37\n0x567b90\n0x567b93"]
    BB38["Block 38\n0x567b94\n0x567bc7"]
    BB39["Block 39\n0x567bc8\n0x567bd7"]
    BB40["Block 40\n0x567bd8\n0x567be3"]
    BB41["Block 41\n0x567be4\n0x567bfb"]
    BB42["Block 42\n0x567bfc\n0x567c2b"]
    BB43["Block 43\n0x567c2c\n0x567c37"]
    BB44["Block 44\n0x567c38\n0x567c6b"]
    BB45["Block 45\n0x567c6c\n0x567c7b"]
    BB46["Block 46\n0x567c7c\n0x567cab"]
    BB47["Block 47\n0x567cac\n0x567cb7"]
    BB48["Block 48\n0x567cb8\n0x567cbb"]
    BB49["Block 49\n0x567cbc\n0x567cc7"]
    BB50["Block 50\n0x567cc8\n0x567cd3"]
    BB51["Block 51\n0x567cd4\n0x567ce3"]
    BB52["Block 52\n0x567ce4\n0x567d57"]
    BB53["Block 53\n0x567d58\n0x567d5f"]
    BB54["Block 54\n0x567d60\n0x567d63"]
    BB55["Block 55\n0x567d64\n0x567d9f"]
    BB56["Block 56\n0x567da0\n0x567daf"]
    BB57["Block 57\n0x567db0\n0x567de7"]
    BB58["Block 58\n0x567de8\n0x567df3"]
    BB59["Block 59\n0x567df4\n0x567e2f"]
    BB60["Block 60\n0x567e30\n0x567e3f"]
    BB61["Block 61\n0x567e40\n0x567e77"]
    BB62["Block 62\n0x567e78\n0x567e83"]
    BB63["Block 63\n0x567e84\n0x567e8b"]
    BB64["Block 64\n0x567e8c\n0x567e9b"]
    BB65["Block 65\n0x567e9c\n0x567eaf"]
    BB66["Block 66\n0x567eb0\n0x567ec3"]
    BB67["Block 67\n0x567ec4\n0x567ecf"]
    BB68["Block 68\n0x567ed0\n0x567edb"]
    BB69["Block 69\n0x567edc\n0x567eef"]
    BB70["Block 70\n0x567ef0\n0x567eff"]
    BB71["Block 71\n0x567f00\n0x567f13"]
    BB72["Block 72\n0x567f14\n0x567f1b"]
    BB73["Block 73\n0x567f1c\n0x567f1f"]
    BB74["Block 74\n0x567f20\n0x567f2b"]
    BB75["Block 75\n0x567f2c\n0x567f43"]
    BB76["Block 76\n0x567f44\n0x567f8b"]
    BB77["Block 77\n0x567f8c\n0x567f9b"]
    BB78["Block 78\n0x567f9c\n0x567fab"]
    BB79["Block 79\n0x567fac\n0x567fb3"]
    BB80["Block 80\n0x567fb4\n0x567fb7"]
    BB81["Block 81\n0x567fb8\n0x567fc3"]
    BB82["Block 82\n0x567fc4\n0x567fd7"]
    BB83["Block 83\n0x567fd8\n0x56800b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB76
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB73
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB76
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB71
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB48
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"COMPUTED JUMP"| BB38
    BB37 -->|"COMPUTED JUMP"| BB42
    BB37 -->|"COMPUTED JUMP"| BB44
    BB37 -->|"COMPUTED JUMP"| BB46
    BB38 -->|"CONDITIONAL JUMP"| BB50
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB68
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB49
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB67
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"COMPUTED JUMP"| BB55
    BB54 -->|"COMPUTED JUMP"| BB57
    BB54 -->|"COMPUTED JUMP"| BB59
    BB54 -->|"COMPUTED JUMP"| BB61
    BB55 -->|"CONDITIONAL JUMP"| BB65
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB64
    BB57 -->|"CONDITIONAL JUMP"| BB65
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB64
    BB59 -->|"CONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB64
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB52
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB28
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB82
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB82
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB77
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56776c | 0x5677db | 28 |
| 1 | 0x5677dc | 0x5677f3 | 6 |
| 2 | 0x5677f4 | 0x5677ff | 3 |
| 3 | 0x567800 | 0x56780b | 3 |
| 4 | 0x56780c | 0x567827 | 7 |
| 5 | 0x567828 | 0x567833 | 3 |
| 6 | 0x567834 | 0x56785b | 10 |
| 7 | 0x56785c | 0x567867 | 3 |
| 8 | 0x567868 | 0x567877 | 4 |
| 9 | 0x567878 | 0x567887 | 4 |
| 10 | 0x567888 | 0x56788b | 1 |
| 11 | 0x56788c | 0x5678d7 | 19 |
| 12 | 0x5678d8 | 0x5678e3 | 3 |
| 13 | 0x5678e4 | 0x5678f3 | 4 |
| 14 | 0x5678f4 | 0x567903 | 4 |
| 15 | 0x567904 | 0x567907 | 1 |
| 16 | 0x567908 | 0x56790b | 1 |
| 17 | 0x56790c | 0x567913 | 2 |
| 18 | 0x567914 | 0x56792b | 6 |
| 19 | 0x56792c | 0x567973 | 18 |
| 20 | 0x567974 | 0x567983 | 4 |
| 21 | 0x567984 | 0x567993 | 4 |
| 22 | 0x567994 | 0x56799b | 2 |
| 23 | 0x56799c | 0x56799f | 1 |
| 24 | 0x5679a0 | 0x5679a7 | 2 |
| 25 | 0x5679a8 | 0x5679ab | 1 |
| 26 | 0x5679ac | 0x5679c3 | 6 |
| 27 | 0x5679c4 | 0x5679f7 | 13 |
| 28 | 0x5679f8 | 0x567a23 | 11 |
| 29 | 0x567a24 | 0x567a2b | 2 |
| 30 | 0x567a2c | 0x567a6b | 16 |
| 31 | 0x567a6c | 0x567acb | 24 |
| 32 | 0x567acc | 0x567acf | 1 |
| 33 | 0x567ad0 | 0x567ae3 | 5 |
| 34 | 0x567ae4 | 0x567aff | 7 |
| 35 | 0x567b00 | 0x567b7f | 32 |
| 36 | 0x567b80 | 0x567b8f | 4 |
| 37 | 0x567b90 | 0x567b93 | 1 |
| 38 | 0x567b94 | 0x567bc7 | 13 |
| 39 | 0x567bc8 | 0x567bd7 | 4 |
| 40 | 0x567bd8 | 0x567be3 | 3 |
| 41 | 0x567be4 | 0x567bfb | 6 |
| 42 | 0x567bfc | 0x567c2b | 12 |
| 43 | 0x567c2c | 0x567c37 | 3 |
| 44 | 0x567c38 | 0x567c6b | 13 |
| 45 | 0x567c6c | 0x567c7b | 4 |
| 46 | 0x567c7c | 0x567cab | 12 |
| 47 | 0x567cac | 0x567cb7 | 3 |
| 48 | 0x567cb8 | 0x567cbb | 1 |
| 49 | 0x567cbc | 0x567cc7 | 3 |
| 50 | 0x567cc8 | 0x567cd3 | 3 |
| 51 | 0x567cd4 | 0x567ce3 | 4 |
| 52 | 0x567ce4 | 0x567d57 | 29 |
| 53 | 0x567d58 | 0x567d5f | 2 |
| 54 | 0x567d60 | 0x567d63 | 1 |
| 55 | 0x567d64 | 0x567d9f | 15 |
| 56 | 0x567da0 | 0x567daf | 4 |
| 57 | 0x567db0 | 0x567de7 | 14 |
| 58 | 0x567de8 | 0x567df3 | 3 |
| 59 | 0x567df4 | 0x567e2f | 15 |
| 60 | 0x567e30 | 0x567e3f | 4 |
| 61 | 0x567e40 | 0x567e77 | 14 |
| 62 | 0x567e78 | 0x567e83 | 3 |
| 63 | 0x567e84 | 0x567e8b | 2 |
| 64 | 0x567e8c | 0x567e9b | 4 |
| 65 | 0x567e9c | 0x567eaf | 5 |
| 66 | 0x567eb0 | 0x567ec3 | 5 |
| 67 | 0x567ec4 | 0x567ecf | 3 |
| 68 | 0x567ed0 | 0x567edb | 3 |
| 69 | 0x567edc | 0x567eef | 5 |
| 70 | 0x567ef0 | 0x567eff | 4 |
| 71 | 0x567f00 | 0x567f13 | 5 |
| 72 | 0x567f14 | 0x567f1b | 2 |
| 73 | 0x567f1c | 0x567f1f | 1 |
| 74 | 0x567f20 | 0x567f2b | 3 |
| 75 | 0x567f2c | 0x567f43 | 6 |
| 76 | 0x567f44 | 0x567f8b | 18 |
| 77 | 0x567f8c | 0x567f9b | 4 |
| 78 | 0x567f9c | 0x567fab | 4 |
| 79 | 0x567fac | 0x567fb3 | 2 |
| 80 | 0x567fb4 | 0x567fb7 | 1 |
| 81 | 0x567fb8 | 0x567fc3 | 3 |
| 82 | 0x567fc4 | 0x567fd7 | 5 |
| 83 | 0x567fd8 | 0x56800b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 2 | 15 |
| 15 | 16 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 22 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 27 | 33 |
| 33 | 34 |
| 27 | 35 |
| 35 | 36 |
| 27 | 37 |
| 27 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 40 | 44 |
| 44 | 45 |
| 40 | 46 |
| 46 | 47 |
| 40 | 48 |
| 48 | 49 |
| 40 | 50 |
| 40 | 51 |
| 22 | 52 |
| 52 | 53 |
| 52 | 54 |
| 55 | 56 |
| 1 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 63 | 67 |
| 61 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 69 | 73 |
| 61 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 78 | 79 |
| 78 | 80 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 27 | — | 5 | 0..4 | 35, 33, 31, 29, 28 | out_edges=5 |
| cfg_multiway | 40 | — | 5 | 0..4 | 48, 46, 44, 42, 41 | out_edges=5 |
| jump_table_candidate | 27 | 0x567b90 | None | unknown |  | PTRADD |
| indirect_branch | 40 | 0x567d60 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | pLoadUncompressed | char[32] * |
| parameter | bLoadCompressed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (ram, 0x3240e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadAnimFile["LoadAnimFile"]
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> LoadAnimFile
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> LoadAnimFile
    LoadAnimFiles_caller["LoadAnimFiles"]
    LoadAnimFiles_caller --> LoadAnimFile
    None_callee[""]
    LoadAnimFile -->|"call"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    strncmp_callee["strncmp"]
    LoadAnimFile -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadAnimFile -->|"call"| strncmp_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    strcasecmp_callee["strcasecmp"]
    LoadAnimFile -->|"call"| strcasecmp_callee
    strncmp_callee["strncmp"]
    LoadAnimFile -->|"call"| strncmp_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    strcasecmp_callee["strcasecmp"]
    LoadAnimFile -->|"call"| strcasecmp_callee
    strncpy_callee["strncpy"]
    LoadAnimFile -->|"call"| strncpy_callee
    strcasecmp_callee["strcasecmp"]
    LoadAnimFile -->|"call"| strcasecmp_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    Malloc_callee["Malloc"]
    LoadAnimFile -->|"call"| Malloc_callee
    SetName_callee["SetName"]
    LoadAnimFile -->|"call"| SetName_callee
    operator_new___callee["operator.new[]"]
    LoadAnimFile -->|"call"| operator_new___callee
    CAnimBlendSequence_callee["CAnimBlendSequence"]
    LoadAnimFile -->|"call"| CAnimBlendSequence_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    SetName_callee["SetName"]
    LoadAnimFile -->|"call"| SetName_callee
    SetBoneTag_callee["SetBoneTag"]
    LoadAnimFile -->|"call"| SetBoneTag_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadAnimFile -->|"call"| RwStreamReadInt32_callee
    SetName_callee["SetName"]
    LoadAnimFile -->|"call"| SetName_callee
    SetBoneTag_callee["SetBoneTag"]
    LoadAnimFile -->|"call"| SetBoneTag_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    SetNumFrames_callee["SetNumFrames"]
    LoadAnimFile -->|"call"| SetNumFrames_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadAnimFile -->|"call"| RwStreamRead_callee
    RemoveQuaternionFlips_callee["RemoveQuaternionFlips"]
    LoadAnimFile -->|"call"| RemoveQuaternionFlips_callee
    CalcTotalTime_callee["CalcTotalTime"]
    LoadAnimFile -->|"call"| CalcTotalTime_callee
    strncpy_callee["strncpy"]
    LoadAnimFile -->|"call"| strncpy_callee
    strcasecmp_callee["strcasecmp"]
    LoadAnimFile -->|"call"| strcasecmp_callee
    e843419_0176_00002957_19a0_callee["e843419@0176_00002957_19a0"]
    LoadAnimFile -->|"call"| e843419_0176_00002957_19a0_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAnimFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAnimFile` | `CAnimManager` | `0x56729c` |
| `LoadAnimFile` | `CAnimManager` | `0x3247d0` |
| `LoadAnimFiles` | `CAnimManager` | `0x56719c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5677a0` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x5677bc` | No | Yes | RwStreamRead |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x5677d0` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x5677ec` | No | Yes | strncmp |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567818` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567840` | No | Yes | RwStreamRead |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x567870` | No | Yes | strcasecmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x56789c` | No | Yes | strncmp |
| `RwStreamRead` | `—` | `0x3291a0` | `0x5678b0` | No | Yes | RwStreamRead |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x5678c0` | No | Yes | RwStreamReadInt32 |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5678ec` | No | Yes | strcasecmp |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x56794c` | No | Yes | strncpy |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x56797c` | No | Yes | strcasecmp |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567a0c` | No | Yes | RwStreamRead |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567a1c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567a38` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567a48` | No | Yes | RwStreamReadInt32 |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x567a64` | No | Yes | Malloc |
| `SetName` | `CAnimBlendHierarchy` | `0x3240e0` | `0x567a74` | No | Yes | SetName |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x567abc` | No | Yes | operator.new[] |
| `CAnimBlendSequence` | `CAnimBlendSequence` | `0x329110` | `0x567ad4` | No | Yes | CAnimBlendSequence |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567b14` | No | Yes | RwStreamRead |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567b24` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567b34` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567b44` | No | Yes | RwStreamReadInt32 |
| `SetName` | `CAnimBlendSequence` | `0x32db10` | `0x567b54` | No | Yes | SetName |
| `SetBoneTag` | `CAnimBlendSequence` | `0x3193f0` | `0x567b60` | No | Yes | SetBoneTag |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567ba8` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567bc0` | No | Yes | RwStreamRead |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567c10` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567c24` | No | Yes | RwStreamRead |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567c4c` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567c64` | No | Yes | RwStreamRead |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567c90` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567ca4` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567cf0` | No | Yes | RwStreamRead |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567d00` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567d10` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x567d20` | No | Yes | RwStreamReadInt32 |
| `SetName` | `CAnimBlendSequence` | `0x32db10` | `0x567d38` | No | Yes | SetName |
| `SetBoneTag` | `CAnimBlendSequence` | `0x3193f0` | `0x567d44` | No | Yes | SetBoneTag |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567d78` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567d98` | No | Yes | RwStreamRead |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567dc4` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567de0` | No | Yes | RwStreamRead |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567e08` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567e28` | No | Yes | RwStreamRead |
| `SetNumFrames` | `CAnimBlendSequence` | `0x31cff0` | `0x567e54` | No | Yes | SetNumFrames |
| `RwStreamRead` | `—` | `0x3291a0` | `0x567e70` | No | Yes | RwStreamRead |
| `RemoveQuaternionFlips` | `CAnimBlendHierarchy` | `0x322ae0` | `0x567ee4` | No | Yes | RemoveQuaternionFlips |
| `CalcTotalTime` | `CAnimBlendHierarchy` | `0x329a20` | `0x567eec` | No | Yes | CalcTotalTime |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x567f64` | No | Yes | strncpy |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x567f94` | No | Yes | strcasecmp |
| `e843419@0176_00002957_19a0` | `—` | `0x568930` | `0x568008` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x56870c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943498` | — | — | DATA | No | Yes |
| `0x3247dc` | CAnimManager::LoadAnimFile | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875fc0` | — | — | INDIRECTION | No | Yes |
| `0x8c5cf8` | — | — | DATA | No | Yes |
| `0x5671f4` | CAnimManager::LoadAnimFiles | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5672f0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CAnimManager::LoadAnimFile | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

