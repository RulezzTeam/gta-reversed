# Function: `BlendAnimation`

> **Qualified Name:** `CAnimManager::BlendAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566f3c` |
| **Signature** | `CAnimBlendAssociation * BlendAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId, float delta)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x566f3c` .. `0x56719b` |

## Function Metadata

**Comment:**

AnimManager.cpp:513
DWARF DIE: 845dcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566f3c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * BlendAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId, float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x32f9e0 | CAnimBlendAssocGroup
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * CALLEE: CopyAnimation @ 0x31ddb0 | CAnimBlendAssocGroup
 * CALLEE: SyncAnimation @ 0x325e50 | CAnimBlendAssociation
 * CALLEE: UncompressAnimation @ 0x566740 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: ListLink * | ListLink
 * TYPE: RpClump * | RpClump
 * TYPE: long * | long
 * TYPE: AnimationId | AnimationId
 * TYPE: bool | bool
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: ushort | ushort
 */

/* AnimManager.cpp:513
   DWARF DIE: 845dcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation *
CAnimManager::BlendAnimation(RpClump *pClump,AssocGroupId groupId,AnimationId animId,float delta)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint16 uVar4;
  bool bVar5;
  CAnimBlendStaticAssociation *pCVar6;
  CAnimBlendAssociation *this;
  CAnimBlendAssociation *pCVar7;
  ListLink *pLVar8;
  ListLink *pLVar9;
  long *plVar10;
  CAnimBlendAssociation *pCVar11;
  CAnimBlendAssociation *pAssociation;
  float fVar12;
  undefined4 uVar13;
  
  plVar10 = *(long **)(&(pClump->object).type + ClumpOffset);
                    /* Unresolved local var: int32 numAnims@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendAssociation * pSyncAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: bool isSync@[???]
                       Unresolved local var: bool isPartial@[???]
                       Unresolved local var: bool isFacial@[???] */
                    /* Begin: inline CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId
                       groupId, AnimationId animId) */
  pCVar6 = CAnimBlendAssocGroup::GetAnimation(ms_aAnimAssocGroups + groupId,animId);
                    /* Begin: inline CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId
                       groupId, AnimationId animId) */
  uVar1 = pCVar6->m_bitsFlag;
  pCVar6 = CAnimBlendAssocGroup::GetAnimation(ms_aAnimAssocGroups + groupId,animId);
                    /* Begin: inline CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId
                       groupId, AnimationId animId) */
                    /* Begin: inline bool IsFlagSet(CAnimBlendStaticAssociation * this, uint32 flag)
                        */
  uVar2 = pCVar6->m_bitsFlag;
  pCVar6 = CAnimBlendAssocGroup::GetAnimation(ms_aAnimAssocGroups + groupId,animId);
  plVar10 = (long *)*plVar10;
  if (plVar10 == (long *)0x0) {
    pAssociation = (CAnimBlendAssociation *)0x0;
    bVar5 = false;
  }
  else {
                    /* Begin: inline bool IsFlagSet(CAnimBlendStaticAssociation * this, uint32 flag)
                        */
    uVar4 = pCVar6->m_bitsFlag;
    bVar5 = false;
    pCVar7 = (CAnimBlendAssociation *)0x0;
    pCVar11 = (CAnimBlendAssociation *)0x0;
    do {
      while( true ) {
        while( true ) {
          this = (CAnimBlendAssociation *)(plVar10 + -1);
          pAssociation = pCVar11;
          if (((uVar1 >> 5 & 1) != 0) &&
             (pAssociation = this, (*(byte *)((long)plVar10 + 0x3e) & 0x20) == 0)) {
            pAssociation = pCVar11;
          }
          pCVar11 = pAssociation;
          if (((int)*(short *)((long)plVar10 + 0x3c) != animId) ||
             ((int)*(short *)((long)plVar10 + 0x12) != groupId)) break;
          plVar10 = (long *)*plVar10;
          pCVar7 = this;
          if (plVar10 == (long *)0x0) goto LAB_005670a8;
        }
        uVar3 = *(ushort *)((long)plVar10 + 0x3e);
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: bool8 blendOut@[???] */
        if ((((uVar2 ^ uVar3) >> 4 & 1) != 0) || ((ushort)(-1 < (short)uVar4) == uVar3 >> 0xf))
        break;
        if (*(float *)(plVar10 + 5) <= 0.0) {
          *(undefined4 *)((long)plVar10 + 0x2c) = 0xbf800000;
        }
        else {
          fVar12 = -(*(float *)(plVar10 + 5) * delta);
          if (fVar12 < *(float *)((long)plVar10 + 0x2c) || (uVar2 & 0x10) == 0) {
            uVar13 = NEON_fminnm(fVar12,0xbd4ccccd);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
            *(undefined4 *)((long)plVar10 + 0x2c) = uVar13;
          }
        }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        *(ushort *)((long)plVar10 + 0x3e) = uVar3 | 4;
        plVar10 = (long *)*plVar10;
        bVar5 = true;
        if (plVar10 == (long *)0x0) goto LAB_005670a0;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
LAB_005670a0:
    this = pCVar7;
    if (pCVar7 != (CAnimBlendAssociation *)0x0) {
LAB_005670a8:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      this->m_fBlendDelta = delta - delta * this->m_fBlendAmount;
      if (this->m_fCurrentTime == this->m_pAnimBlendHierarchy->m_fTotalTime) {
        CAnimBlendAssociation::Start(this,0.0);
      }
      goto LAB_00567170;
    }
  }
                    /* Begin: inline CAnimBlendAssociation * AddAnimationAndSync(RpClump * pClump,
                       CAnimBlendAssociation * pSyncAnim, AssocGroupId groupId, AnimationId animId)
                       Unresolved local var: CAnimBlendAssociation * pAssociation@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Begin: inline CAnimBlendAssociation * CreateAnimAssociation(AssocGroupId
                       groupId, AnimationId animId) */
  this = CAnimBlendAssocGroup::CopyAnimation(ms_aAnimAssocGroups + groupId,animId);
  pLVar9 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
  if ((pAssociation == (CAnimBlendAssociation *)0x0) || ((this->m_bitsFlag >> 5 & 1) == 0)) {
    CAnimBlendAssociation::Start(this,0.0);
  }
  else {
    CAnimBlendAssociation::SyncAnimation(this,pAssociation);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 1;
  }
                    /* Begin: inline void AddListLink(ListLink * pLink, ListLink * pNewLink) */
  pLVar8 = (ListLink *)0x0;
  if (pLVar9->pNext != (ListLink *)0x0) {
    pLVar9->pNext->pPrev = &this->m_list;
    pLVar8 = pLVar9->pNext;
  }
  (this->m_list).pNext = pLVar8;
  (this->m_list).pPrev = pLVar9;
  pLVar9->pNext = &this->m_list;
  if (((uVar2 >> 4 & 1) == 0) && (!bVar5)) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
    this->m_fBlendAmount = 1.0;
    return this;
  }
  this->m_fBlendAmount = 0.0;
  this->m_fBlendDelta = delta;
LAB_00567170:
  UncompressAnimation(this->m_pAnimBlendHierarchy);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566f68` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x566f68` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x566f68` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x566f68` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x566f70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x566f80` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 6 | `0x566f80` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x566f80` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x566f80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x566f80` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x566f94` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x566f98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x4010, 4)` | Direct function call |
| 12 | `0x566f98` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x566f98` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x566fa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x566fa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x566fa8` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x566fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x4010, 4)` | Direct function call |
| 18 | `0x566fac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x566fac` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x566fb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x566fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x566fbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x566fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x4010, 4)` | Direct function call |
| 24 | `0x566fc0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x566fc0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x566fc4` | **LOAD** | `(unique, 0x10000276, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 27 | `0x566fc4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 28 | `0x566fc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x566fc8` | **CBRANCH** | `` | `(ram, 0x5670d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x566fd0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x566fd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x566fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000089, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 33 | `0x566fd8` | **INT_AND** | `(unique, 0x10000089, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise AND |
| 34 | `0x566fdc` | **COPY** | `(unique, 0x100000c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x566fe0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x566fe4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x566fec` | **COPY** | `(unique, 0x10000206, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 38 | `0x566fec` | **COPY** | `(unique, 0x10000246, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 39 | `0x566ff0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x566ff0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000206, 8), (unique, 0x1000020e, 8), (unique, 0x10000216...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x566ff0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000246, 8), (unique, 0x10000266, 8), (unique, 0x10000266...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x566ff0` | **MULTIEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique, 0x100000be...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x566ff0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x566ff0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x566ff0` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x566ff0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 47 | `0x566ff4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 48 | `0x566ff4` | **CBRANCH** | `` | `(ram, 0x567004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x566ff4` | **INT_RIGHT** | `(unique, 0x1000008b, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x566ff4` | **INT_AND** | `(unique, 0x1000008d, 2)` | `(unique, 0x1000008b, 2), (const, 0x1, 2)` | Bitwise AND |
| 51 | `0x566ff4` | **COPY** | `(unique, 0x1000022e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 52 | `0x566ff8` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x3e, 8)` | Integer addition |
| 53 | `0x566ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x566ff8` | **CAST** | `(unique, 0x10000286, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x566ff8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 56 | `0x566ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x566ffc` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 58 | `0x567000` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x567000` | **COPY** | `(unique, 0x10000236, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 60 | `0x567000` | **COPY** | `(unique, 0x1000023e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 61 | `0x567004` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x3c, 8)` | Integer addition |
| 62 | `0x567004` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x567004` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x1000023e...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x567004` | **CAST** | `(unique, 0x10000296, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 65 | `0x567004` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 66 | `0x567008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 67 | `0x567008` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x56700c` | **CBRANCH** | `` | `(ram, 0x56701c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x56700c` | **COPY** | `(unique, 0x10000266, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 70 | `0x567010` | **INT_ADD** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x12, 8)` | Integer addition |
| 71 | `0x567010` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x567010` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 73 | `0x567010` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 74 | `0x567014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 75 | `0x567014` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x567018` | **CBRANCH** | `` | `(ram, 0x567044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x56701c` | **INT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x3e, 8)` | Integer addition |
| 78 | `0x56701c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x56701c` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 80 | `0x56701c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 81 | `0x567020` | **INT_XOR** | `(unique, 0x10000090, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Bitwise exclusive OR |
| 82 | `0x567024` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 83 | `0x567024` | **CBRANCH** | `` | `(ram, 0x567038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x567024` | **INT_RIGHT** | `(unique, 0x10000092, 2)` | `(unique, 0x10000090, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x567024` | **INT_AND** | `(unique, 0x10000094, 2)` | `(unique, 0x10000092, 2), (const, 0x1, 2)` | Bitwise AND |
| 86 | `0x567028` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x100002c6, 2)` | Signed integer less-than (<) |
| 87 | `0x567028` | **CAST** | `(unique, 0x100002c6, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 88 | `0x567030` | **INT_ZEXT** | `(register, 0x4070, 2)` | `(register, 0x107, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x567030` | **INT_RIGHT** | `(unique, 0x10000074, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x567034` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4070, 2), (unique, 0x10000074, 2)` | Integer equality comparison (==) |
| 91 | `0x567034` | **CBRANCH** | `` | `(ram, 0x567054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x567038` | **LOAD** | `(unique, 0x100002c8, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 93 | `0x567038` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 94 | `0x56703c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x56703c` | **CBRANCH** | `` | `(ram, 0x566ff0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x56703c` | **COPY** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 97 | `0x567044` | **LOAD** | `(unique, 0x10000328, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 98 | `0x567044` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 99 | `0x56704c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x56704c` | **CBRANCH** | `` | `(ram, 0x566ff0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x56704c` | **COPY** | `(unique, 0x1000021e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 102 | `0x567054` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 103 | `0x567054` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x567054` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 105 | `0x56705c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 106 | `0x56705c` | **CBRANCH** | `` | `(ram, 0x567088, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x567060` | **INT_ADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x2c, 8)` | Integer addition |
| 108 | `0x567060` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x567060` | **CAST** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 110 | `0x567060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8)` | Type cast without changing bit representation |
| 111 | `0x567064` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x567064` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 113 | `0x567078` | **CBRANCH** | `` | `(ram, 0x56708c, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 114 | `0x567078` | **FLOAT_LESS** | `(unique, 0x100000a1, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 115 | `0x567078` | **BOOL_OR** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000a1, 1), (register, 0x108, 1)` | Boolean OR |
| 116 | `0x56707c` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbd4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x567080` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x2c, 8)` | Integer addition |
| 118 | `0x567080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 119 | `0x567080` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x567080` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x567080` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 122 | `0x567080` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 123 | `0x567084` | **BRANCH** | `` | `(ram, 0x56708c, 1)` | Unconditional jump to target address |
| 124 | `0x567088` | **INT_ADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x2c, 8)` | Integer addition |
| 125 | `0x567088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 126 | `0x567088` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x567088` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x567088` | **CAST** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 129 | `0x567088` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 130 | `0x56708c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 131 | `0x56708c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x56708c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x567090` | **INT_ADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x3e, 8)` | Integer addition |
| 134 | `0x567090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 135 | `0x567090` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x567090` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x567090` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 138 | `0x567090` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 139 | `0x567094` | **LOAD** | `(unique, 0x10000318, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 140 | `0x567094` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 141 | `0x567098` | **COPY** | `(unique, 0x100000be, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 142 | `0x56709c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x56709c` | **CBRANCH** | `` | `(ram, 0x566ff0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x56709c` | **COPY** | `(unique, 0x10000216, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 145 | `0x5670a0` | **MULTIEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000be, 1), (unique, 0x100000bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5670a0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5670a0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5670a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x5670a4` | **CBRANCH** | `` | `(ram, 0x5670e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5670a4` | **COPY** | `(unique, 0x10000226, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 151 | `0x5670a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x5670a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000226, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5670a8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5670a8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5670a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5670ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5670ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5670b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x5670b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 160 | `0x5670b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 161 | `0x5670b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5670b4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5670b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5670b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x5670b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5670bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x5670bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5670c0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 169 | `0x5670c4` | **CBRANCH** | `` | `(ram, 0x567170, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5670d0` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x40a8, 8), (const, 0x0, 4)` | Direct function call |
| 171 | `0x5670d0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5670d0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5670d4` | **BRANCH** | `` | `(ram, 0x567170, 1)` | Unconditional jump to target address |
| 174 | `0x5670d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x5670dc` | **COPY** | `(unique, 0x100000bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x5670e0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5670e0` | **MULTIEQUAL** | `(unique, 0x100000bb, 1)` | `(unique, 0x100000bd, 1), (unique, 0x100000bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5670e0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5670e0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5670e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5670ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x4010, 4)` | Direct function call |
| 182 | `0x5670ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5670ec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5670fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x567100` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 186 | `0x567100` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x567100` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x567100` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x567100` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 190 | `0x567104` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x567104` | **CBRANCH** | `` | `(ram, 0x56712c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x567108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 193 | `0x567108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x56710c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 195 | `0x56710c` | **CBRANCH** | `` | `(ram, 0x56712c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x56710c` | **INT_RIGHT** | `(unique, 0x10000099, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x56710c` | **INT_AND** | `(unique, 0x1000009b, 2)` | `(unique, 0x10000099, 2), (const, 0x1, 2)` | Bitwise AND |
| 198 | `0x567118` | **CALL** | `` | `(ram, 0x325e50, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 199 | `0x567118` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x567118` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x56711c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 202 | `0x56711c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x567120` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 204 | `0x567124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 205 | `0x567124` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x567124` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x567124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x567128` | **BRANCH** | `` | `(ram, 0x567138, 1)` | Unconditional jump to target address |
| 209 | `0x567134` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 210 | `0x567134` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x567134` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x567138` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 213 | `0x567138` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x567138` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x567138` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x56713c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x567140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x567140` | **CBRANCH** | `` | `(ram, 0x56714c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x567140` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 220 | `0x567144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 221 | `0x567144` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x567144` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x567144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x567148` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 225 | `0x567148` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x56714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4048, 8)` | Store value to memory address |
| 227 | `0x56714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4098, 8)` | Store value to memory address |
| 228 | `0x56714c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000c2, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x56714c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x56714c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x56714c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x56714c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x56714c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x56714c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x56714c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x56714c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x56714c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x56714c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x567150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 240 | `0x567150` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x567150` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x567150` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x567154` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 244 | `0x567154` | **CBRANCH** | `` | `(ram, 0x567168, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x567154` | **INT_RIGHT** | `(unique, 0x1000009d, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x567154` | **INT_AND** | `(unique, 0x1000009f, 2)` | `(unique, 0x1000009d, 2), (const, 0x1, 2)` | Bitwise AND |
| 247 | `0x567158` | **CBRANCH** | `` | `(ram, 0x567168, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 248 | `0x567158` | **BOOL_NEGATE** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000bb, 1)` | Boolean NOT (logical negation) |
| 249 | `0x567160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 250 | `0x567160` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x567160` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x567160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x567168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 254 | `0x567168` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x567168` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x567168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x56716c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 258 | `0x56716c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x56716c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x56716c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x567170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x567170` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x567170` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x567170` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x567170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x567174` | **CALL** | `` | `(ram, 0x566740, 8), (register, 0x4000, 8)` | Direct function call |
| 267 | `0x567174` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x567174` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x567178` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 270 | `0x567178` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 271 | `0x567178` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 272 | `0x567178` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 273 | `0x567198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 274 | `0x567198` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 275 | `0x567198` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 276 | `0x567198` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 277 | `0x567198` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 278 | `0x567198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociation | (unique, 0x1000022e, 8) | ? | — | 1174 | 1819 | 645 |
| pAssociation | (unique, 0x10000236, 8) | ? | — | 1174 | 1820 | 646 |
| pAssociation | (unique, 0x1000023e, 8) | ? | — | 1174 | 1821 | 647 |
| pAssociation | (register, 0x40b8, 8) | ? | — | 344 | 1176 | 832 |
| pAssociation | (register, 0x40b8, 8) | ? | — | 1174 | 1826 | 652 |
| pAssociation | (register, 0x40b8, 8) | ? | — | 503 | 1176 | 673 |
| pCVar11 | (unique, 0x10000246, 8) | ? | — | 1175 | 1822 | 647 |
| pCVar11 | (unique, 0x10000266, 8) | ? | — | 1175 | 1826 | 651 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 1175 | 1821 | 646 |
| uVar13 | (register, 0x5020, 4) | ? | — | 481 | 483 | 2 |
| fVar12 | (register, 0x5020, 4) | ? | — | 446 | 1521 | 1075 |
| pLVar8 | (unique, 0x100000c2, 8) | ? | — | 1060 | 1699 | 639 |
| pLVar8 | (register, 0x4048, 8) | ? | — | 385 | 1060 | 675 |
| pLVar8 | (register, 0x4048, 8) | ? | — | 381 | 1060 | 679 |
| pCVar7 | (unique, 0x10000206, 8) | ? | — | 1057 | 1814 | 757 |
| pCVar7 | (unique, 0x1000020e, 8) | ? | — | 1057 | 1815 | 758 |
| pCVar7 | (unique, 0x10000216, 8) | ? | — | 1057 | 1816 | 759 |
| pCVar7 | (unique, 0x1000021e, 8) | ? | — | 1057 | 1817 | 760 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 220 | 1818 | 1598 |
| pClump | (register, 0x4000, 8) | ? | — | 1760 | 1776 | 16 |
| plVar10 | (register, 0x4040, 8) | ? | — | 215 | 1847 | 1632 |
| plVar10 | (register, 0x4040, 8) | ? | — | 111 | 1828 | 1717 |
| plVar10 | (register, 0x4040, 8) | ? | — | 216 | 1839 | 1623 |
| plVar10 | (register, 0x4040, 8) | ? | — | 493 | 1849 | 1356 |
| plVar10 | (register, 0x4040, 8) | ? | — | 500 | 1851 | 1351 |
| plVar10 | (register, 0x40a8, 8) | ? | — | 62 | 110 | 48 |
| pLVar9 | (register, 0x4098, 8) | ? | — | 343 | 1788 | 1445 |
| animId | (register, 0x4010, 4) | ? | — | 78 | 331 | 253 |
| bVar5 | (unique, 0x100000bb, 1) | ? | — | 1692 | 1698 | 6 |
| bVar5 | (unique, 0x100000bc, 1) | ? | — | 1692 | 1693 | 1 |
| bVar5 | (unique, 0x100000bd, 1) | ? | — | 1692 | 1694 | 2 |
| bVar5 | (unique, 0x100000be, 1) | ? | — | 1694 | 1696 | 2 |
| bVar5 | (unique, 0x100000bf, 1) | ? | — | 1694 | 1696 | 2 |
| bVar5 | (unique, 0x100000c0, 1) | ? | — | 1696 | 1697 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 178 | 1813 | 1635 |
| uVar4 | (unique, 0x4bb00, 2) | ? | — | 115 | 1838 | 1723 |
| this | (unique, 0x10000226, 8) | ? | — | 1166 | 1818 | 652 |
| this | (register, 0x4000, 8) | ? | — | 331 | 1805 | 1474 |
| this | (register, 0x40a8, 8) | ? | — | 274 | 1792 | 1518 |
| this | (register, 0x40a8, 8) | ? | — | 268 | 1773 | 1505 |
| this | (register, 0x40a8, 8) | ? | — | 1166 | 1829 | 663 |
| delta | (register, 0x5000, 4) | ? | — | 230 | 445 | 215 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 78 | 1763 | 1685 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 93 | 1765 | 1672 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 108 | 1767 | 1659 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 82 | 1508 | 1426 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 185 | 1511 | 1326 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 97 | 1519 | 1422 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| animId | AnimationId | 1 |
| groupId | AssocGroupId | 1 |
| delta | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| this | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar6 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |
| pCVar6 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |
| pCVar6 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (register, 0x40b8, 8) | 0x5670e0 | INT_EQUAL@0x567104, CALL@0x567118 |
| pAssociation | (register, 0x40b8, 8) | 0x567004 | COPY@0x56700c, MULTIEQUAL@0x5670e0 |
| pCVar11 | (register, 0x40b8, 8) | 0x566ff0 | COPY@0x566ff4, COPY@0x567000 |
| pLVar8 | (register, 0x4048, 8) | 0x56714c | STORE@0x56714c |
| pCVar7 | (register, 0x4048, 8) | 0x566ff0 | COPY@0x56703c, COPY@0x56709c, INT_NOTEQUAL@0x5670a4, COPY@0x5670a4 |
| plVar10 | (register, 0x4040, 8) | 0x566ff0 | PTRADD@0x566ff0, CAST@0x566ff8, CAST@0x567004, CAST@0x567010, CAST@0x56701c, LOAD@0x567... |
| bVar5 | (unique, 0x100000bb, 1) | 0x5670e0 | BOOL_NEGATE@0x567158 |
| bVar5 | (unique, 0x100000bd, 1) | 0x5670a0 | MULTIEQUAL@0x5670e0 |
| bVar5 | (unique, 0x100000bf, 1) | 0x566ff0 | MULTIEQUAL@0x566ff0, MULTIEQUAL@0x566ff0, MULTIEQUAL@0x5670a0 |
| this | (register, 0x40a8, 8) | 0x567170 | PTRSUB@0x567170, COPY@0x567178 |
| this | (register, 0x40a8, 8) | 0x5670a8 | PTRSUB@0x5670a8, PTRSUB@0x5670ac, PTRSUB@0x5670b4, PTRSUB@0x5670b8, CALL@0x5670d0, MULT... |

### SSA Def-Use Graph

Nodes: 48 | Edges: 160

## Decompiler AST

Nodes: 590 | Edges: 589

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566f3c | — |
| block_1 | BlockNode | B1 | 0x5670d8 | — |
| block_2 | BlockNode | B2 | 0x566fcc | — |
| block_3 | BlockNode | B3 | 0x566ff0 | — |
| block_4 | BlockNode | B4 | 0x566ff8 | — |
| block_5 | BlockNode | B5 | 0x567000 | — |
| block_6 | BlockNode | B6 | 0x567004 | — |
| block_7 | BlockNode | B7 | 0x567010 | — |
| block_8 | BlockNode | B8 | 0x56701c | — |
| block_9 | BlockNode | B9 | 0x567028 | — |
| block_10 | BlockNode | B10 | 0x567038 | — |
| block_11 | BlockNode | B11 | 0x567054 | — |
| block_12 | BlockNode | B12 | 0x567088 | — |
| block_13 | BlockNode | B13 | 0x567060 | — |
| block_14 | BlockNode | B14 | 0x56707c | — |
| block_15 | BlockNode | B15 | 0x56708c | — |
| block_16 | BlockNode | B16 | 0x5670a0 | — |
| block_17 | BlockNode | B17 | 0x5670e0 | — |
| block_18 | BlockNode | B18 | 0x567108 | — |
| block_19 | BlockNode | B19 | 0x56712c | — |
| block_20 | BlockNode | B20 | 0x567110 | — |
| block_21 | BlockNode | B21 | 0x567138 | — |
| block_22 | BlockNode | B22 | 0x567144 | — |
| block_23 | BlockNode | B23 | 0x56714c | — |
| block_24 | BlockNode | B24 | 0x567158 | — |
| block_25 | BlockNode | B25 | 0x56715c | — |
| block_26 | BlockNode | B26 | 0x567168 | — |
| block_27 | BlockNode | B27 | 0x567044 | — |
| block_28 | BlockNode | B28 | 0x5670a8 | — |
| block_29 | BlockNode | B29 | 0x5670c8 | — |
| block_30 | BlockNode | B30 | 0x567170 | — |
| stmt_0 | StmtNode | assignment | 0x566f68 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566f68 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x566f68 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x566f68 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x566f70 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_10 | StmtNode | load | 0x566f80 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x566f80 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566f80 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x566f80 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x566f80 | 9 |
| expr_19 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x566f94 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x566f98 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x566f98 | 12 |
| expr_25 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x566f98 | 13 |
| expr_27 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | load | 0x566fa0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x566fa0 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x566fa8 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x566fac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x566fac | 18 |
| expr_37 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x566fac | 19 |
| expr_39 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | load | 0x566fb4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x566fb4 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566fbc | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | call | 0x566fc0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x566fc0 | 24 |
| expr_49 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x6c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x566fc0 | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x6c, 4) | — | — |
| stmt_52 | StmtNode | load | 0x566fc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000276, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x566fc4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x10000276, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x566fc8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x566fc8 | 29 |
| expr_59 | ExprNode | None (ram, 0x5670d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x566fd0 | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x566fd0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x566fd8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x10000089, 2), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x566fd8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000089, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x566fdc | 34 |
| expr_69 | ExprNode | (unique, 0x100000c0, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x566fe0 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x566fe4 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x566fec | 37 |
| expr_75 | ExprNode | (unique, 0x10000206, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x566fec | 38 |
| expr_77 | ExprNode | (unique, 0x10000246, 8) (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x566ff0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x566ff0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x10000206, 8), (unique, 0x1000020e, 8), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x566ff0 | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000246, 8), (unique, 0x10000266, 8), (uniq... | — | — |
| stmt_84 | StmtNode | assignment | 0x566ff0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (un... | — | — |
| stmt_86 | StmtNode | assignment | 0x566ff0 | 43 |
| expr_87 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_88 | StmtNode | assignment | 0x566ff0 | 44 |
| expr_89 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x566ff0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x566ff0 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x566ff4 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008d, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x566ff4 | 48 |
| expr_97 | ExprNode | None (ram, 0x567004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x566ff4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008b, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x566ff4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008d, 2) (unique, 0x1000008b, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x566ff4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022e, 8) (register, 0x40b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x566ff8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x3e, 8) | — | — |
| stmt_106 | StmtNode | load | 0x566ff8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x566ff8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000286, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x566ff8 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x566ffc | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x1000008f, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x566ffc | 57 |
| expr_115 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x567000 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x567000 | 59 |
| expr_119 | ExprNode | (unique, 0x10000236, 8) (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x567000 | 60 |
| expr_121 | ExprNode | (unique, 0x1000023e, 8) (register, 0x40b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x567004 | 61 |
| expr_123 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x3c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x567004 | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x567004 | 63 |
| expr_127 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000022e, 8), (unique, 0x10000236, 8), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x567004 | 64 |
| expr_129 | ExprNode | (unique, 0x10000296, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x567004 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x567008 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4010, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x567008 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x56700c | 68 |
| expr_137 | ExprNode | None (ram, 0x56701c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x56700c | 69 |
| expr_139 | ExprNode | (unique, 0x10000266, 8) (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x567010 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x12, 8) | — | — |
| stmt_142 | StmtNode | load | 0x567010 | 71 |
| expr_143 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x567010 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x567010 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x567014 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x567014 | 75 |
| expr_151 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x567018 | 76 |
| expr_153 | ExprNode | None (ram, 0x567044, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x56701c | 77 |
| expr_155 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x3e, 8) | — | — |
| stmt_156 | StmtNode | load | 0x56701c | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56701c | 79 |
| expr_159 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56701c | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002be, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x567020 | 81 |
| expr_163 | ExprNode | (unique, 0x10000090, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x567024 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 2), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x567024 | 83 |
| expr_167 | ExprNode | None (ram, 0x567038, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x567024 | 84 |
| expr_169 | ExprNode | (unique, 0x10000092, 2) (unique, 0x10000090, 2), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x567024 | 85 |
| expr_171 | ExprNode | (unique, 0x10000094, 2) (unique, 0x10000092, 2), (const, 0x1, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x567028 | 86 |
| expr_173 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x100002c6, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x567028 | 87 |
| expr_175 | ExprNode | (unique, 0x100002c6, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x567030 | 88 |
| expr_177 | ExprNode | (register, 0x4070, 2) (register, 0x107, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x567030 | 89 |
| expr_179 | ExprNode | (unique, 0x10000074, 2) (unique, 0x4a500, 2), (const, 0xf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x567034 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (register, 0x4070, 2), (unique, 0x10000074, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x567034 | 91 |
| expr_183 | ExprNode | None (ram, 0x567054, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | load | 0x567038 | 92 |
| expr_185 | ExprNode | (unique, 0x100002c8, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x567038 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56703c | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x56703c | 95 |
| expr_191 | ExprNode | None (ram, 0x566ff0, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x56703c | 96 |
| expr_193 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | load | 0x567044 | 97 |
| expr_195 | ExprNode | (unique, 0x10000328, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x567044 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x10000328, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56704c | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x56704c | 100 |
| expr_201 | ExprNode | None (ram, 0x566ff0, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x56704c | 101 |
| expr_203 | ExprNode | (unique, 0x1000021e, 8) (register, 0x40a8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x567054 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x567054 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x567054 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56705c | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x56705c | 106 |
| expr_213 | ExprNode | None (ram, 0x567088, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x567060 | 107 |
| expr_215 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x2c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x567060 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x567060 | 109 |
| expr_219 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x567060 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x567064 | 111 |
| expr_223 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x567064 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x567078 | 113 |
| expr_227 | ExprNode | None (ram, 0x56708c, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x567078 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a1, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x567078 | 115 |
| expr_231 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000a1, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | call | 0x56707c | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbd4c... | — | — |
| stmt_234 | StmtNode | assignment | 0x567080 | 117 |
| expr_235 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x2c, 8) | — | — |
| stmt_236 | StmtNode | store | 0x567080 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x567080 | 119 |
| expr_239 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1e3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x567080 | 120 |
| expr_241 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1e3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x567080 | 121 |
| expr_243 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x567080 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x567084 | 123 |
| expr_247 | ExprNode | None (ram, 0x56708c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x567088 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x2c, 8) | — | — |
| stmt_250 | StmtNode | store | 0x567088 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x567088 | 126 |
| expr_253 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1f0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x567088 | 127 |
| expr_255 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1f0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x567088 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x567088 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56708c | 130 |
| expr_261 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x56708c | 131 |
| expr_263 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56708c | 132 |
| expr_265 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x567090 | 133 |
| expr_267 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x3e, 8) | — | — |
| stmt_268 | StmtNode | store | 0x567090 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x567090 | 135 |
| expr_271 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1e9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x567090 | 136 |
| expr_273 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1e9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x567090 | 137 |
| expr_275 | ExprNode | (unique, 0x10000308, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x567090 | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000310, 8) | — | — |
| stmt_278 | StmtNode | load | 0x567094 | 139 |
| expr_279 | ExprNode | (unique, 0x10000318, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x567094 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x10000318, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x567098 | 141 |
| expr_283 | ExprNode | (unique, 0x100000be, 1) (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x56709c | 142 |
| expr_285 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x56709c | 143 |
| expr_287 | ExprNode | None (ram, 0x566ff0, 1), (unique, 0x31400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x56709c | 144 |
| expr_289 | ExprNode | (unique, 0x10000216, 8) (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5670a0 | 145 |
| expr_291 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x100000be, 1), (unique, 0x100000bf, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5670a0 | 146 |
| expr_293 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5670a0 | 147 |
| expr_295 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5670a4 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5670a4 | 149 |
| expr_299 | ExprNode | None (ram, 0x5670e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5670a4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000226, 8) (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5670a8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5670a8 | 152 |
| expr_305 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000226, 8), (register, 0x40a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5670a8 | 153 |
| expr_307 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5670a8 | 154 |
| expr_309 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5670a8 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5670ac | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5670ac | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5670b0 | 158 |
| expr_317 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5670b0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_320 | StmtNode | store | 0x5670b4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5670b4 | 161 |
| expr_323 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5670b4 | 162 |
| expr_325 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xe9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5670b4 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x34, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5670b8 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5670b8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5670bc | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5670bc | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5670c0 | 168 |
| expr_337 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5670c4 | 169 |
| expr_339 | ExprNode | None (ram, 0x567170, 1), (register, 0x101, 1) | — | — |
| stmt_340 | StmtNode | call | 0x5670d0 | 170 |
| expr_341 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5670d0 | 171 |
| expr_343 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x10c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5670d0 | 172 |
| expr_345 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x10c, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5670d4 | 173 |
| expr_347 | ExprNode | None (ram, 0x567170, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5670d8 | 174 |
| expr_349 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5670dc | 175 |
| expr_351 | ExprNode | (unique, 0x100000bc, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5670e0 | 176 |
| expr_353 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5670e0 | 177 |
| expr_355 | ExprNode | (unique, 0x100000bb, 1) (unique, 0x100000bd, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5670e0 | 178 |
| expr_357 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5670e0 | 179 |
| expr_359 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5670e8 | 180 |
| expr_361 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | call | 0x5670ec | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x5670ec | 182 |
| expr_365 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x14b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5670ec | 183 |
| expr_367 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x14b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5670fc | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_370 | StmtNode | load | 0x567100 | 185 |
| expr_371 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x567100 | 186 |
| expr_373 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x567100 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x567100 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x567100 | 189 |
| expr_379 | ExprNode | (unique, 0x10000320, 8) (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x567104 | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x567104 | 191 |
| expr_383 | ExprNode | None (ram, 0x56712c, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | load | 0x567108 | 192 |
| expr_385 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x567108 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x56710c | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009b, 2), (const, 0x0, 2) | — | — |
| stmt_390 | StmtNode | branch | 0x56710c | 195 |
| expr_391 | ExprNode | None (ram, 0x56712c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x56710c | 196 |
| expr_393 | ExprNode | (unique, 0x10000099, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x56710c | 197 |
| expr_395 | ExprNode | (unique, 0x1000009b, 2) (unique, 0x10000099, 2), (const, 0x1, 2) | — | — |
| stmt_396 | StmtNode | call | 0x567118 | 198 |
| expr_397 | ExprNode | None (ram, 0x325e50, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x567118 | 199 |
| expr_399 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x165, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x567118 | 200 |
| expr_401 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x165, 4) | — | — |
| stmt_402 | StmtNode | load | 0x56711c | 201 |
| expr_403 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x56711c | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x567120 | 203 |
| expr_407 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_408 | StmtNode | store | 0x567124 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x567124 | 205 |
| expr_411 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x16d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x567124 | 206 |
| expr_413 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x16d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x567124 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x567128 | 208 |
| expr_417 | ExprNode | None (ram, 0x567138, 1) | — | — |
| stmt_418 | StmtNode | call | 0x567134 | 209 |
| expr_419 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x567134 | 210 |
| expr_421 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1a0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x567134 | 211 |
| expr_423 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1a0, 4) | — | — |
| stmt_424 | StmtNode | load | 0x567138 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x567138 | 213 |
| expr_427 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x567138 | 214 |
| expr_429 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x567138 | 215 |
| expr_431 | ExprNode | (unique, 0x10000172, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x56713c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x567140 | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x567140 | 218 |
| expr_437 | ExprNode | None (ram, 0x56714c, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x567140 | 219 |
| expr_439 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x567144 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x567144 | 221 |
| expr_443 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x17b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x567144 | 222 |
| expr_445 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x17b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x567144 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | load | 0x567148 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x567148 | 225 |
| expr_451 | ExprNode | (unique, 0x10000182, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | store | 0x56714c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4048, 8) | — | — |
| stmt_454 | StmtNode | store | 0x56714c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4098, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x56714c | 228 |
| expr_457 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c2, 8), (register, 0x4048, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x56714c | 229 |
| expr_459 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x181, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x56714c | 230 |
| expr_461 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x183, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x56714c | 231 |
| expr_463 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x56714c | 232 |
| expr_465 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x181, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x56714c | 233 |
| expr_467 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x183, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566f68 | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x566f68 | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x566f68 | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x566f68 | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x566f70 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 5 | 0x566f80 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 6 | 0x566f80 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x566f80 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 8 | 0x566f80 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x566f80 | (unique, 0x1000026e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000026e, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x566f94 | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 11 | 0x566f98 | (register, 0x4000, 8) = (ram, 0x32f9e0, 8)((unique, 0x24100, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x4010, 4) | inferred |
| 12 | 0x566f98 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4e, 4) | inferred |
| 13 | 0x566f98 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4e, 4) | inferred |
| 14 | 0x566fa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x566fa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 16 | 0x566fa8 | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 17 | 0x566fac | (register, 0x4000, 8) = (ram, 0x32f9e0, 8)((unique, 0x24100, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x4010, 4) | inferred |
| 18 | 0x566fac | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5d, 4) | inferred |
| 19 | 0x566fac | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5d, 4) | inferred |
| 20 | 0x566fb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x566fb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 22 | 0x566fbc | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 23 | 0x566fc0 | (register, 0x4000, 8) = (ram, 0x32f9e0, 8)((unique, 0x24100, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (register, 0x4010, 4) | inferred |
| 24 | 0x566fc0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x6c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x6c, 4) | inferred |
| 25 | 0x566fc0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x6c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x6c, 4) | inferred |
| 26 | 0x566fc4 | (unique, 0x10000276, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000276, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 27 | 0x566fc4 | (register, 0x4040, 8) = cast((unique, 0x10000276, 8)) | (register, 0x4040, 8) | (unique, 0x10000276, 8) | inferred |
| 28 | 0x566fc8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x566fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5670d8, 1) |  | (ram, 0x5670d8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x566fd0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x566fd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 32 | 0x566fd8 | (register, 0x108, 1) = int_equal((unique, 0x10000089, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000089, 2), (const, 0x0, 2) | inferred |
| 33 | 0x566fd8 | (unique, 0x10000089, 2) = int_and((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x10000089, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 34 | 0x566fdc | (unique, 0x100000c0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c0, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x566fe0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x566fe4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x566fec | (unique, 0x10000206, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000206, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x566fec | (unique, 0x10000246, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000246, 8) | (register, 0x40b8, 8) | inferred |
| 39 | 0x566ff0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 40 | 0x566ff0 | (register, 0x4048, 8) = phi((unique, 0x10000206, 8), (unique, 0x1000020e, 8), (unique, 0x10000216, 8), (unique, 0x1000021e, 8)) | (register, 0x4048, 8) | (unique, 0x10000206, 8), (unique, 0x1000020e, 8), (unique, 0x100002... | inferred |
| 41 | 0x566ff0 | (register, 0x40b8, 8) = phi((unique, 0x10000246, 8), (unique, 0x10000266, 8), (unique, 0x10000266, 8), (unique, 0x10000266, 8)) | (register, 0x40b8, 8) | (unique, 0x10000246, 8), (unique, 0x10000266, 8), (unique, 0x100002... | inferred |
| 42 | 0x566ff0 | (unique, 0x100000bf, 1) = phi((unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique, 0x100000be, 1), (unique, 0x100000bf, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique, 0x100000... | inferred |
| 43 | 0x566ff0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 44 | 0x566ff0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 45 | 0x566ff0 | (unique, 0x1000027e, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000027e, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 46 | 0x566ff0 | (register, 0x40a8, 8) = cast((unique, 0x1000027e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000027e, 8) | inferred |
| 47 | 0x566ff4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008d, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000008d, 2), (const, 0x0, 2) | inferred |
| 48 | 0x566ff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x567004, 1) |  | (ram, 0x567004, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x566ff4 | (unique, 0x1000008b, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x1000008b, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 50 | 0x566ff4 | (unique, 0x1000008d, 2) = int_and((unique, 0x1000008b, 2), (const, 0x1, 2)) | (unique, 0x1000008d, 2) | (unique, 0x1000008b, 2), (const, 0x1, 2) | inferred |
| 51 | 0x566ff4 | (unique, 0x1000022e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000022e, 8) | (register, 0x40b8, 8) | inferred |
| 52 | 0x566ff8 | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (const, 0x3e, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x3e, 8) | exact |
| 53 | 0x566ff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x566ff8 | (unique, 0x10000286, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000286, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x566ff8 | (unique, 0xbc00, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028e, 8) | inferred |
| 56 | 0x566ffc | (register, 0x108, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000008f, 1), (const, 0x0, 1) | inferred |
| 57 | 0x566ffc | (unique, 0x1000008f, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x1000008f, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 58 | 0x567000 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x567000 | (unique, 0x10000236, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000236, 8) | (register, 0x40a8, 8) | inferred |
| 60 | 0x567000 | (unique, 0x1000023e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000023e, 8) | (register, 0x40b8, 8) | inferred |
| 61 | 0x567004 | (unique, 0x1000029e, 8) = (unique, 0x10000296, 8) + (const, 0x3c, 8) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x3c, 8) | exact |
| 62 | 0x567004 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x567004 | (register, 0x40b8, 8) = phi((unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8)) | (register, 0x40b8, 8) | (unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x100002... | inferred |
| 64 | 0x567004 | (unique, 0x10000296, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000296, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x567004 | (unique, 0xbe00, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029e, 8) | inferred |
| 66 | 0x567008 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4010, 4) | inferred |
| 67 | 0x567008 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 68 | 0x56700c | if ((register, 0x108, 1)) goto (ram, 0x56701c, 1) |  | (ram, 0x56701c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x56700c | (unique, 0x10000266, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000266, 8) | (register, 0x40b8, 8) | inferred |
| 70 | 0x567010 | (unique, 0x100002ae, 8) = (unique, 0x100002a6, 8) + (const, 0x12, 8) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x12, 8) | exact |
| 71 | 0x567010 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x567010 | (unique, 0x100002a6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002a6, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x567010 | (unique, 0xbe00, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ae, 8) | inferred |
| 74 | 0x567014 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x567014 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x567018 | if ((register, 0x108, 1)) goto (ram, 0x567044, 1) |  | (ram, 0x567044, 1), (register, 0x108, 1) | inferred |
| 77 | 0x56701c | (unique, 0x100002be, 8) = (unique, 0x100002b6, 8) + (const, 0x3e, 8) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x3e, 8) | exact |
| 78 | 0x56701c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x56701c | (unique, 0x100002b6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002b6, 8) | (register, 0x4040, 8) | inferred |
| 80 | 0x56701c | (unique, 0xbe00, 8) = cast((unique, 0x100002be, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002be, 8) | inferred |
| 81 | 0x567020 | (unique, 0x10000090, 2) = int_xor((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000090, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 82 | 0x567024 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000094, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 2), (const, 0x0, 2) | inferred |
| 83 | 0x567024 | if ((unique, 0x30c00, 1)) goto (ram, 0x567038, 1) |  | (ram, 0x567038, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x567024 | (unique, 0x10000092, 2) = int_right((unique, 0x10000090, 2), (const, 0x4, 4)) | (unique, 0x10000092, 2) | (unique, 0x10000090, 2), (const, 0x4, 4) | inferred |
| 85 | 0x567024 | (unique, 0x10000094, 2) = int_and((unique, 0x10000092, 2), (const, 0x1, 2)) | (unique, 0x10000094, 2) | (unique, 0x10000092, 2), (const, 0x1, 2) | inferred |
| 86 | 0x567028 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x100002c6, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x100002c6, 2) | inferred |
| 87 | 0x567028 | (unique, 0x100002c6, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100002c6, 2) | (unique, 0x4bb00, 2) | inferred |
| 88 | 0x567030 | (register, 0x4070, 2) = int_zext((register, 0x107, 1)) | (register, 0x4070, 2) | (register, 0x107, 1) | inferred |
| 89 | 0x567030 | (unique, 0x10000074, 2) = int_right((unique, 0x4a500, 2), (const, 0xf, 4)) | (unique, 0x10000074, 2) | (unique, 0x4a500, 2), (const, 0xf, 4) | inferred |
| 90 | 0x567034 | (unique, 0x30c00, 1) = int_equal((register, 0x4070, 2), (unique, 0x10000074, 2)) | (unique, 0x30c00, 1) | (register, 0x4070, 2), (unique, 0x10000074, 2) | inferred |
| 91 | 0x567034 | if ((unique, 0x30c00, 1)) goto (ram, 0x567054, 1) |  | (ram, 0x567054, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x567038 | (unique, 0x100002c8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c8, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 93 | 0x567038 | (register, 0x4040, 8) = cast((unique, 0x100002c8, 8)) | (register, 0x4040, 8) | (unique, 0x100002c8, 8) | inferred |
| 94 | 0x56703c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x56703c | if ((unique, 0x31400, 1)) goto (ram, 0x566ff0, 1) |  | (ram, 0x566ff0, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x56703c | (unique, 0x1000020e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8) | inferred |
| 97 | 0x567044 | (unique, 0x10000328, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000328, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 98 | 0x567044 | (register, 0x4040, 8) = cast((unique, 0x10000328, 8)) | (register, 0x4040, 8) | (unique, 0x10000328, 8) | inferred |
| 99 | 0x56704c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x56704c | if ((unique, 0x31400, 1)) goto (ram, 0x566ff0, 1) |  | (ram, 0x566ff0, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x56704c | (unique, 0x1000021e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000021e, 8) | (register, 0x40a8, 8) | inferred |
| 102 | 0x567054 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 103 | 0x567054 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 104 | 0x567054 | (unique, 0x100002d0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc000, 8) | inferred |
| 105 | 0x56705c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 106 | 0x56705c | if ((unique, 0x2b00, 1)) goto (ram, 0x567088, 1) |  | (ram, 0x567088, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x567060 | (unique, 0x100002f0, 8) = (unique, 0x100002e8, 8) + (const, 0x2c, 8) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x2c, 8) | exact |
| 108 | 0x567060 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x567060 | (unique, 0x100002e8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8) | inferred |
| 110 | 0x567060 | (unique, 0xc000, 8) = cast((unique, 0x100002f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8) | inferred |
| 111 | 0x567064 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x567064 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 113 | 0x567078 | if ((unique, 0x100000b1, 1)) goto (ram, 0x56708c, 1) |  | (ram, 0x56708c, 1), (unique, 0x100000b1, 1) | inferred |
| 114 | 0x567078 | (unique, 0x100000a1, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100000a1, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x567078 | (unique, 0x100000b1, 1) = bool_or((unique, 0x100000a1, 1), (register, 0x108, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000a1, 1), (register, 0x108, 1) | inferred |
| 116 | 0x56707c | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbd4ccccd, 4) | inferred |
| 117 | 0x567080 | (unique, 0x10000300, 8) = (unique, 0x100002f8, 8) + (const, 0x2c, 8) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x2c, 8) | exact |
| 118 | 0x567080 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 119 | 0x567080 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1e3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1e3, 4) | inferred |
| 120 | 0x567080 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1e3, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1e3, 4) | inferred |
| 121 | 0x567080 | (unique, 0x100002f8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002f8, 8) | (register, 0x4040, 8) | inferred |
| 122 | 0x567080 | (unique, 0xc000, 8) = cast((unique, 0x10000300, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8) | inferred |
| 123 | 0x567084 | branch((ram, 0x56708c, 1)) |  | (ram, 0x56708c, 1) | inferred |
| 124 | 0x567088 | (unique, 0x100002e0, 8) = (unique, 0x100002d8, 8) + (const, 0x2c, 8) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x2c, 8) | exact |
| 125 | 0x567088 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 126 | 0x567088 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1f0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1f0, 4) | inferred |
| 127 | 0x567088 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1f0, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1f0, 4) | inferred |
| 128 | 0x567088 | (unique, 0x100002d8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d8, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x567088 | (unique, 0xc000, 8) = cast((unique, 0x100002e0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8) | inferred |
| 130 | 0x56708c | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 131 | 0x56708c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 132 | 0x56708c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 133 | 0x567090 | (unique, 0x10000310, 8) = (unique, 0x10000308, 8) + (const, 0x3e, 8) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x3e, 8) | exact |
| 134 | 0x567090 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 135 | 0x567090 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1e9, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1e9, 4) | inferred |
| 136 | 0x567090 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1e9, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1e9, 4) | inferred |
| 137 | 0x567090 | (unique, 0x10000308, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000308, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x567090 | (unique, 0xbe00, 8) = cast((unique, 0x10000310, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000310, 8) | inferred |
| 139 | 0x567094 | (unique, 0x10000318, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000318, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 140 | 0x567094 | (register, 0x4040, 8) = cast((unique, 0x10000318, 8)) | (register, 0x4040, 8) | (unique, 0x10000318, 8) | inferred |
| 141 | 0x567098 | (unique, 0x100000be, 1) = copy((const, 0x1, 1)) | (unique, 0x100000be, 1) | (const, 0x1, 1) | inferred |
| 142 | 0x56709c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x56709c | if ((unique, 0x31400, 1)) goto (ram, 0x566ff0, 1) |  | (ram, 0x566ff0, 1), (unique, 0x31400, 1) | inferred |
| 144 | 0x56709c | (unique, 0x10000216, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000216, 8) | (register, 0x4048, 8) | inferred |
| 145 | 0x5670a0 | (unique, 0x100000bd, 1) = phi((unique, 0x100000be, 1), (unique, 0x100000bf, 1)) | (unique, 0x100000bd, 1) | (unique, 0x100000be, 1), (unique, 0x100000bf, 1) | inferred |
| 146 | 0x5670a0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 147 | 0x5670a0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 148 | 0x5670a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5670a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5670e0, 1) |  | (ram, 0x5670e0, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x5670a4 | (unique, 0x10000226, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000226, 8) | (register, 0x4048, 8) | inferred |
| 151 | 0x5670a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x5670a8 | (register, 0x40a8, 8) = phi((unique, 0x10000226, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000226, 8), (register, 0x40a8, 8) | inferred |
| 153 | 0x5670a8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 154 | 0x5670a8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 155 | 0x5670a8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 156 | 0x5670ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5670ac | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 158 | 0x5670b0 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x5670b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 160 | 0x5670b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 161 | 0x5670b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe9, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe9, 4) | inferred |
| 162 | 0x5670b4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xe9, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xe9, 4) | inferred |
| 163 | 0x5670b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x34, 8) | inferred |
| 164 | 0x5670b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x5670b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 166 | 0x5670bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x5670bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 168 | 0x5670c0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x5670c4 | if ((register, 0x101, 1)) goto (ram, 0x567170, 1) |  | (ram, 0x567170, 1), (register, 0x101, 1) | inferred |
| 170 | 0x5670d0 | (ram, 0x31bb10, 8)((register, 0x40a8, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 171 | 0x5670d0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x10c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x10c, 4) | inferred |
| 172 | 0x5670d0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x10c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x10c, 4) | inferred |
| 173 | 0x5670d4 | branch((ram, 0x567170, 1)) |  | (ram, 0x567170, 1) | inferred |
| 174 | 0x5670d8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x5670dc | (unique, 0x100000bc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000bc, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x5670e0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 177 | 0x5670e0 | (unique, 0x100000bb, 1) = phi((unique, 0x100000bd, 1), (unique, 0x100000bc, 1)) | (unique, 0x100000bb, 1) | (unique, 0x100000bd, 1), (unique, 0x100000bc, 1) | inferred |
| 178 | 0x5670e0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 179 | 0x5670e0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 180 | 0x5670e8 | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 181 | 0x5670ec | (register, 0x4000, 8) = (ram, 0x31ddb0, 8)((unique, 0x24100, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x4010, 4) | inferred |
| 182 | 0x5670ec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x14b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x14b, 4) | inferred |
| 183 | 0x5670ec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x14b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x14b, 4) | inferred |
| 184 | 0x5670fc | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 185 | 0x567100 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 186 | 0x567100 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x567100 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 188 | 0x567100 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 189 | 0x567100 | (unique, 0x10000320, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000320, 8) | (unique, 0xe300, 8) | inferred |
| 190 | 0x567104 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x567104 | if ((unique, 0x31600, 1)) goto (ram, 0x56712c, 1) |  | (ram, 0x56712c, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x567108 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 193 | 0x567108 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 194 | 0x56710c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000009b, 2), (const, 0x0, 2) | inferred |
| 195 | 0x56710c | if ((unique, 0x30c00, 1)) goto (ram, 0x56712c, 1) |  | (ram, 0x56712c, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x56710c | (unique, 0x10000099, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000099, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 197 | 0x56710c | (unique, 0x1000009b, 2) = int_and((unique, 0x10000099, 2), (const, 0x1, 2)) | (unique, 0x1000009b, 2) | (unique, 0x10000099, 2), (const, 0x1, 2) | inferred |
| 198 | 0x567118 | (ram, 0x325e50, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x325e50, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 199 | 0x567118 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x165, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x165, 4) | inferred |
| 200 | 0x567118 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x165, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x165, 4) | inferred |
| 201 | 0x56711c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 202 | 0x56711c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 203 | 0x567120 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 204 | 0x567124 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 205 | 0x567124 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x16d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x16d, 4) | inferred |
| 206 | 0x567124 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x16d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x16d, 4) | inferred |
| 207 | 0x567124 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 208 | 0x567128 | branch((ram, 0x567138, 1)) |  | (ram, 0x567138, 1) | inferred |
| 209 | 0x567134 | (ram, 0x31bb10, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x567134 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1a0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1a0, 4) | inferred |
| 211 | 0x567134 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1a0, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1a0, 4) | inferred |
| 212 | 0x567138 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 213 | 0x567138 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 214 | 0x567138 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 215 | 0x567138 | (unique, 0x10000172, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 216 | 0x56713c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 217 | 0x567140 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 218 | 0x567140 | if ((unique, 0x31600, 1)) goto (ram, 0x56714c, 1) |  | (ram, 0x56714c, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x567140 | (unique, 0x100000c2, 8) = copy((const, 0x0, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8) | inferred |
| 220 | 0x567144 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 221 | 0x567144 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x17b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x17b, 4) | inferred |
| 222 | 0x567144 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x17b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x17b, 4) | inferred |
| 223 | 0x567144 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 224 | 0x567148 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 225 | 0x567148 | (unique, 0x10000182, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 226 | 0x56714c | *((unique, 0x10000192, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4048, 8) | exact |
| 227 | 0x56714c | *((unique, 0x74100, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4098, 8) | exact |
| 228 | 0x56714c | (register, 0x4048, 8) = phi((unique, 0x100000c2, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100000c2, 8), (register, 0x4048, 8) | inferred |
| 229 | 0x56714c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x181, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x181, 4) | inferred |
| 230 | 0x56714c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x183, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x183, 4) | inferred |
| 231 | 0x56714c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 232 | 0x56714c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x181, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x181, 4) | inferred |
| 233 | 0x56714c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x183, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x183, 4) | inferred |
| 234 | 0x56714c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 235 | 0x56714c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 236 | 0x56714c | (unique, 0x10000192, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 237 | 0x56714c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 238 | 0x56714c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 239 | 0x567150 | *((unique, 0x100001aa, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x23700, 8) | exact |
| 240 | 0x567150 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x185, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x185, 4) | inferred |
| 241 | 0x567150 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x185, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x185, 4) | inferred |
| 242 | 0x567150 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 243 | 0x567154 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000009f, 2), (const, 0x0, 2) | inferred |
| 244 | 0x567154 | if ((unique, 0x30c00, 1)) goto (ram, 0x567168, 1) |  | (ram, 0x567168, 1), (unique, 0x30c00, 1) | inferred |
| 245 | 0x567154 | (unique, 0x1000009d, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x1000009d, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 246 | 0x567154 | (unique, 0x1000009f, 2) = int_and((unique, 0x1000009d, 2), (const, 0x1, 2)) | (unique, 0x1000009f, 2) | (unique, 0x1000009d, 2), (const, 0x1, 2) | inferred |
| 247 | 0x567158 | if ((unique, 0x100000c1, 1)) goto (ram, 0x567168, 1) |  | (ram, 0x567168, 1), (unique, 0x100000c1, 1) | inferred |
| 248 | 0x567158 | (unique, 0x100000c1, 1) = bool_negate((unique, 0x100000bb, 1)) | (unique, 0x100000c1, 1) | (unique, 0x100000bb, 1) | inferred |
| 249 | 0x567160 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 250 | 0x567160 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x191, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x191, 4) | inferred |
| 251 | 0x567160 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x191, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x191, 4) | inferred |
| 252 | 0x567160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 253 | 0x567168 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 254 | 0x567168 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x195, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x195, 4) | inferred |
| 255 | 0x567168 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x195, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x195, 4) | inferred |
| 256 | 0x567168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 257 | 0x56716c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 258 | 0x56716c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x197, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x197, 4) | inferred |
| 259 | 0x56716c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x197, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x197, 4) | inferred |
| 260 | 0x56716c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 261 | 0x567170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x567170 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x567170 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 264 | 0x567170 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 265 | 0x567170 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 266 | 0x567174 | (ram, 0x566740, 8)((register, 0x4000, 8)) |  | (ram, 0x566740, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x567174 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x111, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x111, 4) | inferred |
| 268 | 0x567174 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x111, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x111, 4) | inferred |
| 269 | 0x567178 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 270 | 0x567178 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 271 | 0x567178 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 272 | 0x567178 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x567198 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x567198 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 275 | 0x567198 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 276 | 0x567198 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 277 | 0x567198 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 278 | 0x567198 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x566f3c\n0x566fc8"]
    BB1["Block 1\n0x5670d8\n0x5670dc"]
    BB2["Block 2\n0x566fcc\n0x566fec"]
    BB3["Block 3\n0x566ff0\n0x566ff4"]
    BB4["Block 4\n0x566ff8\n0x567000"]
    BB5["Block 5\n0x567000\n0x567000"]
    BB6["Block 6\n0x567004\n0x56700c"]
    BB7["Block 7\n0x567010\n0x567018"]
    BB8["Block 8\n0x56701c\n0x567024"]
    BB9["Block 9\n0x567028\n0x567034"]
    BB10["Block 10\n0x567038\n0x56703c"]
    BB11["Block 11\n0x567054\n0x56705c"]
    BB12["Block 12\n0x567088\n0x567088"]
    BB13["Block 13\n0x567060\n0x567078"]
    BB14["Block 14\n0x56707c\n0x567084"]
    BB15["Block 15\n0x56708c\n0x56709c"]
    BB16["Block 16\n0x5670a0\n0x5670a4"]
    BB17["Block 17\n0x5670e0\n0x567104"]
    BB18["Block 18\n0x567108\n0x56710c"]
    BB19["Block 19\n0x56712c\n0x567134"]
    BB20["Block 20\n0x567110\n0x567128"]
    BB21["Block 21\n0x567138\n0x567140"]
    BB22["Block 22\n0x567144\n0x567148"]
    BB23["Block 23\n0x56714c\n0x567154"]
    BB24["Block 24\n0x567158\n0x567158"]
    BB25["Block 25\n0x56715c\n0x567198"]
    BB26["Block 26\n0x567168\n0x56716c"]
    BB27["Block 27\n0x567044\n0x56704c"]
    BB28["Block 28\n0x5670a8\n0x5670c4"]
    BB29["Block 29\n0x5670c8\n0x5670d4"]
    BB30["Block 30\n0x567170\n0x567198"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB3
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB3
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566f3c | 0x566fc8 | 0 | 2 |
| 1 | 0x5670d8 | 0x5670dc | 1 | 1 |
| 2 | 0x566fcc | 0x566fec | 1 | 1 |
| 3 | 0x566ff0 | 0x566ff4 | 4 | 2 |
| 4 | 0x566ff8 | 0x567000 | 1 | 2 |
| 5 | 0x567000 | 0x567000 | 1 | 1 |
| 6 | 0x567004 | 0x56700c | 3 | 2 |
| 7 | 0x567010 | 0x567018 | 1 | 2 |
| 8 | 0x56701c | 0x567024 | 2 | 2 |
| 9 | 0x567028 | 0x567034 | 1 | 2 |
| 10 | 0x567038 | 0x56703c | 2 | 2 |
| 11 | 0x567054 | 0x56705c | 1 | 2 |
| 12 | 0x567088 | 0x567088 | 1 | 1 |
| 13 | 0x567060 | 0x567078 | 1 | 2 |
| 14 | 0x56707c | 0x567084 | 1 | 1 |
| 15 | 0x56708c | 0x56709c | 3 | 2 |
| 16 | 0x5670a0 | 0x5670a4 | 2 | 2 |
| 17 | 0x5670e0 | 0x567104 | 2 | 2 |
| 18 | 0x567108 | 0x56710c | 1 | 2 |
| 19 | 0x56712c | 0x567134 | 2 | 1 |
| 20 | 0x567110 | 0x567128 | 1 | 1 |
| 21 | 0x567138 | 0x567140 | 2 | 2 |
| 22 | 0x567144 | 0x567148 | 1 | 1 |
| 23 | 0x56714c | 0x567154 | 2 | 2 |
| 24 | 0x567158 | 0x567158 | 1 | 2 |
| 25 | 0x56715c | 0x567198 | 1 | 0 |
| 26 | 0x567168 | 0x56716c | 2 | 1 |
| 27 | 0x567044 | 0x56704c | 1 | 2 |
| 28 | 0x5670a8 | 0x5670c4 | 2 | 2 |
| 29 | 0x5670c8 | 0x5670d4 | 1 | 1 |
| 30 | 0x567170 | 0x567198 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x566f3c\n0x566fcb"]
    BB1["Block 1\n0x566fcc\n0x566fef"]
    BB2["Block 2\n0x566ff0\n0x566ff7"]
    BB3["Block 3\n0x566ff8\n0x567003"]
    BB4["Block 4\n0x567004\n0x56700f"]
    BB5["Block 5\n0x567010\n0x56701b"]
    BB6["Block 6\n0x56701c\n0x567027"]
    BB7["Block 7\n0x567028\n0x567037"]
    BB8["Block 8\n0x567038\n0x56703f"]
    BB9["Block 9\n0x567040\n0x567043"]
    BB10["Block 10\n0x567044\n0x56704f"]
    BB11["Block 11\n0x567050\n0x567053"]
    BB12["Block 12\n0x567054\n0x56705f"]
    BB13["Block 13\n0x567060\n0x56707b"]
    BB14["Block 14\n0x56707c\n0x567087"]
    BB15["Block 15\n0x567088\n0x56708b"]
    BB16["Block 16\n0x56708c\n0x56709f"]
    BB17["Block 17\n0x5670a0\n0x5670a7"]
    BB18["Block 18\n0x5670a8\n0x5670c7"]
    BB19["Block 19\n0x5670c8\n0x5670d7"]
    BB20["Block 20\n0x5670d8\n0x5670df"]
    BB21["Block 21\n0x5670e0\n0x567107"]
    BB22["Block 22\n0x567108\n0x56710f"]
    BB23["Block 23\n0x567110\n0x56712b"]
    BB24["Block 24\n0x56712c\n0x567137"]
    BB25["Block 25\n0x567138\n0x567143"]
    BB26["Block 26\n0x567144\n0x56714b"]
    BB27["Block 27\n0x56714c\n0x567157"]
    BB28["Block 28\n0x567158\n0x56715b"]
    BB29["Block 29\n0x56715c\n0x567167"]
    BB30["Block 30\n0x567168\n0x56716f"]
    BB31["Block 31\n0x567170\n0x567177"]
    BB32["Block 32\n0x567178\n0x56719b"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566f3c | 0x566fcb | 36 |
| 1 | 0x566fcc | 0x566fef | 9 |
| 2 | 0x566ff0 | 0x566ff7 | 2 |
| 3 | 0x566ff8 | 0x567003 | 3 |
| 4 | 0x567004 | 0x56700f | 3 |
| 5 | 0x567010 | 0x56701b | 3 |
| 6 | 0x56701c | 0x567027 | 3 |
| 7 | 0x567028 | 0x567037 | 4 |
| 8 | 0x567038 | 0x56703f | 2 |
| 9 | 0x567040 | 0x567043 | 1 |
| 10 | 0x567044 | 0x56704f | 3 |
| 11 | 0x567050 | 0x567053 | 1 |
| 12 | 0x567054 | 0x56705f | 3 |
| 13 | 0x567060 | 0x56707b | 7 |
| 14 | 0x56707c | 0x567087 | 3 |
| 15 | 0x567088 | 0x56708b | 1 |
| 16 | 0x56708c | 0x56709f | 5 |
| 17 | 0x5670a0 | 0x5670a7 | 2 |
| 18 | 0x5670a8 | 0x5670c7 | 8 |
| 19 | 0x5670c8 | 0x5670d7 | 4 |
| 20 | 0x5670d8 | 0x5670df | 2 |
| 21 | 0x5670e0 | 0x567107 | 10 |
| 22 | 0x567108 | 0x56710f | 2 |
| 23 | 0x567110 | 0x56712b | 7 |
| 24 | 0x56712c | 0x567137 | 3 |
| 25 | 0x567138 | 0x567143 | 3 |
| 26 | 0x567144 | 0x56714b | 2 |
| 27 | 0x56714c | 0x567157 | 3 |
| 28 | 0x567158 | 0x56715b | 1 |
| 29 | 0x56715c | 0x567167 | 3 |
| 30 | 0x567168 | 0x56716f | 2 |
| 31 | 0x567170 | 0x567177 | 2 |
| 32 | 0x567178 | 0x56719b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 8 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 7 | 27 |
| 6 | 28 |
| 28 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | animId | AnimationId |
| parameter | groupId | AssocGroupId |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f9e0, 8) |
| call_arg | callee: (ram, 0x32f9e0, 8) |
| call_arg | callee: (ram, 0x32f9e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| call_arg | callee: (ram, 0x31ddb0, 8) |
| call_arg | callee: (ram, 0x325e50, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x566740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BlendAnimation["BlendAnimation"]
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> BlendAnimation
    GetAnimation_callee["GetAnimation"]
    BlendAnimation -->|"call"| GetAnimation_callee
    GetAnimation_callee["GetAnimation"]
    BlendAnimation -->|"call"| GetAnimation_callee
    GetAnimation_callee["GetAnimation"]
    BlendAnimation -->|"call"| GetAnimation_callee
    None_callee[""]
    BlendAnimation -->|"call"| None_callee
    Start_callee["Start"]
    BlendAnimation -->|"call"| Start_callee
    CopyAnimation_callee["CopyAnimation"]
    BlendAnimation -->|"call"| CopyAnimation_callee
    SyncAnimation_callee["SyncAnimation"]
    BlendAnimation -->|"call"| SyncAnimation_callee
    Start_callee["Start"]
    BlendAnimation -->|"call"| Start_callee
    UncompressAnimation_callee["UncompressAnimation"]
    BlendAnimation -->|"call"| UncompressAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x566f98` | No | Yes | GetAnimation |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x566fac` | No | Yes | GetAnimation |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x566fc0` | No | Yes | GetAnimation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56707c` | No | No |  |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x5670d0` | No | Yes | Start |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x31ddb0` | `0x5670ec` | No | Yes | CopyAnimation |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x325e50` | `0x567118` | No | Yes | SyncAnimation |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x567134` | No | Yes | Start |
| `UncompressAnimation` | `CAnimManager` | `0x566740` | `0x567174` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944df8` | — | — | DATA | No | Yes |
| `0x327a9c` | CAnimManager::BlendAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f30` | — | — | INDIRECTION | No | Yes |
| `0x8c5ad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAnimManager::BlendAnimation | CAnimManager | WRITE | Yes | Yes |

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

