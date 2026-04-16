# Function: `CreateAnimAssocGroups`

> **Qualified Name:** `CAnimManager::CreateAnimAssocGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x567328` |
| **Signature** | `void CreateAnimAssocGroups(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x567328` .. `0x5674ff` |

## Function Metadata

**Comment:**

AnimManager.cpp:758
DWARF DIE: 846bd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x567328
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void CreateAnimAssocGroups(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: CreateAssociations @ 0x328fc0 | CAnimBlendAssocGroup
 * CALLEE: GetAnimation @ 0x32f9e0 | CAnimBlendAssocGroup
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: long | long
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: RpSkin * | RpSkin
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: AnimDescriptor * | AnimDescriptor
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* AnimManager.cpp:758
   DWARF DIE: 846bd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::CreateAnimAssocGroups(void)

{
  AnimDescriptor *pAVar1;
  CAnimBlendAssocGroup *this;
  int iVar2;
  uint uVar3;
  CAnimBlendStaticAssociation *pCVar4;
  RpAtomic *pRVar5;
  RpSkin *pRVar6;
  long lVar7;
  CAnimBlock *__s1;
  RpClump *pClump;
  long lVar8;
  long lVar9;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numAnimAssocDefinitions) {
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 modelId@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlock * GetAnimationBlock(char * pName)
                       Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
      lVar7 = (long)ms_numAnimBlocks;
      if (0 < ms_numAnimBlocks) {
        __s1 = ms_aAnimBlocks;
        lVar9 = 0;
        do {
          iVar2 = strcasecmp(__s1->m_name,ms_aAnimAssocDefinitions[lVar8].pBlockName);
          if (iVar2 == 0) {
                    /* Begin: inline bool IsCreated(CAnimBlendAssocGroup * this) */
            if (((__s1 != (CAnimBlock *)0x0) && (__s1->m_loaded != false)) &&
               (ms_aAnimAssocGroups[lVar8].m_aAssociationArray == (CAnimBlendStaticAssociation *)0x0
               )) {
              if (ms_aAnimAssocDefinitions[lVar8].associatedClumpId == -1) {
                pClump = (RpClump *)0x0;
              }
              else {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: RwObject * pObj@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                uVar3 = (*CModelInfo::ms_modelInfoPtrs
                          [ms_aAnimAssocDefinitions[lVar8].associatedClumpId]->_vptr_CBaseModelInfo
                          [0xb])();
                pClump = (RpClump *)(ulong)uVar3;
                RpAnimBlendClumpInit(pClump);
              }
                    /* Begin: inline void SetGroupId(CAnimBlendAssocGroup * this, int32 grpId) */
              this = ms_aAnimAssocGroups + lVar8;
              this->m_grpId = (int32)lVar8;
              this->m_idOffset = (ms_aAnimAssocDefinitions[lVar8].aAnimDesc)->id;
              CAnimBlendAssocGroup::CreateAssociations
                        (this,ms_aAnimAssocDefinitions[lVar8].pBlockName,pClump,
                         ms_aAnimAssocDefinitions[lVar8].aReqAnims,
                         ms_aAnimAssocDefinitions[lVar8].numReqAnims);
                    /* Begin: lexical_block_0_0_5
                       Unresolved local var: uint32 j@[???] */
                    /* Begin: inline int32 GetNumAnimations(CAnimBlendAssocGroup * this) */
              if (ms_aAnimAssocGroups[lVar8].m_numAssociations != 0) {
                uVar3 = 0;
                do {
                    /* Begin: lexical_block_0_0_5_1 - Disjoint
                       Unresolved local var: CAnimBlendStaticAssociation * pAssoc@[???]
                       Unresolved local var: AnimDescriptor * animDesc@[???] */
                  pAVar1 = ms_aAnimAssocDefinitions[lVar8].aAnimDesc + uVar3;
                  pCVar4 = CAnimBlendAssocGroup::GetAnimation
                                     (ms_aAnimAssocGroups + lVar8,pAVar1->id);
                    /* Begin: inline void SetFlag(CAnimBlendStaticAssociation * this, uint32 flag)
                        */
                  uVar3 = uVar3 + 1;
                  pCVar4->m_bitsFlag = (ushort)pAVar1->defaultFlags | pCVar4->m_bitsFlag;
                } while (uVar3 < (uint)ms_aAnimAssocGroups[lVar8].m_numAssociations);
              }
              if (pClump != (RpClump *)0x0) {
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
                pRVar5 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_0_0_6_0
                       Unresolved local var: RpSkin * pSkin@[???] */
                if ((pRVar5 != (RpAtomic *)0x0) &&
                   (pRVar6 = RpSkinGeometryGetSkin(pRVar5->geometry), pRVar6 != (RpSkin *)0x0)) {
                  RpClumpForAllAtomics(pClump,AtomicRemoveAnimFromSkinCB,(void *)0x0);
                }
                RpClumpDestroy(pClump);
              }
            }
            break;
          }
          lVar9 = lVar9 + 1;
          __s1 = __s1 + 1;
        } while (lVar9 < lVar7);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < ms_numAnimAssocDefinitions);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x567354` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 1 | `0x567354` | **CBRANCH** | `` | `(ram, 0x5674e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x567370` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x567378` | **INT_SEXT** | `(register, 0x4098, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x567378` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x567378` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x567378` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x567378` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x567380` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a4, 4)` | Signed integer less-than (<) |
| 9 | `0x567380` | **CBRANCH** | `` | `(ram, 0x5674d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x567388` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x567394` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x567398` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x567398` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x567398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56739c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x56739c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x56739c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x56739c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x56739c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5673a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000021e, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x5673a4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5673a4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5673a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5673a4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5673a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x5673a8` | **CBRANCH** | `` | `(ram, 0x5673c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5673ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x5673b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5673b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 30 | `0x5673b8` | **CBRANCH** | `` | `(ram, 0x56739c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5673c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5673c0` | **CBRANCH** | `` | `(ram, 0x5674d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5673c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x5673c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5673c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x5673c8` | **CBRANCH** | `` | `(ram, 0x5674d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5673d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x5673d4` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5673d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5673d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x5673d8` | **CBRANCH** | `` | `(ram, 0x5674d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5673e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5673e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x5673e0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5673e0` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000008e, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5673e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5673e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 48 | `0x5673e8` | **CBRANCH** | `` | `(ram, 0x567414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5673f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x5673f4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5673f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5673f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 53 | `0x5673f8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5673fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5673fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x567400` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x567400` | **INT_ZEXT** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x567400` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x567400` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x567400` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x567400` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 62 | `0x567408` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x567408` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x567408` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x567408` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x567410` | **BRANCH** | `` | `(ram, 0x567418, 1)` | Unconditional jump to target address |
| 67 | `0x567414` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x567418` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x567418` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x567418` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x567418` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x56741c` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x567424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 74 | `0x567424` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x567424` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x567424` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x567424` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x567424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x567428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 80 | `0x567428` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x567428` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000be, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x567428` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100001ae, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x567434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 84 | `0x567434` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x567438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x567438` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x567438` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x567438` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x567438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x56743c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 91 | `0x56743c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x56743c` | **PTRADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100000ae, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x56743c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001be, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x567440` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 95 | `0x567440` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x567440` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000009e, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x567440` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ce, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x567444` | **CALL** | `` | `(ram, 0x328fc0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 99 | `0x567444` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x567444` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x567444` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x567450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x567450` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x567450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x567454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x567454` | **CBRANCH** | `` | `(ram, 0x567498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x567458` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x56745c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 109 | `0x56745c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x56745c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x56745c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x56745c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x567460` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x567464` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x567464` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x567468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 117 | `0x567468` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x56746c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Direct function call |
| 119 | `0x56746c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x56746c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x56746c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x567470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x567470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x567474` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x567474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x567478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x56747c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000069, 2), (unique, 0x4a500, 2)` | Bitwise OR |
| 128 | `0x567480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 129 | `0x567480` | **SUBPIECE** | `(unique, 0x10000069, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x567480` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x567480` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x567480` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x567480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x56748c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x56748c` | **PTRADD** | `(unique, 0x10000176, 8)` | `(ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x56748c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x567490` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000022e, 4)` | Unsigned integer less-than (<) |
| 138 | `0x567490` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 139 | `0x567494` | **CBRANCH** | `` | `(ram, 0x56745c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 140 | `0x567498` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x567498` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x567498` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x56749c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x56749c` | **CBRANCH** | `` | `(ram, 0x5674d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5674a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 146 | `0x5674a4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5674a4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5674a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5674a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x5674a8` | **CBRANCH** | `` | `(ram, 0x5674cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5674ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x5674ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5674b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x5674b0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5674b0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5674b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5674b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x5674b4` | **CBRANCH** | `` | `(ram, 0x5674cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5674c8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x40a0, 8), (unique, 0x10000076, 8), (...` | Direct function call |
| 160 | `0x5674c8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5674c8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5674c8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5674c8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5674cc` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5674cc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5674cc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5674d0` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 168 | `0x5674d0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5674d0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5674d0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5674d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca8918, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x5674d4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5674d4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5674d4` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5674d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 176 | `0x5674e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 177 | `0x5674e0` | **CBRANCH** | `` | `(ram, 0x567378, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5674e4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5674e4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5674e4` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5674fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x5674fc` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 183 | `0x5674fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 184 | `0x5674fc` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 248 | 1276 | 1028 |
| pClump | (register, 0x40a0, 8) | ? | — | 279 | 887 | 608 |
| pClump | (register, 0x40a0, 8) | ? | — | 387 | 887 | 500 |
| __s1 | (unique, 0x23700, 8) | ? | — | 889 | 1267 | 378 |
| __s1 | (register, 0x40a0, 8) | ? | — | 194 | 1275 | 1081 |
| __s1 | (register, 0x40a0, 8) | ? | — | 91 | 889 | 798 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 111 | 915 | 804 |
| lVar9 | (register, 0x40d8, 8) | ? | — | 111 | 915 | 804 |
| lVar9 | (register, 0x40d8, 8) | ? | — | 94 | 915 | 821 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 140 | 906 | 766 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 140 | 1265 | 1125 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 70 | 906 | 836 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 368 | 1256 | 888 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 319 | 1252 | 933 |
| lVar7 | (register, 0x4098, 8) | ? | — | 76 | 131 | 55 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 374 | 375 | 1 |
| this | (unique, 0x24100, 8) | ? | — | 279 | 1243 | 964 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 1271 | 1273 | 2 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 329 | 937 | 608 |
| uVar3 | (register, 0x4000, 4) | ? | — | 245 | 746 | 501 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 305 | 937 | 632 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 936 | 937 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pClump | (register, 0x40a0, 8) | 0x567418 | CALL@0x567444, INT_NOTEQUAL@0x56749c, CALL@0x5674a4, CALL@0x5674c8, CALL@0x5674d0 |
| __s1 | (register, 0x40a0, 8) | 0x56739c | PTRSUB@0x5673a4, INT_NOTEQUAL@0x5673c0, PTRSUB@0x5673c4, PTRADD@0x5673b4 |
| lVar9 | (register, 0x40d8, 8) | 0x56739c | INT_ADD@0x5673ac |
| lVar8 | (register, 0x40b8, 8) | 0x567378 | PTRADD@0x567398, PTRADD@0x5673d4, PTRADD@0x5673e0, PTRADD@0x56741c, SUBPIECE@0x567424, ... |
| uVar3 | (register, 0x40a8, 4) | 0x56745c | INT_ZEXT@0x567464, INT_ADD@0x567478 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 74

## Decompiler AST

Nodes: 393 | Edges: 392

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x567328 | — |
| block_1 | BlockNode | B1 | 0x567358 | — |
| block_2 | BlockNode | B2 | 0x567378 | — |
| block_3 | BlockNode | B3 | 0x567384 | — |
| block_4 | BlockNode | B4 | 0x56739c | — |
| block_5 | BlockNode | B5 | 0x5673c0 | — |
| block_6 | BlockNode | B6 | 0x5673c4 | — |
| block_7 | BlockNode | B7 | 0x5673cc | — |
| block_8 | BlockNode | B8 | 0x5673dc | — |
| block_9 | BlockNode | B9 | 0x567414 | — |
| block_10 | BlockNode | B10 | 0x5673ec | — |
| block_11 | BlockNode | B11 | 0x567418 | — |
| block_12 | BlockNode | B12 | 0x567458 | — |
| block_13 | BlockNode | B13 | 0x56745c | — |
| block_14 | BlockNode | B14 | 0x567498 | — |
| block_15 | BlockNode | B15 | 0x5674a0 | — |
| block_16 | BlockNode | B16 | 0x5674ac | — |
| block_17 | BlockNode | B17 | 0x5674b8 | — |
| block_18 | BlockNode | B18 | 0x5674cc | — |
| block_19 | BlockNode | B19 | 0x5673ac | — |
| block_20 | BlockNode | B20 | 0x5674d4 | — |
| block_21 | BlockNode | B21 | 0x5674e4 | — |
| stmt_0 | StmtNode | assignment | 0x567354 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca8918, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x567354 | 1 |
| expr_3 | ExprNode | None (ram, 0x5674e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x567370 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x567378 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x567378 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x567378 | 5 |
| expr_11 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x567378 | 6 |
| expr_13 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x567378 | 7 |
| expr_15 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x567380 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x567380 | 9 |
| expr_19 | ExprNode | None (ram, 0x5674d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x567388 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x567394 | 11 |
| expr_23 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x567398 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x567398 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000007e, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x567398 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56739c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56739c | 16 |
| expr_33 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56739c | 17 |
| expr_35 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56739c | 18 |
| expr_37 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56739c | 19 |
| expr_39 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5673a4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000021e, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x5673a4 | 21 |
| expr_43 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x69, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5673a4 | 22 |
| expr_45 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x69, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5673a4 | 23 |
| expr_47 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x69, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5673a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000021e, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5673a8 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5673a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5673c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5673ac | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5673b4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5673b8 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5673b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x56739c, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5673c0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5673c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5674d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5673c4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5673c4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5673c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5673c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x5674d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5673d4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5673d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e6, 8) (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x5673d4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5673d8 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5673d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x5674d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5673e0 | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5673e0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5673e0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5673e0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000008e, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x5673e0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5673e4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5673e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x567414, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5673f4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5673f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5673f4 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ce, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | load | 0x5673f8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5673f8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5673fc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5673fc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x567400 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x567400 | 57 |
| expr_115 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x567400 | 58 |
| expr_117 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0xf5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x567400 | 59 |
| expr_119 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x567400 | 60 |
| expr_121 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xf5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x567400 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x10000226, 8) | — | — |
| stmt_124 | StmtNode | call | 0x567408 | 62 |
| expr_125 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x567408 | 63 |
| expr_127 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0xf8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x567408 | 64 |
| expr_129 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x567408 | 65 |
| expr_131 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xf8, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x567410 | 66 |
| expr_133 | ExprNode | None (ram, 0x567418, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x567414 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x567418 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x567418 | 69 |
| expr_139 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x567418 | 70 |
| expr_141 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x567418 | 71 |
| expr_143 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56741c | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | store | 0x567424 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x567424 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x567424 | 75 |
| expr_151 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x107, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x567424 | 76 |
| expr_153 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x107, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x567424 | 77 |
| expr_155 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x107, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x567424 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x567428 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x567428 | 80 |
| expr_161 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x567428 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000be, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x567428 | 82 |
| expr_165 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001ae, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | load | 0x567434 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x567434 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x567438 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x567438 | 86 |
| expr_173 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x110, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x567438 | 87 |
| expr_175 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x110, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x567438 | 88 |
| expr_177 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x110, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x567438 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | load | 0x56743c | 90 |
| expr_181 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56743c | 91 |
| expr_183 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56743c | 92 |
| expr_185 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000ae, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x56743c | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001be, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x567440 | 94 |
| expr_189 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x567440 | 95 |
| expr_191 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x567440 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000009e, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x567440 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ce, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | call | 0x567444 | 98 |
| expr_197 | ExprNode | None (ram, 0x328fc0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_198 | StmtNode | assignment | 0x567444 | 99 |
| expr_199 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x567444 | 100 |
| expr_201 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x117, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x567444 | 101 |
| expr_203 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x117, 4) | — | — |
| stmt_204 | StmtNode | load | 0x567450 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x567450 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013e, 8) (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x567450 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x567454 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x567454 | 106 |
| expr_213 | ExprNode | None (ram, 0x567498, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x567458 | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | load | 0x56745c | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56745c | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56745c | 110 |
| expr_221 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x56745c | 111 |
| expr_223 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56745c | 112 |
| expr_225 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x567460 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x567464 | 114 |
| expr_229 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x567464 | 115 |
| expr_231 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x567468 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x567468 | 117 |
| expr_235 | ExprNode | (unique, 0x10000206, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x56746c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (unique, 0x48... | — | — |
| stmt_238 | StmtNode | assignment | 0x56746c | 119 |
| expr_239 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x13f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x56746c | 120 |
| expr_241 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x13f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x56746c | 121 |
| expr_243 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x13f, 4) | — | — |
| stmt_244 | StmtNode | load | 0x567470 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x567470 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x567474 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x567474 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x567478 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56747c | 127 |
| expr_255 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000069, 2), (unique, 0x4a500, 2) | — | — |
| stmt_256 | StmtNode | store | 0x567480 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x567480 | 129 |
| expr_259 | ExprNode | (unique, 0x10000069, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x567480 | 130 |
| expr_261 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x151, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x567480 | 131 |
| expr_263 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x151, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x567480 | 132 |
| expr_265 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x151, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x567480 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_268 | StmtNode | load | 0x56748c | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56748c | 135 |
| expr_271 | ExprNode | (unique, 0x10000176, 8) (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | assignment | 0x56748c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x567490 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x1000022e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x567490 | 138 |
| expr_277 | ExprNode | (unique, 0x1000022e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x567494 | 139 |
| expr_279 | ExprNode | None (ram, 0x56745c, 1), (register, 0x105, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x567498 | 140 |
| expr_281 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x567498 | 141 |
| expr_283 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x567498 | 142 |
| expr_285 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56749c | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x56749c | 144 |
| expr_289 | ExprNode | None (ram, 0x5674d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x5674a4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5674a4 | 146 |
| expr_293 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x170, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5674a4 | 147 |
| expr_295 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x170, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5674a4 | 148 |
| expr_297 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x170, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5674a8 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x5674a8 | 150 |
| expr_301 | ExprNode | None (ram, 0x5674cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | load | 0x5674ac | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5674ac | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | call | 0x5674b0 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5674b0 | 154 |
| expr_309 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x176, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5674b0 | 155 |
| expr_311 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x176, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5674b0 | 156 |
| expr_313 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x176, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5674b4 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x5674b4 | 158 |
| expr_317 | ExprNode | None (ram, 0x5674cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x5674c8 | 159 |
| expr_319 | ExprNode | None (ram, 0x31d940, 8), (register, 0x40a0, 8), (unique, 0x10000076, 8), (con... | — | — |
| stmt_320 | StmtNode | assignment | 0x5674c8 | 160 |
| expr_321 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x17f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5674c8 | 161 |
| expr_323 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x17f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5674c8 | 162 |
| expr_325 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x17f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5674c8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5674cc | 164 |
| expr_329 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5674cc | 165 |
| expr_331 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5674cc | 166 |
| expr_333 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_334 | StmtNode | call | 0x5674d0 | 167 |
| expr_335 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5674d0 | 168 |
| expr_337 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x182, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5674d0 | 169 |
| expr_339 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x182, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5674d0 | 170 |
| expr_341 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x182, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5674d4 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (ram, 0xca8918, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5674d4 | 172 |
| expr_345 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x5674d4 | 173 |
| expr_347 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x5674d4 | 174 |
| expr_349 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)... | — | — |
| stmt_350 | StmtNode | assignment | 0x5674d8 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5674e0 | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x5674e0 | 177 |
| expr_355 | ExprNode | None (ram, 0x567378, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5674e4 | 178 |
| expr_357 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5674e4 | 179 |
| expr_359 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5674e4 | 180 |
| expr_361 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_362 | StmtNode | return | 0x5674fc | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5674fc | 182 |
| expr_365 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5674fc | 183 |
| expr_367 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5674fc | 184 |
| expr_369 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x567354 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca8918, 4) | inferred |
| 1 | 0x567354 | if ((unique, 0x2400, 1)) goto (ram, 0x5674e4, 1) |  | (ram, 0x5674e4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x567370 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x567378 | (register, 0x4098, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x4098, 8) | (ram, 0xca88a4, 4) | inferred |
| 4 | 0x567378 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x567378 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 6 | 0x567378 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 7 | 0x567378 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 8 | 0x567380 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a4, 4) | inferred |
| 9 | 0x567380 | if ((unique, 0x2400, 1)) goto (ram, 0x5674d4, 1) |  | (ram, 0x5674d4, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x567388 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 11 | 0x567394 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x567398 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 13 | 0x567398 | (unique, 0x1000018e, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 14 | 0x567398 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 15 | 0x56739c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x56739c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x56739c | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 18 | 0x56739c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 19 | 0x56739c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 20 | 0x5673a4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000021e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000021e, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x5673a4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x69, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x69, 4) | inferred |
| 22 | 0x5673a4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x69, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x69, 4) | inferred |
| 23 | 0x5673a4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x69, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x69, 4) | inferred |
| 24 | 0x5673a4 | (unique, 0x1000021e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000021e, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x5673a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5673a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5673c0, 1) |  | (ram, 0x5673c0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5673ac | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 28 | 0x5673b4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 29 | 0x5673b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x5673b8 | if ((unique, 0x2400, 1)) goto (ram, 0x56739c, 1) |  | (ram, 0x56739c, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x5673c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5673c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5674d4, 1) |  | (ram, 0x5674d4, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5673c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x5673c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 35 | 0x5673c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x5673c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5674d4, 1) |  | (ram, 0x5674d4, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x5673d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x5673d4 | (unique, 0x100000e6, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100000e6, 8) | (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5673d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5673d8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5673d8 | if ((unique, 0x31400, 1)) goto (ram, 0x5674d4, 1) |  | (ram, 0x5674d4, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x5673e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5673e0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x5673e0 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 45 | 0x5673e0 | (unique, 0x1000019e, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000008e, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 46 | 0x5673e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x20, 8) | inferred |
| 47 | 0x5673e4 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 48 | 0x5673e8 | if ((register, 0x108, 1)) goto (ram, 0x567414, 1) |  | (ram, 0x567414, 1), (register, 0x108, 1) | inferred |
| 49 | 0x5673f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x5673f4 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 51 | 0x5673f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5673f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 53 | 0x5673f8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5673fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5673fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 56 | 0x567400 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 57 | 0x567400 | (unique, 0x10000226, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000226, 8) | (register, 0x4000, 4) | inferred |
| 58 | 0x567400 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xf5, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xf5, 4) | inferred |
| 59 | 0x567400 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf5, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf5, 4) | inferred |
| 60 | 0x567400 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xf5, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xf5, 4) | inferred |
| 61 | 0x567400 | (register, 0x4000, 8) = cast((unique, 0x10000226, 8)) | (register, 0x4000, 8) | (unique, 0x10000226, 8) | inferred |
| 62 | 0x567408 | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x567408 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xf8, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xf8, 4) | inferred |
| 64 | 0x567408 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf8, 4) | inferred |
| 65 | 0x567408 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xf8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xf8, 4) | inferred |
| 66 | 0x567410 | branch((ram, 0x567418, 1)) |  | (ram, 0x567418, 1) | inferred |
| 67 | 0x567414 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x567418 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 69 | 0x567418 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 70 | 0x567418 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 71 | 0x567418 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 72 | 0x56741c | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 73 | 0x567424 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 74 | 0x567424 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x567424 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x107, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x107, 4) | inferred |
| 76 | 0x567424 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x107, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x107, 4) | inferred |
| 77 | 0x567424 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x107, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x107, 4) | inferred |
| 78 | 0x567424 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | inferred |
| 79 | 0x567428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 80 | 0x567428 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 81 | 0x567428 | (unique, 0x100001ae, 8) = ptradd((unique, 0x100000be, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000be, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 82 | 0x567428 | (register, 0x40d8, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x30, 8)) | (register, 0x40d8, 8) | (unique, 0x100001ae, 8), (const, 0x30, 8) | inferred |
| 83 | 0x567434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 84 | 0x567434 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x567438 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x567438 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x110, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x110, 4) | inferred |
| 87 | 0x567438 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x110, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x110, 4) | inferred |
| 88 | 0x567438 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x110, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x110, 4) | inferred |
| 89 | 0x567438 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 90 | 0x56743c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 91 | 0x56743c | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 92 | 0x56743c | (unique, 0x100001be, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000ae, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 93 | 0x56743c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001be, 8), (const, 0x28, 8) | inferred |
| 94 | 0x567440 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 95 | 0x567440 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 96 | 0x567440 | (unique, 0x100001ce, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000009e, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 97 | 0x567440 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ce, 8), (const, 0x24, 8) | inferred |
| 98 | 0x567444 | (ram, 0x328fc0, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4018, 8), (unique, 0x49100, 4)) |  | (ram, 0x328fc0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 99 | 0x567444 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x117, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x117, 4) | inferred |
| 100 | 0x567444 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x117, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x117, 4) | inferred |
| 101 | 0x567444 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x117, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x117, 4) | inferred |
| 102 | 0x567450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x567450 | (unique, 0x1000013e, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x1000013e, 8) | (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 104 | 0x567450 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x10, 8) | inferred |
| 105 | 0x567454 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x567454 | if ((unique, 0x31500, 1)) goto (ram, 0x567498, 1) |  | (ram, 0x567498, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x567458 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x56745c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 109 | 0x56745c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 110 | 0x56745c | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 111 | 0x56745c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 112 | 0x56745c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 113 | 0x567460 | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 114 | 0x567464 | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 115 | 0x567464 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 116 | 0x567468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 117 | 0x567468 | (unique, 0x10000206, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 118 | 0x56746c | (register, 0x4000, 8) = (ram, 0x32f9e0, 8)((unique, 0x24100, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32f9e0, 8), (unique, 0x24100, 8), (unique, 0x48f00, 4) | inferred |
| 119 | 0x56746c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x13f, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x13f, 4) | inferred |
| 120 | 0x56746c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x13f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x13f, 4) | inferred |
| 121 | 0x56746c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x13f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x13f, 4) | inferred |
| 122 | 0x567470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x567470 | (unique, 0xc000, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 124 | 0x567474 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x567474 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 126 | 0x567478 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 127 | 0x56747c | (unique, 0x74a00, 2) = int_or((unique, 0x10000069, 2), (unique, 0x4a500, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000069, 2), (unique, 0x4a500, 2) | inferred |
| 128 | 0x567480 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 129 | 0x567480 | (unique, 0x10000069, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000069, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x567480 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x151, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x151, 4) | inferred |
| 131 | 0x567480 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x151, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x151, 4) | inferred |
| 132 | 0x567480 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x151, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x151, 4) | inferred |
| 133 | 0x567480 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 134 | 0x56748c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x56748c | (unique, 0x10000176, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000176, 8) | (ram, 0xca88a8, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 136 | 0x56748c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 137 | 0x567490 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x1000022e, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x1000022e, 4) | inferred |
| 138 | 0x567490 | (unique, 0x1000022e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000022e, 4) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x567494 | if ((register, 0x105, 1)) goto (ram, 0x56745c, 1) |  | (ram, 0x56745c, 1), (register, 0x105, 1) | inferred |
| 140 | 0x567498 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 141 | 0x567498 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 142 | 0x567498 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 143 | 0x56749c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x56749c | if ((unique, 0x31600, 1)) goto (ram, 0x5674d4, 1) |  | (ram, 0x5674d4, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x5674a4 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x40a0, 8) | inferred |
| 146 | 0x5674a4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x170, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x170, 4) | inferred |
| 147 | 0x5674a4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x170, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x170, 4) | inferred |
| 148 | 0x5674a4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x170, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x170, 4) | inferred |
| 149 | 0x5674a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5674a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5674cc, 1) |  | (ram, 0x5674cc, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x5674ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x5674ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 153 | 0x5674b0 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x5674b0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x176, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x176, 4) | inferred |
| 155 | 0x5674b0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x176, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x176, 4) | inferred |
| 156 | 0x5674b0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x176, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x176, 4) | inferred |
| 157 | 0x5674b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5674b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5674cc, 1) |  | (ram, 0x5674cc, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x5674c8 | (ram, 0x31d940, 8)((register, 0x40a0, 8), (unique, 0x10000076, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x40a0, 8), (unique, 0x10000076, 8),... | inferred |
| 160 | 0x5674c8 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x17f, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x17f, 4) | inferred |
| 161 | 0x5674c8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x17f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x17f, 4) | inferred |
| 162 | 0x5674c8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x17f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x17f, 4) | inferred |
| 163 | 0x5674c8 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 164 | 0x5674cc | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 165 | 0x5674cc | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 166 | 0x5674cc | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 167 | 0x5674d0 | (ram, 0x3262e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3262e0, 8), (register, 0x40a0, 8) | inferred |
| 168 | 0x5674d0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x182, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x182, 4) | inferred |
| 169 | 0x5674d0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x182, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x182, 4) | inferred |
| 170 | 0x5674d0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x182, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x182, 4) | inferred |
| 171 | 0x5674d4 | (register, 0x4040, 8) = int_sext((ram, 0xca8918, 4)) | (register, 0x4040, 8) | (ram, 0xca8918, 4) | inferred |
| 172 | 0x5674d4 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4), (ram, 0... | inferred |
| 173 | 0x5674d4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 174 | 0x5674d4 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0... | inferred |
| 175 | 0x5674d8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 176 | 0x5674e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 177 | 0x5674e0 | if ((unique, 0x2400, 1)) goto (ram, 0x567378, 1) |  | (ram, 0x567378, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x5674e4 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 179 | 0x5674e4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 180 | 0x5674e4 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 181 | 0x5674fc | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x5674fc | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |
| 183 | 0x5674fc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 184 | 0x5674fc | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x567328\n0x567354"]
    BB1["Block 1\n0x567358\n0x567374"]
    BB2["Block 2\n0x567378\n0x567380"]
    BB3["Block 3\n0x567384\n0x567398"]
    BB4["Block 4\n0x56739c\n0x5673a8"]
    BB5["Block 5\n0x5673c0\n0x5673c0"]
    BB6["Block 6\n0x5673c4\n0x5673c8"]
    BB7["Block 7\n0x5673cc\n0x5673d8"]
    BB8["Block 8\n0x5673dc\n0x5673e8"]
    BB9["Block 9\n0x567414\n0x567414"]
    BB10["Block 10\n0x5673ec\n0x567410"]
    BB11["Block 11\n0x567418\n0x567454"]
    BB12["Block 12\n0x567458\n0x567458"]
    BB13["Block 13\n0x56745c\n0x567494"]
    BB14["Block 14\n0x567498\n0x56749c"]
    BB15["Block 15\n0x5674a0\n0x5674a8"]
    BB16["Block 16\n0x5674ac\n0x5674b4"]
    BB17["Block 17\n0x5674b8\n0x5674c8"]
    BB18["Block 18\n0x5674cc\n0x5674d0"]
    BB19["Block 19\n0x5673ac\n0x5673b8"]
    BB20["Block 20\n0x5674d4\n0x5674e0"]
    BB21["Block 21\n0x5674e4\n0x5674fc"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB4
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x567328 | 0x567354 | 0 | 2 |
| 1 | 0x567358 | 0x567374 | 1 | 1 |
| 2 | 0x567378 | 0x567380 | 2 | 2 |
| 3 | 0x567384 | 0x567398 | 1 | 1 |
| 4 | 0x56739c | 0x5673a8 | 2 | 2 |
| 5 | 0x5673c0 | 0x5673c0 | 1 | 2 |
| 6 | 0x5673c4 | 0x5673c8 | 1 | 2 |
| 7 | 0x5673cc | 0x5673d8 | 1 | 2 |
| 8 | 0x5673dc | 0x5673e8 | 1 | 2 |
| 9 | 0x567414 | 0x567414 | 1 | 1 |
| 10 | 0x5673ec | 0x567410 | 1 | 1 |
| 11 | 0x567418 | 0x567454 | 2 | 2 |
| 12 | 0x567458 | 0x567458 | 1 | 1 |
| 13 | 0x56745c | 0x567494 | 2 | 2 |
| 14 | 0x567498 | 0x56749c | 2 | 2 |
| 15 | 0x5674a0 | 0x5674a8 | 1 | 2 |
| 16 | 0x5674ac | 0x5674b4 | 1 | 2 |
| 17 | 0x5674b8 | 0x5674c8 | 1 | 1 |
| 18 | 0x5674cc | 0x5674d0 | 3 | 1 |
| 19 | 0x5673ac | 0x5673b8 | 1 | 2 |
| 20 | 0x5674d4 | 0x5674e0 | 7 | 2 |
| 21 | 0x5674e4 | 0x5674fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x567328\n0x567357"]
    BB1["Block 1\n0x567358\n0x567377"]
    BB2["Block 2\n0x567378\n0x567383"]
    BB3["Block 3\n0x567384\n0x56739b"]
    BB4["Block 4\n0x56739c\n0x5673ab"]
    BB5["Block 5\n0x5673ac\n0x5673bb"]
    BB6["Block 6\n0x5673bc\n0x5673bf"]
    BB7["Block 7\n0x5673c0\n0x5673c3"]
    BB8["Block 8\n0x5673c4\n0x5673cb"]
    BB9["Block 9\n0x5673cc\n0x5673db"]
    BB10["Block 10\n0x5673dc\n0x5673eb"]
    BB11["Block 11\n0x5673ec\n0x567413"]
    BB12["Block 12\n0x567414\n0x567417"]
    BB13["Block 13\n0x567418\n0x567457"]
    BB14["Block 14\n0x567458\n0x56745b"]
    BB15["Block 15\n0x56745c\n0x567497"]
    BB16["Block 16\n0x567498\n0x56749f"]
    BB17["Block 17\n0x5674a0\n0x5674ab"]
    BB18["Block 18\n0x5674ac\n0x5674b7"]
    BB19["Block 19\n0x5674b8\n0x5674cb"]
    BB20["Block 20\n0x5674cc\n0x5674d3"]
    BB21["Block 21\n0x5674d4\n0x5674e3"]
    BB22["Block 22\n0x5674e4\n0x5674ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x567328 | 0x567357 | 12 |
| 1 | 0x567358 | 0x567377 | 8 |
| 2 | 0x567378 | 0x567383 | 3 |
| 3 | 0x567384 | 0x56739b | 6 |
| 4 | 0x56739c | 0x5673ab | 4 |
| 5 | 0x5673ac | 0x5673bb | 4 |
| 6 | 0x5673bc | 0x5673bf | 1 |
| 7 | 0x5673c0 | 0x5673c3 | 1 |
| 8 | 0x5673c4 | 0x5673cb | 2 |
| 9 | 0x5673cc | 0x5673db | 4 |
| 10 | 0x5673dc | 0x5673eb | 4 |
| 11 | 0x5673ec | 0x567413 | 10 |
| 12 | 0x567414 | 0x567417 | 1 |
| 13 | 0x567418 | 0x567457 | 16 |
| 14 | 0x567458 | 0x56745b | 1 |
| 15 | 0x56745c | 0x567497 | 15 |
| 16 | 0x567498 | 0x56749f | 2 |
| 17 | 0x5674a0 | 0x5674ab | 3 |
| 18 | 0x5674ac | 0x5674b7 | 3 |
| 19 | 0x5674b8 | 0x5674cb | 5 |
| 20 | 0x5674cc | 0x5674d3 | 2 |
| 21 | 0x5674d4 | 0x5674e3 | 4 |
| 22 | 0x5674e4 | 0x5674ff | 7 |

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
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 4 | 19 |
| 2 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328fc0, 8) |
| call_arg | callee: (ram, 0x32f9e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateAnimAssocGroups["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> CreateAnimAssocGroups
    LoadAnimFiles_caller["LoadAnimFiles"]
    LoadAnimFiles_caller --> CreateAnimAssocGroups
    strcasecmp_callee["strcasecmp"]
    CreateAnimAssocGroups -->|"call"| strcasecmp_callee
    None_callee[""]
    CreateAnimAssocGroups --->|"indirect"| None_callee
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    CreateAnimAssocGroups -->|"call"| RpAnimBlendClumpInit_callee
    CreateAssociations_callee["CreateAssociations"]
    CreateAnimAssocGroups -->|"call"| CreateAssociations_callee
    GetAnimation_callee["GetAnimation"]
    CreateAnimAssocGroups -->|"call"| GetAnimation_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    CreateAnimAssocGroups -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CreateAnimAssocGroups -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CreateAnimAssocGroups -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    CreateAnimAssocGroups -->|"call"| RpClumpDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x31b320` |
| `LoadAnimFiles` | `CAnimManager` | `0x56719c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5673a4` | No | Yes | strcasecmp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x567400` | Yes | No |  |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x567408` | No | Yes | RpAnimBlendClumpInit |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x328fc0` | `0x567444` | No | Yes | CreateAssociations |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x56746c` | No | Yes | GetAnimation |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5674a4` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x5674b0` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x5674c8` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x5674d0` | No | Yes | RpClumpDestroy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea40` | — | — | DATA | No | Yes |
| `0x31b32c` | CAnimManager::CreateAnimAssocGroups | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f48` | — | — | INDIRECTION | No | Yes |
| `0x8c5b50` | — | — | DATA | No | Yes |
| `0x56726c` | CAnimManager::LoadAnimFiles | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAnimManager::CreateAnimAssocGroups | CAnimManager | WRITE | Yes | Yes |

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

