# Function: `RpAnimBlendClumpUpdateAnimations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564624` |
| **Signature** | `void RpAnimBlendClumpUpdateAnimations(RpClump * pClump, float fTimeStep, bool bOnScreen)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 227 |
| **Body Range** | `0x564624` .. `0x5649af` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:249
DWARF DIE: 83abad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564624
 * Signature: void RpAnimBlendClumpUpdateAnimations(RpClump * pClump, float fTimeStep, bool bOnScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateBlend @ 0x56455c | CAnimBlendAssociation
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * CALLEE: GetNode @ 0x31da60 | CAnimBlendAssociation
 * CALLEE: FindKeyFrame @ 0x3252c0 | CAnimBlendNode
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: ForAllFrames @ 0x328900 | CAnimBlendClumpData
 * CALLEE: ? @ (unique, 0x100007bc, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ListLink * | ListLink
 * TYPE: int | int
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: long[12] | long[12
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: bool | bool
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 */

/* AnimBlendUpdate.cpp:249
   DWARF DIE: 83abad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendClumpUpdateAnimations(RpClump *pClump,float fTimeStep,bool bOnScreen)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  CAnimBlendNode *pCVar4;
  RpAtomic *pRVar5;
  RpSkin *pRVar6;
  code *pcVar7;
  byte bVar8;
  CAnimBlendClumpData *this;
  AnimBlendFrameData *pAVar9;
  int iVar10;
  long *plVar11;
  ListLink *pLVar12;
  ListLink *pLVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4[2] local_d8 [2];
  long local_d0 [12];
  
                    /* Unresolved local var: uint32 addr@[???]
                       Unresolved local var: uint32 nodeAddr@[???]
                       Unresolved local var: float syncBlendSum@[???]
                       Unresolved local var: float blendSum@[???]
                       Unresolved local var: float averageTime@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CAnimBlendAssociation * pAssociation@[???]
                       Unresolved local var: AnimBlendUpdateData animBlendUpdateData@[???]
                       Unresolved local var: bool bWasntOnScreen@[???]
                       Unresolved local var: int32 count@[???] */
  this = *(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset);
  pLVar12 = (this->m_list).pNext;
  if (pLVar12 == (ListLink *)0x0) {
    gpAnimBlendClump = this;
    return;
  }
  iVar10 = 0;
  fVar19 = 0.0;
  fVar17 = 0.0;
  local_d8[0] = 0;
  gpAnimBlendClump = this;
  do {
    while( true ) {
      pLVar13 = pLVar12->pNext;
      bVar3 = CAnimBlendAssociation::UpdateBlend
                        ((CAnimBlendAssociation *)&pLVar12[-1].pPrev,fTimeStep);
      if ((bVar3) &&
         (((CAnimBlendHierarchy *)pLVar12[2].pNext)->m_pSequences != (CAnimBlendSequence *)0x0))
      break;
LAB_005646e4:
      pLVar12 = pLVar13;
      if (pLVar13 == (ListLink *)0x0) goto LAB_0056470c;
    }
    CAnimManager::UncompressAnimation((CAnimBlendHierarchy *)pLVar12[2].pNext);
    if (iVar10 < 0xb) {
      pCVar4 = CAnimBlendAssociation::GetNode((CAnimBlendAssociation *)&pLVar12[-1].pPrev,0);
      lVar14 = (long)iVar10;
      iVar10 = iVar10 + 1;
      local_d0[lVar14] = (long)pCVar4;
    }
    if ((*(byte *)((long)&pLVar12[3].pPrev + 6) >> 5 & 1) == 0) {
      local_d8[0] = 1;
      goto LAB_005646e4;
    }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    fVar19 = fVar19 + *(float *)&pLVar12[2].pPrev;
    fVar17 = fVar17 + *(float *)&pLVar12[2].pPrev *
                      (*(float *)&pLVar12[2].pNext[1].pPrev /
                      *(float *)((long)&pLVar12[3].pNext + 4));
    pLVar12 = pLVar13;
  } while (pLVar13 != (ListLink *)0x0);
LAB_0056470c:
  pLVar12 = (this->m_list).pNext;
  if (pLVar12 != (ListLink *)0x0) {
    do {
                    /* Begin: inline void UpdateTimeStep(CAnimBlendAssociation * this, float
                       fTimeStep, float oneOverTotalTime) */
      uVar2 = *(ushort *)((long)&pLVar12[3].pPrev + 6);
      if (fVar17 == 0.0) {
        if ((uVar2 & 1) != 0) {
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: float timeScale@[???] */
          if ((uVar2 >> 5 & 1) == 0) {
            fVar18 = *(float *)((long)&pLVar12[3].pNext + 4);
          }
          else {
                    /* Begin: inline float GetTotalTime(CAnimBlendHierarchy * this) */
            fVar18 = *(float *)&pLVar12[2].pNext[1].pPrev;
          }
LAB_00564768:
          *(float *)&pLVar12[3].pPrev = fVar18 * fTimeStep;
        }
      }
      else {
                    /* Begin: inline void UpdateTimeStep(CAnimBlendAssociation * this, float
                       fTimeStep, float oneOverTotalTime) */
        if ((uVar2 & 1) != 0) {
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: float timeScale@[???] */
          if ((uVar2 >> 5 & 1) == 0) {
            fVar18 = *(float *)((long)&pLVar12[3].pNext + 4);
          }
          else {
            fVar18 = (fVar19 / fVar17) * *(float *)&pLVar12[2].pNext[1].pPrev;
          }
          goto LAB_00564768;
        }
      }
      pLVar12 = pLVar12->pNext;
    } while (pLVar12 != (ListLink *)0x0);
  }
  local_d0[iVar10] = 0;
  this->m_pFrameDataArray->Flags = this->m_pFrameDataArray->Flags | 0x80;
  pAVar9 = this->m_pFrameDataArray;
  bVar8 = pAVar9->Flags;
  if ((bVar8 >> 6 & 1) == 0) {
    if (bOnScreen) {
                    /* Begin: inline void RpAnimBlendNodeUpdateKeyframes(AnimBlendFrameData *
                       pFrameData, AnimBlendUpdateData * pAnimBlendUpdateData, int32 numBones)
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???] */
      if (((bVar8 >> 5 & 1) != 0) && (local_d0[0] != 0)) {
                    /* Begin: inline int32 GetNumberOfBones(CAnimBlendClumpData * this) */
        uVar1 = (this->field_1).m_numFrames;
        plVar11 = local_d0;
        do {
                    /* Begin: lexical_block_10_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
          if (0 < (int)uVar1) {
                    /* Begin: inline CAnimBlendAssociation * GetAssociation(CAnimBlendNode * this)
                        */
            lVar15 = *(long *)(local_d0[0] + 0x18);
            lVar14 = 0;
            uVar16 = (ulong)uVar1;
            do {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
              if (((((byte)(&pAVar9->Flags)[lVar14] >> 3 & 1) == 0) ||
                  (gpAnimBlendClump->m_pExtractedVelocity == (float *)0x0)) &&
                 (((CAnimBlendNode *)(*plVar11 + lVar14))->m_pSequence != (CAnimBlendSequence *)0x0)
                 ) {
                CAnimBlendNode::FindKeyFrame
                          ((CAnimBlendNode *)(*plVar11 + lVar14),*(float *)(lVar15 + 0x38));
              }
              uVar16 = uVar16 - 1;
              lVar14 = lVar14 + 0x20;
            } while (uVar16 != 0);
          }
          plVar11 = plVar11 + 1;
          local_d0[0] = *plVar11;
        } while (local_d0[0] != 0);
      }
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
      pRVar5 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_11_0
                       Unresolved local var: RpSkin * pSkin@[???] */
      if ((pRVar5 == (RpAtomic *)0x0) ||
         (pRVar6 = RpSkinGeometryGetSkin(pRVar5->geometry), pRVar6 == (RpSkin *)0x0)) {
        pcVar7 = FrameUpdateCallBackNonSkinned;
      }
      else {
        pcVar7 = FrameUpdateCallBackSkinned;
      }
      CAnimBlendClumpData::ForAllFrames(this,pcVar7,local_d8);
      pAVar9 = this->m_pFrameDataArray;
      bVar8 = pAVar9->Flags & 0xdf;
    }
    else {
      CAnimBlendClumpData::ForAllFrames(this,FrameUpdateCallBackOffscreen,local_d8);
      pAVar9 = this->m_pFrameDataArray;
      bVar8 = pAVar9->Flags | 0x20;
    }
    pAVar9->Flags = bVar8;
    pLVar12 = (this->m_list).pNext;
  }
  else {
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar5 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_14_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if ((pRVar5 == (RpAtomic *)0x0) ||
       (pRVar6 = RpSkinGeometryGetSkin(pRVar5->geometry), pRVar6 == (RpSkin *)0x0)) {
      pcVar7 = FrameUpdateCallBackCompressedNonSkinned;
    }
    else {
      pcVar7 = FrameUpdateCallBackCompressedSkinned;
    }
    CAnimBlendClumpData::ForAllFrames(this,pcVar7,local_d8);
    pLVar12 = (this->m_list).pNext;
  }
joined_r0x00564870:
  if (pLVar12 == (ListLink *)0x0) {
    RwFrameUpdateObjects((pClump->object).parent);
    return;
  }
                    /* Begin: inline bool UpdateTime(CAnimBlendAssociation * this, float fTimeStep,
                       float oneOverTotalTime) */
  uVar2 = *(ushort *)((long)&pLVar12[3].pPrev + 6);
  if ((uVar2 & 1) != 0) {
    if (*(float *)&pLVar12[2].pNext[1].pPrev <= *(float *)&pLVar12[3].pNext) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      *(ushort *)((long)&pLVar12[3].pPrev + 6) = uVar2 & 0xfffe;
      pLVar12 = pLVar12->pNext;
      goto joined_r0x00564870;
    }
    fVar17 = *(float *)&pLVar12[3].pNext + *(float *)&pLVar12[3].pPrev;
    *(float *)&pLVar12[3].pNext = fVar17;
    fVar19 = *(float *)&pLVar12[2].pNext[1].pPrev;
    if (fVar17 < fVar19) goto LAB_00564950;
    if ((uVar2 >> 1 & 1) != 0) {
      *(float *)&pLVar12[3].pNext = fVar17 - fVar19;
      pLVar12 = pLVar12->pNext;
      goto joined_r0x00564870;
    }
    *(float *)&pLVar12[3].pNext = fVar19;
    if ((uVar2 >> 3 & 1) != 0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      *(ushort *)((long)&pLVar12[3].pPrev + 6) = uVar2 | 4;
      *(undefined4 *)((long)&pLVar12[2].pPrev + 4) = 0xc0800000;
    }
    if (*(int *)&pLVar12[4].pNext == 1) {
      *(undefined4 *)&pLVar12[4].pNext = 0;
      (*(code *)pLVar12[4].pPrev)(&pLVar12[-1].pPrev,pLVar12[5].pNext);
      CAnimBlendAssociation::SetFinishCallback
                ((CAnimBlendAssociation *)&pLVar12[-1].pPrev,CDefaultAnimCallback::DefaultAnimCB,
                 (void *)0x0);
    }
  }
LAB_00564950:
  pLVar12 = pLVar12->pNext;
  goto joined_r0x00564870;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564660` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x564668` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8)` | Load value from memory address |
| 2 | `0x564668` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x564668` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x564668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x564668` | **CAST** | `(unique, 0x1000066f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x564670` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 7 | `0x564670` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x564670` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x564674` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x564674` | **CBRANCH** | `` | `(ram, 0x564988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x564678` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x56467c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x564688` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x56468c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x56468c` | **COPY** | `(unique, 0x1000063f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 16 | `0x56468c` | **COPY** | `(unique, 0x1000065f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 17 | `0x564690` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000063f, 8), (unique, 0x10000647, 8), (unique, 0x1000064f...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x564690` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x564690` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x564690` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x564690` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(unique, 0x1000065f, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x564690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x564690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x564690` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x564694` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 26 | `0x564694` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x564694` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x564694` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5646a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56455c, 8), (unique, 0x10000677, 8), (register, 0x5000, 4)` | Direct function call |
| 30 | `0x5646a0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5646a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5646a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5646a0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5646a0` | **CAST** | `(unique, 0x10000677, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 35 | `0x5646a4` | **CBRANCH** | `` | `(ram, 0x5646e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5646a8` | **LOAD** | `(unique, 0x1000067f, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 37 | `0x5646a8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5646a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5646a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000067f, 8)` | Type cast without changing bit representation |
| 40 | `0x5646ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5646ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5646b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5646b0` | **CBRANCH** | `` | `(ram, 0x5646e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5646b4` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x5646b4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5646b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5646b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5646b4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5646bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 50 | `0x5646bc` | **CBRANCH** | `` | `(ram, 0x5646d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5646c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31da60, 8), (unique, 0x10000687, 8), (const, 0x0, 4)` | Direct function call |
| 52 | `0x5646c8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5646c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5646c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5646c8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5646c8` | **CAST** | `(unique, 0x10000687, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 57 | `0x5646cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x5646d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x5646d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000068f, 8)` | Store value to memory address |
| 60 | `0x5646d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5646d4` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5646d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5646d4` | **CAST** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x5646d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x5646d8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5646d8` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5646d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5646d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5646d8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5646d8` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5646d8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5646d8` | **INT_ADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000697, 8), (const, 0x6, 8)` | Integer addition |
| 73 | `0x5646d8` | **CAST** | `(unique, 0x10000697, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 74 | `0x5646d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069f, 8)` | Type cast without changing bit representation |
| 75 | `0x5646dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000106, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x5646dc` | **CBRANCH** | `` | `(ram, 0x5646ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5646dc` | **INT_RIGHT** | `(unique, 0x10000105, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x5646dc` | **INT_AND** | `(unique, 0x10000106, 1)` | `(unique, 0x10000105, 1), (const, 0x1, 1)` | Bitwise AND |
| 79 | `0x5646e0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x5646e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x5646e4` | **CBRANCH** | `` | `(ram, 0x564690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5646e4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5646e4` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5646e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5646e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5646e4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5646e4` | **COPY** | `(unique, 0x10000647, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 88 | `0x5646ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 89 | `0x5646ec` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5646ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5646f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5646f0` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5646f0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5646f0` | **INT_ADD** | `(unique, 0x100006af, 8)` | `(unique, 0x100006a7, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x5646f0` | **CAST** | `(unique, 0x100006a7, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 96 | `0x5646f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006af, 8)` | Type cast without changing bit representation |
| 97 | `0x5646f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8)` | Load value from memory address |
| 98 | `0x5646f4` | **PTRADD** | `(unique, 0x10000400, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5646f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5646f4` | **CAST** | `(unique, 0x100006b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 101 | `0x5646f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 102 | `0x5646f8` | **PTRADD** | `(unique, 0x100005d1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5646f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5646f8` | **CAST** | `(unique, 0x100006bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 105 | `0x5646fc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 106 | `0x564700` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 107 | `0x564704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x564704` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x564708` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x564708` | **CBRANCH** | `` | `(ram, 0x564690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x564708` | **COPY** | `(unique, 0x1000064f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 112 | `0x56470c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 113 | `0x56470c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x56470c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x56470c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x56470c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x56470c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x56470c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x56470c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x56470c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x56470c` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x564710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x564710` | **CBRANCH** | `` | `(ram, 0x564778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x564714` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point division |
| 125 | `0x564718` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x564718` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x564718` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x564718` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x564718` | **PTRADD** | `(unique, 0x10000410, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x564718` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x564718` | **INT_ADD** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006c7, 8), (const, 0x6, 8)` | Integer addition |
| 132 | `0x564718` | **CAST** | `(unique, 0x100006c7, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 133 | `0x564718` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006cf, 8)` | Type cast without changing bit representation |
| 134 | `0x56471c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 135 | `0x564724` | **CBRANCH** | `` | `(ram, 0x56473c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 136 | `0x564728` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000107, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 137 | `0x564728` | **CBRANCH** | `` | `(ram, 0x564770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x564728` | **INT_AND** | `(unique, 0x10000107, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 139 | `0x56472c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bb, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 140 | `0x56472c` | **CBRANCH** | `` | `(ram, 0x56474c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x56472c` | **INT_RIGHT** | `(unique, 0x100000b9, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x56472c` | **INT_AND** | `(unique, 0x100000bb, 2)` | `(unique, 0x100000b9, 2), (const, 0x1, 2)` | Bitwise AND |
| 143 | `0x564730` | **PTRADD** | `(unique, 0x10000428, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x564730` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x564730` | **INT_ADD** | `(unique, 0x100006ff, 8)` | `(unique, 0x100006f7, 8), (const, 0x4, 8)` | Integer addition |
| 146 | `0x564730` | **CAST** | `(unique, 0x100006f7, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 147 | `0x564730` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006ff, 8)` | Type cast without changing bit representation |
| 148 | `0x564734` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 149 | `0x564738` | **BRANCH** | `` | `(ram, 0x564768, 1)` | Unconditional jump to target address |
| 150 | `0x56473c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000109, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 151 | `0x56473c` | **CBRANCH** | `` | `(ram, 0x564770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x56473c` | **INT_AND** | `(unique, 0x10000109, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 153 | `0x564740` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 154 | `0x564740` | **CBRANCH** | `` | `(ram, 0x56475c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x564740` | **INT_RIGHT** | `(unique, 0x100000c5, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x564740` | **INT_AND** | `(unique, 0x100000c7, 2)` | `(unique, 0x100000c5, 2), (const, 0x1, 2)` | Bitwise AND |
| 157 | `0x564744` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x564744` | **PTRADD** | `(unique, 0x10000440, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x564744` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x564744` | **INT_ADD** | `(unique, 0x100006e7, 8)` | `(unique, 0x100006df, 8), (const, 0x4, 8)` | Integer addition |
| 161 | `0x564744` | **CAST** | `(unique, 0x100006df, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 162 | `0x564744` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006e7, 8)` | Type cast without changing bit representation |
| 163 | `0x564748` | **BRANCH** | `` | `(ram, 0x564768, 1)` | Unconditional jump to target address |
| 164 | `0x56474c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 165 | `0x56474c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x56474c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x564750` | **PTRADD** | `(unique, 0x100005e1, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x564750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x564754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 170 | `0x564754` | **CAST** | `(unique, 0x100006ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x564758` | **BRANCH** | `` | `(ram, 0x564768, 1)` | Unconditional jump to target address |
| 172 | `0x56475c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 173 | `0x56475c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x56475c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x564760` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8)` | Load value from memory address |
| 176 | `0x564760` | **PTRADD** | `(unique, 0x100005f1, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x564760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x564760` | **CAST** | `(unique, 0x100006d7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 179 | `0x564764` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 180 | `0x564768` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 181 | `0x564768` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x56476c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000707, 8), (register, 0x5020, 4)` | Store value to memory address |
| 183 | `0x56476c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x56476c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x56476c` | **PTRADD** | `(unique, 0x10000478, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x56476c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x56476c` | **CAST** | `(unique, 0x10000707, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 188 | `0x564770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 189 | `0x564770` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x564770` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x564770` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x564774` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x564774` | **CBRANCH** | `` | `(ram, 0x564718, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x564778` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x564778` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x56477c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 197 | `0x564780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 198 | `0x564780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x564780` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x564780` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000030b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x564784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x564784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x564788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 204 | `0x564788` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x56478c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 206 | `0x564790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 207 | `0x564790` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x564790` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x564790` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x564794` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x564794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x564798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 213 | `0x564798` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x56479c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000114, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 215 | `0x56479c` | **CBRANCH** | `` | `(ram, 0x564834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x56479c` | **INT_RIGHT** | `(unique, 0x10000113, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x56479c` | **INT_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x10000113, 1), (const, 0x1, 1)` | Bitwise AND |
| 218 | `0x5647a0` | **CBRANCH** | `` | `(ram, 0x564878, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5647a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x5647a4` | **CBRANCH** | `` | `(ram, 0x564810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5647a4` | **INT_RIGHT** | `(unique, 0x100000d1, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x5647a4` | **INT_AND** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d1, 1), (const, 0x1, 1)` | Bitwise AND |
| 223 | `0x5647ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x5647ac` | **CBRANCH** | `` | `(ram, 0x564810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5647b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070f, 8)` | Load value from memory address |
| 226 | `0x5647b0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x5647b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5647b0` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x5647b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5647bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff30, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5647bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5647bc` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5647bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5647bc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5647c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000717, 4)` | Signed integer less-than (<) |
| 236 | `0x5647c0` | **CBRANCH** | `` | `(ram, 0x564808, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5647c0` | **CAST** | `(unique, 0x10000717, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 238 | `0x5647c4` | **INT_ADD** | `(unique, 0x1000071b, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 239 | `0x5647c4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x5647c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 241 | `0x5647c8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 242 | `0x5647cc` | **COPY** | `(unique, 0x10000657, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 243 | `0x5647d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x5647d0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5647d0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000657, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5647d0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5647d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5647d0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5647d0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5647d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fb, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5647d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000117, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 252 | `0x5647d4` | **CBRANCH** | `` | `(ram, 0x5647e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x5647d4` | **INT_RIGHT** | `(unique, 0x10000116, 1)` | `(unique, 0x10000723, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x5647d4` | **INT_AND** | `(unique, 0x10000117, 1)` | `(unique, 0x10000116, 1), (const, 0x1, 1)` | Bitwise AND |
| 255 | `0x5647d4` | **CAST** | `(unique, 0x10000723, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 256 | `0x5647dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x5647dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5647e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 259 | `0x5647e0` | **CBRANCH** | `` | `(ram, 0x5647fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5647e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 261 | `0x5647e8` | **INT_ADD** | `(unique, 0x10000724, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer addition |
| 262 | `0x5647e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000724, 8)` | Type cast without changing bit representation |
| 263 | `0x5647ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x5647ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5647f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x5647f0` | **CBRANCH** | `` | `(ram, 0x5647fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x5647f4` | **INT_ADD** | `(unique, 0x1000072c, 8)` | `(register, 0x40d0, 8), (const, 0x38, 8)` | Integer addition |
| 268 | `0x5647f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x5647f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000072c, 8)` | Type cast without changing bit representation |
| 270 | `0x5647f8` | **CALL** | `` | `(ram, 0x3252c0, 8), (unique, 0x24100, 8), (register, 0x5000, 4)` | Direct function call |
| 271 | `0x5647f8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5647f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5647f8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5647fc` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 275 | `0x5647fc` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5647fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5647fc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x564800` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Integer addition |
| 279 | `0x564804` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x564804` | **CBRANCH** | `` | `(ram, 0x5647d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 281 | `0x564808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 282 | `0x564808` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x564808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x564808` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x564808` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x56480c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x56480c` | **CBRANCH** | `` | `(ram, 0x5647bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 288 | `0x564810` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x564810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x564810` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x564814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 292 | `0x564814` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x564814` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x564814` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x564818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 296 | `0x564818` | **CBRANCH** | `` | `(ram, 0x56489c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x56481c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x56481c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x564820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 300 | `0x564820` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x564820` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x564820` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x564824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x564824` | **CBRANCH** | `` | `(ram, 0x56489c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x56482c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x565448, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x564830` | **BRANCH** | `` | `(ram, 0x5648a4, 1)` | Unconditional jump to target address |
| 307 | `0x564838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 308 | `0x564838` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x564838` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x564838` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x56483c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 312 | `0x56483c` | **CBRANCH** | `` | `(ram, 0x564858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x564840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x564840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x564844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 316 | `0x564844` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x564844` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x564844` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x564848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 320 | `0x564848` | **CBRANCH** | `` | `(ram, 0x564858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x564850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x5649b0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x564854` | **BRANCH** | `` | `(ram, 0x564860, 1)` | Unconditional jump to target address |
| 323 | `0x564858` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x564858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x564858` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x56485c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x564f10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x564860` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x564860` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x564860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x564860` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x564860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x564868` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 333 | `0x564868` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x564868` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x564868` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x56486c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 337 | `0x56486c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x56486c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x564870` | **INT_EQUAL** | `(unique, 0x1000062d, 1)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 340 | `0x564870` | **CBRANCH** | `` | `(ram, 0x5648c8, 1), (unique, 0x1000062d, 1)` | Conditional branch based on boolean condition |
| 341 | `0x564870` | **MULTIEQUAL** | `(unique, 0x10000625, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x564870` | **MULTIEQUAL** | `(unique, 0x1000062e, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x564870` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x564870` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x564880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x564888` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x40a0, 8), (unique, 0x10000143, 8), (...` | Direct function call |
| 347 | `0x564888` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x564888` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x564888` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x564888` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x56621c, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x56488c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x56488c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x564890` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 354 | `0x564890` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x564894` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x20, 1)` | Bitwise OR |
| 356 | `0x564898` | **BRANCH** | `` | `(ram, 0x5648bc, 1)` | Unconditional jump to target address |
| 357 | `0x56489c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x56489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x56489c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5648a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x5659e8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5648a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5648a4` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5648a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5648a4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5648a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5648ac` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 367 | `0x5648ac` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5648ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5648ac` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5648b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x5648b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5648b4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 373 | `0x5648b4` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5648b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0xdf, 1)` | Bitwise AND |
| 375 | `0x5648bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (register, 0x4048, 1)` | Store value to memory address |
| 376 | `0x5648bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5648bc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24300, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5648bc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5648bc` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5648bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5648bc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5648bc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5648bc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5648c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 385 | `0x5648c0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5648c0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5648d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 388 | `0x5648d4` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5648d4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5648d4` | **INT_ADD** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000734, 8), (const, 0x6, 8)` | Integer addition |
| 391 | `0x5648d4` | **CAST** | `(unique, 0x10000734, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 392 | `0x5648d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000073c, 8)` | Type cast without changing bit representation |
| 393 | `0x5648d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000118, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 394 | `0x5648d8` | **CBRANCH** | `` | `(ram, 0x564950, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5648d8` | **INT_AND** | `(unique, 0x10000118, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 396 | `0x5648dc` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000625, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 397 | `0x5648dc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100004a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5648e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 399 | `0x5648e0` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5648e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x5648e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000744, 8)` | Load value from memory address |
| 402 | `0x5648e4` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5648e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x5648e4` | **CAST** | `(unique, 0x10000744, 8)` | `(unique, 0x100004c8, 8)` | Type cast without changing bit representation |
| 405 | `0x5648e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074c, 8)` | Load value from memory address |
| 406 | `0x5648e8` | **PTRADD** | `(unique, 0x10000601, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x5648e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5648e8` | **CAST** | `(unique, 0x1000074c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 409 | `0x5648ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 410 | `0x5648f0` | **CBRANCH** | `` | `(ram, 0x56495c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 411 | `0x5648f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000764, 8)` | Load value from memory address |
| 412 | `0x5648f4` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x5648f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5648f4` | **CAST** | `(unique, 0x10000764, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 415 | `0x5648f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 416 | `0x5648fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 417 | `0x5648fc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(unique, 0x1000062e, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5648fc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(unique, 0x1000063a, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5648fc` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5648fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x5648fc` | **CAST** | `(unique, 0x1000076c, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 422 | `0x564900` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000774, 8)` | Load value from memory address |
| 423 | `0x564900` | **PTRADD** | `(unique, 0x10000611, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x564900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000611, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x564900` | **CAST** | `(unique, 0x10000774, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 426 | `0x564904` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 427 | `0x564908` | **CBRANCH** | `` | `(ram, 0x564950, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 428 | `0x56490c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 429 | `0x56490c` | **CBRANCH** | `` | `(ram, 0x564970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x56490c` | **INT_RIGHT** | `(unique, 0x1000011a, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x56490c` | **INT_AND** | `(unique, 0x1000011c, 2)` | `(unique, 0x1000011a, 2), (const, 0x1, 2)` | Bitwise AND |
| 432 | `0x564910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000784, 8), (register, 0x5020, 4)` | Store value to memory address |
| 433 | `0x564910` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x564910` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x564910` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x564910` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x564910` | **CAST** | `(unique, 0x10000784, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 438 | `0x564914` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f7, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 439 | `0x564914` | **CBRANCH** | `` | `(ram, 0x564924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x564914` | **INT_RIGHT** | `(unique, 0x100000f5, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x564914` | **INT_AND** | `(unique, 0x100000f7, 2)` | `(unique, 0x100000f5, 2), (const, 0x1, 2)` | Bitwise AND |
| 442 | `0x564918` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 443 | `0x56491c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 444 | `0x56491c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x56491c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x56491c` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x56491c` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x56491c` | **INT_ADD** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x6, 8)` | Integer addition |
| 449 | `0x56491c` | **CAST** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000510, 8)` | Type cast without changing bit representation |
| 450 | `0x56491c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 451 | `0x564920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 452 | `0x564920` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x564920` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x564920` | **PTRADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000625, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x564920` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x564920` | **INT_ADD** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x4, 8)` | Integer addition |
| 457 | `0x564920` | **CAST** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000528, 8)` | Type cast without changing bit representation |
| 458 | `0x564920` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007a4, 8)` | Type cast without changing bit representation |
| 459 | `0x564924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 460 | `0x564924` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x564924` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x564924` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x564924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x564924` | **CAST** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 465 | `0x564928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 466 | `0x56492c` | **CBRANCH** | `` | `(ram, 0x564950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x564930` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 468 | `0x564930` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 469 | `0x564930` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x564930` | **PTRADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x564930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000550, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x564930` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000625, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x564938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 474 | `0x564938` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x564938` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x564938` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x564938` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x564938` | **CAST** | `(unique, 0x100007b4, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 479 | `0x56493c` | **CALLIND** | `` | `(unique, 0x100007bc, 8), (register, 0x40a8, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 480 | `0x56493c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x56493c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000636, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x56493c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x56493c` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 484 | `0x56494c` | **CALL** | `` | `(ram, 0x31b550, 8), (unique, 0x100007c4, 8), (unique, 0x1000014b, 8),...` | Direct function call |
| 485 | `0x56494c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x56494c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x56494c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x56494c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x56494c` | **CAST** | `(unique, 0x100007c4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 490 | `0x564950` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 491 | `0x564950` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(unique, 0x1000062e, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x564950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000636, 4), (unique, 0x10000636, 4), (unique, 0x10000636...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x564950` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(unique, 0x1000063a, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x564950` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x56495c` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 496 | `0x564960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 497 | `0x564960` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(unique, 0x1000062e, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x564960` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(unique, 0x1000063a, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x564960` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x564960` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x564960` | **INT_ADD** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x6, 8)` | Integer addition |
| 502 | `0x564960` | **CAST** | `(unique, 0x10000754, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 503 | `0x564960` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075c, 8)` | Type cast without changing bit representation |
| 504 | `0x564964` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 505 | `0x564964` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x564970` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 507 | `0x564974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 508 | `0x564974` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x564974` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x564974` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x564974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x564974` | **CAST** | `(unique, 0x1000077c, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 513 | `0x564978` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 514 | `0x564978` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x564980` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x564980` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x564980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x564984` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 519 | `0x564984` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(unique, 0x1000062e, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x564984` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000636, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x564984` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(unique, 0x1000063a, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x564988` | **COPY** | `(ram, 0xc8eb78, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 523 | `0x564988` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 524 | `0x5649ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 525 | `0x5649ac` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 526 | `0x5649ac` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 527 | `0x5649ac` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 528 | `0x5649ac` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 529 | `0x5649ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x5020, 4) | ? | — | 469 | 2829 | 2360 |
| fVar19 | (register, 0x5140, 4) | ? | — | 172 | 2769 | 2597 |
| fVar19 | (register, 0x5140, 4) | ? | — | 769 | 2769 | 2000 |
| fVar19 | (register, 0x5140, 4) | ? | — | 2649 | 2768 | 119 |
| fVar19 | (register, 0x5140, 4) | ? | — | 769 | 2769 | 2000 |
| fVar18 | (register, 0x5020, 4) | ? | — | 220 | 2104 | 1884 |
| fVar18 | (register, 0x5020, 4) | ? | — | 214 | 2104 | 1890 |
| fVar18 | (register, 0x5020, 4) | ? | — | 713 | 2104 | 1391 |
| fVar18 | (register, 0x5020, 4) | ? | — | 730 | 2104 | 1374 |
| fVar18 | (register, 0x5020, 4) | ? | — | 744 | 2104 | 1360 |
| fVar17 | (register, 0x5000, 4) | ? | — | 461 | 2829 | 2368 |
| fVar17 | (register, 0x5120, 4) | ? | — | 172 | 2788 | 2616 |
| fVar17 | (register, 0x5120, 4) | ? | — | 780 | 2775 | 1995 |
| fVar17 | (register, 0x5120, 4) | ? | — | 2539 | 2774 | 235 |
| fVar17 | (register, 0x5120, 4) | ? | — | 780 | 2775 | 1995 |
| uVar16 | (unique, 0x10000657, 8) | ? | — | 1874 | 3772 | 1898 |
| uVar16 | (register, 0x40d8, 8) | ? | — | 356 | 1874 | 1518 |
| uVar16 | (register, 0x40d8, 8) | ? | — | 356 | 1874 | 1518 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 315 | 348 | 33 |
| lVar14 | (unique, 0xb700, 8) | ? | — | 136 | 3661 | 3525 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 360 | 1857 | 1497 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 340 | 3611 | 3271 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 316 | 1857 | 1541 |
| pLVar13 | (register, 0x40c8, 8) | ? | — | 97 | 3771 | 3674 |
| pLVar12 | (unique, 0x10000625, 8) | ? | — | 692 | 3763 | 3071 |
| pLVar12 | (unique, 0x1000063f, 8) | ? | — | 1864 | 3769 | 1905 |
| pLVar12 | (unique, 0x10000647, 8) | ? | — | 1864 | 3770 | 1906 |
| pLVar12 | (unique, 0x1000064f, 8) | ? | — | 1864 | 3771 | 1907 |
| pLVar12 | (register, 0x4040, 8) | ? | — | 1727 | 3701 | 1974 |
| pLVar12 | (register, 0x4040, 8) | ? | — | 169 | 1727 | 1558 |
| pLVar12 | (register, 0x4040, 8) | ? | — | 228 | 1727 | 1499 |
| pLVar12 | (register, 0x40b0, 8) | ? | — | 541 | 3763 | 3222 |
| pLVar12 | (register, 0x40b0, 8) | ? | — | 691 | 3763 | 3072 |
| pLVar12 | (register, 0x40b0, 8) | ? | — | 411 | 3763 | 3352 |
| pLVar12 | (register, 0x40b0, 8) | ? | — | 622 | 3763 | 3141 |
| pLVar12 | (register, 0x40b0, 8) | ? | — | 613 | 3763 | 3150 |
| pLVar12 | (register, 0x40c8, 8) | ? | — | 1864 | 3684 | 1820 |
| pLVar12 | (register, 0x40c8, 8) | ? | — | 66 | 3769 | 3703 |
| plVar11 | (unique, 0x23700, 8) | ? | — | 1847 | 3609 | 1762 |
| plVar11 | (register, 0x40c0, 8) | ? | — | 336 | 3614 | 3278 |
| plVar11 | (register, 0x40c0, 8) | ? | — | 367 | 3614 | 3247 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 149 | 2761 | 2612 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 238 | 2762 | 2524 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 129 | 2764 | 2635 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2759 | 2760 | 1 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2760 | 2764 | 4 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2760 | 2764 | 4 |
| pAVar9 | (register, 0x4040, 8) | ? | — | 1725 | 3625 | 1900 |
| pAVar9 | (register, 0x4040, 8) | ? | — | 401 | 3624 | 3223 |
| pAVar9 | (register, 0x4040, 8) | ? | — | 653 | 3621 | 2968 |
| pAVar9 | (register, 0x40b0, 8) | ? | — | 262 | 3610 | 3348 |
| this | (register, 0x40a0, 8) | ? | — | 62 | 3773 | 3711 |
| bVar8 | (unique, 0x24300, 1) | ? | — | 2852 | 2854 | 2 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 264 | 2846 | 2582 |
| bVar8 | (unique, 0x59b00, 1) | ? | — | 2854 | 2857 | 3 |
| bVar8 | (register, 0x4048, 1) | ? | — | 409 | 2854 | 2445 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 675 | 1644 | 969 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 699 | 1644 | 945 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 385 | 1639 | 1254 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 630 | 1639 | 1009 |
| pcVar7 | (register, 0x4008, 8) | ? | — | 689 | 1644 | 955 |
| pcVar7 | (register, 0x4008, 8) | ? | — | 399 | 1639 | 1240 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 668 | 669 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 378 | 379 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 662 | 3616 | 2954 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 372 | 3615 | 3243 |
| local_d0 | (register, 0x4040, 8) | ? | — | 314 | 1720 | 1406 |
| local_d0 | (register, 0x4040, 8) | ? | — | 367 | 1720 | 1353 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2987 | 2987 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2953 | 2987 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2953 | 2989 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2954 | 2986 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2955 | 2967 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2967 | 2986 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2986 | 2989 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2987 | 2989 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2968 | 2988 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 283 | 2968 | 2685 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 135 | 3779 | 3644 |
| bVar3 | (register, 0x4000, 1) | ? | — | 103 | 108 | 5 |
| local_d8 | (unique, 0x10000636, 4) | ? | — | 2927 | 3766 | 839 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 93 | 2951 | 2858 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2916 | 2951 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2916 | 2948 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2917 | 2950 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2918 | 2950 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2950 | 2952 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 164 | 2948 | 2784 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2948 | 2952 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2919 | 2952 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2936 | 2939 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2923 | 2937 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2923 | 2935 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2935 | 2937 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2936 | 2939 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2924 | 2938 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2924 | 2941 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2925 | 2942 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2919 | 2946 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2920 | 2947 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2946 | 2947 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2921 | 2947 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2921 | 3766 | 845 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2922 | 2940 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2941 | 2942 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2926 | 2942 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2926 | 2940 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2940 | 3766 | 826 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2927 | 2928 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2928 | 2934 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2934 | 3766 | 832 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2929 | 2929 | 0 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 178 | 2844 | 2666 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 419 | 2860 | 2441 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 286 | 3796 | 3510 |
| pClump | (register, 0x4000, 8) | ? | — | 372 | 3638 | 3266 |
| bOnScreen | (register, 0x4008, 1) | ? | — | 275 | 275 | 0 |
| fTimeStep | (register, 0x5000, 4) | ? | — | 103 | 220 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| bOnScreen | bool | 1 |
| fTimeStep | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5140, 4) | 0x56470c | FLOAT_DIV@0x564714 |
| fVar19 | (register, 0x5140, 4) | 0x564690 | MULTIEQUAL@0x564690, FLOAT_ADD@0x5646fc, MULTIEQUAL@0x56470c |
| fVar18 | (register, 0x5020, 4) | 0x564768 | FLOAT_MULT@0x564768 |
| fVar17 | (register, 0x5120, 4) | 0x56470c | FLOAT_DIV@0x564714, FLOAT_EQUAL@0x56471c |
| fVar17 | (register, 0x5120, 4) | 0x564690 | MULTIEQUAL@0x564690, FLOAT_ADD@0x564704, MULTIEQUAL@0x56470c |
| uVar16 | (register, 0x40d8, 8) | 0x5647d0 | INT_SUB@0x5647fc |
| lVar14 | (register, 0x40c8, 8) | 0x5647d0 | PTRADD@0x5647d0, INT_ADD@0x5647e8, INT_ADD@0x564800 |
| pLVar12 | (unique, 0x10000625, 8) | 0x564870 | INT_EQUAL@0x564870, PTRADD@0x5648d4, PTRADD@0x5648dc, PTRADD@0x5648e0, PTRADD@0x5648e4,... |
| pLVar12 | (register, 0x4040, 8) | 0x564718 | PTRADD@0x564718, PTRADD@0x56475c, PTRADD@0x564744, PTRADD@0x56474c, PTRADD@0x564730, PT... |
| pLVar12 | (register, 0x40c8, 8) | 0x564690 | PTRADD@0x564694, PTRSUB@0x564694, PTRADD@0x5646a8, PTRADD@0x5646d8, PTRADD@0x5646ec, PT... |
| plVar11 | (register, 0x40c0, 8) | 0x5647bc | LOAD@0x5647e4, PTRADD@0x564808 |
| iVar10 | (register, 0x40c0, 4) | 0x56470c | INT_SEXT@0x56477c |
| iVar10 | (register, 0x40c0, 4) | 0x564690 | INT_SLESS@0x5646bc, INT_SEXT@0x5646cc, INT_ADD@0x5646d0, MULTIEQUAL@0x5646d8, MULTIEQUA... |
| iVar10 | (register, 0x40c0, 4) | 0x5646e4 | MULTIEQUAL@0x564690, MULTIEQUAL@0x56470c |
| iVar10 | (register, 0x40c0, 4) | 0x5646d8 | MULTIEQUAL@0x564690, MULTIEQUAL@0x5646e4, MULTIEQUAL@0x56470c |
| pAVar9 | (register, 0x4040, 8) | 0x5648bc | PTRSUB@0x5648bc |
| bVar8 | (register, 0x4048, 1) | 0x5648bc | STORE@0x5648bc |
| pcVar7 | (register, 0x4008, 8) | 0x564860 | CALL@0x564868 |
| pcVar7 | (register, 0x4008, 8) | 0x5648a4 | CALL@0x5648ac |
| local_d0 | (register, 0x4040, 8) | 0x5647bc | INT_ADD@0x5647c4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x564690 | INDIRECT@0x5646a0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5646d8 | MULTIEQUAL@0x564690, MULTIEQUAL@0x5646e4, MULTIEQUAL@0x56470c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5646e4 | MULTIEQUAL@0x564690, MULTIEQUAL@0x56470c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x56470c | INDIRECT@0x564780 |
| local_d8 | (unique, 0x10000636, 4) | 0x564870 | MULTIEQUAL@0x564870, MULTIEQUAL@0x564870, INDIRECT@0x564984, INDIRECT@0x56493c, MULTIEQ... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x564690 | INDIRECT@0x5646a0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5646d8 | MULTIEQUAL@0x564690, MULTIEQUAL@0x56470c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5646e4 | MULTIEQUAL@0x564690, MULTIEQUAL@0x56470c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x56470c | INDIRECT@0x564838, INDIRECT@0x564888, MULTIEQUAL@0x5647bc, MULTIEQUAL@0x564810, MULTIEQ... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5647bc | MULTIEQUAL@0x5647d0, MULTIEQUAL@0x564808 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5647d0 | INDIRECT@0x5647f8, MULTIEQUAL@0x5647fc, MULTIEQUAL@0x5647fc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5647fc | MULTIEQUAL@0x5647d0, MULTIEQUAL@0x564808 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x564808 | MULTIEQUAL@0x5647bc, MULTIEQUAL@0x564810 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x564810 | INDIRECT@0x564814 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x564858 | MULTIEQUAL@0x564860 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x564860 | INDIRECT@0x564868 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x56489c | MULTIEQUAL@0x5648a4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5648a4 | INDIRECT@0x5648ac |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5648bc | MULTIEQUAL@0x564870 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x564950 | MULTIEQUAL@0x564870 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 354

## Decompiler AST

Nodes: 1123 | Edges: 1122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564624 | — |
| block_1 | BlockNode | B1 | 0x564988 | — |
| block_2 | BlockNode | B2 | 0x564678 | — |
| block_3 | BlockNode | B3 | 0x564690 | — |
| block_4 | BlockNode | B4 | 0x5646a8 | — |
| block_5 | BlockNode | B5 | 0x5646b4 | — |
| block_6 | BlockNode | B6 | 0x5646c0 | — |
| block_7 | BlockNode | B7 | 0x5646d8 | — |
| block_8 | BlockNode | B8 | 0x5646e0 | — |
| block_9 | BlockNode | B9 | 0x5646ec | — |
| block_10 | BlockNode | B10 | 0x5646e4 | — |
| block_11 | BlockNode | B11 | 0x56470c | — |
| block_12 | BlockNode | B12 | 0x564714 | — |
| block_13 | BlockNode | B13 | 0x564718 | — |
| block_14 | BlockNode | B14 | 0x56473c | — |
| block_15 | BlockNode | B15 | 0x564740 | — |
| block_16 | BlockNode | B16 | 0x56475c | — |
| block_17 | BlockNode | B17 | 0x564744 | — |
| block_18 | BlockNode | B18 | 0x564728 | — |
| block_19 | BlockNode | B19 | 0x56472c | — |
| block_20 | BlockNode | B20 | 0x56474c | — |
| block_21 | BlockNode | B21 | 0x564730 | — |
| block_22 | BlockNode | B22 | 0x564768 | — |
| block_23 | BlockNode | B23 | 0x564770 | — |
| block_24 | BlockNode | B24 | 0x564778 | — |
| block_25 | BlockNode | B25 | 0x564834 | — |
| block_26 | BlockNode | B26 | 0x564840 | — |
| block_27 | BlockNode | B27 | 0x564858 | — |
| block_28 | BlockNode | B28 | 0x56484c | — |
| block_29 | BlockNode | B29 | 0x564860 | — |
| block_30 | BlockNode | B30 | 0x5647a0 | — |
| block_31 | BlockNode | B31 | 0x564878 | — |
| block_32 | BlockNode | B32 | 0x5647a4 | — |
| block_33 | BlockNode | B33 | 0x5647a8 | — |
| block_34 | BlockNode | B34 | 0x5647b0 | — |
| block_35 | BlockNode | B35 | 0x5647bc | — |
| block_36 | BlockNode | B36 | 0x5647c4 | — |
| block_37 | BlockNode | B37 | 0x5647d0 | — |
| block_38 | BlockNode | B38 | 0x5647d8 | — |
| block_39 | BlockNode | B39 | 0x5647e4 | — |
| block_40 | BlockNode | B40 | 0x5647f4 | — |
| block_41 | BlockNode | B41 | 0x5647fc | — |
| block_42 | BlockNode | B42 | 0x564808 | — |
| block_43 | BlockNode | B43 | 0x564810 | — |
| block_44 | BlockNode | B44 | 0x56481c | — |
| block_45 | BlockNode | B45 | 0x56489c | — |
| block_46 | BlockNode | B46 | 0x564828 | — |
| block_47 | BlockNode | B47 | 0x5648a4 | — |
| block_48 | BlockNode | B48 | 0x5648bc | — |
| block_49 | BlockNode | B49 | 0x564870 | — |
| block_50 | BlockNode | B50 | 0x564980 | — |
| block_51 | BlockNode | B51 | 0x5648d4 | — |
| block_52 | BlockNode | B52 | 0x5648dc | — |
| block_53 | BlockNode | B53 | 0x56495c | — |
| block_54 | BlockNode | B54 | 0x5648f4 | — |
| block_55 | BlockNode | B55 | 0x56490c | — |
| block_56 | BlockNode | B56 | 0x564970 | — |
| block_57 | BlockNode | B57 | 0x564910 | — |
| block_58 | BlockNode | B58 | 0x564918 | — |
| block_59 | BlockNode | B59 | 0x564924 | — |
| block_60 | BlockNode | B60 | 0x564930 | — |
| block_61 | BlockNode | B61 | 0x564950 | — |
| stmt_0 | StmtNode | assignment | 0x564660 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x564668 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000066f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x564668 | 2 |
| expr_5 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x564668 | 3 |
| expr_7 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x564668 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x564668 | 5 |
| expr_11 | ExprNode | (unique, 0x1000066f, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x564670 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x564670 | 7 |
| expr_15 | ExprNode | (unique, 0x10000163, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x564670 | 8 |
| expr_17 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x564674 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x564674 | 10 |
| expr_21 | ExprNode | None (ram, 0x564988, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x564678 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56467c | 12 |
| expr_25 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x564688 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56468c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56468c | 15 |
| expr_31 | ExprNode | (unique, 0x1000063f, 8) (register, 0x40c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56468c | 16 |
| expr_33 | ExprNode | (unique, 0x1000065f, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x564690 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000063f, 8), (unique, 0x10000647, 8), (uniq... | — | — |
| stmt_36 | StmtNode | assignment | 0x564690 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x564690 | 19 |
| expr_39 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x564690 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x564690 | 21 |
| expr_43 | ExprNode | (ram, 0xc8eb78, 8) (unique, 0x1000065f, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb7... | — | — |
| stmt_44 | StmtNode | assignment | 0x564690 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x564690 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x564690 | 24 |
| expr_49 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_50 | StmtNode | load | 0x564694 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x564694 | 26 |
| expr_53 | ExprNode | (unique, 0x10000398, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x564694 | 27 |
| expr_55 | ExprNode | (unique, 0x100003a0, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x564694 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003a0, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5646a0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x56455c, 8), (unique, 0x10000677, 8), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x5646a0 | 30 |
| expr_61 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5646a0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5646a0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5646a0 | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5646a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000677, 8) (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5646a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x5646e4, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5646a8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000067f, 8) (const, 0x1b1, 4), (unique, 0x100003b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5646a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100003b0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5646a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5646a8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x1000067f, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5646ac | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5646ac | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5646b0 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5646b0 | 43 |
| expr_87 | ExprNode | None (ram, 0x5646e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x5646b4 | 44 |
| expr_89 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5646b4 | 45 |
| expr_91 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5646b4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5646b4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5646b4 | 48 |
| expr_97 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5646bc | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (register, 0x40c0, 4), (const, 0xb, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5646bc | 50 |
| expr_101 | ExprNode | None (ram, 0x5646d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5646c8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31da60, 8), (unique, 0x10000687, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x5646c8 | 52 |
| expr_105 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x87, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5646c8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5646c8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5646c8 | 55 |
| expr_111 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x87, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5646c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000687, 8) (register, 0x40b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5646cc | 57 |
| expr_115 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5646d0 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | store | 0x5646d4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000068f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5646d4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5646d4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002f3, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5646d4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_126 | StmtNode | assignment | 0x5646d4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000068f, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5646d8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5646d8 | 65 |
| expr_131 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5646d8 | 66 |
| expr_133 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5646d8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x5646d8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x5646d8 | 69 |
| expr_139 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5646d8 | 70 |
| expr_141 | ExprNode | (unique, 0x100003c0, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5646d8 | 71 |
| expr_143 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5646d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x10000697, 8), (const, 0x6, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5646d8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000697, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5646d8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000069f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5646dc | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000106, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x5646dc | 76 |
| expr_153 | ExprNode | None (ram, 0x5646ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5646dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000105, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5646dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000105, 1), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5646e0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5646e4 | 80 |
| expr_161 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5646e4 | 81 |
| expr_163 | ExprNode | None (ram, 0x564690, 1), (unique, 0x31400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5646e4 | 82 |
| expr_165 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x5646e4 | 83 |
| expr_167 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5646e4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x5646e4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x5646e4 | 86 |
| expr_173 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5646e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000647, 8) (register, 0x40c8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5646ec | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5646ec | 89 |
| expr_179 | ExprNode | (unique, 0x100003d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5646ec | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5646f0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5646f0 | 92 |
| expr_185 | ExprNode | (unique, 0x100003e8, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5646f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5646f0 | 94 |
| expr_189 | ExprNode | (unique, 0x100006af, 8) (unique, 0x100006a7, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5646f0 | 95 |
| expr_191 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5646f0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006af, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5646f4 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006b7, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5646f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000400, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5646f4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5646f4 | 100 |
| expr_201 | ExprNode | (unique, 0x100006b7, 8) (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5646f8 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006bf, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5646f8 | 102 |
| expr_205 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5646f8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d1, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5646f8 | 104 |
| expr_209 | ExprNode | (unique, 0x100006bf, 8) (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5646fc | 105 |
| expr_211 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x564700 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x564704 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x564704 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x564708 | 109 |
| expr_219 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x564708 | 110 |
| expr_221 | ExprNode | None (ram, 0x564690, 1), (unique, 0x31400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x564708 | 111 |
| expr_223 | ExprNode | (unique, 0x1000064f, 8) (register, 0x40c8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x56470c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56470c | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x56470c | 114 |
| expr_229 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x56470c | 115 |
| expr_231 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x56470c | 116 |
| expr_233 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x56470c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x56470c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x56470c | 119 |
| expr_239 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x56470c | 120 |
| expr_241 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56470c | 121 |
| expr_243 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x564710 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x564710 | 123 |
| expr_247 | ExprNode | None (ram, 0x564778, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x564714 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_250 | StmtNode | load | 0x564718 | 125 |
| expr_251 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x564718 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x564718 | 127 |
| expr_255 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x564718 | 128 |
| expr_257 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x564718 | 129 |
| expr_259 | ExprNode | (unique, 0x10000410, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x564718 | 130 |
| expr_261 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x564718 | 131 |
| expr_263 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100006c7, 8), (const, 0x6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x564718 | 132 |
| expr_265 | ExprNode | (unique, 0x100006c7, 8) (unique, 0x10000418, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x564718 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006cf, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56471c | 134 |
| expr_269 | ExprNode | (register, 0x101, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x564724 | 135 |
| expr_271 | ExprNode | None (ram, 0x56473c, 1), (register, 0x101, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x564728 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000107, 2), (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x564728 | 137 |
| expr_275 | ExprNode | None (ram, 0x564770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x564728 | 138 |
| expr_277 | ExprNode | (unique, 0x10000107, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x56472c | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bb, 2), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x56472c | 140 |
| expr_281 | ExprNode | None (ram, 0x56474c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x56472c | 141 |
| expr_283 | ExprNode | (unique, 0x100000b9, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56472c | 142 |
| expr_285 | ExprNode | (unique, 0x100000bb, 2) (unique, 0x100000b9, 2), (const, 0x1, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x564730 | 143 |
| expr_287 | ExprNode | (unique, 0x10000428, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x564730 | 144 |
| expr_289 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x564730 | 145 |
| expr_291 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x100006f7, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x564730 | 146 |
| expr_293 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x10000430, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x564730 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ff, 8) | — | — |
| stmt_296 | StmtNode | load | 0x564734 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x564738 | 149 |
| expr_299 | ExprNode | None (ram, 0x564768, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x56473c | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000109, 2), (const, 0x0, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x56473c | 151 |
| expr_303 | ExprNode | None (ram, 0x564770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x56473c | 152 |
| expr_305 | ExprNode | (unique, 0x10000109, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x564740 | 153 |
| expr_307 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 2), (const, 0x0, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x564740 | 154 |
| expr_309 | ExprNode | None (ram, 0x56475c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x564740 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c5, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x564740 | 156 |
| expr_313 | ExprNode | (unique, 0x100000c7, 2) (unique, 0x100000c5, 2), (const, 0x1, 2) | — | — |
| stmt_314 | StmtNode | load | 0x564744 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x564744 | 158 |
| expr_317 | ExprNode | (unique, 0x10000440, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x564744 | 159 |
| expr_319 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x564744 | 160 |
| expr_321 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x100006df, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x564744 | 161 |
| expr_323 | ExprNode | (unique, 0x100006df, 8) (unique, 0x10000448, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x564744 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e7, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x564748 | 163 |
| expr_327 | ExprNode | None (ram, 0x564768, 1) | — | — |
| stmt_328 | StmtNode | load | 0x56474c | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x56474c | 165 |
| expr_331 | ExprNode | (unique, 0x10000458, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x56474c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x564750 | 167 |
| expr_335 | ExprNode | (unique, 0x100005e1, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x564750 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005e1, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x564754 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006ef, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x564754 | 170 |
| expr_341 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x564758 | 171 |
| expr_343 | ExprNode | None (ram, 0x564768, 1) | — | — |
| stmt_344 | StmtNode | load | 0x56475c | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000468, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x56475c | 173 |
| expr_347 | ExprNode | (unique, 0x10000468, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x56475c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | load | 0x564760 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006d7, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x564760 | 176 |
| expr_353 | ExprNode | (unique, 0x100005f1, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x564760 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f1, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x564760 | 178 |
| expr_357 | ExprNode | (unique, 0x100006d7, 8) (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x564764 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x564768 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x564768 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_364 | StmtNode | store | 0x56476c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000707, 8), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x56476c | 183 |
| expr_367 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0xe2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x56476c | 184 |
| expr_369 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xe2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56476c | 185 |
| expr_371 | ExprNode | (unique, 0x10000478, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x56476c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000478, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x56476c | 187 |
| expr_375 | ExprNode | (unique, 0x10000707, 8) (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | load | 0x564770 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000488, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x564770 | 189 |
| expr_379 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x564770 | 190 |
| expr_381 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x564770 | 191 |
| expr_383 | ExprNode | (unique, 0x10000488, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x564774 | 192 |
| expr_385 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x564774 | 193 |
| expr_387 | ExprNode | None (ram, 0x564718, 1), (unique, 0x31400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x564778 | 194 |
| expr_389 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x564778 | 195 |
| expr_391 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x56477c | 196 |
| expr_393 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_394 | StmtNode | store | 0x564780 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x564780 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xfa, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x564780 | 199 |
| expr_399 | ExprNode | (unique, 0x1000030b, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x564780 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_402 | StmtNode | load | 0x564784 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x564784 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | load | 0x564788 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x564788 | 204 |
| expr_409 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x56478c | 205 |
| expr_411 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_412 | StmtNode | store | 0x564790 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x59b00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x564790 | 207 |
| expr_415 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x104, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x564790 | 208 |
| expr_417 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x104, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x564790 | 209 |
| expr_419 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | load | 0x564794 | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x564794 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | load | 0x564798 | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x564798 | 213 |
| expr_427 | ExprNode | (unique, 0x100001e3, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x56479c | 214 |
| expr_429 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000114, 1), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x56479c | 215 |
| expr_431 | ExprNode | None (ram, 0x564834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x56479c | 216 |
| expr_433 | ExprNode | (unique, 0x10000113, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x56479c | 217 |
| expr_435 | ExprNode | (unique, 0x10000114, 1) (unique, 0x10000113, 1), (const, 0x1, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x5647a0 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564660 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x564668 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000066f, 8) | exact |
| 2 | 0x564668 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x564668 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 4 | 0x564668 | (unique, 0xe300, 8) = ptradd((unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x564668 | (unique, 0x1000066f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000066f, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x564670 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 7 | 0x564670 | (unique, 0x10000163, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x564670 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 9 | 0x564674 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x564674 | if ((unique, 0x31600, 1)) goto (ram, 0x564988, 1) |  | (ram, 0x564988, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x564678 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x56467c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x564688 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x56468c | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x56468c | (unique, 0x1000063f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000063f, 8) | (register, 0x40c8, 8) | inferred |
| 16 | 0x56468c | (unique, 0x1000065f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000065f, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x564690 | (register, 0x40c8, 8) = phi((unique, 0x1000063f, 8), (unique, 0x10000647, 8), (unique, 0x1000064f, 8)) | (register, 0x40c8, 8) | (unique, 0x1000063f, 8), (unique, 0x10000647, 8), (unique, 0x100006... | inferred |
| 18 | 0x564690 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 19 | 0x564690 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 20 | 0x564690 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x564690 | (ram, 0xc8eb78, 8) = phi((unique, 0x1000065f, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (unique, 0x1000065f, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 22 | 0x564690 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 23 | 0x564690 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 24 | 0x564690 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 25 | 0x564694 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 26 | 0x564694 | (unique, 0x10000398, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x564694 | (unique, 0x100003a0, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100003a0, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 28 | 0x564694 | (register, 0x40b0, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5646a0 | (register, 0x4000, 1) = (ram, 0x56455c, 8)((unique, 0x10000677, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x56455c, 8), (unique, 0x10000677, 8), (register, 0x5000, 4) | inferred |
| 30 | 0x5646a0 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x67, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x67, 4) | inferred |
| 31 | 0x5646a0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x67, 4) | inferred |
| 32 | 0x5646a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x67, 4) | inferred |
| 33 | 0x5646a0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x67, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x67, 4) | inferred |
| 34 | 0x5646a0 | (unique, 0x10000677, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000677, 8) | (register, 0x40b0, 8) | inferred |
| 35 | 0x5646a4 | if ((register, 0x4000, 1)) goto (ram, 0x5646e4, 1) |  | (ram, 0x5646e4, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x5646a8 | (unique, 0x1000067f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000067f, 8) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 37 | 0x5646a8 | (unique, 0x100003b0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5646a8 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x5646a8 | (register, 0x4000, 8) = cast((unique, 0x1000067f, 8)) | (register, 0x4000, 8) | (unique, 0x1000067f, 8) | inferred |
| 40 | 0x5646ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5646ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5646b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5646b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5646e4, 1) |  | (ram, 0x5646e4, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x5646b4 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x5646b4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x74, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x74, 4) | inferred |
| 46 | 0x5646b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x74, 4) | inferred |
| 47 | 0x5646b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x74, 4) | inferred |
| 48 | 0x5646b4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x74, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x74, 4) | inferred |
| 49 | 0x5646bc | (unique, 0x2800, 1) = int_sless((register, 0x40c0, 4), (const, 0xb, 4)) | (unique, 0x2800, 1) | (register, 0x40c0, 4), (const, 0xb, 4) | inferred |
| 50 | 0x5646bc | if ((unique, 0x2800, 1)) goto (ram, 0x5646d8, 1) |  | (ram, 0x5646d8, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x5646c8 | (register, 0x4000, 8) = (ram, 0x31da60, 8)((unique, 0x10000687, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31da60, 8), (unique, 0x10000687, 8), (const, 0x0, 4) | inferred |
| 52 | 0x5646c8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x87, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x87, 4) | inferred |
| 53 | 0x5646c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x87, 4) | inferred |
| 54 | 0x5646c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x87, 4) | inferred |
| 55 | 0x5646c8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x87, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x87, 4) | inferred |
| 56 | 0x5646c8 | (unique, 0x10000687, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000687, 8) | (register, 0x40b0, 8) | inferred |
| 57 | 0x5646cc | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 58 | 0x5646d0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 59 | 0x5646d4 | *((unique, 0xc200, 8)) = (unique, 0x1000068f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000068f, 8) | exact |
| 60 | 0x5646d4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9a, 4) | inferred |
| 61 | 0x5646d4 | (unique, 0x100002f3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x100002f3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 62 | 0x5646d4 | (unique, 0xc200, 8) = ptradd((unique, 0x100002f3, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5646d4 | (unique, 0x1000068f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000068f, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x5646d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x5646d8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 66 | 0x5646d8 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 67 | 0x5646d8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 68 | 0x5646d8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 69 | 0x5646d8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 70 | 0x5646d8 | (unique, 0x100003c0, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003c0, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 71 | 0x5646d8 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5646d8 | (unique, 0x1000069f, 8) = (unique, 0x10000697, 8) + (const, 0x6, 8) | (unique, 0x1000069f, 8) | (unique, 0x10000697, 8), (const, 0x6, 8) | exact |
| 73 | 0x5646d8 | (unique, 0x10000697, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x10000697, 8) | (unique, 0x100003c8, 8) | inferred |
| 74 | 0x5646d8 | (unique, 0xbc00, 8) = cast((unique, 0x1000069f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069f, 8) | inferred |
| 75 | 0x5646dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000106, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000106, 1), (const, 0x0, 1) | inferred |
| 76 | 0x5646dc | if ((unique, 0x30c00, 1)) goto (ram, 0x5646ec, 1) |  | (ram, 0x5646ec, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x5646dc | (unique, 0x10000105, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000105, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 78 | 0x5646dc | (unique, 0x10000106, 1) = int_and((unique, 0x10000105, 1), (const, 0x1, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000105, 1), (const, 0x1, 1) | inferred |
| 79 | 0x5646e0 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x5646e4 | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5646e4 | if ((unique, 0x31400, 1)) goto (ram, 0x564690, 1) |  | (ram, 0x564690, 1), (unique, 0x31400, 1) | inferred |
| 82 | 0x5646e4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 83 | 0x5646e4 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 84 | 0x5646e4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 85 | 0x5646e4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 86 | 0x5646e4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 87 | 0x5646e4 | (unique, 0x10000647, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000647, 8) | (register, 0x40c8, 8) | inferred |
| 88 | 0x5646ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 89 | 0x5646ec | (unique, 0x100003d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5646ec | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 91 | 0x5646f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5646f0 | (unique, 0x100003e8, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003e8, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x5646f0 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5646f0 | (unique, 0x100006af, 8) = (unique, 0x100006a7, 8) + (const, 0x4, 8) | (unique, 0x100006af, 8) | (unique, 0x100006a7, 8), (const, 0x4, 8) | exact |
| 95 | 0x5646f0 | (unique, 0x100006a7, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x100003f0, 8) | inferred |
| 96 | 0x5646f0 | (unique, 0xc000, 8) = cast((unique, 0x100006af, 8)) | (unique, 0xc000, 8) | (unique, 0x100006af, 8) | inferred |
| 97 | 0x5646f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006b7, 8) | exact |
| 98 | 0x5646f4 | (unique, 0x10000400, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000400, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 99 | 0x5646f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5646f4 | (unique, 0x100006b7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006b7, 8) | (unique, 0xc000, 8) | inferred |
| 101 | 0x5646f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006bf, 8) | exact |
| 102 | 0x5646f8 | (unique, 0x100005d1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005d1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x5646f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5646f8 | (unique, 0x100006bf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006bf, 8) | (unique, 0xc000, 8) | inferred |
| 105 | 0x5646fc | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x564700 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x564704 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x564704 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x564708 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x564708 | if ((unique, 0x31400, 1)) goto (ram, 0x564690, 1) |  | (ram, 0x564690, 1), (unique, 0x31400, 1) | inferred |
| 111 | 0x564708 | (unique, 0x1000064f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000064f, 8) | (register, 0x40c8, 8) | inferred |
| 112 | 0x56470c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 113 | 0x56470c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 114 | 0x56470c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 115 | 0x56470c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 116 | 0x56470c | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 117 | 0x56470c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 118 | 0x56470c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 119 | 0x56470c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 120 | 0x56470c | (unique, 0x1000019b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x56470c | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x564710 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x564710 | if ((unique, 0x31600, 1)) goto (ram, 0x564778, 1) |  | (ram, 0x564778, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x564714 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 125 | 0x564718 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x564718 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 127 | 0x564718 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 128 | 0x564718 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 129 | 0x564718 | (unique, 0x10000410, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000410, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 130 | 0x564718 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x8, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x8, 8) | inferred |
| 131 | 0x564718 | (unique, 0x100006cf, 8) = (unique, 0x100006c7, 8) + (const, 0x6, 8) | (unique, 0x100006cf, 8) | (unique, 0x100006c7, 8), (const, 0x6, 8) | exact |
| 132 | 0x564718 | (unique, 0x100006c7, 8) = cast((unique, 0x10000418, 8)) | (unique, 0x100006c7, 8) | (unique, 0x10000418, 8) | inferred |
| 133 | 0x564718 | (unique, 0xbe00, 8) = cast((unique, 0x100006cf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006cf, 8) | inferred |
| 134 | 0x56471c | (register, 0x101, 1) = float_equal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 135 | 0x564724 | if ((register, 0x101, 1)) goto (ram, 0x56473c, 1) |  | (ram, 0x56473c, 1), (register, 0x101, 1) | inferred |
| 136 | 0x564728 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000107, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000107, 2), (const, 0x0, 2) | inferred |
| 137 | 0x564728 | if ((unique, 0x30c00, 1)) goto (ram, 0x564770, 1) |  | (ram, 0x564770, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x564728 | (unique, 0x10000107, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000107, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 139 | 0x56472c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bb, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000bb, 2), (const, 0x0, 2) | inferred |
| 140 | 0x56472c | if ((unique, 0x30c00, 1)) goto (ram, 0x56474c, 1) |  | (ram, 0x56474c, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x56472c | (unique, 0x100000b9, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x100000b9, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 142 | 0x56472c | (unique, 0x100000bb, 2) = int_and((unique, 0x100000b9, 2), (const, 0x1, 2)) | (unique, 0x100000bb, 2) | (unique, 0x100000b9, 2), (const, 0x1, 2) | inferred |
| 143 | 0x564730 | (unique, 0x10000428, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000428, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 144 | 0x564730 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 145 | 0x564730 | (unique, 0x100006ff, 8) = (unique, 0x100006f7, 8) + (const, 0x4, 8) | (unique, 0x100006ff, 8) | (unique, 0x100006f7, 8), (const, 0x4, 8) | exact |
| 146 | 0x564730 | (unique, 0x100006f7, 8) = cast((unique, 0x10000430, 8)) | (unique, 0x100006f7, 8) | (unique, 0x10000430, 8) | inferred |
| 147 | 0x564730 | (unique, 0x23700, 8) = cast((unique, 0x100006ff, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ff, 8) | inferred |
| 148 | 0x564734 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 149 | 0x564738 | branch((ram, 0x564768, 1)) |  | (ram, 0x564768, 1) | inferred |
| 150 | 0x56473c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000109, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000109, 2), (const, 0x0, 2) | inferred |
| 151 | 0x56473c | if ((unique, 0x30c00, 1)) goto (ram, 0x564770, 1) |  | (ram, 0x564770, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x56473c | (unique, 0x10000109, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000109, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 153 | 0x564740 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c7, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 2), (const, 0x0, 2) | inferred |
| 154 | 0x564740 | if ((unique, 0x30c00, 1)) goto (ram, 0x56475c, 1) |  | (ram, 0x56475c, 1), (unique, 0x30c00, 1) | inferred |
| 155 | 0x564740 | (unique, 0x100000c5, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x100000c5, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 156 | 0x564740 | (unique, 0x100000c7, 2) = int_and((unique, 0x100000c5, 2), (const, 0x1, 2)) | (unique, 0x100000c7, 2) | (unique, 0x100000c5, 2), (const, 0x1, 2) | inferred |
| 157 | 0x564744 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x564744 | (unique, 0x10000440, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000440, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 159 | 0x564744 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 160 | 0x564744 | (unique, 0x100006e7, 8) = (unique, 0x100006df, 8) + (const, 0x4, 8) | (unique, 0x100006e7, 8) | (unique, 0x100006df, 8), (const, 0x4, 8) | exact |
| 161 | 0x564744 | (unique, 0x100006df, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x100006df, 8) | (unique, 0x10000448, 8) | inferred |
| 162 | 0x564744 | (unique, 0xc000, 8) = cast((unique, 0x100006e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e7, 8) | inferred |
| 163 | 0x564748 | branch((ram, 0x564768, 1)) |  | (ram, 0x564768, 1) | inferred |
| 164 | 0x56474c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 165 | 0x56474c | (unique, 0x10000458, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 166 | 0x56474c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 167 | 0x564750 | (unique, 0x100005e1, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005e1, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 168 | 0x564750 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e1, 8), (const, 0x8, 8) | inferred |
| 169 | 0x564754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006ef, 8) | exact |
| 170 | 0x564754 | (unique, 0x100006ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ef, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x564758 | branch((ram, 0x564768, 1)) |  | (ram, 0x564768, 1) | inferred |
| 172 | 0x56475c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 173 | 0x56475c | (unique, 0x10000468, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 174 | 0x56475c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 175 | 0x564760 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006d7, 8) | exact |
| 176 | 0x564760 | (unique, 0x100005f1, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005f1, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 177 | 0x564760 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f1, 8), (const, 0x8, 8) | inferred |
| 178 | 0x564760 | (unique, 0x100006d7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006d7, 8) | (unique, 0xc000, 8) | inferred |
| 179 | 0x564764 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x564768 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x564768 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 182 | 0x56476c | *((unique, 0x10000707, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000707, 8), (register, 0x5020, 4) | exact |
| 183 | 0x56476c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0xe2, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0xe2, 4) | inferred |
| 184 | 0x56476c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xe2, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xe2, 4) | inferred |
| 185 | 0x56476c | (unique, 0x10000478, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000478, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 186 | 0x56476c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 187 | 0x56476c | (unique, 0x10000707, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000707, 8) | (unique, 0xc000, 8) | inferred |
| 188 | 0x564770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000488, 8) | exact |
| 189 | 0x564770 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 190 | 0x564770 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 191 | 0x564770 | (unique, 0x10000488, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x564774 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x564774 | if ((unique, 0x31400, 1)) goto (ram, 0x564718, 1) |  | (ram, 0x564718, 1), (unique, 0x31400, 1) | inferred |
| 194 | 0x564778 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 195 | 0x564778 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 196 | 0x56477c | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 197 | 0x564780 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 198 | 0x564780 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xfa, 4) | inferred |
| 199 | 0x564780 | (unique, 0x1000030b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x1000030b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 200 | 0x564780 | (unique, 0xc200, 8) = ptradd((unique, 0x1000030b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 201 | 0x564784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x564784 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 203 | 0x564788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 204 | 0x564788 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x56478c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 206 | 0x564790 | *((unique, 0x100001d3, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x59b00, 1) | exact |
| 207 | 0x564790 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x104, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x104, 4) | inferred |
| 208 | 0x564790 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x104, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x104, 4) | inferred |
| 209 | 0x564790 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x564794 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x564794 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 212 | 0x564798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 213 | 0x564798 | (unique, 0x100001e3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 214 | 0x56479c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000114, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000114, 1), (const, 0x0, 1) | inferred |
| 215 | 0x56479c | if ((unique, 0x30c00, 1)) goto (ram, 0x564834, 1) |  | (ram, 0x564834, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x56479c | (unique, 0x10000113, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000113, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 217 | 0x56479c | (unique, 0x10000114, 1) = int_and((unique, 0x10000113, 1), (const, 0x1, 1)) | (unique, 0x10000114, 1) | (unique, 0x10000113, 1), (const, 0x1, 1) | inferred |
| 218 | 0x5647a0 | if ((register, 0x4008, 1)) goto (ram, 0x564878, 1) |  | (ram, 0x564878, 1), (register, 0x4008, 1) | inferred |
| 219 | 0x5647a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d2, 1), (const, 0x0, 1) | inferred |
| 220 | 0x5647a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x564810, 1) |  | (ram, 0x564810, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x5647a4 | (unique, 0x100000d1, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000d1, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 222 | 0x5647a4 | (unique, 0x100000d2, 1) = int_and((unique, 0x100000d1, 1), (const, 0x1, 1)) | (unique, 0x100000d2, 1) | (unique, 0x100000d1, 1), (const, 0x1, 1) | inferred |
| 223 | 0x5647ac | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5647ac | if ((unique, 0x31600, 1)) goto (ram, 0x564810, 1) |  | (ram, 0x564810, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x5647b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000070f, 8) | exact |
| 226 | 0x5647b0 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 227 | 0x5647b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 228 | 0x5647b0 | (unique, 0x1000070f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000070f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 229 | 0x5647b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 230 | 0x5647bc | (register, 0x4040, 8) = phi((stack, 0xffffffffffffff30, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff30, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x5647bc | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 232 | 0x5647bc | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 233 | 0x5647bc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 234 | 0x5647bc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 235 | 0x5647c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000717, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000717, 4) | inferred |
| 236 | 0x5647c0 | if ((unique, 0x2400, 1)) goto (ram, 0x564808, 1) |  | (ram, 0x564808, 1), (unique, 0x2400, 1) | inferred |
| 237 | 0x5647c0 | (unique, 0x10000717, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000717, 4) | (unique, 0x48f00, 4) | inferred |
| 238 | 0x5647c4 | (unique, 0x1000071b, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000071b, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 239 | 0x5647c4 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x5647c4 | (unique, 0xc200, 8) = cast((unique, 0x1000071b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071b, 8) | inferred |
| 241 | 0x5647c8 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 242 | 0x5647cc | (unique, 0x10000657, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000657, 8) | (register, 0x40a8, 8) | inferred |
| 243 | 0x5647d0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x5647d0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x5647d0 | (register, 0x40d8, 8) = phi((unique, 0x10000657, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000657, 8), (register, 0x40d8, 8) | inferred |
| 246 | 0x5647d0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 247 | 0x5647d0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 248 | 0x5647d0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 249 | 0x5647d0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5647d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fb, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fb, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 251 | 0x5647d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000117, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000117, 1), (const, 0x0, 1) | inferred |
| 252 | 0x5647d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5647e4, 1) |  | (ram, 0x5647e4, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x5647d4 | (unique, 0x10000116, 1) = int_right((unique, 0x10000723, 1), (const, 0x3, 4)) | (unique, 0x10000116, 1) | (unique, 0x10000723, 1), (const, 0x3, 4) | inferred |
| 254 | 0x5647d4 | (unique, 0x10000117, 1) = int_and((unique, 0x10000116, 1), (const, 0x1, 1)) | (unique, 0x10000117, 1) | (unique, 0x10000116, 1), (const, 0x1, 1) | inferred |
| 255 | 0x5647d4 | (unique, 0x10000723, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x10000723, 1) | (unique, 0x4a300, 1) | inferred |
| 256 | 0x5647dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x5647dc | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 258 | 0x5647e0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5647e0 | if ((unique, 0x31400, 1)) goto (ram, 0x5647fc, 1) |  | (ram, 0x5647fc, 1), (unique, 0x31400, 1) | inferred |
| 260 | 0x5647e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 261 | 0x5647e8 | (unique, 0x10000724, 8) = (register, 0x4040, 8) + (register, 0x40c8, 8) | (unique, 0x10000724, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | exact |
| 262 | 0x5647e8 | (unique, 0x24100, 8) = cast((unique, 0x10000724, 8)) | (unique, 0x24100, 8) | (unique, 0x10000724, 8) | inferred |
| 263 | 0x5647ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x5647ec | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 265 | 0x5647f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5647f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5647fc, 1) |  | (ram, 0x5647fc, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x5647f4 | (unique, 0x1000072c, 8) = (register, 0x40d0, 8) + (const, 0x38, 8) | (unique, 0x1000072c, 8) | (register, 0x40d0, 8), (const, 0x38, 8) | exact |
| 268 | 0x5647f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x5647f4 | (unique, 0xc000, 8) = cast((unique, 0x1000072c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072c, 8) | inferred |
| 270 | 0x5647f8 | (ram, 0x3252c0, 8)((unique, 0x24100, 8), (register, 0x5000, 4)) |  | (ram, 0x3252c0, 8), (unique, 0x24100, 8), (register, 0x5000, 4) | inferred |
| 271 | 0x5647f8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x163, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x163, 4) | inferred |
| 272 | 0x5647f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x163, 4) | inferred |
| 273 | 0x5647f8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x163, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x163, 4) | inferred |
| 274 | 0x5647fc | (register, 0x40d8, 8) = (register, 0x40d8, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 275 | 0x5647fc | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 276 | 0x5647fc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 277 | 0x5647fc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 278 | 0x564800 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | exact |
| 279 | 0x564804 | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 280 | 0x564804 | if ((unique, 0x31400, 1)) goto (ram, 0x5647d0, 1) |  | (ram, 0x5647d0, 1), (unique, 0x31400, 1) | inferred |
| 281 | 0x564808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 282 | 0x564808 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 283 | 0x564808 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 284 | 0x564808 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 285 | 0x564808 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 286 | 0x56480c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x56480c | if ((unique, 0x31400, 1)) goto (ram, 0x5647bc, 1) |  | (ram, 0x5647bc, 1), (unique, 0x31400, 1) | inferred |
| 288 | 0x564810 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 289 | 0x564810 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 290 | 0x564810 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 291 | 0x564814 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x564814 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x174, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x174, 4) | inferred |
| 293 | 0x564814 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x174, 4) | inferred |
| 294 | 0x564814 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x174, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x174, 4) | inferred |
| 295 | 0x564818 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x564818 | if ((unique, 0x31600, 1)) goto (ram, 0x56489c, 1) |  | (ram, 0x56489c, 1), (unique, 0x31600, 1) | inferred |
| 297 | 0x56481c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x56481c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 299 | 0x564820 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x564820 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x17a, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x17a, 4) | inferred |
| 301 | 0x564820 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x17a, 4) | inferred |
| 302 | 0x564820 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x17a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x17a, 4) | inferred |
| 303 | 0x564824 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x564824 | if ((unique, 0x31600, 1)) goto (ram, 0x56489c, 1) |  | (ram, 0x56489c, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x56482c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x565448, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x565448, 8) | inferred |
| 306 | 0x564830 | branch((ram, 0x5648a4, 1)) |  | (ram, 0x5648a4, 1) | inferred |
| 307 | 0x564838 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x564838 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x296, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x296, 4) | inferred |
| 309 | 0x564838 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x296, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x296, 4) | inferred |
| 310 | 0x564838 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x296, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x296, 4) | inferred |
| 311 | 0x56483c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x56483c | if ((unique, 0x31600, 1)) goto (ram, 0x564858, 1) |  | (ram, 0x564858, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x564840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x564840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 315 | 0x564844 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 316 | 0x564844 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x29c, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x29c, 4) | inferred |
| 317 | 0x564844 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x29c, 4) | inferred |
| 318 | 0x564844 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x29c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x29c, 4) | inferred |
| 319 | 0x564848 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x564848 | if ((unique, 0x31600, 1)) goto (ram, 0x564858, 1) |  | (ram, 0x564858, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x564850 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x5649b0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x5649b0, 8) | inferred |
| 322 | 0x564854 | branch((ram, 0x564860, 1)) |  | (ram, 0x564860, 1) | inferred |
| 323 | 0x564858 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 324 | 0x564858 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 325 | 0x564858 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 326 | 0x56485c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x564f10, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x564f10, 8) | inferred |
| 327 | 0x564860 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 328 | 0x564860 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 329 | 0x564860 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 330 | 0x564860 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 331 | 0x564860 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 332 | 0x564868 | (ram, 0x328900, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (... | inferred |
| 333 | 0x564868 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2b1, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2b1, 4) | inferred |
| 334 | 0x564868 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2b1, 4) | inferred |
| 335 | 0x564868 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2b1, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2b1, 4) | inferred |
| 336 | 0x56486c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 337 | 0x56486c | (unique, 0x1000023b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 338 | 0x56486c | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 339 | 0x564870 | (unique, 0x1000062d, 1) = int_equal((unique, 0x10000625, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 1) | (unique, 0x10000625, 8), (const, 0x0, 8) | inferred |
| 340 | 0x564870 | if ((unique, 0x1000062d, 1)) goto (ram, 0x5648c8, 1) |  | (ram, 0x5648c8, 1), (unique, 0x1000062d, 1) | inferred |
| 341 | 0x564870 | (unique, 0x10000625, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000625, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 342 | 0x564870 | (unique, 0x1000062e, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (unique, 0x1000062e, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 343 | 0x564870 | (unique, 0x10000636, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (unique, 0x10000636, 4), (unique, 0x10000636, 4)) | (unique, 0x10000636, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 344 | 0x564870 | (unique, 0x1000063a, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (unique, 0x1000063a, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 345 | 0x564880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 346 | 0x564888 | (ram, 0x328900, 8)((register, 0x40a0, 8), (unique, 0x10000143, 8), (unique, 0x23700, 8)) |  | (ram, 0x328900, 8), (register, 0x40a0, 8), (unique, 0x10000143, 8),... | inferred |
| 347 | 0x564888 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x28b, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x28b, 4) | inferred |
| 348 | 0x564888 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x28b, 4) | inferred |
| 349 | 0x564888 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x28b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x28b, 4) | inferred |
| 350 | 0x564888 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x56621c, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x56621c, 8) | inferred |
| 351 | 0x56488c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x56488c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 353 | 0x564890 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 354 | 0x564890 | (unique, 0x10000253, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x564894 | (unique, 0x59b00, 1) = int_or((unique, 0x4ab00, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x4ab00, 1), (const, 0x20, 1) | inferred |
| 356 | 0x564898 | branch((ram, 0x5648bc, 1)) |  | (ram, 0x5648bc, 1) | inferred |
| 357 | 0x56489c | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 358 | 0x56489c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 359 | 0x56489c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 360 | 0x5648a0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x5659e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x5659e8, 8) | inferred |
| 361 | 0x5648a4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x5648a4 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 363 | 0x5648a4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 364 | 0x5648a4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 365 | 0x5648a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 366 | 0x5648ac | (ram, 0x328900, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (... | inferred |
| 367 | 0x5648ac | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x18f, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x18f, 4) | inferred |
| 368 | 0x5648ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x18f, 4) | inferred |
| 369 | 0x5648ac | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x18f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x18f, 4) | inferred |
| 370 | 0x5648b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x5648b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 372 | 0x5648b4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 373 | 0x5648b4 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5648b8 | (unique, 0x24300, 1) = int_and((unique, 0x4ab00, 1), (const, 0xdf, 1)) | (unique, 0x24300, 1) | (unique, 0x4ab00, 1), (const, 0xdf, 1) | inferred |
| 375 | 0x5648bc | *((unique, 0x10000273, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (register, 0x4048, 1) | exact |
| 376 | 0x5648bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 377 | 0x5648bc | (register, 0x4048, 1) = phi((unique, 0x24300, 1), (unique, 0x59b00, 1)) | (register, 0x4048, 1) | (unique, 0x24300, 1), (unique, 0x59b00, 1) | inferred |
| 378 | 0x5648bc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x199, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x199, 4) | inferred |
| 379 | 0x5648bc | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 380 | 0x5648bc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 381 | 0x5648bc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x199, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x199, 4) | inferred |
| 382 | 0x5648bc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 383 | 0x5648bc | (unique, 0x10000273, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5648c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 385 | 0x5648c0 | (unique, 0x1000027b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5648c0 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5648d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 388 | 0x5648d4 | (unique, 0x10000490, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 389 | 0x5648d4 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x8, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x8, 8) | inferred |
| 390 | 0x5648d4 | (unique, 0x1000073c, 8) = (unique, 0x10000734, 8) + (const, 0x6, 8) | (unique, 0x1000073c, 8) | (unique, 0x10000734, 8), (const, 0x6, 8) | exact |
| 391 | 0x5648d4 | (unique, 0x10000734, 8) = cast((unique, 0x10000498, 8)) | (unique, 0x10000734, 8) | (unique, 0x10000498, 8) | inferred |
| 392 | 0x5648d4 | (unique, 0xbe00, 8) = cast((unique, 0x1000073c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000073c, 8) | inferred |
| 393 | 0x5648d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000118, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000118, 2), (const, 0x0, 2) | inferred |
| 394 | 0x5648d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x564950, 1) |  | (ram, 0x564950, 1), (unique, 0x30c00, 1) | inferred |
| 395 | 0x5648d8 | (unique, 0x10000118, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000118, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 396 | 0x5648dc | (unique, 0x100004a8, 8) = ptradd((unique, 0x10000625, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000625, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 397 | 0x5648dc | (register, 0x40a8, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100004a8, 8), (const, 0x8, 8) | inferred |
| 398 | 0x5648e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 399 | 0x5648e0 | (unique, 0x100004b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5648e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000625, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 401 | 0x5648e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000744, 8) | exact |
| 402 | 0x5648e4 | (unique, 0x100004c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5648e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 404 | 0x5648e4 | (unique, 0x10000744, 8) = cast((unique, 0x100004c8, 8)) | (unique, 0x10000744, 8) | (unique, 0x100004c8, 8) | inferred |
| 405 | 0x5648e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000074c, 8) | exact |
| 406 | 0x5648e8 | (unique, 0x10000601, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000601, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 407 | 0x5648e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000601, 8), (const, 0x8, 8) | inferred |
| 408 | 0x5648e8 | (unique, 0x1000074c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000074c, 8) | (unique, 0xc000, 8) | inferred |
| 409 | 0x5648ec | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x5648f0 | if ((register, 0x100, 1)) goto (ram, 0x56495c, 1) |  | (ram, 0x56495c, 1), (register, 0x100, 1) | inferred |
| 411 | 0x5648f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000764, 8) | exact |
| 412 | 0x5648f4 | (unique, 0x100004d8, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 413 | 0x5648f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x8, 8) | inferred |
| 414 | 0x5648f4 | (unique, 0x10000764, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000764, 8) | (unique, 0xc000, 8) | inferred |
| 415 | 0x5648f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x5648fc | *((unique, 0x1000076c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076c, 8), (register, 0x5000, 4) | exact |
| 417 | 0x5648fc | (ram, 0xc8eb78, 8) = indirect((unique, 0x1000062e, 8), (const, 0x1d3, 4)) | (ram, 0xc8eb78, 8) | (unique, 0x1000062e, 8), (const, 0x1d3, 4) | inferred |
| 418 | 0x5648fc | (ram, 0xca962c, 4) = indirect((unique, 0x1000063a, 4), (const, 0x1d3, 4)) | (ram, 0xca962c, 4) | (unique, 0x1000063a, 4), (const, 0x1d3, 4) | inferred |
| 419 | 0x5648fc | (unique, 0x100004e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x5648fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 421 | 0x5648fc | (unique, 0x1000076c, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x1000076c, 8) | (unique, 0x100004e8, 8) | inferred |
| 422 | 0x564900 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000774, 8) | exact |
| 423 | 0x564900 | (unique, 0x10000611, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000611, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 424 | 0x564900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000611, 8), (const, 0x8, 8) | inferred |
| 425 | 0x564900 | (unique, 0x10000774, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000774, 8) | (unique, 0xc000, 8) | inferred |
| 426 | 0x564904 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x564908 | if ((register, 0x100, 1)) goto (ram, 0x564950, 1) |  | (ram, 0x564950, 1), (register, 0x100, 1) | inferred |
| 428 | 0x56490c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000011c, 2), (const, 0x0, 2) | inferred |
| 429 | 0x56490c | if ((unique, 0x30c00, 1)) goto (ram, 0x564970, 1) |  | (ram, 0x564970, 1), (unique, 0x30c00, 1) | inferred |
| 430 | 0x56490c | (unique, 0x1000011a, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000011a, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 431 | 0x56490c | (unique, 0x1000011c, 2) = int_and((unique, 0x1000011a, 2), (const, 0x1, 2)) | (unique, 0x1000011c, 2) | (unique, 0x1000011a, 2), (const, 0x1, 2) | inferred |
| 432 | 0x564910 | *((unique, 0x10000784, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000784, 8), (register, 0x5020, 4) | exact |
| 433 | 0x564910 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x1ee, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x1ee, 4) | inferred |
| 434 | 0x564910 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1ee, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1ee, 4) | inferred |
| 435 | 0x564910 | (unique, 0x100004f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x564910 | (unique, 0xc000, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 437 | 0x564910 | (unique, 0x10000784, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0x10000784, 8) | (unique, 0x100004f8, 8) | inferred |
| 438 | 0x564914 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f7, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000f7, 2), (const, 0x0, 2) | inferred |
| 439 | 0x564914 | if ((unique, 0x30c00, 1)) goto (ram, 0x564924, 1) |  | (ram, 0x564924, 1), (unique, 0x30c00, 1) | inferred |
| 440 | 0x564914 | (unique, 0x100000f5, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x100000f5, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 441 | 0x564914 | (unique, 0x100000f7, 2) = int_and((unique, 0x100000f5, 2), (const, 0x1, 2)) | (unique, 0x100000f7, 2) | (unique, 0x100000f5, 2), (const, 0x1, 2) | inferred |
| 442 | 0x564918 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 443 | 0x56491c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 444 | 0x56491c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x1f8, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x1f8, 4) | inferred |
| 445 | 0x56491c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1f8, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1f8, 4) | inferred |
| 446 | 0x56491c | (unique, 0x10000508, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 447 | 0x56491c | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x8, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x8, 8) | inferred |
| 448 | 0x56491c | (unique, 0x10000794, 8) = (unique, 0x1000078c, 8) + (const, 0x6, 8) | (unique, 0x10000794, 8) | (unique, 0x1000078c, 8), (const, 0x6, 8) | exact |
| 449 | 0x56491c | (unique, 0x1000078c, 8) = cast((unique, 0x10000510, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000510, 8) | inferred |
| 450 | 0x56491c | (unique, 0xbe00, 8) = cast((unique, 0x10000794, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000794, 8) | inferred |
| 451 | 0x564920 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 452 | 0x564920 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x1fa, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x1fa, 4) | inferred |
| 453 | 0x564920 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1fa, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1fa, 4) | inferred |
| 454 | 0x564920 | (unique, 0x10000520, 8) = ptradd((unique, 0x10000625, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000625, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 455 | 0x564920 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 456 | 0x564920 | (unique, 0x100007a4, 8) = (unique, 0x1000079c, 8) + (const, 0x4, 8) | (unique, 0x100007a4, 8) | (unique, 0x1000079c, 8), (const, 0x4, 8) | exact |
| 457 | 0x564920 | (unique, 0x1000079c, 8) = cast((unique, 0x10000528, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000528, 8) | inferred |
| 458 | 0x564920 | (unique, 0xc000, 8) = cast((unique, 0x100007a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a4, 8) | inferred |
| 459 | 0x564924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007ac, 8) | exact |
| 460 | 0x564924 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 461 | 0x564924 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 462 | 0x564924 | (unique, 0x10000538, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x564924 | (unique, 0xc000, 8) = ptradd((unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 464 | 0x564924 | (unique, 0x100007ac, 8) = cast((unique, 0x10000538, 8)) | (unique, 0x100007ac, 8) | (unique, 0x10000538, 8) | inferred |
| 465 | 0x564928 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 466 | 0x56492c | if ((register, 0x108, 1)) goto (ram, 0x564950, 1) |  | (ram, 0x564950, 1), (register, 0x108, 1) | inferred |
| 467 | 0x564930 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 468 | 0x564930 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 469 | 0x564930 | (unique, 0x10000548, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 470 | 0x564930 | (unique, 0x10000550, 8) = ptradd((unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 471 | 0x564930 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000550, 8), (const, 0x8, 8) | inferred |
| 472 | 0x564930 | (unique, 0x48500, 8) = ptradd((unique, 0x10000625, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000625, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 473 | 0x564938 | *((unique, 0x100007b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 4) | exact |
| 474 | 0x564938 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x213, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x213, 4) | inferred |
| 475 | 0x564938 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x213, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x213, 4) | inferred |
| 476 | 0x564938 | (unique, 0x10000568, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x564938 | (unique, 0xc000, 8) = ptradd((unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 478 | 0x564938 | (unique, 0x100007b4, 8) = cast((unique, 0x10000568, 8)) | (unique, 0x100007b4, 8) | (unique, 0x10000568, 8) | inferred |
| 479 | 0x56493c | (unique, 0x100007bc, 8)((register, 0x40a8, 8), (unique, 0x48700, 8)) |  | (unique, 0x100007bc, 8), (register, 0x40a8, 8), (unique, 0x48700, 8) | inferred |
| 480 | 0x56493c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x216, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x216, 4) | inferred |
| 481 | 0x56493c | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x10000636, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000636, 4), (const, 0x216, 4) | inferred |
| 482 | 0x56493c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x216, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x216, 4) | inferred |
| 483 | 0x56493c | (unique, 0x100007bc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100007bc, 8) | (unique, 0x48400, 8) | inferred |
| 484 | 0x56494c | (ram, 0x31b550, 8)((unique, 0x100007c4, 8), (unique, 0x1000014b, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (unique, 0x100007c4, 8), (unique, 0x1000014b, 8... | inferred |
| 485 | 0x56494c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x21b, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x21b, 4) | inferred |
| 486 | 0x56494c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x21b, 4) | inferred |
| 487 | 0x56494c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x21b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x21b, 4) | inferred |
| 488 | 0x56494c | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 489 | 0x56494c | (unique, 0x100007c4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100007c4, 8) | (register, 0x40a8, 8) | inferred |
| 490 | 0x564950 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 491 | 0x564950 | (ram, 0xc8eb78, 8) = phi((unique, 0x1000062e, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (unique, 0x1000062e, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (r... | inferred |
| 492 | 0x564950 | (stack, 0xffffffffffffff28, 4) = phi((unique, 0x10000636, 4), (unique, 0x10000636, 4), (unique, 0x10000636, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000636, 4), (unique, 0x10000636, 4), (unique, 0x100006... | inferred |
| 493 | 0x564950 | (ram, 0xca962c, 4) = phi((unique, 0x1000063a, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (unique, 0x1000063a, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (r... | inferred |
| 494 | 0x564950 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000625, 8), (const, 0x0, 8) | inferred |
| 495 | 0x56495c | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 496 | 0x564960 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 497 | 0x564960 | (ram, 0xc8eb78, 8) = indirect((unique, 0x1000062e, 8), (const, 0x26c, 4)) | (ram, 0xc8eb78, 8) | (unique, 0x1000062e, 8), (const, 0x26c, 4) | inferred |
| 498 | 0x564960 | (ram, 0xca962c, 4) = indirect((unique, 0x1000063a, 4), (const, 0x26c, 4)) | (ram, 0xca962c, 4) | (unique, 0x1000063a, 4), (const, 0x26c, 4) | inferred |
| 499 | 0x564960 | (unique, 0x10000580, 8) = ptradd((unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000625, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x564624\n0x564674"]
    BB1["Block 1\n0x564988\n0x5649ac"]
    BB2["Block 2\n0x564678\n0x56468c"]
    BB3["Block 3\n0x564690\n0x5646a4"]
    BB4["Block 4\n0x5646a8\n0x5646b0"]
    BB5["Block 5\n0x5646b4\n0x5646bc"]
    BB6["Block 6\n0x5646c0\n0x5646d4"]
    BB7["Block 7\n0x5646d8\n0x5646dc"]
    BB8["Block 8\n0x5646e0\n0x5646e0"]
    BB9["Block 9\n0x5646ec\n0x564708"]
    BB10["Block 10\n0x5646e4\n0x5646e4"]
    BB11["Block 11\n0x56470c\n0x564710"]
    BB12["Block 12\n0x564714\n0x564714"]
    BB13["Block 13\n0x564718\n0x564724"]
    BB14["Block 14\n0x56473c\n0x56473c"]
    BB15["Block 15\n0x564740\n0x564740"]
    BB16["Block 16\n0x56475c\n0x564764"]
    BB17["Block 17\n0x564744\n0x564748"]
    BB18["Block 18\n0x564728\n0x564728"]
    BB19["Block 19\n0x56472c\n0x56472c"]
    BB20["Block 20\n0x56474c\n0x564758"]
    BB21["Block 21\n0x564730\n0x564738"]
    BB22["Block 22\n0x564768\n0x56476c"]
    BB23["Block 23\n0x564770\n0x564774"]
    BB24["Block 24\n0x564778\n0x56479c"]
    BB25["Block 25\n0x564834\n0x56483c"]
    BB26["Block 26\n0x564840\n0x564848"]
    BB27["Block 27\n0x564858\n0x56485c"]
    BB28["Block 28\n0x56484c\n0x564854"]
    BB29["Block 29\n0x564860\n0x564870"]
    BB30["Block 30\n0x5647a0\n0x5647a0"]
    BB31["Block 31\n0x564878\n0x564898"]
    BB32["Block 32\n0x5647a4\n0x5647a4"]
    BB33["Block 33\n0x5647a8\n0x5647ac"]
    BB34["Block 34\n0x5647b0\n0x5647b8"]
    BB35["Block 35\n0x5647bc\n0x5647c0"]
    BB36["Block 36\n0x5647c4\n0x5647cc"]
    BB37["Block 37\n0x5647d0\n0x5647d4"]
    BB38["Block 38\n0x5647d8\n0x5647e0"]
    BB39["Block 39\n0x5647e4\n0x5647f0"]
    BB40["Block 40\n0x5647f4\n0x5647f8"]
    BB41["Block 41\n0x5647fc\n0x564804"]
    BB42["Block 42\n0x564808\n0x56480c"]
    BB43["Block 43\n0x564810\n0x564818"]
    BB44["Block 44\n0x56481c\n0x564824"]
    BB45["Block 45\n0x56489c\n0x5648a0"]
    BB46["Block 46\n0x564828\n0x564830"]
    BB47["Block 47\n0x5648a4\n0x5648b8"]
    BB48["Block 48\n0x5648bc\n0x5648c4"]
    BB49["Block 49\n0x564870\n0x564870"]
    BB50["Block 50\n0x564980\n0x5649ac"]
    BB51["Block 51\n0x5648d4\n0x5648d8"]
    BB52["Block 52\n0x5648dc\n0x5648f0"]
    BB53["Block 53\n0x56495c\n0x564968"]
    BB54["Block 54\n0x5648f4\n0x564908"]
    BB55["Block 55\n0x56490c\n0x56490c"]
    BB56["Block 56\n0x564970\n0x56497c"]
    BB57["Block 57\n0x564910\n0x564914"]
    BB58["Block 58\n0x564918\n0x564920"]
    BB59["Block 59\n0x564924\n0x56492c"]
    BB60["Block 60\n0x564930\n0x56494c"]
    BB61["Block 61\n0x564950\n0x564954"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB13
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB49
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB48
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB37
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB35
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB61
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB49
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB61
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB49
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564624 | 0x564674 | 0 | 2 |
| 1 | 0x564988 | 0x5649ac | 1 | 0 |
| 2 | 0x564678 | 0x56468c | 1 | 1 |
| 3 | 0x564690 | 0x5646a4 | 3 | 2 |
| 4 | 0x5646a8 | 0x5646b0 | 1 | 2 |
| 5 | 0x5646b4 | 0x5646bc | 1 | 2 |
| 6 | 0x5646c0 | 0x5646d4 | 1 | 1 |
| 7 | 0x5646d8 | 0x5646dc | 2 | 2 |
| 8 | 0x5646e0 | 0x5646e0 | 1 | 1 |
| 9 | 0x5646ec | 0x564708 | 1 | 2 |
| 10 | 0x5646e4 | 0x5646e4 | 3 | 2 |
| 11 | 0x56470c | 0x564710 | 2 | 2 |
| 12 | 0x564714 | 0x564714 | 1 | 1 |
| 13 | 0x564718 | 0x564724 | 2 | 2 |
| 14 | 0x56473c | 0x56473c | 1 | 2 |
| 15 | 0x564740 | 0x564740 | 1 | 2 |
| 16 | 0x56475c | 0x564764 | 1 | 1 |
| 17 | 0x564744 | 0x564748 | 1 | 1 |
| 18 | 0x564728 | 0x564728 | 1 | 2 |
| 19 | 0x56472c | 0x56472c | 1 | 2 |
| 20 | 0x56474c | 0x564758 | 1 | 1 |
| 21 | 0x564730 | 0x564738 | 1 | 1 |
| 22 | 0x564768 | 0x56476c | 4 | 1 |
| 23 | 0x564770 | 0x564774 | 3 | 2 |
| 24 | 0x564778 | 0x56479c | 2 | 2 |
| 25 | 0x564834 | 0x56483c | 1 | 2 |
| 26 | 0x564840 | 0x564848 | 1 | 2 |
| 27 | 0x564858 | 0x56485c | 2 | 1 |
| 28 | 0x56484c | 0x564854 | 1 | 1 |
| 29 | 0x564860 | 0x564870 | 2 | 1 |
| 30 | 0x5647a0 | 0x5647a0 | 1 | 2 |
| 31 | 0x564878 | 0x564898 | 1 | 1 |
| 32 | 0x5647a4 | 0x5647a4 | 1 | 2 |
| 33 | 0x5647a8 | 0x5647ac | 1 | 2 |
| 34 | 0x5647b0 | 0x5647b8 | 1 | 1 |
| 35 | 0x5647bc | 0x5647c0 | 2 | 2 |
| 36 | 0x5647c4 | 0x5647cc | 1 | 1 |
| 37 | 0x5647d0 | 0x5647d4 | 2 | 2 |
| 38 | 0x5647d8 | 0x5647e0 | 1 | 2 |
| 39 | 0x5647e4 | 0x5647f0 | 2 | 2 |
| 40 | 0x5647f4 | 0x5647f8 | 1 | 1 |
| 41 | 0x5647fc | 0x564804 | 3 | 2 |
| 42 | 0x564808 | 0x56480c | 2 | 2 |
| 43 | 0x564810 | 0x564818 | 3 | 2 |
| 44 | 0x56481c | 0x564824 | 1 | 2 |
| 45 | 0x56489c | 0x5648a0 | 2 | 1 |
| 46 | 0x564828 | 0x564830 | 1 | 1 |
| 47 | 0x5648a4 | 0x5648b8 | 2 | 1 |
| 48 | 0x5648bc | 0x5648c4 | 2 | 1 |
| 49 | 0x564870 | 0x564870 | 5 | 2 |
| 50 | 0x564980 | 0x5649ac | 1 | 0 |
| 51 | 0x5648d4 | 0x5648d8 | 1 | 2 |
| 52 | 0x5648dc | 0x5648f0 | 1 | 2 |
| 53 | 0x56495c | 0x564968 | 1 | 1 |
| 54 | 0x5648f4 | 0x564908 | 1 | 2 |
| 55 | 0x56490c | 0x56490c | 1 | 2 |
| 56 | 0x564970 | 0x56497c | 1 | 1 |
| 57 | 0x564910 | 0x564914 | 1 | 2 |
| 58 | 0x564918 | 0x564920 | 1 | 1 |
| 59 | 0x564924 | 0x56492c | 2 | 2 |
| 60 | 0x564930 | 0x56494c | 1 | 1 |
| 61 | 0x564950 | 0x564954 | 4 | 1 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x564624\n0x564677"]
    BB1["Block 1\n0x564678\n0x56468f"]
    BB2["Block 2\n0x564690\n0x5646a7"]
    BB3["Block 3\n0x5646a8\n0x5646b3"]
    BB4["Block 4\n0x5646b4\n0x5646bf"]
    BB5["Block 5\n0x5646c0\n0x5646d7"]
    BB6["Block 6\n0x5646d8\n0x5646df"]
    BB7["Block 7\n0x5646e0\n0x5646e3"]
    BB8["Block 8\n0x5646e4\n0x5646e7"]
    BB9["Block 9\n0x5646e8\n0x5646eb"]
    BB10["Block 10\n0x5646ec\n0x56470b"]
    BB11["Block 11\n0x56470c\n0x564713"]
    BB12["Block 12\n0x564714\n0x564717"]
    BB13["Block 13\n0x564718\n0x564727"]
    BB14["Block 14\n0x564728\n0x56472b"]
    BB15["Block 15\n0x56472c\n0x56472f"]
    BB16["Block 16\n0x564730\n0x56473b"]
    BB17["Block 17\n0x56473c\n0x56473f"]
    BB18["Block 18\n0x564740\n0x564743"]
    BB19["Block 19\n0x564744\n0x56474b"]
    BB20["Block 20\n0x56474c\n0x56475b"]
    BB21["Block 21\n0x56475c\n0x564767"]
    BB22["Block 22\n0x564768\n0x56476f"]
    BB23["Block 23\n0x564770\n0x564777"]
    BB24["Block 24\n0x564778\n0x56479f"]
    BB25["Block 25\n0x5647a0\n0x5647a3"]
    BB26["Block 26\n0x5647a4\n0x5647a7"]
    BB27["Block 27\n0x5647a8\n0x5647af"]
    BB28["Block 28\n0x5647b0\n0x5647bb"]
    BB29["Block 29\n0x5647bc\n0x5647c3"]
    BB30["Block 30\n0x5647c4\n0x5647cf"]
    BB31["Block 31\n0x5647d0\n0x5647d7"]
    BB32["Block 32\n0x5647d8\n0x5647e3"]
    BB33["Block 33\n0x5647e4\n0x5647f3"]
    BB34["Block 34\n0x5647f4\n0x5647fb"]
    BB35["Block 35\n0x5647fc\n0x564807"]
    BB36["Block 36\n0x564808\n0x56480f"]
    BB37["Block 37\n0x564810\n0x56481b"]
    BB38["Block 38\n0x56481c\n0x564827"]
    BB39["Block 39\n0x564828\n0x564833"]
    BB40["Block 40\n0x564834\n0x56483f"]
    BB41["Block 41\n0x564840\n0x56484b"]
    BB42["Block 42\n0x56484c\n0x564857"]
    BB43["Block 43\n0x564858\n0x56485f"]
    BB44["Block 44\n0x564860\n0x564873"]
    BB45["Block 45\n0x564874\n0x564877"]
    BB46["Block 46\n0x564878\n0x56489b"]
    BB47["Block 47\n0x56489c\n0x5648a3"]
    BB48["Block 48\n0x5648a4\n0x5648bb"]
    BB49["Block 49\n0x5648bc\n0x5648c7"]
    BB50["Block 50\n0x5648c8\n0x5648d3"]
    BB51["Block 51\n0x5648d4\n0x5648db"]
    BB52["Block 52\n0x5648dc\n0x5648f3"]
    BB53["Block 53\n0x5648f4\n0x56490b"]
    BB54["Block 54\n0x56490c\n0x56490f"]
    BB55["Block 55\n0x564910\n0x564917"]
    BB56["Block 56\n0x564918\n0x564923"]
    BB57["Block 57\n0x564924\n0x56492f"]
    BB58["Block 58\n0x564930\n0x56494f"]
    BB59["Block 59\n0x564950\n0x564957"]
    BB60["Block 60\n0x564958\n0x56495b"]
    BB61["Block 61\n0x56495c\n0x56496b"]
    BB62["Block 62\n0x56496c\n0x56496f"]
    BB63["Block 63\n0x564970\n0x56497f"]
    BB64["Block 64\n0x564980\n0x564987"]
    BB65["Block 65\n0x564988\n0x5649af"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB40
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB46
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB37
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB31
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB29
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB48
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB64
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB64
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB61
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB63
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB51
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB64
    BB61 -->|"CONDITIONAL JUMP"| BB51
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"CONDITIONAL JUMP"| BB51
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x564624 | 0x564677 | 21 |
| 1 | 0x564678 | 0x56468f | 6 |
| 2 | 0x564690 | 0x5646a7 | 6 |
| 3 | 0x5646a8 | 0x5646b3 | 3 |
| 4 | 0x5646b4 | 0x5646bf | 3 |
| 5 | 0x5646c0 | 0x5646d7 | 6 |
| 6 | 0x5646d8 | 0x5646df | 2 |
| 7 | 0x5646e0 | 0x5646e3 | 1 |
| 8 | 0x5646e4 | 0x5646e7 | 1 |
| 9 | 0x5646e8 | 0x5646eb | 1 |
| 10 | 0x5646ec | 0x56470b | 8 |
| 11 | 0x56470c | 0x564713 | 2 |
| 12 | 0x564714 | 0x564717 | 1 |
| 13 | 0x564718 | 0x564727 | 4 |
| 14 | 0x564728 | 0x56472b | 1 |
| 15 | 0x56472c | 0x56472f | 1 |
| 16 | 0x564730 | 0x56473b | 3 |
| 17 | 0x56473c | 0x56473f | 1 |
| 18 | 0x564740 | 0x564743 | 1 |
| 19 | 0x564744 | 0x56474b | 2 |
| 20 | 0x56474c | 0x56475b | 4 |
| 21 | 0x56475c | 0x564767 | 3 |
| 22 | 0x564768 | 0x56476f | 2 |
| 23 | 0x564770 | 0x564777 | 2 |
| 24 | 0x564778 | 0x56479f | 10 |
| 25 | 0x5647a0 | 0x5647a3 | 1 |
| 26 | 0x5647a4 | 0x5647a7 | 1 |
| 27 | 0x5647a8 | 0x5647af | 2 |
| 28 | 0x5647b0 | 0x5647bb | 3 |
| 29 | 0x5647bc | 0x5647c3 | 2 |
| 30 | 0x5647c4 | 0x5647cf | 3 |
| 31 | 0x5647d0 | 0x5647d7 | 2 |
| 32 | 0x5647d8 | 0x5647e3 | 3 |
| 33 | 0x5647e4 | 0x5647f3 | 4 |
| 34 | 0x5647f4 | 0x5647fb | 2 |
| 35 | 0x5647fc | 0x564807 | 3 |
| 36 | 0x564808 | 0x56480f | 2 |
| 37 | 0x564810 | 0x56481b | 3 |
| 38 | 0x56481c | 0x564827 | 3 |
| 39 | 0x564828 | 0x564833 | 3 |
| 40 | 0x564834 | 0x56483f | 3 |
| 41 | 0x564840 | 0x56484b | 3 |
| 42 | 0x56484c | 0x564857 | 3 |
| 43 | 0x564858 | 0x56485f | 2 |
| 44 | 0x564860 | 0x564873 | 5 |
| 45 | 0x564874 | 0x564877 | 1 |
| 46 | 0x564878 | 0x56489b | 9 |
| 47 | 0x56489c | 0x5648a3 | 2 |
| 48 | 0x5648a4 | 0x5648bb | 6 |
| 49 | 0x5648bc | 0x5648c7 | 3 |
| 50 | 0x5648c8 | 0x5648d3 | 3 |
| 51 | 0x5648d4 | 0x5648db | 2 |
| 52 | 0x5648dc | 0x5648f3 | 6 |
| 53 | 0x5648f4 | 0x56490b | 6 |
| 54 | 0x56490c | 0x56490f | 1 |
| 55 | 0x564910 | 0x564917 | 2 |
| 56 | 0x564918 | 0x564923 | 3 |
| 57 | 0x564924 | 0x56492f | 3 |
| 58 | 0x564930 | 0x56494f | 8 |
| 59 | 0x564950 | 0x564957 | 2 |
| 60 | 0x564958 | 0x56495b | 1 |
| 61 | 0x56495c | 0x56496b | 4 |
| 62 | 0x56496c | 0x56496f | 1 |
| 63 | 0x564970 | 0x56497f | 4 |
| 64 | 0x564980 | 0x564987 | 2 |
| 65 | 0x564988 | 0x5649af | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 13 | 22 |
| 13 | 23 |
| 11 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 26 | 28 |
| 25 | 29 |
| 24 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 37 | 41 |
| 35 | 42 |
| 32 | 43 |
| 43 | 44 |
| 43 | 45 |
| 44 | 46 |
| 43 | 47 |
| 30 | 48 |
| 24 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 51 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | bOnScreen | bool |
| parameter | fTimeStep | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56455c, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x31da60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000707, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| call_arg | callee: (ram, 0x3252c0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x328900, 8) |
| call_arg | callee: (ram, 0x328900, 8) |
| call_arg | callee: (ram, 0x328900, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x1000076c, 8) |
| global_write | addr: (unique, 0x10000784, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007b4, 8) |
| call_arg | callee: (unique, 0x100007bc, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000077c, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpUpdateAnimations["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> RpAnimBlendClumpUpdateAnimations
    UpdateBlend_callee["UpdateBlend"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| UpdateBlend_callee
    UncompressAnimation_callee["UncompressAnimation"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| UncompressAnimation_callee
    GetNode_callee["GetNode"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| GetNode_callee
    FindKeyFrame_callee["FindKeyFrame"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| FindKeyFrame_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| RpSkinGeometryGetSkin_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| RpSkinGeometryGetSkin_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| ForAllFrames_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| ForAllFrames_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| ForAllFrames_callee
    None_callee[""]
    RpAnimBlendClumpUpdateAnimations --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| SetFinishCallback_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpAnimBlendClumpUpdateAnimations -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x3256e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateBlend` | `CAnimBlendAssociation` | `0x56455c` | `0x5646a0` | No | No |  |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x5646b4` | No | Yes | UncompressAnimation |
| `GetNode` | `CAnimBlendAssociation` | `0x31da60` | `0x5646c8` | No | Yes | GetNode |
| `FindKeyFrame` | `CAnimBlendNode` | `0x3252c0` | `0x5647f8` | No | Yes | FindKeyFrame |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x564814` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x564820` | No | Yes | RpSkinGeometryGetSkin |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x564838` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x564844` | No | Yes | RpSkinGeometryGetSkin |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x564868` | No | Yes | ForAllFrames |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x564888` | No | Yes | ForAllFrames |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x5648ac` | No | Yes | ForAllFrames |
| `(unique, 0x100007bc, 8)` | `—` | `(unique, 0x100007bc, 8)` | `0x56493c` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x56494c` | No | Yes | SetFinishCallback |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x564984` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c20` | — | — | DATA | No | Yes |
| `0x3256ec` | RpAnimBlendClumpUpdateAnimations | — | COMPUTED_CALL | Yes | Yes |
| `0x875e60` | — | — | INDIRECTION | No | Yes |
| `0x8c56d8` | — | — | DATA | No | Yes |
