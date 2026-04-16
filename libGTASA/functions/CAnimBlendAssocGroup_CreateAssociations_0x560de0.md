# Function: `CreateAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::CreateAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560de0` |
| **Signature** | `void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x560de0` .. `0x560fab` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:83
DWARF DIE: 824f59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560de0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendStaticAssociation @ 0x329c70 | CAnimBlendStaticAssociation
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CAnimBlendStaticAssociation @ 0x31eb10 | CAnimBlendStaticAssociation
 * CALLEE: GetModelInfoFromHashKey @ 0x31da80 | CModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: Init @ 0x322c20 | CAnimBlendStaticAssociation
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: ulong | ulong
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint | uint
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: char * | char
 * TYPE: RpSkin * | RpSkin
 * TYPE: int | int
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: long | long
 */

/* AnimBlendAssocGroup.cpp:83
   DWARF DIE: 824f59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char *
   pAnimBlockName) */

void __thiscall
CAnimBlendAssocGroup::CreateAssociations(CAnimBlendAssocGroup *this,char *pAnimBlockName)

{
  ulong uVar1;
  undefined1[16] auVar2 [16];
  uint uVar3;
  CAnimBlock *pCVar4;
  ulong *puVar5;
  CBaseModelInfo *pCVar6;
  RpAtomic *pRVar7;
  RpSkin *pRVar8;
  int iVar9;
  CAnimBlendHierarchy *pCVar10;
  CAnimBlendStaticAssociation *pCVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  RpClump *pClump;
  
                    /* Unresolved local var: int32 i@[???] */
  pCVar11 = this->m_aAssociationArray;
  if (pCVar11 != (CAnimBlendStaticAssociation *)0x0) {
                    /* Begin: inline void DestroyAssociations(CAnimBlendAssocGroup * this) */
    pCVar10 = pCVar11[-1].m_pAnimBlendHierarchy;
    if (pCVar10 != (CAnimBlendHierarchy *)0x0) {
      lVar13 = (long)pCVar10 << 5;
      do {
        CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation
                  ((CAnimBlendStaticAssociation *)
                   ((long)&pCVar11[-1]._vptr_CAnimBlendStaticAssociation + lVar13));
        lVar13 = lVar13 + -0x20;
      } while (lVar13 != 0);
    }
    operator_delete__(&pCVar11[-1].m_pAnimBlendHierarchy);
    this->m_aAssociationArray = (CAnimBlendStaticAssociation *)0x0;
    this->m_numAssociations = 0;
  }
  pCVar4 = CAnimManager::GetAnimationBlock(pAnimBlockName);
  this->m_pAnimBlock = pCVar4;
  iVar9 = pCVar4->m_numAnims;
  uVar14 = (ulong)iVar9;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar14;
  uVar12 = uVar14 * 0x20;
  uVar1 = uVar12 + 8;
  if (SUB168(auVar2 * ZEXT816(0x20),8) != 0 || 0xfffffffffffffff7 < uVar12) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar1);
  *puVar5 = uVar14;
  pCVar11 = (CAnimBlendStaticAssociation *)(puVar5 + 1);
  if (iVar9 != 0) {
    do {
      CAnimBlendStaticAssociation::CAnimBlendStaticAssociation(pCVar11);
      uVar12 = uVar12 - 0x20;
      pCVar11 = pCVar11 + 1;
    } while (uVar12 != 0);
    pCVar4 = this->m_pAnimBlock;
  }
  this->m_aAssociationArray = (CAnimBlendStaticAssociation *)(puVar5 + 1);
  this->m_numAssociations = 0;
  iVar9 = pCVar4->m_numAnims;
  if (0 < iVar9) {
    lVar15 = 0;
    lVar13 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendHierarchy * pHierarchy@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Begin: inline CAnimBlendHierarchy * GetAnimation(int32 iAnimationNum) */
      iVar9 = pCVar4->m_animIndex;
      pCVar6 = CModelInfo::GetModelInfoFromHashKey
                         (CAnimManager::ms_aAnimations[(int)lVar13 + iVar9].m_hashKey,(int32 *)0x0);
      if (pCVar6 != (CBaseModelInfo *)0x0) {
        uVar3 = (*pCVar6->_vptr_CBaseModelInfo[0xb])();
        pClump = (RpClump *)(ulong)uVar3;
        RpAnimBlendClumpInit(pClump);
        CAnimBlendStaticAssociation::Init
                  ((CAnimBlendStaticAssociation *)
                   ((long)&this->m_aAssociationArray->_vptr_CAnimBlendStaticAssociation + lVar15),
                   pClump,CAnimManager::ms_aAnimations + ((int)lVar13 + iVar9));
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
        pRVar7 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: RpSkin * pSkin@[???] */
        if ((pRVar7 != (RpAtomic *)0x0) &&
           (pRVar8 = RpSkinGeometryGetSkin(pRVar7->geometry), pRVar8 != (RpSkin *)0x0)) {
          RpClumpForAllAtomics(pClump,AtomicRemoveAnimFromSkinCB,(void *)0x0);
        }
        RpClumpDestroy(pClump);
                    /* Begin: inline void SetAnimId(CAnimBlendStaticAssociation * this, int32 id) */
        *(short *)((long)&this->m_aAssociationArray->m_animId + lVar15) =
             (short)lVar13 + (short)this->m_idOffset;
                    /* Begin: inline void SetAnimGrp(CAnimBlendStaticAssociation * this, int32 grp)
                        */
        *(short *)((long)&this->m_aAssociationArray->m_animGrp + lVar15) = (short)this->m_grpId;
      }
      pCVar4 = this->m_pAnimBlock;
      lVar13 = lVar13 + 1;
      lVar15 = lVar15 + 0x20;
      this->m_numAssociations = this->m_numAssociations + 1;
      iVar9 = pCVar4->m_numAnims;
    } while (lVar13 < iVar9);
  }
  this->m_numAssociations = iVar9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560dfc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x560dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560e04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x560e04` | **CBRANCH** | `` | `(ram, 0x560e3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x560e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 5 | `0x560e0c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x560e0c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x560e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x560e10` | **CBRANCH** | `` | `(ram, 0x560e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x560e14` | **INT_LEFT** | `(register, 0x40b8, 8)` | `(unique, 0x10000231, 8), (const, 0x5, 8)` | Left bit shift |
| 10 | `0x560e14` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x560e18` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x560e1c` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x560e1c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x560e1c` | **INT_ADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (register, 0x40b8, 8)` | Integer addition |
| 15 | `0x560e1c` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 16 | `0x560e1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 17 | `0x560e20` | **CALL** | `` | `(ram, 0x329c70, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x560e24` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 19 | `0x560e28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x560e28` | **CBRANCH** | `` | `(ram, 0x560e18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x560e30` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40a8, 8)` | Direct function call |
| 22 | `0x560e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x560e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x560e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x560e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x560e40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x560e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x560e48` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x560e4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x560e4c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x560e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x560e54` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 33 | `0x560e54` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20, 8)` | Zero-extend integer to a larger bit-width |
| 34 | `0x560e54` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 35 | `0x560e54` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x560e54` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x560e54` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 38 | `0x560e58` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer multiplication |
| 39 | `0x560e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x560e64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 41 | `0x560e64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x560e74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 43 | `0x560e74` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 44 | `0x560e74` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x560e74` | **BOOL_OR** | `(unique, 0x100000b1, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 46 | `0x560e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 47 | `0x560e80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 48 | `0x560e80` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x560e80` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 50 | `0x560e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x560e84` | **CBRANCH** | `` | `(ram, 0x560ea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x560e84` | **COPY** | `(unique, 0x10000229, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 53 | `0x560e8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000221, 8), (unique, 0x10000229, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x560e8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x560e90` | **CALL** | `` | `(ram, 0x31eb10, 8), (register, 0x40a8, 8)` | Direct function call |
| 56 | `0x560e94` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer subtraction |
| 57 | `0x560e98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x560e9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x560e9c` | **CBRANCH** | `` | `(ram, 0x560e8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x560e9c` | **COPY** | `(unique, 0x10000221, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x560ea0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 62 | `0x560ea0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x560ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 64 | `0x560ea4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x560ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x560ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x560ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x560eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x560eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x560eb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 71 | `0x560eb4` | **CBRANCH** | `` | `(ram, 0x560f90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x560ec8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x560ecc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x560ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x560ed4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x560ed4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x560ed4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x560ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x560edc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Integer addition |
| 80 | `0x560edc` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x560ee0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x560ee0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x560ee0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000c1, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x560ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 85 | `0x560ee4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x560ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31da80, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 87 | `0x560eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x560eec` | **CBRANCH** | `` | `(ram, 0x560f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x560ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 90 | `0x560ef0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x560ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x560ef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x560ef8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x560ef8` | **INT_ZEXT** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x560ef8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 96 | `0x560f00` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x560f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x560f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x560f10` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x560f10` | **INT_ADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (register, 0x40b8, 8)` | Integer addition |
| 101 | `0x560f10` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 102 | `0x560f10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000261, 8)` | Type cast without changing bit representation |
| 103 | `0x560f14` | **CALL** | `` | `(ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 104 | `0x560f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x560f20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x560f20` | **CBRANCH** | `` | `(ram, 0x560f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x560f24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x560f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x560f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x560f2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x560f2c` | **CBRANCH** | `` | `(ram, 0x560f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x560f3c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8), (...` | Direct function call |
| 113 | `0x560f3c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x560f44` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x560f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x560f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x560f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x560f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x560f50` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000ab, 2), (unique, 0x100000ad, 2)` | Integer addition |
| 120 | `0x560f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 121 | `0x560f58` | **SUBPIECE** | `(unique, 0x100000ab, 2)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x560f58` | **SUBPIECE** | `(unique, 0x100000ad, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x560f58` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x560f58` | **INT_ADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (register, 0x40b8, 8)` | Integer addition |
| 125 | `0x560f58` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 126 | `0x560f58` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 127 | `0x560f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x560f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x560f60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x560f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x560f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 132 | `0x560f68` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x560f68` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x560f68` | **INT_ADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (register, 0x40b8, 8)` | Integer addition |
| 135 | `0x560f68` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 136 | `0x560f68` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 137 | `0x560f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x560f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x560f70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 140 | `0x560f70` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x560f74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 142 | `0x560f78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 143 | `0x560f7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x560f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 145 | `0x560f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x560f84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x560f84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x560f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x560f8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 150 | `0x560f8c` | **CBRANCH** | `` | `(ram, 0x560ed4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x560f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 152 | `0x560f90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x560f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x560fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1115 | 1156 | 41 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 103 | 452 | 349 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 129 | 452 | 323 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 126 | 452 | 326 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 81 | 83 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 210 | 671 | 461 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 73 | 1125 | 1052 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 820 | 1132 | 312 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 820 | 1131 | 311 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 287 | 1155 | 868 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 152 | 822 | 670 |
| puVar5 | (register, 0x4000, 8) | ? | — | 129 | 1126 | 997 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 201 | 1135 | 934 |
| pClump | (register, 0x4000, 8) | ? | — | 213 | 1166 | 953 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 229 | 1139 | 910 |
| pAnimBlockName | (register, 0x4008, 8) | ? | — | 73 | 73 | 0 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 159 | 873 | 714 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 183 | 189 | 6 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 78 | 135 | 57 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 312 | 873 | 561 |
| iVar9 | (register, 0x4040, 4) | ? | — | 326 | 873 | 547 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 45 | 1162 | 1117 |
| pCVar11 | (unique, 0x10000221, 8) | ? | — | 823 | 1160 | 337 |
| pCVar11 | (unique, 0x10000229, 8) | ? | — | 823 | 1161 | 338 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 140 | 1127 | 987 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 39 | 1119 | 1080 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 141 | 827 | 686 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 141 | 827 | 686 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 85 | 827 | 742 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 291 | 842 | 551 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 59 | 1121 | 1062 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 48 | 833 | 785 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 59 | 833 | 774 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 291 | 881 | 590 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 180 | 842 | 662 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 79 | 1159 | 1080 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 298 | 831 | 533 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 298 | 1151 | 853 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 179 | 831 | 652 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| pAnimBlockName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3d000, 8) | 0x560e74 | CALL@0x560e78 |
| pCVar4 | (register, 0x40a8, 8) | 0x560ed4 | PTRSUB@0x560ed4 |
| pCVar4 | (register, 0x40a8, 8) | 0x560ea4 | PTRSUB@0x560eac, MULTIEQUAL@0x560ed4 |
| iVar9 | (register, 0x4040, 4) | 0x560f90 | STORE@0x560f90 |
| pCVar11 | (register, 0x40a8, 8) | 0x560e8c | CALL@0x560e90, PTRADD@0x560e98 |
| uVar12 | (register, 0x40b0, 8) | 0x560e8c | INT_SUB@0x560e94 |
| lVar13 | (register, 0x40b8, 8) | 0x560e18 | INT_ADD@0x560e1c, INT_ADD@0x560e24 |
| lVar13 | (register, 0x40c0, 8) | 0x560ed4 | SUBPIECE@0x560edc, SUBPIECE@0x560f58, INT_ADD@0x560f74 |
| lVar15 | (register, 0x40b8, 8) | 0x560ed4 | INT_ADD@0x560f10, INT_ADD@0x560f58, INT_ADD@0x560f68, INT_ADD@0x560f78 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 124

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560de0 | — |
| block_1 | BlockNode | B1 | 0x560e08 | — |
| block_2 | BlockNode | B2 | 0x560e14 | — |
| block_3 | BlockNode | B3 | 0x560e18 | — |
| block_4 | BlockNode | B4 | 0x560e2c | — |
| block_5 | BlockNode | B5 | 0x560e3c | — |
| block_6 | BlockNode | B6 | 0x560e74 | — |
| block_7 | BlockNode | B7 | 0x560e74 | — |
| block_8 | BlockNode | B8 | 0x560e8c | — |
| block_9 | BlockNode | B9 | 0x560ea0 | — |
| block_10 | BlockNode | B10 | 0x560ea4 | — |
| block_11 | BlockNode | B11 | 0x560eb8 | — |
| block_12 | BlockNode | B12 | 0x560ed4 | — |
| block_13 | BlockNode | B13 | 0x560ef0 | — |
| block_14 | BlockNode | B14 | 0x560f24 | — |
| block_15 | BlockNode | B15 | 0x560f30 | — |
| block_16 | BlockNode | B16 | 0x560f40 | — |
| block_17 | BlockNode | B17 | 0x560f6c | — |
| block_18 | BlockNode | B18 | 0x560f90 | — |
| stmt_0 | StmtNode | load | 0x560dfc | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560dfc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560e04 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x560e04 | 3 |
| expr_7 | ExprNode | None (ram, 0x560e3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x560e0c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560e0c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d1, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x560e0c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560e10 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x560e10 | 8 |
| expr_17 | ExprNode | None (ram, 0x560e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x560e14 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000231, 8), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x560e14 | 10 |
| expr_21 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560e18 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x560e1c | 12 |
| expr_25 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x560e1c | 13 |
| expr_27 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x560e1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (register, 0x40b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x560e1c | 15 |
| expr_31 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x560e1c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000241, 8) | — | — |
| stmt_34 | StmtNode | call | 0x560e20 | 17 |
| expr_35 | ExprNode | None (ram, 0x329c70, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560e24 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x560e28 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x560e28 | 20 |
| expr_41 | ExprNode | None (ram, 0x560e18, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | call | 0x560e30 | 21 |
| expr_43 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x560e34 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560e34 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x560e38 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x560e38 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | call | 0x560e40 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | store | 0x560e48 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x560e48 | 28 |
| expr_57 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x560e4c | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x560e4c | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x560e4c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x560e54 | 32 |
| expr_65 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x560e54 | 33 |
| expr_67 | ExprNode | (unique, 0x84b00, 16) (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x560e54 | 34 |
| expr_69 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_70 | StmtNode | assignment | 0x560e54 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x560e54 | 36 |
| expr_73 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x560e54 | 37 |
| expr_75 | ExprNode | (unique, 0x84a00, 8) (register, 0x40b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x560e58 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x560e5c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x560e64 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x560e64 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x560e74 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x560e74 | 43 |
| expr_87 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x560e74 | 44 |
| expr_89 | ExprNode | (unique, 0x3d000, 8) (unique, 0x23700, 8), (unique, 0x3d000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x560e74 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b1, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | call | 0x560e78 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x560e80 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x560e80 | 48 |
| expr_97 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x560e80 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000249, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x560e84 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x560e84 | 51 |
| expr_103 | ExprNode | None (ram, 0x560ea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x560e84 | 52 |
| expr_105 | ExprNode | (unique, 0x10000229, 8) (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x560e8c | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000221, 8), (unique, 0x10000229, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x560e8c | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x560e90 | 55 |
| expr_111 | ExprNode | None (ram, 0x31eb10, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x560e94 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x560e98 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x560e9c | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x560e9c | 59 |
| expr_119 | ExprNode | None (ram, 0x560e8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x560e9c | 60 |
| expr_121 | ExprNode | (unique, 0x10000221, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x560ea0 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x560ea0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x560ea4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x560ea4 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x560ea4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x560ea8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x560ea8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x560eac | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x560eac | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x560eb4 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x560eb4 | 71 |
| expr_143 | ExprNode | None (ram, 0x560f90, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x560ec8 | 72 |
| expr_145 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x560ecc | 73 |
| expr_147 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x560ed4 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x560ed4 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x560ed4 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x560ed4 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x560ed4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x560edc | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x560edc | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x560ee0 | 81 |
| expr_163 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x560ee0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x560ee0 | 83 |
| expr_167 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000c1, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_168 | StmtNode | load | 0x560ee4 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x560ee4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000161, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x560ee8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31da80, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x560eec | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x560eec | 88 |
| expr_177 | ExprNode | None (ram, 0x560f6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x560ef0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x560ef0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x560ef4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x560ef4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x560ef8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x560ef8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x560ef8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x10000251, 8) | — | — |
| stmt_192 | StmtNode | call | 0x560f00 | 96 |
| expr_193 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | load | 0x560f04 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x560f04 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x560f10 | 99 |
| expr_199 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x560f10 | 100 |
| expr_201 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (register, 0x40b8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x560f10 | 101 |
| expr_203 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000179, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x560f10 | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000261, 8) | — | — |
| stmt_206 | StmtNode | call | 0x560f14 | 103 |
| expr_207 | ExprNode | None (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_208 | StmtNode | call | 0x560f1c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x560f20 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x560f20 | 106 |
| expr_213 | ExprNode | None (ram, 0x560f40, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x560f24 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x560f24 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | call | 0x560f28 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x560f2c | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x560f2c | 111 |
| expr_223 | ExprNode | None (ram, 0x560f40, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | call | 0x560f3c | 112 |
| expr_225 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8), (con... | — | — |
| stmt_226 | StmtNode | assignment | 0x560f3c | 113 |
| expr_227 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_228 | StmtNode | call | 0x560f44 | 114 |
| expr_229 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | load | 0x560f48 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x560f48 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_234 | StmtNode | load | 0x560f4c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x560f4c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x560f50 | 119 |
| expr_239 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000ab, 2), (unique, 0x100000ad, 2) | — | — |
| stmt_240 | StmtNode | store | 0x560f58 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x560f58 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ab, 2) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x560f58 | 122 |
| expr_245 | ExprNode | (unique, 0x100000ad, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x560f58 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x560f58 | 124 |
| expr_249 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (register, 0x40b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x560f58 | 125 |
| expr_251 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x560f58 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000271, 8) | — | — |
| stmt_254 | StmtNode | load | 0x560f5c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x560f5c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x560f60 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x560f60 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | store | 0x560f68 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x560f68 | 132 |
| expr_265 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x560f68 | 133 |
| expr_267 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x560f68 | 134 |
| expr_269 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (register, 0x40b8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x560f68 | 135 |
| expr_271 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x560f68 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000281, 8) | — | — |
| stmt_274 | StmtNode | load | 0x560f6c | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x560f6c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | load | 0x560f70 | 139 |
| expr_279 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x560f70 | 140 |
| expr_281 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x560f74 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x560f78 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x560f7c | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | store | 0x560f80 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x560f80 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | load | 0x560f84 | 146 |
| expr_293 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x560f84 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x560f84 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x560f8c | 149 |
| expr_299 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x560f8c | 150 |
| expr_301 | ExprNode | None (ram, 0x560ed4, 1), (unique, 0x2400, 1) | — | — |
| stmt_302 | StmtNode | store | 0x560f90 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x560f90 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x560f90 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | return | 0x560fa8 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560dfc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x560dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x560e04 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x560e04 | if ((unique, 0x31600, 1)) goto (ram, 0x560e3c, 1) |  | (ram, 0x560e3c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x560e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 5 | 0x560e0c | (unique, 0x100000d1, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 6 | 0x560e0c | (register, 0x40a8, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x100000d1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x560e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x560e10 | if ((unique, 0x31600, 1)) goto (ram, 0x560e2c, 1) |  | (ram, 0x560e2c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x560e14 | (register, 0x40b8, 8) = int_left((unique, 0x10000231, 8), (const, 0x5, 8)) | (register, 0x40b8, 8) | (unique, 0x10000231, 8), (const, 0x5, 8) | inferred |
| 10 | 0x560e14 | (unique, 0x10000231, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x560e18 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 12 | 0x560e1c | (unique, 0x100000e9, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x100000e9, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 13 | 0x560e1c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 14 | 0x560e1c | (unique, 0x10000241, 8) = (unique, 0x10000239, 8) + (register, 0x40b8, 8) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (register, 0x40b8, 8) | exact |
| 15 | 0x560e1c | (unique, 0x10000239, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x10000239, 8) | (unique, 0x100000f1, 8) | inferred |
| 16 | 0x560e1c | (register, 0x4000, 8) = cast((unique, 0x10000241, 8)) | (register, 0x4000, 8) | (unique, 0x10000241, 8) | inferred |
| 17 | 0x560e20 | (ram, 0x329c70, 8)((register, 0x4000, 8)) |  | (ram, 0x329c70, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x560e24 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 19 | 0x560e28 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x560e28 | if ((unique, 0x31400, 1)) goto (ram, 0x560e18, 1) |  | (ram, 0x560e18, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x560e30 | (ram, 0x31de60, 8)((register, 0x40a8, 8)) |  | (ram, 0x31de60, 8), (register, 0x40a8, 8) | inferred |
| 22 | 0x560e34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x560e34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x560e38 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x560e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x560e40 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x560e48 | *((unique, 0x10000111, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4000, 8) | exact |
| 28 | 0x560e48 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x560e4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x560e4c | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x560e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x560e54 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 33 | 0x560e54 | (unique, 0x84b00, 16) = int_zext((const, 0x20, 8)) | (unique, 0x84b00, 16) | (const, 0x20, 8) | inferred |
| 34 | 0x560e54 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 35 | 0x560e54 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 36 | 0x560e54 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x560e54 | (unique, 0x84a00, 8) = copy((register, 0x40b8, 8)) | (unique, 0x84a00, 8) | (register, 0x40b8, 8) | inferred |
| 38 | 0x560e58 | (register, 0x40b0, 8) = int_mult((register, 0x40b8, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 39 | 0x560e5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x560e64 | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8) | inferred |
| 41 | 0x560e64 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 42 | 0x560e74 | if ((unique, 0x100000b1, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000b1, 1) | inferred |
| 43 | 0x560e74 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 44 | 0x560e74 | (unique, 0x3d000, 8) = phi((unique, 0x23700, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 45 | 0x560e74 | (unique, 0x100000b1, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x100000b1, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 46 | 0x560e78 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 47 | 0x560e80 | *((register, 0x4000, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 8) | exact |
| 48 | 0x560e80 | (unique, 0x10000249, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x560e80 | (register, 0x40a0, 8) = cast((unique, 0x10000249, 8)) | (register, 0x40a0, 8) | (unique, 0x10000249, 8) | inferred |
| 50 | 0x560e84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x560e84 | if ((unique, 0x31500, 1)) goto (ram, 0x560ea4, 1) |  | (ram, 0x560ea4, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x560e84 | (unique, 0x10000229, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000229, 8) | (register, 0x40a0, 8) | inferred |
| 53 | 0x560e8c | (register, 0x40a8, 8) = phi((unique, 0x10000221, 8), (unique, 0x10000229, 8)) | (register, 0x40a8, 8) | (unique, 0x10000221, 8), (unique, 0x10000229, 8) | inferred |
| 54 | 0x560e8c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 55 | 0x560e90 | (ram, 0x31eb10, 8)((register, 0x40a8, 8)) |  | (ram, 0x31eb10, 8), (register, 0x40a8, 8) | inferred |
| 56 | 0x560e94 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x20, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 57 | 0x560e98 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 58 | 0x560e9c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x560e9c | if ((unique, 0x31400, 1)) goto (ram, 0x560e8c, 1) |  | (ram, 0x560e8c, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x560e9c | (unique, 0x10000221, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000221, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x560ea0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 62 | 0x560ea0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x560ea4 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 64 | 0x560ea4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x560ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x560ea8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x560ea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x560eac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x560eac | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 70 | 0x560eb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x560eb4 | if ((unique, 0x2400, 1)) goto (ram, 0x560f90, 1) |  | (ram, 0x560f90, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x560ec8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x560ecc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x560ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x560ed4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 76 | 0x560ed4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x560ed4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x560ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 79 | 0x560edc | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | exact |
| 80 | 0x560edc | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 81 | 0x560ee0 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 82 | 0x560ee0 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 83 | 0x560ee0 | (register, 0x40b0, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x40b0, 8) | (unique, 0x100000c1, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 84 | 0x560ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 85 | 0x560ee4 | (unique, 0x10000161, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x560ee8 | (register, 0x4000, 8) = (ram, 0x31da80, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x31da80, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 87 | 0x560eec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x560eec | if ((unique, 0x31600, 1)) goto (ram, 0x560f6c, 1) |  | (ram, 0x560f6c, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x560ef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 90 | 0x560ef0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x560ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x560ef4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 93 | 0x560ef8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 94 | 0x560ef8 | (unique, 0x10000251, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000251, 8) | (register, 0x4000, 4) | inferred |
| 95 | 0x560ef8 | (register, 0x4000, 8) = cast((unique, 0x10000251, 8)) | (register, 0x4000, 8) | (unique, 0x10000251, 8) | inferred |
| 96 | 0x560f00 | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x560f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x560f04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x560f10 | (unique, 0x10000179, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x560f10 | (unique, 0x10000261, 8) = (unique, 0x10000259, 8) + (register, 0x40b8, 8) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (register, 0x40b8, 8) | exact |
| 101 | 0x560f10 | (unique, 0x10000259, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000179, 8) | inferred |
| 102 | 0x560f10 | (unique, 0x24100, 8) = cast((unique, 0x10000261, 8)) | (unique, 0x24100, 8) | (unique, 0x10000261, 8) | inferred |
| 103 | 0x560f14 | (ram, 0x322c20, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 104 | 0x560f1c | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x560f20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x560f20 | if ((unique, 0x31600, 1)) goto (ram, 0x560f40, 1) |  | (ram, 0x560f40, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x560f24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x560f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 109 | 0x560f28 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x560f2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x560f2c | if ((unique, 0x31600, 1)) goto (ram, 0x560f40, 1) |  | (ram, 0x560f40, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x560f3c | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000b9, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8),... | inferred |
| 113 | 0x560f3c | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 114 | 0x560f44 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x560f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x560f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 117 | 0x560f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x560f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 119 | 0x560f50 | (unique, 0x74a00, 2) = (unique, 0x100000ab, 2) + (unique, 0x100000ad, 2) | (unique, 0x74a00, 2) | (unique, 0x100000ab, 2), (unique, 0x100000ad, 2) | exact |
| 120 | 0x560f58 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 121 | 0x560f58 | (unique, 0x100000ab, 2) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 2) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 122 | 0x560f58 | (unique, 0x100000ad, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100000ad, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x560f58 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4048, 8), (const, 0xa, 8)) | (unique, 0x100001b1, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 124 | 0x560f58 | (unique, 0x10000271, 8) = (unique, 0x10000269, 8) + (register, 0x40b8, 8) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (register, 0x40b8, 8) | exact |
| 125 | 0x560f58 | (unique, 0x10000269, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001b1, 8) | inferred |
| 126 | 0x560f58 | (unique, 0xbe00, 8) = cast((unique, 0x10000271, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000271, 8) | inferred |
| 127 | 0x560f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x560f5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 129 | 0x560f60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x560f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 131 | 0x560f68 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 132 | 0x560f68 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x560f68 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 134 | 0x560f68 | (unique, 0x10000281, 8) = (unique, 0x10000279, 8) + (register, 0x40b8, 8) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (register, 0x40b8, 8) | exact |
| 135 | 0x560f68 | (unique, 0x10000279, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001e1, 8) | inferred |
| 136 | 0x560f68 | (unique, 0xbe00, 8) = cast((unique, 0x10000281, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000281, 8) | inferred |
| 137 | 0x560f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x560f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 139 | 0x560f70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 140 | 0x560f70 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x560f74 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 142 | 0x560f78 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 143 | 0x560f7c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 144 | 0x560f80 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 145 | 0x560f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x560f84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x560f84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 148 | 0x560f84 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 149 | 0x560f8c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 150 | 0x560f8c | if ((unique, 0x2400, 1)) goto (ram, 0x560ed4, 1) |  | (ram, 0x560ed4, 1), (unique, 0x2400, 1) | inferred |
| 151 | 0x560f90 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 152 | 0x560f90 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 153 | 0x560f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x560fa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x560de0\n0x560e04"]
    BB1["Block 1\n0x560e08\n0x560e10"]
    BB2["Block 2\n0x560e14\n0x560e14"]
    BB3["Block 3\n0x560e18\n0x560e28"]
    BB4["Block 4\n0x560e2c\n0x560e38"]
    BB5["Block 5\n0x560e3c\n0x560e74"]
    BB6["Block 6\n0x560e74\n0x560e74"]
    BB7["Block 7\n0x560e74\n0x560e84"]
    BB8["Block 8\n0x560e8c\n0x560e9c"]
    BB9["Block 9\n0x560ea0\n0x560ea0"]
    BB10["Block 10\n0x560ea4\n0x560eb4"]
    BB11["Block 11\n0x560eb8\n0x560ed0"]
    BB12["Block 12\n0x560ed4\n0x560eec"]
    BB13["Block 13\n0x560ef0\n0x560f20"]
    BB14["Block 14\n0x560f24\n0x560f2c"]
    BB15["Block 15\n0x560f30\n0x560f3c"]
    BB16["Block 16\n0x560f40\n0x560f68"]
    BB17["Block 17\n0x560f6c\n0x560f8c"]
    BB18["Block 18\n0x560f90\n0x560fa8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560de0 | 0x560e04 | 0 | 2 |
| 1 | 0x560e08 | 0x560e10 | 1 | 2 |
| 2 | 0x560e14 | 0x560e14 | 1 | 1 |
| 3 | 0x560e18 | 0x560e28 | 2 | 2 |
| 4 | 0x560e2c | 0x560e38 | 2 | 1 |
| 5 | 0x560e3c | 0x560e74 | 2 | 2 |
| 6 | 0x560e74 | 0x560e74 | 1 | 1 |
| 7 | 0x560e74 | 0x560e84 | 2 | 2 |
| 8 | 0x560e8c | 0x560e9c | 2 | 2 |
| 9 | 0x560ea0 | 0x560ea0 | 1 | 1 |
| 10 | 0x560ea4 | 0x560eb4 | 2 | 2 |
| 11 | 0x560eb8 | 0x560ed0 | 1 | 1 |
| 12 | 0x560ed4 | 0x560eec | 2 | 2 |
| 13 | 0x560ef0 | 0x560f20 | 1 | 2 |
| 14 | 0x560f24 | 0x560f2c | 1 | 2 |
| 15 | 0x560f30 | 0x560f3c | 1 | 1 |
| 16 | 0x560f40 | 0x560f68 | 3 | 1 |
| 17 | 0x560f6c | 0x560f8c | 2 | 2 |
| 18 | 0x560f90 | 0x560fa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x560de0\n0x560e07"]
    BB1["Block 1\n0x560e08\n0x560e13"]
    BB2["Block 2\n0x560e14\n0x560e17"]
    BB3["Block 3\n0x560e18\n0x560e2b"]
    BB4["Block 4\n0x560e2c\n0x560e3b"]
    BB5["Block 5\n0x560e3c\n0x560e87"]
    BB6["Block 6\n0x560e88\n0x560e8b"]
    BB7["Block 7\n0x560e8c\n0x560e9f"]
    BB8["Block 8\n0x560ea0\n0x560ea3"]
    BB9["Block 9\n0x560ea4\n0x560eb7"]
    BB10["Block 10\n0x560eb8\n0x560ed3"]
    BB11["Block 11\n0x560ed4\n0x560eef"]
    BB12["Block 12\n0x560ef0\n0x560f23"]
    BB13["Block 13\n0x560f24\n0x560f2f"]
    BB14["Block 14\n0x560f30\n0x560f3f"]
    BB15["Block 15\n0x560f40\n0x560f6b"]
    BB16["Block 16\n0x560f6c\n0x560f8f"]
    BB17["Block 17\n0x560f90\n0x560fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560de0 | 0x560e07 | 10 |
| 1 | 0x560e08 | 0x560e13 | 3 |
| 2 | 0x560e14 | 0x560e17 | 1 |
| 3 | 0x560e18 | 0x560e2b | 5 |
| 4 | 0x560e2c | 0x560e3b | 4 |
| 5 | 0x560e3c | 0x560e87 | 19 |
| 6 | 0x560e88 | 0x560e8b | 1 |
| 7 | 0x560e8c | 0x560e9f | 5 |
| 8 | 0x560ea0 | 0x560ea3 | 1 |
| 9 | 0x560ea4 | 0x560eb7 | 5 |
| 10 | 0x560eb8 | 0x560ed3 | 7 |
| 11 | 0x560ed4 | 0x560eef | 7 |
| 12 | 0x560ef0 | 0x560f23 | 13 |
| 13 | 0x560f24 | 0x560f2f | 3 |
| 14 | 0x560f30 | 0x560f3f | 4 |
| 15 | 0x560f40 | 0x560f6b | 11 |
| 16 | 0x560f6c | 0x560f8f | 9 |
| 17 | 0x560f90 | 0x560fab | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 10 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pAnimBlockName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c70, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31eb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31da80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bd80, 8) |
| call_arg | callee: (ram, 0x322c20, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateAssociations["CreateAssociations"]
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> CreateAssociations
    _CAnimBlendStaticAssociation_callee["~CAnimBlendStaticAssociation"]
    CreateAssociations -->|"call"| _CAnimBlendStaticAssociation_callee
    operator_delete___callee["operator.delete[]"]
    CreateAssociations -->|"call"| operator_delete___callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CreateAssociations -->|"call"| GetAnimationBlock_callee
    operator_new___callee["operator.new[]"]
    CreateAssociations -->|"call"| operator_new___callee
    CAnimBlendStaticAssociation_callee["CAnimBlendStaticAssociation"]
    CreateAssociations -->|"call"| CAnimBlendStaticAssociation_callee
    GetModelInfoFromHashKey_callee["GetModelInfoFromHashKey"]
    CreateAssociations -->|"call"| GetModelInfoFromHashKey_callee
    None_callee[""]
    CreateAssociations --->|"indirect"| None_callee
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    CreateAssociations -->|"call"| RpAnimBlendClumpInit_callee
    Init_callee["Init"]
    CreateAssociations -->|"call"| Init_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    CreateAssociations -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CreateAssociations -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CreateAssociations -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    CreateAssociations -->|"call"| RpClumpDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x329c70` | `0x560e20` | No | Yes | ~CAnimBlendStaticAssociation |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x560e30` | No | Yes | operator.delete[] |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x560e40` | No | Yes | GetAnimationBlock |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x560e78` | No | Yes | operator.new[] |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x31eb10` | `0x560e90` | No | Yes | CAnimBlendStaticAssociation |
| `GetModelInfoFromHashKey` | `CModelInfo` | `0x31da80` | `0x560ee8` | No | Yes | GetModelInfoFromHashKey |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x560ef8` | Yes | No |  |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x560f00` | No | Yes | RpAnimBlendClumpInit |
| `Init` | `CAnimBlendStaticAssociation` | `0x322c20` | `0x560f14` | No | Yes | Init |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x560f1c` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x560f28` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x560f3c` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x560f44` | No | Yes | RpClumpDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875b98` | — | — | INDIRECTION | No | Yes |
| `0x8c4c00` | — | — | DATA | No | Yes |
| `0x561208` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

