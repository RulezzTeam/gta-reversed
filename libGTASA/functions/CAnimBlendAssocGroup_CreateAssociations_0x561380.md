# Function: `CreateAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::CreateAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561380` |
| **Signature** | `void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump, char * * ppRequiredAnims, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x561380` .. `0x561507` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:283
DWARF DIE: 8252ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump, char * * ppRequiredAnims, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561380
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump, char * * ppRequiredAnims, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendStaticAssociation @ 0x329c70 | CAnimBlendStaticAssociation
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CAnimBlendStaticAssociation @ 0x31eb10 | CAnimBlendStaticAssociation
 * CALLEE: GetAnimation @ 0x32bdb0 | CAnimManager
 * CALLEE: Init @ 0x322c20 | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: ulong * | ulong
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: short | short
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimBlendAssocGroup.cpp:283
   DWARF DIE: 8252ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char *
   pAnimBlockName, RpClump * pClump, char * * ppRequiredAnims, int32 num) */

void __thiscall
CAnimBlendAssocGroup::CreateAssociations
          (CAnimBlendAssocGroup *this,char *pAnimBlockName,RpClump *pClump,char **ppRequiredAnims,
          int32 num)

{
  undefined1[16] auVar1 [16];
  CAnimBlock *pCVar2;
  ulong *puVar3;
  short sVar4;
  CAnimBlendHierarchy *pCVar5;
  ulong uVar6;
  ulong uVar7;
  CAnimBlendStaticAssociation *this_00;
  CAnimBlendStaticAssociation *pCVar8;
  ulong uVar9;
  long lVar10;
  
  pCVar8 = this->m_aAssociationArray;
  if (pCVar8 != (CAnimBlendStaticAssociation *)0x0) {
                    /* Begin: inline void DestroyAssociations(CAnimBlendAssocGroup * this) */
    pCVar5 = pCVar8[-1].m_pAnimBlendHierarchy;
    if (pCVar5 != (CAnimBlendHierarchy *)0x0) {
      lVar10 = (long)pCVar5 << 5;
      do {
        CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation
                  ((CAnimBlendStaticAssociation *)
                   ((long)&pCVar8[-1]._vptr_CAnimBlendStaticAssociation + lVar10));
        lVar10 = lVar10 + -0x20;
      } while (lVar10 != 0);
    }
    operator_delete__(&pCVar8[-1].m_pAnimBlendHierarchy);
    this->m_aAssociationArray = (CAnimBlendStaticAssociation *)0x0;
    this->m_numAssociations = 0;
  }
  pCVar2 = CAnimManager::GetAnimationBlock(pAnimBlockName);
  uVar7 = (ulong)num;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar7;
  uVar6 = -(ulong)((uint)num >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)num << 5;
  uVar9 = uVar6 + 8;
  this->m_pAnimBlock = pCVar2;
  if (SUB168(auVar1 * ZEXT816(0x20),8) != 0 || 0xfffffffffffffff7 < uVar6) {
    uVar9 = 0xffffffffffffffff;
  }
  puVar3 = operator_new__(uVar9);
  pCVar8 = (CAnimBlendStaticAssociation *)(puVar3 + 1);
  *puVar3 = uVar7;
  if (num == 0) {
    this->m_numAssociations = 0;
    this->m_aAssociationArray = pCVar8;
  }
  else {
    lVar10 = uVar7 << 5;
    this_00 = pCVar8;
    do {
      CAnimBlendStaticAssociation::CAnimBlendStaticAssociation(this_00);
      lVar10 = lVar10 + -0x20;
      this_00 = this_00 + 1;
    } while (lVar10 != 0);
    this->m_numAssociations = 0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    this->m_aAssociationArray = pCVar8;
    if (0 < num) {
      lVar10 = 0;
      uVar9 = 0;
      do {
        if (*ppRequiredAnims[uVar9] == '\0') {
          sVar4 = -1;
        }
        else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CAnimBlendHierarchy * pHierarchy@[???] */
          pCVar5 = CAnimManager::GetAnimation(ppRequiredAnims[uVar9],this->m_pAnimBlock);
          CAnimBlendStaticAssociation::Init
                    ((CAnimBlendStaticAssociation *)
                     ((long)&this->m_aAssociationArray->_vptr_CAnimBlendStaticAssociation + lVar10),
                     pClump,pCVar5);
                    /* Begin: inline void SetAnimId(CAnimBlendStaticAssociation * this, int32 id) */
          sVar4 = (short)uVar9 + (short)this->m_idOffset;
        }
        uVar9 = uVar9 + 1;
                    /* Begin: inline void SetAnimId(CAnimBlendStaticAssociation * this, int32 id) */
        *(short *)((long)&this->m_aAssociationArray->m_animId + lVar10) = sVar4;
                    /* Begin: inline void SetAnimGrp(CAnimBlendStaticAssociation * this, int32 grp)
                        */
        *(short *)((long)&this->m_aAssociationArray->m_animGrp + lVar10) = (short)this->m_grpId;
        lVar10 = lVar10 + 0x20;
        this->m_numAssociations = this->m_numAssociations + 1;
      } while ((uint)num != uVar9);
    }
  }
  this->m_numAssociations = num;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56139c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56139c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5613a0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100001c7, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5613a0` | **CAST** | `(unique, 0x100001c7, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 4 | `0x5613b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5613b0` | **CBRANCH** | `` | `(ram, 0x5613e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5613b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 7 | `0x5613b8` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5613b8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100000a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5613bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5613bc` | **CBRANCH** | `` | `(ram, 0x5613d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5613c0` | **INT_LEFT** | `(register, 0x40d0, 8)` | `(unique, 0x100001cb, 8), (const, 0x5, 8)` | Left bit shift |
| 12 | `0x5613c0` | **CAST** | `(unique, 0x100001cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x5613c4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5613c8` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5613c8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5613c8` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (register, 0x40d0, 8)` | Integer addition |
| 17 | `0x5613c8` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 18 | `0x5613c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 19 | `0x5613cc` | **CALL** | `` | `(ram, 0x329c70, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x5613d0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 21 | `0x5613d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5613d4` | **CBRANCH** | `` | `(ram, 0x5613c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5613dc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 24 | `0x5613e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x5613e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5613e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x5613e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5613ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x5613f0` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x5613f8` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 31 | `0x5613f8` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20, 8)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5613f8` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 33 | `0x5613f8` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5613f8` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x5613f8` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 36 | `0x5613fc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x5, 8)` | Left bit shift |
| 37 | `0x5613fc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000005b, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5613fc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 39 | `0x5613fc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 40 | `0x5613fc` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 41 | `0x5613fc` | **INT_RIGHT** | `(unique, 0x1000005b, 4)` | `(unique, 0x100001e3, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 42 | `0x5613fc` | **CAST** | `(unique, 0x100001e3, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 43 | `0x561400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x561408` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 45 | `0x561408` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x561418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x561418` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x56141c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 49 | `0x56141c` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 50 | `0x56141c` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x56141c` | **BOOL_OR** | `(unique, 0x10000097, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 52 | `0x561420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 53 | `0x561428` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 54 | `0x561428` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x561428` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 56 | `0x56142c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x56142c` | **CBRANCH** | `` | `(ram, 0x5614e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x561430` | **INT_LEFT** | `(register, 0x40c8, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8)` | Left bit shift |
| 59 | `0x561434` | **COPY** | `(unique, 0x100001bf, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 60 | `0x561438` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100001bf, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x561438` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x56143c` | **CALL** | `` | `(ram, 0x31eb10, 8), (register, 0x40c0, 8)` | Direct function call |
| 63 | `0x561440` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 64 | `0x561444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x561448` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x561448` | **CBRANCH** | `` | `(ram, 0x561438, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x561450` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x561450` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x561458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 70 | `0x561458` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x56145c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 72 | `0x56145c` | **CBRANCH** | `` | `(ram, 0x5614ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x561460` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x561464` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x561468` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100001ef, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x561468` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 77 | `0x56146c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x56146c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x56146c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56146c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x561470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 82 | `0x561474` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x561474` | **CBRANCH** | `` | `(ram, 0x5614a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x561478` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 85 | `0x561478` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x56147c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bdb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x561480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x561480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x56148c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x56148c` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (register, 0x40b8, 8)` | Integer addition |
| 91 | `0x56148c` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 92 | `0x56148c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 93 | `0x561490` | **CALL** | `` | `(ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 94 | `0x561494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x561494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x561498` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x1000009b, 2), (unique, 0x1000009d, 2)` | Integer addition |
| 97 | `0x561498` | **SUBPIECE** | `(unique, 0x1000009b, 2)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x561498` | **SUBPIECE** | `(unique, 0x1000009d, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x56149c` | **BRANCH** | `` | `(ram, 0x5614a4, 1)` | Unconditional jump to target address |
| 100 | `0x5614a0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 101 | `0x5614a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x5614a4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x23d00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5614a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5614a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x5614ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 106 | `0x5614b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 107 | `0x5614b4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5614b4` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (register, 0x40b8, 8)` | Integer addition |
| 109 | `0x5614b4` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 110 | `0x5614b4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 111 | `0x5614b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x5614b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5614bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x5614bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5614c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 116 | `0x5614c4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5614c4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5614c4` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (register, 0x40b8, 8)` | Integer addition |
| 119 | `0x5614c4` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 120 | `0x5614c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 121 | `0x5614c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x5614c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5614cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 124 | `0x5614d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x5614d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 126 | `0x5614d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5614d8` | **CBRANCH** | `` | `(ram, 0x56146c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5614e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x5614e0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5614e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 131 | `0x5614e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5614ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4020, 4)` | Store value to memory address |
| 133 | `0x5614ec` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x561504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 898 | 933 | 35 |
| puVar3 | (register, 0x4000, 8) | ? | — | 143 | 908 | 765 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 76 | 137 | 61 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 202 | 215 | 13 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 48 | 938 | 890 |
| sVar4 | (unique, 0x23d00, 2) | ? | — | 222 | 895 | 673 |
| sVar4 | (register, 0x4040, 2) | ? | — | 254 | 895 | 641 |
| sVar4 | (register, 0x4040, 2) | ? | — | 894 | 895 | 1 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 79 | 81 | 2 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 276 | 697 | 421 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 276 | 928 | 652 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 186 | 697 | 511 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 156 | 707 | 551 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 151 | 707 | 556 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 156 | 707 | 551 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 62 | 904 | 842 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 51 | 710 | 659 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 62 | 710 | 648 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 115 | 424 | 309 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 232 | 705 | 473 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 143 | 424 | 281 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 140 | 424 | 284 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 232 | 912 | 680 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 187 | 705 | 518 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 77 | 935 | 858 |
| uVar6 | (register, 0x4048, 8) | ? | — | 97 | 115 | 18 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 183 | 942 | 759 |
| pCVar8 | (register, 0x40c8, 8) | ? | — | 39 | 902 | 863 |
| this_00 | (unique, 0x23700, 8) | ? | — | 700 | 909 | 209 |
| this_00 | (unique, 0x100001bf, 8) | ? | — | 700 | 936 | 236 |
| this_00 | (register, 0x40c0, 8) | ? | — | 155 | 909 | 754 |
| pClump | (register, 0x4010, 8) | ? | — | 215 | 215 | 0 |
| pAnimBlockName | (register, 0x4008, 8) | ? | — | 76 | 76 | 0 |
| num | (register, 0x4020, 4) | ? | — | 77 | 943 | 866 |
| ppRequiredAnims | (register, 0x4018, 8) | ? | — | 912 | 912 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| pClump | RpClump * | 1 |
| pAnimBlockName | char * | 1 |
| num | typedef int32 sdword | 1 |
| ppRequiredAnims | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x4040, 2) | 0x5614a4 | STORE@0x5614b4 |
| lVar10 | (register, 0x40b8, 8) | 0x56146c | INT_ADD@0x56148c, INT_ADD@0x5614b4, INT_ADD@0x5614c4, INT_ADD@0x5614cc |
| lVar10 | (register, 0x40c8, 8) | 0x561438 | INT_ADD@0x561440 |
| lVar10 | (register, 0x40d0, 8) | 0x5613c4 | INT_ADD@0x5613c8, INT_ADD@0x5613d0 |
| uVar9 | (unique, 0x3d000, 8) | 0x56141c | CALL@0x561420 |
| uVar9 | (register, 0x40c8, 8) | 0x56146c | PTRADD@0x56146c, SUBPIECE@0x561498, INT_ADD@0x5614a8 |
| this_00 | (register, 0x40c0, 8) | 0x561438 | CALL@0x56143c, PTRADD@0x561444 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 106

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561380 | — |
| block_1 | BlockNode | B1 | 0x5613b4 | — |
| block_2 | BlockNode | B2 | 0x5613c0 | — |
| block_3 | BlockNode | B3 | 0x5613c4 | — |
| block_4 | BlockNode | B4 | 0x5613d8 | — |
| block_5 | BlockNode | B5 | 0x5613e8 | — |
| block_6 | BlockNode | B6 | 0x56141c | — |
| block_7 | BlockNode | B7 | 0x56141c | — |
| block_8 | BlockNode | B8 | 0x5614e0 | — |
| block_9 | BlockNode | B9 | 0x561430 | — |
| block_10 | BlockNode | B10 | 0x561438 | — |
| block_11 | BlockNode | B11 | 0x56144c | — |
| block_12 | BlockNode | B12 | 0x561460 | — |
| block_13 | BlockNode | B13 | 0x56146c | — |
| block_14 | BlockNode | B14 | 0x5614a0 | — |
| block_15 | BlockNode | B15 | 0x561478 | — |
| block_16 | BlockNode | B16 | 0x5614a4 | — |
| block_17 | BlockNode | B17 | 0x5614ec | — |
| stmt_0 | StmtNode | load | 0x56139c | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56139c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5613a0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x100001c7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5613a0 | 3 |
| expr_7 | ExprNode | (unique, 0x100001c7, 4) (register, 0x4020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5613b0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5613b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5613e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5613b8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5613b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x5613b8 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000a7, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5613bc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5613bc | 10 |
| expr_21 | ExprNode | None (ram, 0x5613d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5613c0 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001cb, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5613c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5613c4 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5613c8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x5613c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5613c8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (register, 0x40d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5613c8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5613c8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100001db, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5613cc | 19 |
| expr_39 | ExprNode | None (ram, 0x329c70, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5613d0 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5613d4 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5613d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5613c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5613dc | 23 |
| expr_47 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5613e0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5613e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5613e4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5613e4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5613ec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5613f0 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (register, 0x4020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5613f8 | 30 |
| expr_61 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5613f8 | 31 |
| expr_63 | ExprNode | (unique, 0x84b00, 16) (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5613f8 | 32 |
| expr_65 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_66 | StmtNode | assignment | 0x5613f8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5613f8 | 34 |
| expr_69 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5613f8 | 35 |
| expr_71 | ExprNode | (unique, 0x84a00, 8) (register, 0x40c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5613fc | 36 |
| expr_73 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5613fc | 37 |
| expr_75 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000005b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5613fc | 38 |
| expr_77 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5613fc | 39 |
| expr_79 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5613fc | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5613fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x100001e3, 4), (const, 0x1f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5613fc | 42 |
| expr_85 | ExprNode | (unique, 0x100001e3, 4) (register, 0x4020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x561400 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x561408 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (const, 0xfffffffffffffff7, 8), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x561408 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x561418 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x561418 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x56141c | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x10000097, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x56141c | 49 |
| expr_99 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56141c | 50 |
| expr_101 | ExprNode | (unique, 0x3d000, 8) (unique, 0x23700, 8), (unique, 0x3d000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56141c | 51 |
| expr_103 | ExprNode | (unique, 0x10000097, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | call | 0x561420 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x561428 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x561428 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x561428 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56142c | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x56142c | 57 |
| expr_115 | ExprNode | None (ram, 0x5614e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x561430 | 58 |
| expr_117 | ExprNode | (register, 0x40c8, 8) (register, 0x40c0, 8), (const, 0x5, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x561434 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x561438 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001bf, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x561438 | 61 |
| expr_123 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x56143c | 62 |
| expr_125 | ExprNode | None (ram, 0x31eb10, 8), (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x561440 | 63 |
| expr_127 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x561444 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x561448 | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x561448 | 66 |
| expr_133 | ExprNode | None (ram, 0x561438, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | store | 0x561450 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x561450 | 68 |
| expr_137 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | store | 0x561458 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x561458 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56145c | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x56145c | 72 |
| expr_145 | ExprNode | None (ram, 0x5614ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x561460 | 73 |
| expr_147 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x561464 | 74 |
| expr_149 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x561468 | 75 |
| expr_151 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001ef, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x561468 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ef, 4) (register, 0x4020, 4) | — | — |
| stmt_154 | StmtNode | load | 0x56146c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56146c | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56146c | 79 |
| expr_159 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56146c | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | load | 0x561470 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x561474 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x561474 | 83 |
| expr_167 | ExprNode | None (ram, 0x5614a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | load | 0x561478 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x561478 | 85 |
| expr_171 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x56147c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32bdb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_174 | StmtNode | load | 0x561480 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x561480 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56148c | 89 |
| expr_179 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56148c | 90 |
| expr_181 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (register, 0x40b8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56148c | 91 |
| expr_183 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000127, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56148c | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_186 | StmtNode | call | 0x561490 | 93 |
| expr_187 | ExprNode | None (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_188 | StmtNode | load | 0x561494 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x561494 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x561498 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 2) (unique, 0x1000009b, 2), (unique, 0x1000009d, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x561498 | 97 |
| expr_195 | ExprNode | (unique, 0x1000009b, 2) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x561498 | 98 |
| expr_197 | ExprNode | (unique, 0x1000009d, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x56149c | 99 |
| expr_199 | ExprNode | None (ram, 0x5614a4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5614a0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 2) (const, 0xffff, 2) | — | — |
| stmt_202 | StmtNode | load | 0x5614a4 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5614a4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 2) (unique, 0x23d00, 2), (register, 0x4040, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5614a4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5614a8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5614ac | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5614b4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5614b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000157, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5614b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (register, 0x40b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5614b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000157, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5614b4 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5614b8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5614b8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x5614bc | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5614bc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | store | 0x5614c4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5614c4 | 116 |
| expr_233 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5614c4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000187, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5614c4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (register, 0x40b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5614c4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000187, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5614c4 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5614c8 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5614c8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5614cc | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5614d0 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | store | 0x5614d4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5614d4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5614d8 | 127 |
| expr_255 | ExprNode | None (ram, 0x56146c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | store | 0x5614e0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5614e0 | 129 |
| expr_259 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5614e8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5614e8 | 131 |
| expr_263 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x5614ec | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5614ec | 133 |
| expr_267 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | return | 0x561504 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56139c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56139c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5613a0 | (register, 0x4098, 8) = int_zext((unique, 0x100001c7, 4)) | (register, 0x4098, 8) | (unique, 0x100001c7, 4) | inferred |
| 3 | 0x5613a0 | (unique, 0x100001c7, 4) = cast((register, 0x4020, 4)) | (unique, 0x100001c7, 4) | (register, 0x4020, 4) | inferred |
| 4 | 0x5613b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5613b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5613e8, 1) |  | (ram, 0x5613e8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5613b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 7 | 0x5613b8 | (unique, 0x100000a7, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x100000a7, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 8 | 0x5613b8 | (register, 0x40c0, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (unique, 0x100000a7, 8), (const, 0x18, 8) | inferred |
| 9 | 0x5613bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5613bc | if ((unique, 0x31600, 1)) goto (ram, 0x5613d8, 1) |  | (ram, 0x5613d8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5613c0 | (register, 0x40d0, 8) = int_left((unique, 0x100001cb, 8), (const, 0x5, 8)) | (register, 0x40d0, 8) | (unique, 0x100001cb, 8), (const, 0x5, 8) | inferred |
| 12 | 0x5613c0 | (unique, 0x100001cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001cb, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x5613c4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 14 | 0x5613c8 | (unique, 0x100000bf, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x100000bf, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 15 | 0x5613c8 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5613c8 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (register, 0x40d0, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (register, 0x40d0, 8) | exact |
| 17 | 0x5613c8 | (unique, 0x100001d3, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000c7, 8) | inferred |
| 18 | 0x5613c8 | (register, 0x4000, 8) = cast((unique, 0x100001db, 8)) | (register, 0x4000, 8) | (unique, 0x100001db, 8) | inferred |
| 19 | 0x5613cc | (ram, 0x329c70, 8)((register, 0x4000, 8)) |  | (ram, 0x329c70, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5613d0 | (register, 0x40d0, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 21 | 0x5613d4 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5613d4 | if ((unique, 0x31400, 1)) goto (ram, 0x5613c4, 1) |  | (ram, 0x5613c4, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x5613dc | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 24 | 0x5613e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x5613e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5613e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x5613e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x5613ec | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x5613f0 | (register, 0x40c0, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40c0, 8) | (register, 0x4020, 4) | inferred |
| 30 | 0x5613f8 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 31 | 0x5613f8 | (unique, 0x84b00, 16) = int_zext((const, 0x20, 8)) | (unique, 0x84b00, 16) | (const, 0x20, 8) | inferred |
| 32 | 0x5613f8 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 33 | 0x5613f8 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 34 | 0x5613f8 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x5613f8 | (unique, 0x84a00, 8) = copy((register, 0x40c0, 8)) | (unique, 0x84a00, 8) | (register, 0x40c0, 8) | inferred |
| 36 | 0x5613fc | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x5, 8) | inferred |
| 37 | 0x5613fc | (unique, 0x67600, 8) = int_zext((unique, 0x1000005b, 4)) | (unique, 0x67600, 8) | (unique, 0x1000005b, 4) | inferred |
| 38 | 0x5613fc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 39 | 0x5613fc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 40 | 0x5613fc | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 41 | 0x5613fc | (unique, 0x1000005b, 4) = int_right((unique, 0x100001e3, 4), (const, 0x1f, 8)) | (unique, 0x1000005b, 4) | (unique, 0x100001e3, 4), (const, 0x1f, 8) | inferred |
| 42 | 0x5613fc | (unique, 0x100001e3, 4) = cast((register, 0x4020, 4)) | (unique, 0x100001e3, 4) | (register, 0x4020, 4) | inferred |
| 43 | 0x561400 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x561408 | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (register, 0x4048, 8) | inferred |
| 45 | 0x561408 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 46 | 0x561418 | *((unique, 0x100000e7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 8) | exact |
| 47 | 0x561418 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x56141c | if ((unique, 0x10000097, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000097, 1) | inferred |
| 49 | 0x56141c | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 50 | 0x56141c | (unique, 0x3d000, 8) = phi((unique, 0x23700, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 51 | 0x56141c | (unique, 0x10000097, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x10000097, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 52 | 0x561420 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 53 | 0x561428 | *((register, 0x4000, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8) | exact |
| 54 | 0x561428 | (unique, 0x100001e7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x561428 | (register, 0x40b8, 8) = cast((unique, 0x100001e7, 8)) | (register, 0x40b8, 8) | (unique, 0x100001e7, 8) | inferred |
| 56 | 0x56142c | (unique, 0x31500, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 57 | 0x56142c | if ((unique, 0x31500, 1)) goto (ram, 0x5614e0, 1) |  | (ram, 0x5614e0, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x561430 | (register, 0x40c8, 8) = int_left((register, 0x40c0, 8), (const, 0x5, 8)) | (register, 0x40c8, 8) | (register, 0x40c0, 8), (const, 0x5, 8) | inferred |
| 59 | 0x561434 | (unique, 0x100001bf, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001bf, 8) | (register, 0x40b8, 8) | inferred |
| 60 | 0x561438 | (register, 0x40c0, 8) = phi((unique, 0x100001bf, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x100001bf, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x561438 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 62 | 0x56143c | (ram, 0x31eb10, 8)((register, 0x40c0, 8)) |  | (ram, 0x31eb10, 8), (register, 0x40c0, 8) | inferred |
| 63 | 0x561440 | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 64 | 0x561444 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 65 | 0x561448 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x561448 | if ((unique, 0x31400, 1)) goto (ram, 0x561438, 1) |  | (ram, 0x561438, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x561450 | *((register, 0x40c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4) | exact |
| 68 | 0x561450 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x561458 | *((unique, 0xcb00, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 8) | exact |
| 70 | 0x561458 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x56145c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 72 | 0x56145c | if ((unique, 0x2400, 1)) goto (ram, 0x5614ec, 1) |  | (ram, 0x5614ec, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x561460 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x561464 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x561468 | (register, 0x40d0, 8) = int_zext((unique, 0x100001ef, 4)) | (register, 0x40d0, 8) | (unique, 0x100001ef, 4) | inferred |
| 76 | 0x561468 | (unique, 0x100001ef, 4) = cast((register, 0x4020, 4)) | (unique, 0x100001ef, 4) | (register, 0x4020, 4) | inferred |
| 77 | 0x56146c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x56146c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x56146c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x56146c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 81 | 0x561470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 82 | 0x561474 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 83 | 0x561474 | if ((unique, 0x31500, 1)) goto (ram, 0x5614a0, 1) |  | (ram, 0x5614a0, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x561478 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 85 | 0x561478 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x56147c | (register, 0x4000, 8) = (ram, 0x32bdb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32bdb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x561480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x561480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x56148c | (unique, 0x10000127, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x56148c | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (register, 0x40b8, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (register, 0x40b8, 8) | exact |
| 91 | 0x56148c | (unique, 0x100001f3, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000127, 8) | inferred |
| 92 | 0x56148c | (unique, 0x24100, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x24100, 8) | (unique, 0x100001fb, 8) | inferred |
| 93 | 0x561490 | (ram, 0x322c20, 8)((unique, 0x24100, 8), (register, 0x4010, 8), (register, 0x4000, 8)) |  | (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (r... | inferred |
| 94 | 0x561494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x561494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 96 | 0x561498 | (unique, 0x23d00, 2) = (unique, 0x1000009b, 2) + (unique, 0x1000009d, 2) | (unique, 0x23d00, 2) | (unique, 0x1000009b, 2), (unique, 0x1000009d, 2) | exact |
| 97 | 0x561498 | (unique, 0x1000009b, 2) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 2) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 98 | 0x561498 | (unique, 0x1000009d, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000009d, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x56149c | branch((ram, 0x5614a4, 1)) |  | (ram, 0x5614a4, 1) | inferred |
| 100 | 0x5614a0 | (register, 0x4040, 2) = copy((const, 0xffff, 2)) | (register, 0x4040, 2) | (const, 0xffff, 2) | inferred |
| 101 | 0x5614a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x5614a4 | (register, 0x4040, 2) = phi((unique, 0x23d00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x23d00, 2), (register, 0x4040, 2) | inferred |
| 103 | 0x5614a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5614a8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 105 | 0x5614ac | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x5614b4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 107 | 0x5614b4 | (unique, 0x10000157, 8) = ptrsub((register, 0x4048, 8), (const, 0xa, 8)) | (unique, 0x10000157, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 108 | 0x5614b4 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (register, 0x40b8, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (register, 0x40b8, 8) | exact |
| 109 | 0x5614b4 | (unique, 0x10000203, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000157, 8) | inferred |
| 110 | 0x5614b4 | (unique, 0xbe00, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020b, 8) | inferred |
| 111 | 0x5614b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x5614b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x5614bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x5614bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 115 | 0x5614c4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 116 | 0x5614c4 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x5614c4 | (unique, 0x10000187, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000187, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 118 | 0x5614c4 | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (register, 0x40b8, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (register, 0x40b8, 8) | exact |
| 119 | 0x5614c4 | (unique, 0x10000213, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000187, 8) | inferred |
| 120 | 0x5614c4 | (unique, 0xbe00, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021b, 8) | inferred |
| 121 | 0x5614c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x5614c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 123 | 0x5614cc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 124 | 0x5614d0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 125 | 0x5614d4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 126 | 0x5614d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 127 | 0x5614d8 | if ((register, 0x108, 1)) goto (ram, 0x56146c, 1) |  | (ram, 0x56146c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x5614e0 | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 129 | 0x5614e0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 130 | 0x5614e8 | *((unique, 0xcb00, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 8) | exact |
| 131 | 0x5614e8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 132 | 0x5614ec | *((register, 0x40c0, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4020, 4) | exact |
| 133 | 0x5614ec | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 134 | 0x561504 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x561380\n0x5613b0"]
    BB1["Block 1\n0x5613b4\n0x5613bc"]
    BB2["Block 2\n0x5613c0\n0x5613c0"]
    BB3["Block 3\n0x5613c4\n0x5613d4"]
    BB4["Block 4\n0x5613d8\n0x5613e4"]
    BB5["Block 5\n0x5613e8\n0x56141c"]
    BB6["Block 6\n0x56141c\n0x56141c"]
    BB7["Block 7\n0x56141c\n0x56142c"]
    BB8["Block 8\n0x5614e0\n0x5614e8"]
    BB9["Block 9\n0x561430\n0x561434"]
    BB10["Block 10\n0x561438\n0x561448"]
    BB11["Block 11\n0x56144c\n0x56145c"]
    BB12["Block 12\n0x561460\n0x561468"]
    BB13["Block 13\n0x56146c\n0x561474"]
    BB14["Block 14\n0x5614a0\n0x5614a0"]
    BB15["Block 15\n0x561478\n0x56149c"]
    BB16["Block 16\n0x5614a4\n0x5614d8"]
    BB17["Block 17\n0x5614ec\n0x561504"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561380 | 0x5613b0 | 0 | 2 |
| 1 | 0x5613b4 | 0x5613bc | 1 | 2 |
| 2 | 0x5613c0 | 0x5613c0 | 1 | 1 |
| 3 | 0x5613c4 | 0x5613d4 | 2 | 2 |
| 4 | 0x5613d8 | 0x5613e4 | 2 | 1 |
| 5 | 0x5613e8 | 0x56141c | 2 | 2 |
| 6 | 0x56141c | 0x56141c | 1 | 1 |
| 7 | 0x56141c | 0x56142c | 2 | 2 |
| 8 | 0x5614e0 | 0x5614e8 | 1 | 1 |
| 9 | 0x561430 | 0x561434 | 1 | 1 |
| 10 | 0x561438 | 0x561448 | 2 | 2 |
| 11 | 0x56144c | 0x56145c | 1 | 2 |
| 12 | 0x561460 | 0x561468 | 1 | 1 |
| 13 | 0x56146c | 0x561474 | 2 | 2 |
| 14 | 0x5614a0 | 0x5614a0 | 1 | 1 |
| 15 | 0x561478 | 0x56149c | 1 | 1 |
| 16 | 0x5614a4 | 0x5614d8 | 2 | 2 |
| 17 | 0x5614ec | 0x561504 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x561380\n0x5613b3"]
    BB1["Block 1\n0x5613b4\n0x5613bf"]
    BB2["Block 2\n0x5613c0\n0x5613c3"]
    BB3["Block 3\n0x5613c4\n0x5613d7"]
    BB4["Block 4\n0x5613d8\n0x5613e7"]
    BB5["Block 5\n0x5613e8\n0x56142f"]
    BB6["Block 6\n0x561430\n0x561437"]
    BB7["Block 7\n0x561438\n0x56144b"]
    BB8["Block 8\n0x56144c\n0x56145f"]
    BB9["Block 9\n0x561460\n0x56146b"]
    BB10["Block 10\n0x56146c\n0x561477"]
    BB11["Block 11\n0x561478\n0x56149f"]
    BB12["Block 12\n0x5614a0\n0x5614a3"]
    BB13["Block 13\n0x5614a4\n0x5614db"]
    BB14["Block 14\n0x5614dc\n0x5614df"]
    BB15["Block 15\n0x5614e0\n0x5614eb"]
    BB16["Block 16\n0x5614ec\n0x561507"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561380 | 0x5613b3 | 13 |
| 1 | 0x5613b4 | 0x5613bf | 3 |
| 2 | 0x5613c0 | 0x5613c3 | 1 |
| 3 | 0x5613c4 | 0x5613d7 | 5 |
| 4 | 0x5613d8 | 0x5613e7 | 4 |
| 5 | 0x5613e8 | 0x56142f | 18 |
| 6 | 0x561430 | 0x561437 | 2 |
| 7 | 0x561438 | 0x56144b | 5 |
| 8 | 0x56144c | 0x56145f | 5 |
| 9 | 0x561460 | 0x56146b | 3 |
| 10 | 0x56146c | 0x561477 | 3 |
| 11 | 0x561478 | 0x56149f | 10 |
| 12 | 0x5614a0 | 0x5614a3 | 1 |
| 13 | 0x5614a4 | 0x5614db | 14 |
| 14 | 0x5614dc | 0x5614df | 1 |
| 15 | 0x5614e0 | 0x5614eb | 3 |
| 16 | 0x5614ec | 0x561507 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pClump | RpClump * |
| parameter | pAnimBlockName | char * |
| parameter | num | typedef int32 sdword |
| parameter | ppRequiredAnims | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c70, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31eb10, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32bdb0, 8) |
| call_arg | callee: (ram, 0x322c20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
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
    GetAnimation_callee["GetAnimation"]
    CreateAssociations -->|"call"| GetAnimation_callee
    Init_callee["Init"]
    CreateAssociations -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x328fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x329c70` | `0x5613cc` | No | Yes | ~CAnimBlendStaticAssociation |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5613dc` | No | Yes | operator.delete[] |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x5613ec` | No | Yes | GetAnimationBlock |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x561420` | No | Yes | operator.new[] |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x31eb10` | `0x56143c` | No | Yes | CAnimBlendStaticAssociation |
| `GetAnimation` | `CAnimManager` | `0x32bdb0` | `0x56147c` | No | Yes | GetAnimation |
| `Init` | `CAnimBlendStaticAssociation` | `0x322c20` | `0x561490` | No | Yes | Init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945890` | — | — | DATA | No | Yes |
| `0x328fcc` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875bb0` | — | — | INDIRECTION | No | Yes |
| `0x8c4c90` | — | — | DATA | No | Yes |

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

