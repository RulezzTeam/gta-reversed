# Function: `Init`

> **Qualified Name:** `CAnimBlendAssociation::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5619e8` |
| **Signature** | `void Init(CAnimBlendAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x5619e8` .. `0x561b47` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:266
DWARF DIE: 829433
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CAnimBlendAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5619e8
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void Init(CAnimBlendAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MallocAlign @ 0x32e000 | CMemoryMgr
 * CALLEE: Init @ 0x32d1a0 | CAnimBlendNode
 * CALLEE: RpAnimBlendClumpFindFrameFromHashKey @ 0x321b70 | (global)
 * CALLEE: RpAnimBlendClumpFindBone @ 0x32c170 | (global)
 * TYPE: long | long
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:266
   DWARF DIE: 829433
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CAnimBlendAssociation * this, RpClump * pClump,
   CAnimBlendHierarchy * pAnimBlendHierarchy) */

void __thiscall
CAnimBlendAssociation::Init
          (CAnimBlendAssociation *this,RpClump *pClump,CAnimBlendHierarchy *pAnimBlendHierarchy)

{
  CAnimBlendSequence *pCVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  CAnimBlendNode *this_00;
  AnimBlendFrameData *pAVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  CAnimBlendSequence *pCVar9;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this,
                       int32 num) */
  lVar6 = *(long *)(&(pClump->object).type + ClumpOffset);
  iVar2 = *(int *)(lVar6 + 0x10);
  sVar3 = (short)iVar2;
  uVar4 = (uint)sVar3;
  this->m_iNumAnimBlendNodes = sVar3;
  this_00 = CMemoryMgr::MallocAlign
                      ((-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5) + 0x3f &
                       0xffffffffffffffc0,0x40);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pAnimBlendNodes = this_00;
  if ((0 < iVar2 * 0x10000) && (CAnimBlendNode::Init(this_00), uVar4 != 1)) {
    lVar7 = (ulong)uVar4 - 1;
    lVar8 = 0x20;
    do {
      CAnimBlendNode::Init((CAnimBlendNode *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar8));
      lVar7 = lVar7 + -1;
      lVar8 = lVar8 + 0x20;
    } while (lVar7 != 0);
  }
  if (0 < this->m_iNumAnimBlendNodes) {
    lVar8 = 0;
    lVar7 = 0x18;
    do {
      lVar8 = lVar8 + 1;
      *(CAnimBlendAssociation **)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar7) = this;
      lVar7 = lVar7 + 0x20;
    } while (lVar8 < this->m_iNumAnimBlendNodes);
  }
  this->m_pAnimBlendHierarchy = pAnimBlendHierarchy;
  if (0 < pAnimBlendHierarchy->m_NumSequences) {
    lVar7 = 0;
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: AnimBlendFrameData * pFrameData@[???]
                       Unresolved local var: CAnimBlendSequence * pSeq@[???] */
      pCVar9 = pAnimBlendHierarchy->m_pSequences;
                    /* Begin: inline bool HasBoneTag(CAnimBlendSequence * this)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      pCVar1 = (CAnimBlendSequence *)((long)&pCVar9->field_0 + lVar7);
      if (((byte)pCVar1->m_bitsFlag >> 4 & 1) == 0) {
        pAVar5 = RpAnimBlendClumpFindFrameFromHashKey
                           (pClump,*(uint32 *)((long)&pCVar9->field_0 + lVar7));
      }
      else {
        pAVar5 = RpAnimBlendClumpFindBone(pClump,(int)*(short *)((long)&pCVar9->field_0 + lVar7));
      }
                    /* Begin: lexical_block_4_4
                       Unresolved local var: int32 index@[???]
                       Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
      if ((pAVar5 != (AnimBlendFrameData *)0x0) &&
         (0 < *(short *)((long)&pCVar9->m_iNumKeyFrames + lVar7))) {
                    /* Begin: lexical_block_4_4_1 - Disjoint
                       Unresolved local var: CAnimBlendNode * pNode@[???] */
                    /* Begin: inline void SetSequence(CAnimBlendNode * this, CAnimBlendSequence *
                       pSequence) */
        this->m_pAnimBlendNodes[((long)pAVar5 - *(long *)(lVar6 + 0x20)) * 0x8000000 >> 0x20].
        m_pSequence = pCVar1;
      }
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x10;
    } while (lVar8 < pAnimBlendHierarchy->m_NumSequences);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561a14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x561a1c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 2 | `0x561a1c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x561a1c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561a1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x561a1c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x561a20` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 7 | `0x561a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x561a20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 9 | `0x561a24` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x561a24` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x7cb00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x561a24` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x561a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 13 | `0x561a28` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x561a28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x561a2c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 16 | `0x561a30` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8)` | Left bit shift |
| 17 | `0x561a30` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000039, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x561a30` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 19 | `0x561a30` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 20 | `0x561a30` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 21 | `0x561a30` | **INT_RIGHT** | `(unique, 0x10000039, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 22 | `0x561a34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Integer addition |
| 23 | `0x561a38` | **INT_AND** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)` | Bitwise AND |
| 24 | `0x561a3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8)` | Direct function call |
| 25 | `0x561a3c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x561a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x561a44` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x561a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x561a48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4fd00, 4)` | Signed integer less-than (<) |
| 30 | `0x561a48` | **CBRANCH** | `` | `(ram, 0x561a78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x561a4c` | **CALL** | `` | `(ram, 0x32d1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x561a4c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x561a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 34 | `0x561a54` | **CBRANCH** | `` | `(ram, 0x561a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x561a58` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 36 | `0x561a5c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 37 | `0x561a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x561a60` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x561a60` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x561a60` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x561a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x561a64` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x561a64` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (register, 0x40c0, 8)` | Integer addition |
| 44 | `0x561a64` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 45 | `0x561a64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 46 | `0x561a68` | **CALL** | `` | `(ram, 0x32d1a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 47 | `0x561a68` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x561a6c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 49 | `0x561a70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer addition |
| 50 | `0x561a74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x561a74` | **CBRANCH** | `` | `(ram, 0x561a60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x561a78` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x561a78` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x561a78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x561a80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 56 | `0x561a80` | **CBRANCH** | `` | `(ram, 0x561aa8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x561a84` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x561a88` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 59 | `0x561a8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x561a8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x561a8c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x561a8c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x561a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x561a90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x561a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x561a94` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x561a94` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x561a94` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (register, 0x4048, 8)` | Integer addition |
| 69 | `0x561a94` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 70 | `0x561a94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 71 | `0x561a98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x561a98` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x561a98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x561a9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 75 | `0x561aa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 76 | `0x561aa4` | **CBRANCH** | `` | `(ram, 0x561a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x561aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 78 | `0x561aa8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x561aa8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x561aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x561aac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x561aac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x561ab4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 84 | `0x561ab4` | **CBRANCH** | `` | `(ram, 0x561b30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x561ab8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x561abc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x561ac0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x561ac0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x561ac0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x561ac0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x561ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x561ac4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x561ac4` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (register, 0x40b8, 8)` | Integer addition |
| 94 | `0x561ac4` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 95 | `0x561ac4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 96 | `0x561ac8` | **LOAD** | `(unique, 0x100001be, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x561ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x561ac8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001be, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x561acc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x561acc` | **CBRANCH** | `` | `(ram, 0x561ae4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x561acc` | **INT_RIGHT** | `(unique, 0x10000091, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x561acc` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x10000091, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0x561ad0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x561ad0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x561ad0` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (register, 0x40b8, 8)` | Integer addition |
| 106 | `0x561ad0` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 107 | `0x561ad0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 108 | `0x561ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321b70, 8), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Direct function call |
| 109 | `0x561ad8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x561ae4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x561ae4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x561ae4` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (register, 0x40b8, 8)` | Integer addition |
| 113 | `0x561ae4` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 114 | `0x561ae4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 115 | `0x561aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c170, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 116 | `0x561aec` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x561aec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x561af0` | **INT_NOTEQUAL** | `(unique, 0x100001a1, 1)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x561af0` | **CBRANCH** | `` | `(ram, 0x561b1c, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 120 | `0x561af0` | **MULTIEQUAL** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x561af0` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x561af8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x561af8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x561af8` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (register, 0x40b8, 8)` | Integer addition |
| 125 | `0x561af8` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 126 | `0x561af8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 127 | `0x561b00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 128 | `0x561b00` | **CBRANCH** | `` | `(ram, 0x561b1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x561b04` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 130 | `0x561b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x561b04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 132 | `0x561b08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x561b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x561b0c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000238, 8), (register, 0x4040, 8)` | Integer subtraction |
| 135 | `0x561b0c` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 136 | `0x561b10` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x8000000, 8)` | Integer multiplication |
| 137 | `0x561b10` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 138 | `0x561b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 139 | `0x561b18` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(unique, 0x100001aa, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x561b18` | **PTRADD** | `(unique, 0x10000189, 8)` | `(register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x561b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x561b1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x561b1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x561b1c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(unique, 0x100001aa, 4), (ram, 0xca962c, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x561b1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x561b20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 147 | `0x561b24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 148 | `0x561b2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 149 | `0x561b2c` | **CBRANCH** | `` | `(ram, 0x561ac0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x561b30` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x561b44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x561b44` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x40b0, 8) | ? | — | 51 | 324 | 273 |
| pAVar5 | (unique, 0x100001a2, 8) | ? | — | 355 | 933 | 578 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 354 | 913 | 559 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 237 | 913 | 676 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 132 | 709 | 577 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 162 | 667 | 505 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 247 | 707 | 460 |
| lVar8 | (register, 0x4040, 8) | ? | — | 162 | 667 | 505 |
| lVar8 | (register, 0x4040, 8) | ? | — | 153 | 667 | 514 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 132 | 887 | 755 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 116 | 709 | 593 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 247 | 707 | 460 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 211 | 707 | 496 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 178 | 682 | 504 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 254 | 700 | 446 |
| lVar7 | (register, 0x4048, 8) | ? | — | 178 | 891 | 713 |
| lVar7 | (register, 0x4048, 8) | ? | — | 156 | 682 | 526 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 128 | 702 | 574 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 115 | 702 | 587 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 128 | 702 | 574 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 254 | 906 | 652 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 210 | 700 | 490 |
| pClump | (register, 0x4008, 8) | ? | — | 237 | 881 | 644 |
| pCVar9 | (register, 0x40d0, 8) | ? | — | 213 | 905 | 692 |
| pAnimBlendHierarchy | (register, 0x4010, 8) | ? | — | 194 | 911 | 717 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 345 | 925 | 580 |
| sVar3 | (unique, 0x7c800, 2) | ? | — | 56 | 494 | 438 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 53 | 494 | 441 |
| this_00 | (register, 0x4000, 8) | ? | — | 87 | 103 | 16 |
| uVar4 | (unique, 0x7cb00, 4) | ? | — | 56 | 724 | 668 |
| this | (register, 0x4000, 8) | ? | — | 171 | 907 | 736 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pAnimBlendHierarchy | CAnimBlendHierarchy * | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar5 | (unique, 0x100001a2, 8) | 0x561af0 | INT_NOTEQUAL@0x561af0, CAST@0x561b0c |
| lVar8 | (register, 0x4040, 8) | 0x561a8c | INT_ADD@0x561a90 |
| lVar8 | (register, 0x40c0, 8) | 0x561a60 | INT_ADD@0x561a64, INT_ADD@0x561a70 |
| lVar8 | (register, 0x40c0, 8) | 0x561ac0 | INT_ADD@0x561b20 |
| lVar7 | (register, 0x4048, 8) | 0x561a8c | INT_ADD@0x561a94, INT_ADD@0x561a9c |
| lVar7 | (register, 0x40b8, 8) | 0x561a60 | INT_ADD@0x561a6c |
| lVar7 | (register, 0x40b8, 8) | 0x561ac0 | INT_ADD@0x561ac4, INT_ADD@0x561ae4, INT_ADD@0x561ad0, INT_ADD@0x561af8, INT_ADD@0x561b24 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 92

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5619e8 | — |
| block_1 | BlockNode | B1 | 0x561a4c | — |
| block_2 | BlockNode | B2 | 0x561a58 | — |
| block_3 | BlockNode | B3 | 0x561a60 | — |
| block_4 | BlockNode | B4 | 0x561a78 | — |
| block_5 | BlockNode | B5 | 0x561a84 | — |
| block_6 | BlockNode | B6 | 0x561a8c | — |
| block_7 | BlockNode | B7 | 0x561aa8 | — |
| block_8 | BlockNode | B8 | 0x561ab8 | — |
| block_9 | BlockNode | B9 | 0x561ac0 | — |
| block_10 | BlockNode | B10 | 0x561ae4 | — |
| block_11 | BlockNode | B11 | 0x561ad0 | — |
| block_12 | BlockNode | B12 | 0x561af0 | — |
| block_13 | BlockNode | B13 | 0x561af4 | — |
| block_14 | BlockNode | B14 | 0x561b04 | — |
| block_15 | BlockNode | B15 | 0x561b1c | — |
| block_16 | BlockNode | B16 | 0x561b30 | — |
| stmt_0 | StmtNode | assignment | 0x561a14 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x561a1c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x561a1c | 2 |
| expr_5 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561a1c | 3 |
| expr_7 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561a1c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x561a1c | 5 |
| expr_11 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561a20 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x561a20 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561a20 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x561a24 | 9 |
| expr_19 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x561a24 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x561a24 | 11 |
| expr_23 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x561a28 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x561a28 | 13 |
| expr_27 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x561a28 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x561a2c | 15 |
| expr_31 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x10000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x561a30 | 16 |
| expr_33 | ExprNode | (unique, 0x67500, 8) (register, 0x40b8, 8), (const, 0x5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x561a30 | 17 |
| expr_35 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000039, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x561a30 | 18 |
| expr_37 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x561a30 | 19 |
| expr_39 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x561a30 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561a30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 4) (unique, 0x7cb00, 4), (const, 0x1f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x561a34 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x561a38 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x561a3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40... | — | — |
| stmt_50 | StmtNode | assignment | 0x561a3c | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | store | 0x561a44 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561a44 | 27 |
| expr_55 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x561a44 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x561a48 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x561a48 | 30 |
| expr_61 | ExprNode | None (ram, 0x561a78, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | call | 0x561a4c | 31 |
| expr_63 | ExprNode | None (ram, 0x32d1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561a4c | 32 |
| expr_65 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x561a50 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x561a54 | 34 |
| expr_69 | ExprNode | None (ram, 0x561a78, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x561a58 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x561a5c | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | load | 0x561a60 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561a60 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x561a60 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x561a60 | 40 |
| expr_81 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x561a60 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x561a64 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x561a64 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (register, 0x40c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x561a64 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x561a64 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x561a68 | 46 |
| expr_93 | ExprNode | None (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x561a68 | 47 |
| expr_95 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x7f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x561a6c | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x561a70 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x561a74 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x561a74 | 51 |
| expr_103 | ExprNode | None (ram, 0x561a60, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x561a78 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x561a78 | 53 |
| expr_107 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x561a78 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x561a80 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x561a80 | 56 |
| expr_113 | ExprNode | None (ram, 0x561aa8, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x561a84 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x561a88 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | load | 0x561a8c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x561a8c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x561a8c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x561a8c | 62 |
| expr_125 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x561a8c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x561a90 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x561a94 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x561a94 | 66 |
| expr_133 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xab, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x561a94 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x561a94 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x561a94 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x561a94 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x561a98 | 71 |
| expr_143 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x561a98 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x561a98 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x561a9c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x561aa4 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x561aa4 | 76 |
| expr_153 | ExprNode | None (ram, 0x561a8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | store | 0x561aa8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x561aa8 | 78 |
| expr_157 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x561aa8 | 79 |
| expr_159 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x561aa8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | load | 0x561aac | 81 |
| expr_163 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x561aac | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x561ab4 | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x561ab4 | 84 |
| expr_169 | ExprNode | None (ram, 0x561b30, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x561ab8 | 85 |
| expr_171 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x561abc | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x561ac0 | 87 |
| expr_175 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x561ac0 | 88 |
| expr_177 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x561ac0 | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x561ac0 | 90 |
| expr_181 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x561ac0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x561ac4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000121, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x561ac4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (register, 0x40b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x561ac4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000121, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x561ac4 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x561ac8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001be, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x561ac8 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x561ac8 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001be, 2), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x561acc | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x561acc | 100 |
| expr_201 | ExprNode | None (ram, 0x561ae4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x561acc | 101 |
| expr_203 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x561acc | 102 |
| expr_205 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000091, 1), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | load | 0x561ad0 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x561ad0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000139, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x561ad0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (register, 0x40b8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x561ad0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000139, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x561ad0 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000218, 8) | — | — |
| stmt_216 | StmtNode | call | 0x561ad8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x321b70, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_218 | StmtNode | assignment | 0x561ad8 | 109 |
| expr_219 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xed, 4) | — | — |
| stmt_220 | StmtNode | load | 0x561ae4 | 110 |
| expr_221 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x561ae4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000149, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x561ae4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (register, 0x40b8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x561ae4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000149, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x561ae4 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000208, 8) | — | — |
| stmt_230 | StmtNode | call | 0x561aec | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32c170, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x561aec | 116 |
| expr_233 | ExprNode | (register, 0x4008, 4) (unique, 0x4c700, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x561aec | 117 |
| expr_235 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x162, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x561af0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001a1, 1) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x561af0 | 119 |
| expr_239 | ExprNode | None (ram, 0x561b1c, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x561af0 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x561af0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001aa, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_244 | StmtNode | load | 0x561af8 | 122 |
| expr_245 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x561af8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000169, 8) (register, 0x40d0, 8), (const, 0x6, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x561af8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (register, 0x40b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x561af8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000169, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x561af8 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000228, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x561b00 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x561b00 | 128 |
| expr_257 | ExprNode | None (ram, 0x561b1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x561b04 | 129 |
| expr_259 | ExprNode | (unique, 0x10000230, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | load | 0x561b04 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x561b04 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000230, 8) | — | — |
| stmt_264 | StmtNode | load | 0x561b08 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x561b08 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x561b0c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x10000238, 8), (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x561b0c | 135 |
| expr_271 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x561b10 | 136 |
| expr_273 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x8000000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x561b10 | 137 |
| expr_275 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x6bc00, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | store | 0x561b18 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x561b18 | 139 |
| expr_279 | ExprNode | (ram, 0xca962c, 4) (unique, 0x100001aa, 4), (const, 0x159, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x561b18 | 140 |
| expr_281 | ExprNode | (unique, 0x10000189, 8) (register, 0x4048, 8), (unique, 0x6bc00, 8), (const, ... | — | — |
| stmt_282 | StmtNode | assignment | 0x561b18 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | load | 0x561b1c | 142 |
| expr_285 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x561b1c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x561b1c | 144 |
| expr_289 | ExprNode | (ram, 0xca962c, 4) (unique, 0x100001aa, 4), (ram, 0xca962c, 4), (unique, 0x10... | — | — |
| stmt_290 | StmtNode | assignment | 0x561b1c | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x561b20 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x561b24 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x561b2c | 148 |
| expr_297 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x561b2c | 149 |
| expr_299 | ExprNode | None (ram, 0x561ac0, 1), (unique, 0x2400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x561b30 | 150 |
| expr_301 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_302 | StmtNode | return | 0x561b44 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x561b44 | 152 |
| expr_305 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561a14 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x561a1c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 2 | 0x561a1c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x561a1c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x561a1c | (unique, 0xe300, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x561a1c | (unique, 0x100001c0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001c0, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x561a20 | (unique, 0x100001c8, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x100001c8, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 7 | 0x561a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x561a20 | (unique, 0xc000, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8) | inferred |
| 9 | 0x561a24 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 10 | 0x561a24 | (register, 0x40b8, 8) = int_zext((unique, 0x7cb00, 4)) | (register, 0x40b8, 8) | (unique, 0x7cb00, 4) | inferred |
| 11 | 0x561a24 | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x561a28 | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 13 | 0x561a28 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x561a28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x561a2c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 16 | 0x561a30 | (unique, 0x67500, 8) = int_left((register, 0x40b8, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x40b8, 8), (const, 0x5, 8) | inferred |
| 17 | 0x561a30 | (unique, 0x67600, 8) = int_zext((unique, 0x10000039, 4)) | (unique, 0x67600, 8) | (unique, 0x10000039, 4) | inferred |
| 18 | 0x561a30 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 19 | 0x561a30 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 20 | 0x561a30 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 21 | 0x561a30 | (unique, 0x10000039, 4) = int_right((unique, 0x7cb00, 4), (const, 0x1f, 8)) | (unique, 0x10000039, 4) | (unique, 0x7cb00, 4), (const, 0x1f, 8) | inferred |
| 22 | 0x561a34 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x3f, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | exact |
| 23 | 0x561a38 | (register, 0x4000, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 24 | 0x561a3c | (register, 0x4000, 8) = (ram, 0x32e000, 8)((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x561a3c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x57, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x57, 4) | inferred |
| 26 | 0x561a44 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x561a44 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x63, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x63, 4) | inferred |
| 28 | 0x561a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x561a48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4fd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4fd00, 4) | inferred |
| 30 | 0x561a48 | if ((unique, 0x2400, 1)) goto (ram, 0x561a78, 1) |  | (ram, 0x561a78, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x561a4c | (ram, 0x32d1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d1a0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x561a4c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x67, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x67, 4) | inferred |
| 33 | 0x561a50 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x561a54 | if ((register, 0x108, 1)) goto (ram, 0x561a78, 1) |  | (ram, 0x561a78, 1), (register, 0x108, 1) | inferred |
| 35 | 0x561a58 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 36 | 0x561a5c | (register, 0x40c0, 8) = copy((const, 0x20, 8)) | (register, 0x40c0, 8) | (const, 0x20, 8) | inferred |
| 37 | 0x561a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x561a60 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 39 | 0x561a60 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x561a60 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 41 | 0x561a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x561a64 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x561a64 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (register, 0x40c0, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (register, 0x40c0, 8) | exact |
| 44 | 0x561a64 | (unique, 0x100001d0, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000d1, 8) | inferred |
| 45 | 0x561a64 | (unique, 0x24100, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d8, 8) | inferred |
| 46 | 0x561a68 | (ram, 0x32d1a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | inferred |
| 47 | 0x561a68 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x7f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x7f, 4) | inferred |
| 48 | 0x561a6c | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 49 | 0x561a70 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | exact |
| 50 | 0x561a74 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x561a74 | if ((unique, 0x31400, 1)) goto (ram, 0x561a60, 1) |  | (ram, 0x561a60, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x561a78 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x561a78 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 54 | 0x561a78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x561a80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 56 | 0x561a80 | if ((unique, 0x2400, 1)) goto (ram, 0x561aa8, 1) |  | (ram, 0x561aa8, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x561a84 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x561a88 | (register, 0x4048, 8) = copy((const, 0x18, 8)) | (register, 0x4048, 8) | (const, 0x18, 8) | inferred |
| 59 | 0x561a8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x561a8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x561a8c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x561a8c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 63 | 0x561a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x561a90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 65 | 0x561a94 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 66 | 0x561a94 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xab, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xab, 4) | inferred |
| 67 | 0x561a94 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 68 | 0x561a94 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (register, 0x4048, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (register, 0x4048, 8) | exact |
| 69 | 0x561a94 | (unique, 0x100001e0, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000f1, 8) | inferred |
| 70 | 0x561a94 | (unique, 0xe300, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e8, 8) | inferred |
| 71 | 0x561a98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x561a98 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 73 | 0x561a98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x561a9c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 75 | 0x561aa4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 76 | 0x561aa4 | if ((unique, 0x2400, 1)) goto (ram, 0x561a8c, 1) |  | (ram, 0x561a8c, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x561aa8 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 78 | 0x561aa8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xc2, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xc2, 4) | inferred |
| 79 | 0x561aa8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 80 | 0x561aa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 81 | 0x561aac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x561aac | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 83 | 0x561ab4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 84 | 0x561ab4 | if ((unique, 0x2400, 1)) goto (ram, 0x561b30, 1) |  | (ram, 0x561b30, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x561ab8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x561abc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x561ac0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x561ac0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x561ac0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x561ac0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 91 | 0x561ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 92 | 0x561ac4 | (unique, 0x10000121, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x561ac4 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (register, 0x40b8, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (register, 0x40b8, 8) | exact |
| 94 | 0x561ac4 | (unique, 0x100001f0, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000121, 8) | inferred |
| 95 | 0x561ac4 | (unique, 0x24100, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001f8, 8) | inferred |
| 96 | 0x561ac8 | (unique, 0x100001be, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001be, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x561ac8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 98 | 0x561ac8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001be, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001be, 2), (const, 0x0, 4) | inferred |
| 99 | 0x561acc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 100 | 0x561acc | if ((unique, 0x30c00, 1)) goto (ram, 0x561ae4, 1) |  | (ram, 0x561ae4, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x561acc | (unique, 0x10000091, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000091, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 102 | 0x561acc | (unique, 0x10000092, 1) = int_and((unique, 0x10000091, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x10000091, 1), (const, 0x1, 1) | inferred |
| 103 | 0x561ad0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x561ad0 | (unique, 0x10000139, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x561ad0 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (register, 0x40b8, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (register, 0x40b8, 8) | exact |
| 106 | 0x561ad0 | (unique, 0x10000210, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000139, 8) | inferred |
| 107 | 0x561ad0 | (unique, 0xe300, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8) | inferred |
| 108 | 0x561ad8 | (register, 0x4000, 8) = (ram, 0x321b70, 8)((register, 0x4008, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x321b70, 8), (register, 0x4008, 8), (unique, 0x49a00, 4) | inferred |
| 109 | 0x561ad8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xed, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xed, 4) | inferred |
| 110 | 0x561ae4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x561ae4 | (unique, 0x10000149, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x561ae4 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (register, 0x40b8, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (register, 0x40b8, 8) | exact |
| 113 | 0x561ae4 | (unique, 0x10000200, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000149, 8) | inferred |
| 114 | 0x561ae4 | (unique, 0xe300, 8) = cast((unique, 0x10000208, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8) | inferred |
| 115 | 0x561aec | (register, 0x4000, 8) = (ram, 0x32c170, 8)((register, 0x4008, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x32c170, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 116 | 0x561aec | (register, 0x4008, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4008, 4) | (unique, 0x4c700, 2) | inferred |
| 117 | 0x561aec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x162, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x162, 4) | inferred |
| 118 | 0x561af0 | (unique, 0x100001a1, 1) = int_notequal((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 1) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 119 | 0x561af0 | if ((unique, 0x100001a1, 1)) goto (ram, 0x561b1c, 1) |  | (ram, 0x561b1c, 1), (unique, 0x100001a1, 1) | inferred |
| 120 | 0x561af0 | (unique, 0x100001a2, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x561af0 | (unique, 0x100001aa, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (unique, 0x100001aa, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 122 | 0x561af8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x561af8 | (unique, 0x10000169, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0x10000169, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 124 | 0x561af8 | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (register, 0x40b8, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (register, 0x40b8, 8) | exact |
| 125 | 0x561af8 | (unique, 0x10000220, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000169, 8) | inferred |
| 126 | 0x561af8 | (unique, 0xbe00, 8) = cast((unique, 0x10000228, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000228, 8) | inferred |
| 127 | 0x561b00 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 128 | 0x561b00 | if ((unique, 0x2400, 1)) goto (ram, 0x561b1c, 1) |  | (ram, 0x561b1c, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x561b04 | (unique, 0x10000230, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x10000230, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 130 | 0x561b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x561b04 | (unique, 0xc200, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xc200, 8) | (unique, 0x10000230, 8) | inferred |
| 132 | 0x561b08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x561b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 134 | 0x561b0c | (register, 0x4040, 8) = (unique, 0x10000238, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (unique, 0x10000238, 8), (register, 0x4040, 8) | exact |
| 135 | 0x561b0c | (unique, 0x10000238, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001a2, 8) | inferred |
| 136 | 0x561b10 | (unique, 0x6bc00, 8) = int_mult((register, 0x4040, 8), (const, 0x8000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x8000000, 8) | inferred |
| 137 | 0x561b10 | (unique, 0x6bc00, 8) = int_sright((unique, 0x6bc00, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x6bc00, 8), (const, 0x20, 8) | inferred |
| 138 | 0x561b18 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 139 | 0x561b18 | (ram, 0xca962c, 4) = indirect((unique, 0x100001aa, 4), (const, 0x159, 4)) | (ram, 0xca962c, 4) | (unique, 0x100001aa, 4), (const, 0x159, 4) | inferred |
| 140 | 0x561b18 | (unique, 0x10000189, 8) = ptradd((register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x20, 8)) | (unique, 0x10000189, 8) | (register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x20, 8) | inferred |
| 141 | 0x561b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x10, 8) | inferred |
| 142 | 0x561b1c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x561b1c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 144 | 0x561b1c | (ram, 0xca962c, 4) = phi((unique, 0x100001aa, 4), (ram, 0xca962c, 4), (unique, 0x100001aa, 4)) | (ram, 0xca962c, 4) | (unique, 0x100001aa, 4), (ram, 0xca962c, 4), (unique, 0x100001aa, 4) | inferred |
| 145 | 0x561b1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 146 | 0x561b20 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 147 | 0x561b24 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 148 | 0x561b2c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x561b2c | if ((unique, 0x2400, 1)) goto (ram, 0x561ac0, 1) |  | (ram, 0x561ac0, 1), (unique, 0x2400, 1) | inferred |
| 150 | 0x561b30 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 151 | 0x561b44 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x561b44 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5619e8\n0x561a48"]
    BB1["Block 1\n0x561a4c\n0x561a54"]
    BB2["Block 2\n0x561a58\n0x561a5c"]
    BB3["Block 3\n0x561a60\n0x561a74"]
    BB4["Block 4\n0x561a78\n0x561a80"]
    BB5["Block 5\n0x561a84\n0x561a88"]
    BB6["Block 6\n0x561a8c\n0x561aa4"]
    BB7["Block 7\n0x561aa8\n0x561ab4"]
    BB8["Block 8\n0x561ab8\n0x561abc"]
    BB9["Block 9\n0x561ac0\n0x561acc"]
    BB10["Block 10\n0x561ae4\n0x561af0"]
    BB11["Block 11\n0x561ad0\n0x561adc"]
    BB12["Block 12\n0x561af0\n0x561af0"]
    BB13["Block 13\n0x561af4\n0x561b00"]
    BB14["Block 14\n0x561b04\n0x561b18"]
    BB15["Block 15\n0x561b1c\n0x561b2c"]
    BB16["Block 16\n0x561b30\n0x561b44"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5619e8 | 0x561a48 | 0 | 2 |
| 1 | 0x561a4c | 0x561a54 | 1 | 2 |
| 2 | 0x561a58 | 0x561a5c | 1 | 1 |
| 3 | 0x561a60 | 0x561a74 | 2 | 2 |
| 4 | 0x561a78 | 0x561a80 | 3 | 2 |
| 5 | 0x561a84 | 0x561a88 | 1 | 1 |
| 6 | 0x561a8c | 0x561aa4 | 2 | 2 |
| 7 | 0x561aa8 | 0x561ab4 | 2 | 2 |
| 8 | 0x561ab8 | 0x561abc | 1 | 1 |
| 9 | 0x561ac0 | 0x561acc | 2 | 2 |
| 10 | 0x561ae4 | 0x561af0 | 1 | 1 |
| 11 | 0x561ad0 | 0x561adc | 1 | 1 |
| 12 | 0x561af0 | 0x561af0 | 2 | 2 |
| 13 | 0x561af4 | 0x561b00 | 1 | 2 |
| 14 | 0x561b04 | 0x561b18 | 1 | 1 |
| 15 | 0x561b1c | 0x561b2c | 3 | 2 |
| 16 | 0x561b30 | 0x561b44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5619e8\n0x561a4b"]
    BB1["Block 1\n0x561a4c\n0x561a57"]
    BB2["Block 2\n0x561a58\n0x561a5f"]
    BB3["Block 3\n0x561a60\n0x561a77"]
    BB4["Block 4\n0x561a78\n0x561a83"]
    BB5["Block 5\n0x561a84\n0x561a8b"]
    BB6["Block 6\n0x561a8c\n0x561aa7"]
    BB7["Block 7\n0x561aa8\n0x561ab7"]
    BB8["Block 8\n0x561ab8\n0x561abf"]
    BB9["Block 9\n0x561ac0\n0x561acf"]
    BB10["Block 10\n0x561ad0\n0x561adf"]
    BB11["Block 11\n0x561ae0\n0x561ae3"]
    BB12["Block 12\n0x561ae4\n0x561af3"]
    BB13["Block 13\n0x561af4\n0x561b03"]
    BB14["Block 14\n0x561b04\n0x561b1b"]
    BB15["Block 15\n0x561b1c\n0x561b2f"]
    BB16["Block 16\n0x561b30\n0x561b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5619e8 | 0x561a4b | 25 |
| 1 | 0x561a4c | 0x561a57 | 3 |
| 2 | 0x561a58 | 0x561a5f | 2 |
| 3 | 0x561a60 | 0x561a77 | 6 |
| 4 | 0x561a78 | 0x561a83 | 3 |
| 5 | 0x561a84 | 0x561a8b | 2 |
| 6 | 0x561a8c | 0x561aa7 | 7 |
| 7 | 0x561aa8 | 0x561ab7 | 4 |
| 8 | 0x561ab8 | 0x561abf | 2 |
| 9 | 0x561ac0 | 0x561acf | 4 |
| 10 | 0x561ad0 | 0x561adf | 4 |
| 11 | 0x561ae0 | 0x561ae3 | 1 |
| 12 | 0x561ae4 | 0x561af3 | 4 |
| 13 | 0x561af4 | 0x561b03 | 4 |
| 14 | 0x561b04 | 0x561b1b | 6 |
| 15 | 0x561b1c | 0x561b2f | 5 |
| 16 | 0x561b30 | 0x561b47 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pAnimBlendHierarchy | CAnimBlendHierarchy * |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321b70, 8) |
| call_arg | callee: (ram, 0x32c170, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    CAnimBlendAssociation_caller["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller --> Init
    MallocAlign_callee["MallocAlign"]
    Init -->|"call"| MallocAlign_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    RpAnimBlendClumpFindFrameFromHashKey_callee["RpAnimBlendClumpFindFrameFromHashKey"]
    Init -->|"call"| RpAnimBlendClumpFindFrameFromHashKey_callee
    RpAnimBlendClumpFindBone_callee["RpAnimBlendClumpFindBone"]
    Init -->|"call"| RpAnimBlendClumpFindBone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x5619a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MallocAlign` | `CMemoryMgr` | `0x32e000` | `0x561a3c` | No | Yes | MallocAlign |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561a4c` | No | Yes | Init |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561a68` | No | Yes | Init |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x321b70` | `0x561ad8` | No | Yes | RpAnimBlendClumpFindFrameFromHashKey |
| `RpAnimBlendClumpFindBone` | `—` | `0x32c170` | `0x561aec` | No | Yes | RpAnimBlendClumpFindBone |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c30` | — | — | INDIRECTION | No | Yes |
| `0x8c4e80` | — | — | DATA | No | Yes |
| `0x5619e4` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimBlendAssociation::Init | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
