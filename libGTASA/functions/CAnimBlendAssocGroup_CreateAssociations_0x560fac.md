# Function: `CreateAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::CreateAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560fac` |
| **Signature** | `void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, char * pAnimNames, char * pModelNames, int32 iElementSize)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x560fac` .. `0x56120b` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:148
DWARF DIE: 825080
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, char * pAnimNames, char * pModelNames, int32 iElementSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560fac
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, char * pAnimNames, char * pModelNames, int32 iElementSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendStaticAssociation @ 0x329c70 | CAnimBlendStaticAssociation
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CAnimBlendStaticAssociation @ 0x31eb10 | CAnimBlendStaticAssociation
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: Init @ 0x322c20 | CAnimBlendStaticAssociation
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: CreateAssociations @ 0x560de0 | CAnimBlendAssocGroup
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: RpSkin * | RpSkin
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: char * | char
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: long | long
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimBlendAssocGroup.cpp:148
   DWARF DIE: 825080
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char *
   pAnimBlockName, char * pAnimNames, char * pModelNames, int32 iElementSize) */

void __thiscall
CAnimBlendAssocGroup::CreateAssociations
          (CAnimBlendAssocGroup *this,char *pAnimBlockName,char *pAnimNames,char *pModelNames,
          int32 iElementSize)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined1[16] auVar4 [16];
  uint32 uVar5;
  uint uVar6;
  CAnimBlock *pCVar7;
  ulong *puVar8;
  CBaseModelInfo *pCVar9;
  RpAtomic *pRVar10;
  RpSkin *pRVar11;
  int iVar12;
  CAnimBlendHierarchy *pCVar13;
  int iVar14;
  char *pString;
  int iVar15;
  CAnimBlendStaticAssociation *pCVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  RpClump *pClump;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 iCrossRefIndex@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: char * pCurrAnimName@[???]
                       Unresolved local var: char * pCurrModelName@[???] */
  if (pModelNames == (char *)0x0) {
    CreateAssociations(this,pAnimBlockName);
    return;
  }
  pCVar16 = this->m_aAssociationArray;
  if (pCVar16 != (CAnimBlendStaticAssociation *)0x0) {
                    /* Begin: inline void DestroyAssociations(CAnimBlendAssocGroup * this) */
    pCVar13 = pCVar16[-1].m_pAnimBlendHierarchy;
    if (pCVar13 != (CAnimBlendHierarchy *)0x0) {
      lVar18 = (long)pCVar13 << 5;
      do {
        CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation
                  ((CAnimBlendStaticAssociation *)
                   ((long)&pCVar16[-1]._vptr_CAnimBlendStaticAssociation + lVar18));
        lVar18 = lVar18 + -0x20;
      } while (lVar18 != 0);
    }
    operator_delete__(&pCVar16[-1].m_pAnimBlendHierarchy);
    this->m_aAssociationArray = (CAnimBlendStaticAssociation *)0x0;
    this->m_numAssociations = 0;
  }
  pCVar7 = CAnimManager::GetAnimationBlock(pAnimBlockName);
  this->m_pAnimBlock = pCVar7;
  iVar12 = pCVar7->m_numAnims;
  uVar19 = (ulong)iVar12;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar19;
  uVar17 = uVar19 * 0x20;
  uVar1 = uVar17 + 8;
  if (SUB168(auVar4 * ZEXT816(0x20),8) != 0 || 0xfffffffffffffff7 < uVar17) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar8 = operator_new__(uVar1);
  *puVar8 = uVar19;
  pCVar16 = (CAnimBlendStaticAssociation *)(puVar8 + 1);
  if (iVar12 != 0) {
    do {
      CAnimBlendStaticAssociation::CAnimBlendStaticAssociation(pCVar16);
      uVar17 = uVar17 - 0x20;
      pCVar16 = pCVar16 + 1;
    } while (uVar17 != 0);
    pCVar7 = this->m_pAnimBlock;
  }
  this->m_aAssociationArray = (CAnimBlendStaticAssociation *)(puVar8 + 1);
  this->m_numAssociations = 0;
  iVar12 = pCVar7->m_numAnims;
  if (0 < iVar12) {
    iVar15 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendHierarchy * pHierarchy@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpClump * pClump@[???] */
      if (0 < iVar12) {
        iVar3 = pCVar7->m_animIndex;
                    /* Begin: inline CAnimBlendHierarchy * GetAnimation(int32 iAnimationNum) */
        iVar12 = 0;
        pString = pAnimNames;
        iVar14 = -1;
        do {
          uVar5 = CKeyGen::GetUppercaseKey(pString);
          pString = pString + iElementSize;
          iVar2 = iVar12;
          if (uVar5 != CAnimManager::ms_aAnimations[iVar3 + iVar15].m_hashKey) {
            iVar2 = iVar14;
          }
          iVar12 = iVar12 + 1;
          iVar14 = iVar2;
        } while (iVar12 < this->m_pAnimBlock->m_numAnims);
        if (iVar2 != -1) {
                    /* Begin: inline void ResetModelInfoSearch(void) */
          CModelInfo::ms_lastPositionSearched = 0;
          pCVar9 = CModelInfo::GetModelInfo
                             (pModelNames + (long)iVar2 * (long)iElementSize,(int32 *)0x0);
          if (pCVar9 != (CBaseModelInfo *)0x0) {
            uVar6 = (*pCVar9->_vptr_CBaseModelInfo[0xb])();
            pClump = (RpClump *)(ulong)uVar6;
            RpAnimBlendClumpInit(pClump);
            CAnimBlendStaticAssociation::Init
                      (this->m_aAssociationArray + this->m_numAssociations,pClump,
                       CAnimManager::ms_aAnimations + (iVar3 + iVar15));
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
            pRVar10 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_1_3_0
                       Unresolved local var: RpSkin * pSkin@[???] */
            if ((pRVar10 != (RpAtomic *)0x0) &&
               (pRVar11 = RpSkinGeometryGetSkin(pRVar10->geometry), pRVar11 != (RpSkin *)0x0)) {
              RpClumpForAllAtomics(pClump,AtomicRemoveAnimFromSkinCB,(void *)0x0);
            }
            RpClumpDestroy(pClump);
                    /* Begin: inline void SetAnimId(CAnimBlendStaticAssociation * this, int32 id) */
            this->m_aAssociationArray[this->m_numAssociations].m_animId =
                 (short)this->m_idOffset + (short)iVar15;
                    /* Begin: inline void SetAnimGrp(CAnimBlendStaticAssociation * this, int32 grp)
                        */
            this->m_aAssociationArray[this->m_numAssociations].m_animGrp = (int16)this->m_grpId;
            this->m_numAssociations = this->m_numAssociations + 1;
          }
        }
      }
      pCVar7 = this->m_pAnimBlock;
      iVar15 = iVar15 + 1;
      iVar12 = pCVar7->m_numAnims;
    } while (iVar15 < iVar12);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560fdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x560fdc` | **CBRANCH** | `` | `(ram, 0x5611e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x560fe0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x560fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x560fe4` | **CBRANCH** | `` | `(ram, 0x56101c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x560fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 7 | `0x560fec` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x560fec` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100000ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x560ff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x560ff0` | **CBRANCH** | `` | `(ram, 0x56100c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x560ff4` | **INT_LEFT** | `(register, 0x40d0, 8)` | `(unique, 0x10000270, 8), (const, 0x5, 8)` | Left bit shift |
| 12 | `0x560ff4` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x560ff8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x560ff8` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x560ffc` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x560ffc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x560ffc` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (register, 0x40d0, 8)` | Integer addition |
| 18 | `0x560ffc` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 19 | `0x560ffc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 20 | `0x561000` | **CALL** | `` | `(ram, 0x329c70, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x561000` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x561004` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 23 | `0x561008` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x561008` | **CBRANCH** | `` | `(ram, 0x560ff8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56100c` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x561010` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 27 | `0x561010` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x561014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x561014` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x561014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x561018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x561018` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x561018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x56101c` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x561020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x561020` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x561028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 38 | `0x561028` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x561028` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56102c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x56102c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x56102c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x561034` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 44 | `0x561034` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20, 8)` | Zero-extend integer to a larger bit-width |
| 45 | `0x561034` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 46 | `0x561034` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x561034` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x561034` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 49 | `0x561038` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer multiplication |
| 50 | `0x56103c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x561044` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (register, 0x40c8, 8)` | Unsigned integer less-than (<) |
| 52 | `0x561044` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 53 | `0x561054` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 54 | `0x561054` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 55 | `0x561054` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x561054` | **BOOL_OR** | `(unique, 0x100000cc, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 57 | `0x561058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 58 | `0x561058` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x561060` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 60 | `0x561060` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x561060` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x561060` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 63 | `0x561064` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x561064` | **CBRANCH** | `` | `(ram, 0x561084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x561064` | **COPY** | `(unique, 0x10000258, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 66 | `0x56106c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x56106c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x56106c` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x561070` | **CALL** | `` | `(ram, 0x31eb10, 8), (register, 0x40b8, 8)` | Direct function call |
| 70 | `0x561070` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x561074` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Integer subtraction |
| 72 | `0x561078` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x56107c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x56107c` | **CBRANCH** | `` | `(ram, 0x56106c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x56107c` | **COPY** | `(unique, 0x10000250, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x561080` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 77 | `0x561080` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x561084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 79 | `0x561084` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x561084` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x561084` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x561084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x561088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x561088` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x561088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x56108c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x56108c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x561094` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 89 | `0x561094` | **CBRANCH** | `` | `(ram, 0x5611cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x561098` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x56109c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x5610a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5610a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5610a4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5610a4` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5610a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 97 | `0x5610a8` | **CBRANCH** | `` | `(ram, 0x5611b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5610ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x5610ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5610b8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x5610bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c8, 4)` | Integer addition |
| 102 | `0x5610c0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 103 | `0x5610c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x5610c4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5610c4` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5610c8` | **COPY** | `(unique, 0x10000260, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 107 | `0x5610c8` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 108 | `0x5610cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000260, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5610cc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5610cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5610cc` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5610d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x40c0, 8)` | Direct function call |
| 113 | `0x5610d0` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5610d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 115 | `0x5610d4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5610d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 117 | `0x5610d8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5610dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5610e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x5610e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5610e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 122 | `0x5610e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5610e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5610e8` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 125 | `0x5610e8` | **COPY** | `(unique, 0x1000024c, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 126 | `0x5610ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x5610f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 128 | `0x5610f4` | **CBRANCH** | `` | `(ram, 0x5610cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5610f4` | **COPY** | `(unique, 0x1000026c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 130 | `0x5610f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 131 | `0x5610fc` | **CBRANCH** | `` | `(ram, 0x5611b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x561100` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x561104` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | Integer multiplication |
| 134 | `0x561104` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4018, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x561114` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x561118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 137 | `0x561118` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x56111c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x56111c` | **CBRANCH** | `` | `(ram, 0x5611b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x561120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 141 | `0x561120` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x561124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x561124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x561128` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x561128` | **INT_ZEXT** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x561128` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x561128` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 148 | `0x561130` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x561130` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x561134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x561134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x561138` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x561138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x561138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x561144` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x561148` | **CALL** | `` | `(ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 157 | `0x561148` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x561150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x561150` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x561154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x561154` | **CBRANCH** | `` | `(ram, 0x561178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x561158` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x561158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x56115c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x56115c` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x561160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x561160` | **CBRANCH** | `` | `(ram, 0x561178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x561174` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (...` | Direct function call |
| 169 | `0x561174` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x561174` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x561178` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x56117c` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x56117c` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x561180` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 175 | `0x561180` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 176 | `0x561180` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x561180` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x561184` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x561184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x561188` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000c5, 2), (unique, 0x100000c7, 2)` | Integer addition |
| 181 | `0x56118c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x561194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 183 | `0x561194` | **SUBPIECE** | `(unique, 0x100000c5, 2)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x561194` | **SUBPIECE** | `(unique, 0x100000c7, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x561194` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x561194` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x561194` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d7, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x561198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x561198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x56119c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x56119c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x56119c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5611a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x5611a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5611a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 196 | `0x5611a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x5611a8` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5611a8` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5611a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000207, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5611ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x5611ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5611b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x5611b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 204 | `0x5611b4` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5611b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5611b8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 207 | `0x5611b8` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5611b8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5611bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 210 | `0x5611c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x5611c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5611c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 213 | `0x5611c8` | **CBRANCH** | `` | `(ram, 0x5610a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5611cc` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5611e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x5611e4` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |
| 217 | `0x561208` | **CALL** | `` | `(ram, 0x560de0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 218 | `0x561208` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 219 | `0x561208` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x561208` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| uVar1 | (unique, 0x23700, 8) | ? | — | 114 | 641 | 527 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 140 | 641 | 501 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 137 | 641 | 504 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 275 | 1659 | 1384 |
| iVar2 | (unique, 0x10000248, 4) | ? | — | 636 | 1653 | 1017 |
| iVar2 | (unique, 0x1000024c, 4) | ? | — | 636 | 1654 | 1018 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 201 | 211 | 10 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 330 | 331 | 1 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 255 | 1225 | 970 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 170 | 1216 | 1046 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 413 | 1216 | 803 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 89 | 146 | 57 |
| iVar12 | (register, 0x4040, 4) | ? | — | 198 | 1216 | 1018 |
| iVar12 | (register, 0x40d8, 4) | ? | — | 255 | 1653 | 1398 |
| iVar12 | (register, 0x40d8, 4) | ? | — | 1224 | 1225 | 1 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 56 | 1660 | 1604 |
| iVar14 | (unique, 0x10000268, 4) | ? | — | 1234 | 1658 | 424 |
| iVar14 | (unique, 0x1000026c, 4) | ? | — | 1234 | 1659 | 425 |
| iVar14 | (register, 0x40b0, 4) | ? | — | 1234 | 1654 | 420 |
| pString | (unique, 0x24100, 8) | ? | — | 232 | 1164 | 932 |
| pString | (unique, 0x10000260, 8) | ? | — | 1164 | 1657 | 493 |
| pString | (register, 0x40c0, 8) | ? | — | 223 | 1164 | 941 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 408 | 1220 | 812 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 211 | 1253 | 1042 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 1219 | 1220 | 1 |
| pCVar16 | (unique, 0x10000250, 8) | ? | — | 1162 | 1655 | 493 |
| pCVar16 | (unique, 0x10000258, 8) | ? | — | 1162 | 1656 | 494 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 151 | 1618 | 1467 |
| pCVar16 | (register, 0x40c8, 8) | ? | — | 51 | 1610 | 1559 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 152 | 1178 | 1026 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 152 | 1178 | 1026 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 96 | 1178 | 1082 |
| auVar4 | (unique, 0x84a00, 16) | ? | — | 92 | 94 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 223 | 243 | 20 |
| uVar6 | (register, 0x4000, 4) | ? | — | 301 | 915 | 614 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 84 | 1616 | 1532 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 1159 | 1623 | 464 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 1159 | 1622 | 463 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 404 | 1647 | 1243 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 163 | 1161 | 998 |
| puVar8 | (register, 0x4000, 8) | ? | — | 140 | 1617 | 1477 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 292 | 1627 | 1335 |
| pClump | (register, 0x4000, 8) | ? | — | 304 | 1664 | 1360 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 324 | 1631 | 1307 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 70 | 1612 | 1542 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 59 | 1183 | 1124 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 70 | 1183 | 1113 |
| this | (register, 0x4000, 8) | ? | — | 504 | 1646 | 1142 |
| uVar19 | (register, 0x40d0, 8) | ? | — | 90 | 1652 | 1562 |
| pAnimNames | (register, 0x4010, 8) | ? | — | 1657 | 1657 | 0 |
| pAnimBlockName | (register, 0x4008, 8) | ? | — | 84 | 504 | 420 |
| iElementSize | (register, 0x4020, 4) | ? | — | 186 | 186 | 0 |
| pModelNames | (register, 0x4018, 8) | ? | — | 48 | 283 | 235 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| pAnimNames | char * | 1 |
| pAnimBlockName | char * | 1 |
| iElementSize | typedef int32 sdword | 1 |
| pModelNames | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3d000, 8) | 0x561054 | CALL@0x561058 |
| iVar2 | (unique, 0x3b200, 4) | 0x5610e8 | COPY@0x5610f4, INT_NOTEQUAL@0x5610f8, INT_SEXT@0x561100 |
| iVar12 | (register, 0x4040, 4) | 0x5610a4 | INT_SLESS@0x5610a8 |
| iVar12 | (register, 0x40d8, 4) | 0x5610cc | COPY@0x5610e8, INT_ADD@0x5610ec |
| iVar14 | (register, 0x40b0, 4) | 0x5610cc | COPY@0x5610e8 |
| pString | (register, 0x40c0, 8) | 0x5610cc | CALL@0x5610d0, PTRADD@0x5610dc |
| iVar15 | (register, 0x40c8, 4) | 0x5610a4 | INT_ADD@0x5610bc, SUBPIECE@0x561194, INT_ADD@0x5611bc |
| pCVar16 | (register, 0x40b8, 8) | 0x56106c | CALL@0x561070, PTRADD@0x561078 |
| uVar17 | (register, 0x40c8, 8) | 0x56106c | INT_SUB@0x561074 |
| pCVar7 | (register, 0x40b8, 8) | 0x5610a4 | PTRSUB@0x5610ac |
| pCVar7 | (register, 0x40b8, 8) | 0x561084 | PTRSUB@0x56108c, MULTIEQUAL@0x5610a4 |
| lVar18 | (register, 0x40d0, 8) | 0x560ff8 | INT_ADD@0x560ffc, INT_ADD@0x561004 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 155

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560fac | — |
| block_1 | BlockNode | B1 | 0x560fe0 | — |
| block_2 | BlockNode | B2 | 0x560fe8 | — |
| block_3 | BlockNode | B3 | 0x560ff4 | — |
| block_4 | BlockNode | B4 | 0x560ff8 | — |
| block_5 | BlockNode | B5 | 0x56100c | — |
| block_6 | BlockNode | B6 | 0x56101c | — |
| block_7 | BlockNode | B7 | 0x561054 | — |
| block_8 | BlockNode | B8 | 0x561054 | — |
| block_9 | BlockNode | B9 | 0x56106c | — |
| block_10 | BlockNode | B10 | 0x561080 | — |
| block_11 | BlockNode | B11 | 0x561084 | — |
| block_12 | BlockNode | B12 | 0x561098 | — |
| block_13 | BlockNode | B13 | 0x5610a4 | — |
| block_14 | BlockNode | B14 | 0x5610ac | — |
| block_15 | BlockNode | B15 | 0x5610cc | — |
| block_16 | BlockNode | B16 | 0x5610e8 | — |
| block_17 | BlockNode | B17 | 0x5610e8 | — |
| block_18 | BlockNode | B18 | 0x5610f8 | — |
| block_19 | BlockNode | B19 | 0x561100 | — |
| block_20 | BlockNode | B20 | 0x561120 | — |
| block_21 | BlockNode | B21 | 0x561158 | — |
| block_22 | BlockNode | B22 | 0x561164 | — |
| block_23 | BlockNode | B23 | 0x561178 | — |
| block_24 | BlockNode | B24 | 0x5611b8 | — |
| block_25 | BlockNode | B25 | 0x5611cc | — |
| block_26 | BlockNode | B26 | 0x5611e8 | — |
| stmt_0 | StmtNode | assignment | 0x560fdc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x560fdc | 1 |
| expr_3 | ExprNode | None (ram, 0x5611e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x560fe0 | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560fe0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560fe4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x560fe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x56101c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x560fec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560fec | 7 |
| expr_15 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x560fec | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000ef, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x560ff0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x560ff0 | 10 |
| expr_21 | ExprNode | None (ram, 0x56100c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x560ff4 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000270, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x560ff4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x560ff8 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x560ff8 | 14 |
| expr_29 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x560ffc | 15 |
| expr_31 | ExprNode | (unique, 0x10000107, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x560ffc | 16 |
| expr_33 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x560ffc | 17 |
| expr_35 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (register, 0x40d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560ffc | 18 |
| expr_37 | ExprNode | (unique, 0x10000278, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x560ffc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000280, 8) | — | — |
| stmt_40 | StmtNode | call | 0x561000 | 20 |
| expr_41 | ExprNode | None (ram, 0x329c70, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561000 | 21 |
| expr_43 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x561004 | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x561008 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x561008 | 24 |
| expr_49 | ExprNode | None (ram, 0x560ff8, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56100c | 25 |
| expr_51 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x561010 | 26 |
| expr_53 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561010 | 27 |
| expr_55 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | store | 0x561014 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x561014 | 29 |
| expr_59 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x561014 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x561018 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x561018 | 32 |
| expr_65 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x561018 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56101c | 34 |
| expr_69 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x561020 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x561020 | 36 |
| expr_73 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | store | 0x561028 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561028 | 38 |
| expr_77 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x561028 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x56102c | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56102c | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56102c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x561034 | 43 |
| expr_87 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x561034 | 44 |
| expr_89 | ExprNode | (unique, 0x84b00, 16) (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x561034 | 45 |
| expr_91 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_92 | StmtNode | assignment | 0x561034 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x561034 | 47 |
| expr_95 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x561034 | 48 |
| expr_97 | ExprNode | (unique, 0x84a00, 8) (register, 0x40d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x561038 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 8) (register, 0x40d0, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56103c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x561044 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (const, 0xfffffffffffffff7, 8), (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x561044 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x561054 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x561054 | 54 |
| expr_109 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x561054 | 55 |
| expr_111 | ExprNode | (unique, 0x3d000, 8) (unique, 0x23700, 8), (unique, 0x3d000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x561054 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cc, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | call | 0x561058 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x561058 | 58 |
| expr_117 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | store | 0x561060 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x561060 | 60 |
| expr_121 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x91, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x561060 | 61 |
| expr_123 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x561060 | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000288, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x561064 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x561064 | 64 |
| expr_129 | ExprNode | None (ram, 0x561084, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x561064 | 65 |
| expr_131 | ExprNode | (unique, 0x10000258, 8) (register, 0x40c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56106c | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000250, 8), (unique, 0x10000258, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56106c | 67 |
| expr_135 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56106c | 68 |
| expr_137 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x561070 | 69 |
| expr_139 | ExprNode | None (ram, 0x31eb10, 8), (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x561070 | 70 |
| expr_141 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x561074 | 71 |
| expr_143 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x561078 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56107c | 73 |
| expr_147 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x56107c | 74 |
| expr_149 | ExprNode | None (ram, 0x56106c, 1), (unique, 0x31400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x56107c | 75 |
| expr_151 | ExprNode | (unique, 0x10000250, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x561080 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x561080 | 77 |
| expr_155 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x561084 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x561084 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x561084 | 80 |
| expr_161 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0xa5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x561084 | 81 |
| expr_163 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x561084 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x561088 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x561088 | 84 |
| expr_169 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x561088 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x56108c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56108c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x561094 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x561094 | 89 |
| expr_179 | ExprNode | None (ram, 0x5611cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x561098 | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56109c | 91 |
| expr_183 | ExprNode | (register, 0x40d0, 8) (register, 0x4020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5610a4 | 92 |
| expr_185 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5610a4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5610a4 | 94 |
| expr_189 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5610a4 | 95 |
| expr_191 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5610a8 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5610a8 | 97 |
| expr_195 | ExprNode | None (ram, 0x5611b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5610ac | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5610ac | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5610b8 | 100 |
| expr_201 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5610bc | 101 |
| expr_203 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40c8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5610c0 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5610c4 | 103 |
| expr_207 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5610c4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5610c4 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_212 | StmtNode | assignment | 0x5610c8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000260, 8) (register, 0x4010, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5610c8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000268, 4) (register, 0x40b0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5610cc | 108 |
| expr_217 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000260, 8), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5610cc | 109 |
| expr_219 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5610cc | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5610cc | 111 |
| expr_223 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x5610d0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x40c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5610d0 | 113 |
| expr_227 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0xdf, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5610d4 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5610d4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5610d8 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5610d8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000187, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5610dc | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40d0, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | load | 0x5610e0 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5610e0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5610e4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5610e8 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5610e8 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5610e8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000248, 4) (register, 0x40d8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5610e8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000024c, 4) (register, 0x40b0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5610ec | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5610f4 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5610f4 | 128 |
| expr_257 | ExprNode | None (ram, 0x5610cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5610f4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000026c, 4) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5610f8 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5610fc | 131 |
| expr_263 | ExprNode | None (ram, 0x5611b8, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x561100 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x561104 | 133 |
| expr_267 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x561104 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x561114 | 135 |
| expr_271 | ExprNode | (ram, 0xc8d7e0, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x561118 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x561118 | 137 |
| expr_275 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x124, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56111c | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x56111c | 139 |
| expr_279 | ExprNode | None (ram, 0x5611b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | load | 0x561120 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x561120 | 141 |
| expr_283 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x561124 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x561124 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x561128 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x561128 | 145 |
| expr_291 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x561128 | 146 |
| expr_293 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x12d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x561128 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (unique, 0x10000290, 8) | — | — |
| stmt_296 | StmtNode | call | 0x561130 | 148 |
| expr_297 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x561130 | 149 |
| expr_299 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x130, 4) | — | — |
| stmt_300 | StmtNode | load | 0x561134 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x561134 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x561138 | 152 |
| expr_305 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x561138 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x561138 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x561144 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_312 | StmtNode | call | 0x561148 | 156 |
| expr_313 | ExprNode | None (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_314 | StmtNode | assignment | 0x561148 | 157 |
| expr_315 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x141, 4) | — | — |
| stmt_316 | StmtNode | call | 0x561150 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x561150 | 159 |
| expr_319 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x144, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x561154 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x561154 | 161 |
| expr_323 | ExprNode | None (ram, 0x561178, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | load | 0x561158 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x561158 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | call | 0x56115c | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x56115c | 165 |
| expr_331 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x14a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x561160 | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x561160 | 167 |
| expr_335 | ExprNode | None (ram, 0x561178, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | call | 0x561174 | 168 |
| expr_337 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (con... | — | — |
| stmt_338 | StmtNode | assignment | 0x561174 | 169 |
| expr_339 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x153, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x561174 | 170 |
| expr_341 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x561178 | 171 |
| expr_343 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x56117c | 172 |
| expr_345 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x56117c | 173 |
| expr_347 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x156, 4) | — | — |
| stmt_348 | StmtNode | load | 0x561180 | 174 |
| expr_349 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_350 | StmtNode | load | 0x561180 | 175 |
| expr_351 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x561180 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x561180 | 177 |
| expr_355 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | load | 0x561184 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x561184 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x561188 | 180 |
| expr_361 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000c5, 2), (unique, 0x100000c7, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x56118c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (unique, 0x47c00, 4) | — | — |
| stmt_364 | StmtNode | store | 0x561194 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x561194 | 183 |
| expr_367 | ExprNode | (unique, 0x100000c5, 2) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x561194 | 184 |
| expr_369 | ExprNode | (unique, 0x100000c7, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x561194 | 185 |
| expr_371 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x173, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x561194 | 186 |
| expr_373 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x561194 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d7, 8), (const, 0xa, 8) | — | — |
| stmt_376 | StmtNode | load | 0x561198 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x561198 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x56119c | 190 |
| expr_381 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x56119c | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x56119c | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | load | 0x5611a0 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5611a0 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | store | 0x5611a8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x5611a8 | 196 |
| expr_393 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5611a8 | 197 |
| expr_395 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x186, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5611a8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_398 | StmtNode | assignment | 0x5611a8 | 199 |
| expr_399 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000207, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | load | 0x5611ac | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5611ac | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5611b0 | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | store | 0x5611b4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5611b4 | 204 |
| expr_409 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x192, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5611b4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | load | 0x5611b8 | 206 |
| expr_413 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5611b8 | 207 |
| expr_415 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)... | — | — |
| stmt_416 | StmtNode | assignment | 0x5611b8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5611bc | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | load | 0x5611c0 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5611c0 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5611c8 | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x5611c8 | 213 |
| expr_427 | ExprNode | None (ram, 0x5610a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5611cc | 214 |
| expr_429 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_430 | StmtNode | return | 0x5611e4 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5611e4 | 216 |
| expr_433 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |
| stmt_434 | StmtNode | call | 0x561208 | 217 |
| expr_435 | ExprNode | None (ram, 0x560de0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | return | 0x561208 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x561208 | 219 |
| expr_439 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x1f8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x561208 | 220 |
| expr_441 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560fdc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x560fdc | if ((unique, 0x31600, 1)) goto (ram, 0x5611e8, 1) |  | (ram, 0x5611e8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x560fe0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x560fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x560fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x560fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x56101c, 1) |  | (ram, 0x56101c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x560fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 7 | 0x560fec | (unique, 0x100000ef, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x100000ef, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 8 | 0x560fec | (register, 0x40c0, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (unique, 0x100000ef, 8), (const, 0x18, 8) | inferred |
| 9 | 0x560ff0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x560ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x56100c, 1) |  | (ram, 0x56100c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x560ff4 | (register, 0x40d0, 8) = int_left((unique, 0x10000270, 8), (const, 0x5, 8)) | (register, 0x40d0, 8) | (unique, 0x10000270, 8), (const, 0x5, 8) | inferred |
| 12 | 0x560ff4 | (unique, 0x10000270, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x560ff8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 14 | 0x560ff8 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 15 | 0x560ffc | (unique, 0x10000107, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x10000107, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 16 | 0x560ffc | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 17 | 0x560ffc | (unique, 0x10000280, 8) = (unique, 0x10000278, 8) + (register, 0x40d0, 8) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (register, 0x40d0, 8) | exact |
| 18 | 0x560ffc | (unique, 0x10000278, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x10000278, 8) | (unique, 0x1000010f, 8) | inferred |
| 19 | 0x560ffc | (register, 0x4000, 8) = cast((unique, 0x10000280, 8)) | (register, 0x4000, 8) | (unique, 0x10000280, 8) | inferred |
| 20 | 0x561000 | (ram, 0x329c70, 8)((register, 0x4000, 8)) |  | (ram, 0x329c70, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x561000 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x45, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x45, 4) | inferred |
| 22 | 0x561004 | (register, 0x40d0, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 23 | 0x561008 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x561008 | if ((unique, 0x31400, 1)) goto (ram, 0x560ff8, 1) |  | (ram, 0x560ff8, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x56100c | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 26 | 0x561010 | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 27 | 0x561010 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x4b, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x561014 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x561014 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x4e, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x4e, 4) | inferred |
| 30 | 0x561014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x561018 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x561018 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x51, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x51, 4) | inferred |
| 33 | 0x561018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x56101c | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 35 | 0x561020 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x561020 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x54, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x54, 4) | inferred |
| 37 | 0x561028 | *((unique, 0x1000012f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (register, 0x4000, 8) | exact |
| 38 | 0x561028 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x57, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x57, 4) | inferred |
| 39 | 0x561028 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x56102c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x56102c | (register, 0x40d0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40d0, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x56102c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x561034 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 44 | 0x561034 | (unique, 0x84b00, 16) = int_zext((const, 0x20, 8)) | (unique, 0x84b00, 16) | (const, 0x20, 8) | inferred |
| 45 | 0x561034 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 46 | 0x561034 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 47 | 0x561034 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x561034 | (unique, 0x84a00, 8) = copy((register, 0x40d0, 8)) | (unique, 0x84a00, 8) | (register, 0x40d0, 8) | inferred |
| 49 | 0x561038 | (register, 0x40c8, 8) = int_mult((register, 0x40d0, 8), (const, 0x20, 8)) | (register, 0x40c8, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | inferred |
| 50 | 0x56103c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x561044 | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (register, 0x40c8, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (register, 0x40c8, 8) | inferred |
| 52 | 0x561044 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 53 | 0x561054 | if ((unique, 0x100000cc, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000cc, 1) | inferred |
| 54 | 0x561054 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 55 | 0x561054 | (unique, 0x3d000, 8) = phi((unique, 0x23700, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 56 | 0x561054 | (unique, 0x100000cc, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x100000cc, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 57 | 0x561058 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 58 | 0x561058 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x8c, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x8c, 4) | inferred |
| 59 | 0x561060 | *((register, 0x4000, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d0, 8) | exact |
| 60 | 0x561060 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x91, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x91, 4) | inferred |
| 61 | 0x561060 | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x561060 | (register, 0x40c0, 8) = cast((unique, 0x10000288, 8)) | (register, 0x40c0, 8) | (unique, 0x10000288, 8) | inferred |
| 63 | 0x561064 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x561064 | if ((unique, 0x31500, 1)) goto (ram, 0x561084, 1) |  | (ram, 0x561084, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x561064 | (unique, 0x10000258, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000258, 8) | (register, 0x40c0, 8) | inferred |
| 66 | 0x56106c | (register, 0x40b8, 8) = phi((unique, 0x10000250, 8), (unique, 0x10000258, 8)) | (register, 0x40b8, 8) | (unique, 0x10000250, 8), (unique, 0x10000258, 8) | inferred |
| 67 | 0x56106c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 68 | 0x56106c | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 69 | 0x561070 | (ram, 0x31eb10, 8)((register, 0x40b8, 8)) |  | (ram, 0x31eb10, 8), (register, 0x40b8, 8) | inferred |
| 70 | 0x561070 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x97, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x97, 4) | inferred |
| 71 | 0x561074 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x20, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | exact |
| 72 | 0x561078 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 73 | 0x56107c | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x56107c | if ((unique, 0x31400, 1)) goto (ram, 0x56106c, 1) |  | (ram, 0x56106c, 1), (unique, 0x31400, 1) | inferred |
| 75 | 0x56107c | (unique, 0x10000250, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000250, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x561080 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 77 | 0x561080 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x561084 | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 79 | 0x561084 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 80 | 0x561084 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0xa5, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0xa5, 4) | inferred |
| 81 | 0x561084 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 82 | 0x561084 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x561088 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 84 | 0x561088 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0xa8, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0xa8, 4) | inferred |
| 85 | 0x561088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x56108c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x56108c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 88 | 0x561094 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 89 | 0x561094 | if ((unique, 0x2400, 1)) goto (ram, 0x5611cc, 1) |  | (ram, 0x5611cc, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x561098 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x56109c | (register, 0x40d0, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40d0, 8) | (register, 0x4020, 4) | inferred |
| 92 | 0x5610a4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 93 | 0x5610a4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 94 | 0x5610a4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 95 | 0x5610a4 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 96 | 0x5610a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 97 | 0x5610a8 | if ((unique, 0x2400, 1)) goto (ram, 0x5611b8, 1) |  | (ram, 0x5611b8, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x5610ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x5610ac | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 100 | 0x5610b8 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x5610bc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40c8, 4) | exact |
| 102 | 0x5610c0 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 103 | 0x5610c4 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 104 | 0x5610c4 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 105 | 0x5610c4 | (register, 0x40b8, 8) = ptradd((unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x40b8, 8) | (unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 106 | 0x5610c8 | (unique, 0x10000260, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000260, 8) | (register, 0x4010, 8) | inferred |
| 107 | 0x5610c8 | (unique, 0x10000268, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000268, 4) | (register, 0x40b0, 4) | inferred |
| 108 | 0x5610cc | (register, 0x40c0, 8) = phi((unique, 0x10000260, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (unique, 0x10000260, 8), (unique, 0x24100, 8) | inferred |
| 109 | 0x5610cc | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 110 | 0x5610cc | (register, 0x40b0, 4) = phi((unique, 0x10000268, 4), (unique, 0x1000026c, 4)) | (register, 0x40b0, 4) | (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | inferred |
| 111 | 0x5610cc | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 112 | 0x5610d0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x40c0, 8) | inferred |
| 113 | 0x5610d0 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0xdf, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0xdf, 4) | inferred |
| 114 | 0x5610d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 115 | 0x5610d4 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5610d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 117 | 0x5610d8 | (unique, 0x10000187, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5610dc | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 119 | 0x5610e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x5610e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 121 | 0x5610e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 122 | 0x5610e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x5610e8 | (unique, 0x3b200, 4) = phi((unique, 0x10000248, 4), (unique, 0x1000024c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | inferred |
| 124 | 0x5610e8 | (unique, 0x10000248, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000248, 4) | (register, 0x40d8, 4) | inferred |
| 125 | 0x5610e8 | (unique, 0x1000024c, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000024c, 4) | (register, 0x40b0, 4) | inferred |
| 126 | 0x5610ec | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 127 | 0x5610f4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 128 | 0x5610f4 | if ((unique, 0x2400, 1)) goto (ram, 0x5610cc, 1) |  | (ram, 0x5610cc, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x5610f4 | (unique, 0x1000026c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000026c, 4) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x5610f8 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 131 | 0x5610fc | if ((register, 0x108, 1)) goto (ram, 0x5611b8, 1) |  | (ram, 0x5611b8, 1), (register, 0x108, 1) | inferred |
| 132 | 0x561100 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 133 | 0x561104 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 134 | 0x561104 | (register, 0x4000, 8) = ptradd((register, 0x4018, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 135 | 0x561114 | (ram, 0xc8d7e0, 4) = copy((const, 0x0, 4)) | (ram, 0xc8d7e0, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x561118 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x561118 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x124, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x124, 4) | inferred |
| 138 | 0x56111c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x56111c | if ((unique, 0x31600, 1)) goto (ram, 0x5611b8, 1) |  | (ram, 0x5611b8, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x561120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 141 | 0x561120 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x561124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x561124 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 144 | 0x561128 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 145 | 0x561128 | (unique, 0x10000290, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000290, 8) | (register, 0x4000, 4) | inferred |
| 146 | 0x561128 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x12d, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x12d, 4) | inferred |
| 147 | 0x561128 | (register, 0x4000, 8) = cast((unique, 0x10000290, 8)) | (register, 0x4000, 8) | (unique, 0x10000290, 8) | inferred |
| 148 | 0x561130 | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x561130 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x130, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x130, 4) | inferred |
| 150 | 0x561134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x561134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 152 | 0x561138 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x561138 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 154 | 0x561138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 155 | 0x561144 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 156 | 0x561148 | (ram, 0x322c20, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 157 | 0x561148 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x141, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x141, 4) | inferred |
| 158 | 0x561150 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x561150 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x144, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x144, 4) | inferred |
| 160 | 0x561154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x561154 | if ((unique, 0x31600, 1)) goto (ram, 0x561178, 1) |  | (ram, 0x561178, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x561158 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x561158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 164 | 0x56115c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x56115c | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x14a, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x14a, 4) | inferred |
| 166 | 0x561160 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x561160 | if ((unique, 0x31600, 1)) goto (ram, 0x561178, 1) |  | (ram, 0x561178, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x561174 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8),... | inferred |
| 169 | 0x561174 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x153, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x153, 4) | inferred |
| 170 | 0x561174 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 171 | 0x561178 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 172 | 0x56117c | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x56117c | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x156, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x156, 4) | inferred |
| 174 | 0x561180 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 175 | 0x561180 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 176 | 0x561180 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 177 | 0x561180 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 178 | 0x561184 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x561184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 180 | 0x561188 | (unique, 0x74a00, 2) = (unique, 0x100000c5, 2) + (unique, 0x100000c7, 2) | (unique, 0x74a00, 2) | (unique, 0x100000c5, 2), (unique, 0x100000c7, 2) | exact |
| 181 | 0x56118c | (register, 0x4040, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4040, 8) | (unique, 0x47c00, 4) | inferred |
| 182 | 0x561194 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 183 | 0x561194 | (unique, 0x100000c5, 2) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 2) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 184 | 0x561194 | (unique, 0x100000c7, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x100000c7, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 185 | 0x561194 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x173, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x173, 4) | inferred |
| 186 | 0x561194 | (unique, 0x100001d7, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001d7, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 187 | 0x561194 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d7, 8), (const, 0xa, 8) | inferred |
| 188 | 0x561198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x561198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 190 | 0x56119c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x56119c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 192 | 0x56119c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 193 | 0x5611a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x5611a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 195 | 0x5611a8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 196 | 0x5611a8 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x5611a8 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x186, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x186, 4) | inferred |
| 198 | 0x5611a8 | (unique, 0x10000207, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 199 | 0x5611a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000207, 8), (const, 0xc, 8) | inferred |
| 200 | 0x5611ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x5611ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x5611b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 203 | 0x5611b4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 204 | 0x5611b4 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x192, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x192, 4) | inferred |
| 205 | 0x5611b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 206 | 0x5611b8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 207 | 0x5611b8 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4), (ram, 0... | inferred |
| 208 | 0x5611b8 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5611bc | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 210 | 0x5611c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x5611c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 212 | 0x5611c8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 213 | 0x5611c8 | if ((unique, 0x2400, 1)) goto (ram, 0x5610a4, 1) |  | (ram, 0x5610a4, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x5611cc | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 215 | 0x5611e4 | return  |  | (const, 0x0, 8) | inferred |
| 216 | 0x5611e4 | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |
| 217 | 0x561208 | (ram, 0x560de0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x560de0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 218 | 0x561208 | return  |  | (const, 0x0, 8) | inferred |
| 219 | 0x561208 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x1f8, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x1f8, 4) | inferred |
| 220 | 0x561208 | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |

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

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x560fac\n0x560fdc"]
    BB1["Block 1\n0x560fe0\n0x560fe4"]
    BB2["Block 2\n0x560fe8\n0x560ff0"]
    BB3["Block 3\n0x560ff4\n0x560ff4"]
    BB4["Block 4\n0x560ff8\n0x561008"]
    BB5["Block 5\n0x56100c\n0x561018"]
    BB6["Block 6\n0x56101c\n0x561054"]
    BB7["Block 7\n0x561054\n0x561054"]
    BB8["Block 8\n0x561054\n0x561064"]
    BB9["Block 9\n0x56106c\n0x56107c"]
    BB10["Block 10\n0x561080\n0x561080"]
    BB11["Block 11\n0x561084\n0x561094"]
    BB12["Block 12\n0x561098\n0x5610a0"]
    BB13["Block 13\n0x5610a4\n0x5610a8"]
    BB14["Block 14\n0x5610ac\n0x5610c8"]
    BB15["Block 15\n0x5610cc\n0x5610e8"]
    BB16["Block 16\n0x5610e8\n0x5610e8"]
    BB17["Block 17\n0x5610e8\n0x5610f4"]
    BB18["Block 18\n0x5610f8\n0x5610fc"]
    BB19["Block 19\n0x561100\n0x56111c"]
    BB20["Block 20\n0x561120\n0x561154"]
    BB21["Block 21\n0x561158\n0x561160"]
    BB22["Block 22\n0x561164\n0x561174"]
    BB23["Block 23\n0x561178\n0x5611b4"]
    BB24["Block 24\n0x5611b8\n0x5611c8"]
    BB25["Block 25\n0x5611cc\n0x5611e4"]
    BB26["Block 26\n0x5611e8\n0x561208"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560fac | 0x560fdc | 0 | 2 |
| 1 | 0x560fe0 | 0x560fe4 | 1 | 2 |
| 2 | 0x560fe8 | 0x560ff0 | 1 | 2 |
| 3 | 0x560ff4 | 0x560ff4 | 1 | 1 |
| 4 | 0x560ff8 | 0x561008 | 2 | 2 |
| 5 | 0x56100c | 0x561018 | 2 | 1 |
| 6 | 0x56101c | 0x561054 | 2 | 2 |
| 7 | 0x561054 | 0x561054 | 1 | 1 |
| 8 | 0x561054 | 0x561064 | 2 | 2 |
| 9 | 0x56106c | 0x56107c | 2 | 2 |
| 10 | 0x561080 | 0x561080 | 1 | 1 |
| 11 | 0x561084 | 0x561094 | 2 | 2 |
| 12 | 0x561098 | 0x5610a0 | 1 | 1 |
| 13 | 0x5610a4 | 0x5610a8 | 2 | 2 |
| 14 | 0x5610ac | 0x5610c8 | 1 | 1 |
| 15 | 0x5610cc | 0x5610e8 | 2 | 2 |
| 16 | 0x5610e8 | 0x5610e8 | 1 | 1 |
| 17 | 0x5610e8 | 0x5610f4 | 2 | 2 |
| 18 | 0x5610f8 | 0x5610fc | 1 | 2 |
| 19 | 0x561100 | 0x56111c | 1 | 2 |
| 20 | 0x561120 | 0x561154 | 1 | 2 |
| 21 | 0x561158 | 0x561160 | 1 | 2 |
| 22 | 0x561164 | 0x561174 | 1 | 1 |
| 23 | 0x561178 | 0x5611b4 | 3 | 1 |
| 24 | 0x5611b8 | 0x5611c8 | 4 | 2 |
| 25 | 0x5611cc | 0x5611e4 | 2 | 0 |
| 26 | 0x5611e8 | 0x561208 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x560fac\n0x560fdf"]
    BB1["Block 1\n0x560fe0\n0x560fe7"]
    BB2["Block 2\n0x560fe8\n0x560ff3"]
    BB3["Block 3\n0x560ff4\n0x560ff7"]
    BB4["Block 4\n0x560ff8\n0x56100b"]
    BB5["Block 5\n0x56100c\n0x56101b"]
    BB6["Block 6\n0x56101c\n0x561067"]
    BB7["Block 7\n0x561068\n0x56106b"]
    BB8["Block 8\n0x56106c\n0x56107f"]
    BB9["Block 9\n0x561080\n0x561083"]
    BB10["Block 10\n0x561084\n0x561097"]
    BB11["Block 11\n0x561098\n0x5610a3"]
    BB12["Block 12\n0x5610a4\n0x5610ab"]
    BB13["Block 13\n0x5610ac\n0x5610cb"]
    BB14["Block 14\n0x5610cc\n0x5610f7"]
    BB15["Block 15\n0x5610f8\n0x5610ff"]
    BB16["Block 16\n0x561100\n0x56111f"]
    BB17["Block 17\n0x561120\n0x561157"]
    BB18["Block 18\n0x561158\n0x561163"]
    BB19["Block 19\n0x561164\n0x561177"]
    BB20["Block 20\n0x561178\n0x5611b7"]
    BB21["Block 21\n0x5611b8\n0x5611cb"]
    BB22["Block 22\n0x5611cc\n0x5611e7"]
    BB23["Block 23\n0x5611e8\n0x56120b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560fac | 0x560fdf | 13 |
| 1 | 0x560fe0 | 0x560fe7 | 2 |
| 2 | 0x560fe8 | 0x560ff3 | 3 |
| 3 | 0x560ff4 | 0x560ff7 | 1 |
| 4 | 0x560ff8 | 0x56100b | 5 |
| 5 | 0x56100c | 0x56101b | 4 |
| 6 | 0x56101c | 0x561067 | 19 |
| 7 | 0x561068 | 0x56106b | 1 |
| 8 | 0x56106c | 0x56107f | 5 |
| 9 | 0x561080 | 0x561083 | 1 |
| 10 | 0x561084 | 0x561097 | 5 |
| 11 | 0x561098 | 0x5610a3 | 3 |
| 12 | 0x5610a4 | 0x5610ab | 2 |
| 13 | 0x5610ac | 0x5610cb | 8 |
| 14 | 0x5610cc | 0x5610f7 | 11 |
| 15 | 0x5610f8 | 0x5610ff | 2 |
| 16 | 0x561100 | 0x56111f | 8 |
| 17 | 0x561120 | 0x561157 | 14 |
| 18 | 0x561158 | 0x561163 | 3 |
| 19 | 0x561164 | 0x561177 | 5 |
| 20 | 0x561178 | 0x5611b7 | 16 |
| 21 | 0x5611b8 | 0x5611cb | 5 |
| 22 | 0x5611cc | 0x5611e7 | 7 |
| 23 | 0x5611e8 | 0x56120b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 13 | 14 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pAnimNames | char * |
| parameter | pAnimBlockName | char * |
| parameter | iElementSize | typedef int32 sdword |
| parameter | pModelNames | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c70, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31eb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x560de0, 8) |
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
    GetUppercaseKey_callee["GetUppercaseKey"]
    CreateAssociations -->|"call"| GetUppercaseKey_callee
    GetModelInfo_callee["GetModelInfo"]
    CreateAssociations -->|"call"| GetModelInfo_callee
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
    CreateAssociations_callee["CreateAssociations"]
    CreateAssociations -->|"call"| CreateAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x3295a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x329c70` | `0x561000` | No | Yes | ~CAnimBlendStaticAssociation |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x561010` | No | Yes | operator.delete[] |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x561020` | No | Yes | GetAnimationBlock |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x561058` | No | Yes | operator.new[] |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x31eb10` | `0x561070` | No | Yes | CAnimBlendStaticAssociation |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5610d0` | No | Yes | GetUppercaseKey |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x561118` | No | Yes | GetModelInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x561128` | Yes | No |  |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x561130` | No | Yes | RpAnimBlendClumpInit |
| `Init` | `CAnimBlendStaticAssociation` | `0x322c20` | `0x561148` | No | Yes | Init |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x561150` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x56115c` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x561174` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x56117c` | No | Yes | RpClumpDestroy |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` | `0x561208` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b80` | — | — | DATA | No | Yes |
| `0x3295ac` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875ba0` | — | — | INDIRECTION | No | Yes |
| `0x8c4c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | WRITE | Yes | Yes |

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

