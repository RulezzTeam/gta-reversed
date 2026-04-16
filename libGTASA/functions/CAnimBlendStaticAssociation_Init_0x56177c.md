# Function: `Init`

> **Qualified Name:** `CAnimBlendStaticAssociation::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56177c` |
| **Signature** | `void Init(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x56177c` .. `0x56189f` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:62
DWARF DIE: 82905a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56177c
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void Init(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RpAnimBlendClumpFindFrameFromHashKey @ 0x321b70 | (global)
 * CALLEE: RpAnimBlendClumpFindBone @ 0x32c170 | (global)
 * TYPE: long | long
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimBlendAssociation.cpp:62
   DWARF DIE: 82905a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CAnimBlendStaticAssociation * this, RpClump * pClump,
   CAnimBlendHierarchy * pAnimBlendHierarchy) */

void __thiscall
CAnimBlendStaticAssociation::Init
          (CAnimBlendStaticAssociation *this,RpClump *pClump,
          CAnimBlendHierarchy *pAnimBlendHierarchy)

{
  CAnimBlendSequence *pCVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  CAnimBlendSequence **ppCVar5;
  AnimBlendFrameData *pAVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  CAnimBlendSequence *pCVar11;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: int32 i@[???] */
  if (pClump == (RpClump *)0x0) {
    this->m_pAnimBlendHierarchy = pAnimBlendHierarchy;
  }
  else {
    lVar8 = *(long *)(&(pClump->object).type + ClumpOffset);
    iVar2 = *(int *)(lVar8 + 0x10);
    sVar3 = (short)iVar2;
    uVar4 = (uint)sVar3;
                    /* Begin: inline void AllocateSequenceArray(CAnimBlendStaticAssociation * this,
                       int32 num) */
    this->m_iNumAnimBlendNodes = sVar3;
    ppCVar5 = CMemoryMgr::Malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    this->m_pAnimBlendSequences = ppCVar5;
    if ((0 < iVar2 * 0x10000) && (*ppCVar5 = (CAnimBlendSequence *)0x0, uVar4 != 1)) {
      uVar7 = 1;
      do {
        this->m_pAnimBlendSequences[uVar7] = (CAnimBlendSequence *)0x0;
        uVar7 = uVar7 + 1;
      } while (uVar4 != uVar7);
    }
    this->m_pAnimBlendHierarchy = pAnimBlendHierarchy;
    if (0 < pAnimBlendHierarchy->m_NumSequences) {
      lVar9 = 0;
      lVar10 = 0;
      do {
                    /* Begin: lexical_block_3
                       Unresolved local var: AnimBlendFrameData * pFrameData@[???]
                       Unresolved local var: CAnimBlendSequence * pSeq@[???] */
        pCVar11 = pAnimBlendHierarchy->m_pSequences;
                    /* Begin: inline bool HasBoneTag(CAnimBlendSequence * this)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
        pCVar1 = (CAnimBlendSequence *)((long)&pCVar11->field_0 + lVar9);
        if (((byte)pCVar1->m_bitsFlag >> 4 & 1) == 0) {
          pAVar6 = RpAnimBlendClumpFindFrameFromHashKey
                             (pClump,*(uint32 *)((long)&pCVar11->field_0 + lVar9));
        }
        else {
          pAVar6 = RpAnimBlendClumpFindBone(pClump,(int)*(short *)((long)&pCVar11->field_0 + lVar9))
          ;
        }
                    /* Begin: lexical_block_3_4
                       Unresolved local var: int32 index@[???]
                       Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
        if ((pAVar6 != (AnimBlendFrameData *)0x0) &&
           (0 < *(short *)((long)&pCVar11->m_iNumKeyFrames + lVar9))) {
          this->m_pAnimBlendSequences[(int)((ulong)((long)pAVar6 - *(long *)(lVar8 + 0x20)) >> 5)] =
               pCVar1;
        }
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 0x10;
      } while (lVar10 < pAnimBlendHierarchy->m_NumSequences);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5617a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5617a0` | **CBRANCH** | `` | `(ram, 0x561884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5617ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5617b0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 4 | `0x5617b0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5617b0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5617b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5617b0` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x5617b4` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x5617b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5617b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 11 | `0x5617b8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5617b8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x7cb00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5617b8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5617bc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 15 | `0x5617bc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000027, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5617bc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 17 | `0x5617bc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 18 | `0x5617bc` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 19 | `0x5617bc` | **INT_RIGHT** | `(unique, 0x10000027, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 20 | `0x5617c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 21 | `0x5617c0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5617c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5617c4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 24 | `0x5617c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x5617c8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5617d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x5617d0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5617d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5617d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4fd00, 4)` | Signed integer less-than (<) |
| 30 | `0x5617d4` | **CBRANCH** | `` | `(ram, 0x5617fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5617d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 32 | `0x5617dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x5617dc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5617e0` | **CBRANCH** | `` | `(ram, 0x5617fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5617e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 36 | `0x5617e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5617e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5617e8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5617e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5617ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x5617ec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5617ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5617f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x5617f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 45 | `0x5617f8` | **CBRANCH** | `` | `(ram, 0x5617e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5617fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 47 | `0x5617fc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5617fc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5617fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x561800` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x561800` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x561808` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 53 | `0x561808` | **CBRANCH** | `` | `(ram, 0x561888, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x56180c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x561810` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x561814` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x561814` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x561814` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x561814` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x561814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x561818` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x561818` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (register, 0x40b8, 8)` | Integer addition |
| 63 | `0x561818` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 64 | `0x561818` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 65 | `0x56181c` | **LOAD** | `(unique, 0x10000147, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x56181c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x56181c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000147, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x561820` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000054, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x561820` | **CBRANCH** | `` | `(ram, 0x561838, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x561820` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x561820` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x10000053, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x561824` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x561824` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x561824` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (register, 0x40b8, 8)` | Integer addition |
| 75 | `0x561824` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 76 | `0x561824` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 77 | `0x56182c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321b70, 8), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Direct function call |
| 78 | `0x56182c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x561838` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x561838` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x561838` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (register, 0x40b8, 8)` | Integer addition |
| 82 | `0x561838` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 83 | `0x561838` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 84 | `0x561840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c170, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 85 | `0x561840` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x561840` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x561844` | **INT_NOTEQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x561844` | **CBRANCH** | `` | `(ram, 0x56186c, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 89 | `0x561844` | **MULTIEQUAL** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x561844` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x56184c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x56184c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x56184c` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (register, 0x40b8, 8)` | Integer addition |
| 94 | `0x56184c` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 95 | `0x56184c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 96 | `0x561854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 97 | `0x561854` | **CBRANCH** | `` | `(ram, 0x56186c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x561858` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 99 | `0x561858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x561858` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 101 | `0x56185c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x56185c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x561860` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100001a1, 8), (register, 0x4040, 8)` | Integer subtraction |
| 104 | `0x561860` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 105 | `0x561864` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100001a9, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 106 | `0x561864` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 107 | `0x561868` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x561868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 109 | `0x561868` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x561868` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(unique, 0x10000133, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x561868` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x56186c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x56186c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x56186c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(unique, 0x10000133, 4), (ram, 0xca962c, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x56186c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x561870` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x561874` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 118 | `0x56187c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 119 | `0x56187c` | **CBRANCH** | `` | `(ram, 0x561814, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x561884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 121 | `0x561884` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x561884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x561888` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x56189c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x56189c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar10 | (unique, 0x23700, 8) | ? | — | 191 | 568 | 377 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 191 | 568 | 377 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 155 | 568 | 413 |
| pCVar11 | (register, 0x40d0, 8) | ? | — | 157 | 707 | 550 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 52 | 269 | 217 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 198 | 563 | 365 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 198 | 708 | 510 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 154 | 563 | 409 |
| pAVar6 | (unique, 0x1000012b, 8) | ? | — | 290 | 730 | 440 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 289 | 714 | 425 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 181 | 714 | 533 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 122 | 549 | 427 |
| uVar7 | (register, 0x4040, 8) | ? | — | 122 | 694 | 572 |
| uVar7 | (register, 0x4040, 8) | ? | — | 109 | 549 | 440 |
| uVar4 | (unique, 0x7cb00, 4) | ? | — | 57 | 581 | 524 |
| ppCVar5 | (register, 0x4000, 8) | ? | — | 80 | 107 | 27 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 54 | 426 | 372 |
| sVar3 | (unique, 0x7c800, 2) | ? | — | 57 | 426 | 369 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 280 | 722 | 442 |
| pClump | (register, 0x4008, 8) | ? | — | 40 | 689 | 649 |
| pAnimBlendHierarchy | (register, 0x4010, 8) | ? | — | 138 | 711 | 573 |
| this | (register, 0x4000, 8) | ? | — | 691 | 712 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pAnimBlendHierarchy | CAnimBlendHierarchy * | 1 |
| this | CAnimBlendStaticAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar10 | (register, 0x40c0, 8) | 0x561814 | INT_ADD@0x561870 |
| lVar9 | (register, 0x40b8, 8) | 0x561814 | INT_ADD@0x561818, INT_ADD@0x561838, INT_ADD@0x561824, INT_ADD@0x56184c, INT_ADD@0x561874 |
| pAVar6 | (unique, 0x1000012b, 8) | 0x561844 | INT_NOTEQUAL@0x561844, CAST@0x561860 |
| uVar7 | (register, 0x4040, 8) | 0x5617e8 | PTRADD@0x5617ec, INT_ADD@0x5617f0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 71

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56177c | — |
| block_1 | BlockNode | B1 | 0x561884 | — |
| block_2 | BlockNode | B2 | 0x5617a4 | — |
| block_3 | BlockNode | B3 | 0x5617d8 | — |
| block_4 | BlockNode | B4 | 0x5617e4 | — |
| block_5 | BlockNode | B5 | 0x5617e8 | — |
| block_6 | BlockNode | B6 | 0x5617fc | — |
| block_7 | BlockNode | B7 | 0x56180c | — |
| block_8 | BlockNode | B8 | 0x561814 | — |
| block_9 | BlockNode | B9 | 0x561838 | — |
| block_10 | BlockNode | B10 | 0x561824 | — |
| block_11 | BlockNode | B11 | 0x561844 | — |
| block_12 | BlockNode | B12 | 0x561848 | — |
| block_13 | BlockNode | B13 | 0x561858 | — |
| block_14 | BlockNode | B14 | 0x56186c | — |
| block_15 | BlockNode | B15 | 0x561888 | — |
| stmt_0 | StmtNode | assignment | 0x5617a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5617a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x561884, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5617ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x5617b0 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5617b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5617b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5617b0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5617b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000149, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5617b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000151, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5617b4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5617b4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5617b8 | 11 |
| expr_23 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5617b8 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5617b8 | 13 |
| expr_27 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5617bc | 14 |
| expr_29 | ExprNode | (unique, 0x67500, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5617bc | 15 |
| expr_31 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000027, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5617bc | 16 |
| expr_33 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5617bc | 17 |
| expr_35 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5617bc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5617bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000027, 4) (unique, 0x7cb00, 4), (const, 0x1f, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5617c0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5617c0 | 21 |
| expr_43 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5617c0 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5617c4 | 23 |
| expr_47 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x10000, 4) | — | — |
| stmt_48 | StmtNode | call | 0x5617c8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5617c8 | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5617d0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5617d0 | 27 |
| expr_55 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5617d0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5617d4 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5617d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5617fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5617d8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5617dc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5617dc | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5617e0 | 34 |
| expr_69 | ExprNode | None (ram, 0x5617fc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5617e4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5617e8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5617e8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5617e8 | 38 |
| expr_77 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5617e8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5617ec | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5617ec | 41 |
| expr_83 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5617ec | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x5617f0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5617f4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5617f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x5617e8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5617fc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5617fc | 47 |
| expr_95 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x8a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5617fc | 48 |
| expr_97 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5617fc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x561800 | 50 |
| expr_101 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x561800 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x561808 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x561808 | 53 |
| expr_107 | ExprNode | None (ram, 0x561888, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x56180c | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x561810 | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x561814 | 56 |
| expr_113 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x561814 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x561814 | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x561814 | 59 |
| expr_119 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x561814 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x561818 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x561818 | 62 |
| expr_125 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (register, 0x40b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x561818 | 63 |
| expr_127 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x561818 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000161, 8) | — | — |
| stmt_130 | StmtNode | load | 0x56181c | 65 |
| expr_131 | ExprNode | (unique, 0x10000147, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56181c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56181c | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000147, 2), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x561820 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000054, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x561820 | 69 |
| expr_139 | ExprNode | None (ram, 0x561838, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x561820 | 70 |
| expr_141 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x561820 | 71 |
| expr_143 | ExprNode | (unique, 0x10000054, 1) (unique, 0x10000053, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x561824 | 72 |
| expr_145 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x561824 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ca, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x561824 | 74 |
| expr_149 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (register, 0x40b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x561824 | 75 |
| expr_151 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x561824 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000181, 8) | — | — |
| stmt_154 | StmtNode | call | 0x56182c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x321b70, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_156 | StmtNode | assignment | 0x56182c | 78 |
| expr_157 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xb5, 4) | — | — |
| stmt_158 | StmtNode | load | 0x561838 | 79 |
| expr_159 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x561838 | 80 |
| expr_161 | ExprNode | (unique, 0x100000da, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x561838 | 81 |
| expr_163 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (register, 0x40b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x561838 | 82 |
| expr_165 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000da, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x561838 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8) | — | — |
| stmt_168 | StmtNode | call | 0x561840 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c170, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x561840 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (unique, 0x4c700, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x561840 | 86 |
| expr_173 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x121, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x561844 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x561844 | 88 |
| expr_177 | ExprNode | None (ram, 0x56186c, 1), (unique, 0x1000012a, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x561844 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x561844 | 90 |
| expr_181 | ExprNode | (unique, 0x10000133, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_182 | StmtNode | load | 0x56184c | 91 |
| expr_183 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56184c | 92 |
| expr_185 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40d0, 8), (const, 0x6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x56184c | 93 |
| expr_187 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (register, 0x40b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56184c | 94 |
| expr_189 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56184c | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000191, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x561854 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x561854 | 97 |
| expr_195 | ExprNode | None (ram, 0x56186c, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x561858 | 98 |
| expr_197 | ExprNode | (unique, 0x10000199, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | load | 0x561858 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x561858 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8) | — | — |
| stmt_202 | StmtNode | load | 0x56185c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x56185c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x561860 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a1, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x561860 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x561864 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a9, 8), (const, 0x5, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x561864 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x561868 | 107 |
| expr_215 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | store | 0x561868 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x561868 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x561868 | 110 |
| expr_221 | ExprNode | (ram, 0xca962c, 4) (unique, 0x10000133, 4), (const, 0x118, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x561868 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x56186c | 112 |
| expr_225 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56186c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x56186c | 114 |
| expr_229 | ExprNode | (ram, 0xca962c, 4) (unique, 0x10000133, 4), (ram, 0xca962c, 4), (unique, 0x10... | — | — |
| stmt_230 | StmtNode | assignment | 0x56186c | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x561870 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x561874 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56187c | 118 |
| expr_237 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x56187c | 119 |
| expr_239 | ExprNode | None (ram, 0x561814, 1), (unique, 0x2400, 1) | — | — |
| stmt_240 | StmtNode | store | 0x561884 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x561884 | 121 |
| expr_243 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x125, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x561884 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x561888 | 123 |
| expr_247 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_248 | StmtNode | return | 0x56189c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56189c | 125 |
| expr_251 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5617a0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5617a0 | if ((unique, 0x31600, 1)) goto (ram, 0x561884, 1) |  | (ram, 0x561884, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5617ac | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 3 | 0x5617b0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 4 | 0x5617b0 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5617b0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5617b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x5617b0 | (unique, 0x10000149, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000149, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x5617b4 | (unique, 0x10000151, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x10000151, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 9 | 0x5617b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5617b4 | (unique, 0xc000, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8) | inferred |
| 11 | 0x5617b8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 12 | 0x5617b8 | (register, 0x40b8, 8) = int_zext((unique, 0x7cb00, 4)) | (register, 0x40b8, 8) | (unique, 0x7cb00, 4) | inferred |
| 13 | 0x5617b8 | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5617bc | (unique, 0x67500, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 15 | 0x5617bc | (unique, 0x67600, 8) = int_zext((unique, 0x10000027, 4)) | (unique, 0x67600, 8) | (unique, 0x10000027, 4) | inferred |
| 16 | 0x5617bc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 17 | 0x5617bc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 18 | 0x5617bc | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 19 | 0x5617bc | (unique, 0x10000027, 4) = int_right((unique, 0x7cb00, 4), (const, 0x1f, 8)) | (unique, 0x10000027, 4) | (unique, 0x7cb00, 4), (const, 0x1f, 8) | inferred |
| 20 | 0x5617c0 | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 21 | 0x5617c0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x5617c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5617c4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 24 | 0x5617c8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5617c8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x50, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x50, 4) | inferred |
| 26 | 0x5617d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x5617d0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5c, 4) | inferred |
| 28 | 0x5617d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5617d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4fd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4fd00, 4) | inferred |
| 30 | 0x5617d4 | if ((unique, 0x2400, 1)) goto (ram, 0x5617fc, 1) |  | (ram, 0x5617fc, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x5617d8 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 32 | 0x5617dc | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 33 | 0x5617dc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x6b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x6b, 4) | inferred |
| 34 | 0x5617e0 | if ((register, 0x108, 1)) goto (ram, 0x5617fc, 1) |  | (ram, 0x5617fc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5617e4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 36 | 0x5617e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5617e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x5617e8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 39 | 0x5617e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x5617ec | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 41 | 0x5617ec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x76, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x76, 4) | inferred |
| 42 | 0x5617ec | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5617f0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 44 | 0x5617f4 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x5617f8 | if ((register, 0x108, 1)) goto (ram, 0x5617e8, 1) |  | (ram, 0x5617e8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x5617fc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 47 | 0x5617fc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x8a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x8a, 4) | inferred |
| 48 | 0x5617fc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 49 | 0x5617fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x561800 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x561800 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 52 | 0x561808 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 53 | 0x561808 | if ((unique, 0x2400, 1)) goto (ram, 0x561888, 1) |  | (ram, 0x561888, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x56180c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x561810 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x561814 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x561814 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x561814 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x561814 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 60 | 0x561814 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 61 | 0x561818 | (unique, 0x100000b2, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x561818 | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (register, 0x40b8, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (register, 0x40b8, 8) | exact |
| 63 | 0x561818 | (unique, 0x10000159, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000b2, 8) | inferred |
| 64 | 0x561818 | (unique, 0x24100, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x24100, 8) | (unique, 0x10000161, 8) | inferred |
| 65 | 0x56181c | (unique, 0x10000147, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x56181c | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 67 | 0x56181c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000147, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000147, 2), (const, 0x0, 4) | inferred |
| 68 | 0x561820 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000054, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000054, 1), (const, 0x0, 1) | inferred |
| 69 | 0x561820 | if ((unique, 0x30c00, 1)) goto (ram, 0x561838, 1) |  | (ram, 0x561838, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x561820 | (unique, 0x10000053, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 71 | 0x561820 | (unique, 0x10000054, 1) = int_and((unique, 0x10000053, 1), (const, 0x1, 1)) | (unique, 0x10000054, 1) | (unique, 0x10000053, 1), (const, 0x1, 1) | inferred |
| 72 | 0x561824 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x561824 | (unique, 0x100000ca, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x561824 | (unique, 0x10000181, 8) = (unique, 0x10000179, 8) + (register, 0x40b8, 8) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (register, 0x40b8, 8) | exact |
| 75 | 0x561824 | (unique, 0x10000179, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000ca, 8) | inferred |
| 76 | 0x561824 | (unique, 0xe300, 8) = cast((unique, 0x10000181, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8) | inferred |
| 77 | 0x56182c | (register, 0x4000, 8) = (ram, 0x321b70, 8)((register, 0x4008, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x321b70, 8), (register, 0x4008, 8), (unique, 0x49a00, 4) | inferred |
| 78 | 0x56182c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xb5, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xb5, 4) | inferred |
| 79 | 0x561838 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x561838 | (unique, 0x100000da, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x561838 | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (register, 0x40b8, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (register, 0x40b8, 8) | exact |
| 82 | 0x561838 | (unique, 0x10000169, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000da, 8) | inferred |
| 83 | 0x561838 | (unique, 0xe300, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8) | inferred |
| 84 | 0x561840 | (register, 0x4000, 8) = (ram, 0x32c170, 8)((register, 0x4008, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x32c170, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 85 | 0x561840 | (register, 0x4008, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4008, 4) | (unique, 0x4c700, 2) | inferred |
| 86 | 0x561840 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x121, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x121, 4) | inferred |
| 87 | 0x561844 | (unique, 0x1000012a, 1) = int_notequal((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 1) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x561844 | if ((unique, 0x1000012a, 1)) goto (ram, 0x56186c, 1) |  | (ram, 0x56186c, 1), (unique, 0x1000012a, 1) | inferred |
| 89 | 0x561844 | (unique, 0x1000012b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x561844 | (unique, 0x10000133, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (unique, 0x10000133, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 91 | 0x56184c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x56184c | (unique, 0x100000fa, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0x100000fa, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 93 | 0x56184c | (unique, 0x10000191, 8) = (unique, 0x10000189, 8) + (register, 0x40b8, 8) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (register, 0x40b8, 8) | exact |
| 94 | 0x56184c | (unique, 0x10000189, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000fa, 8) | inferred |
| 95 | 0x56184c | (unique, 0xbe00, 8) = cast((unique, 0x10000191, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000191, 8) | inferred |
| 96 | 0x561854 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 97 | 0x561854 | if ((unique, 0x2400, 1)) goto (ram, 0x56186c, 1) |  | (ram, 0x56186c, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x561858 | (unique, 0x10000199, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x10000199, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 99 | 0x561858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x561858 | (unique, 0xc200, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8) | inferred |
| 101 | 0x56185c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x56185c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 103 | 0x561860 | (register, 0x4040, 8) = (unique, 0x100001a1, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (unique, 0x100001a1, 8), (register, 0x4040, 8) | exact |
| 104 | 0x561860 | (unique, 0x100001a1, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x100001a1, 8) | (unique, 0x1000012b, 8) | inferred |
| 105 | 0x561864 | (register, 0x4040, 8) = int_right((unique, 0x100001a9, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (unique, 0x100001a9, 8), (const, 0x5, 8) | inferred |
| 106 | 0x561864 | (unique, 0x100001a9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x561868 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 108 | 0x561868 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 109 | 0x561868 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 110 | 0x561868 | (ram, 0xca962c, 4) = indirect((unique, 0x10000133, 4), (const, 0x118, 4)) | (ram, 0xca962c, 4) | (unique, 0x10000133, 4), (const, 0x118, 4) | inferred |
| 111 | 0x561868 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 112 | 0x56186c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x56186c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 114 | 0x56186c | (ram, 0xca962c, 4) = phi((unique, 0x10000133, 4), (ram, 0xca962c, 4), (unique, 0x10000133, 4)) | (ram, 0xca962c, 4) | (unique, 0x10000133, 4), (ram, 0xca962c, 4), (unique, 0x10000133, 4) | inferred |
| 115 | 0x56186c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 116 | 0x561870 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 117 | 0x561874 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 118 | 0x56187c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 119 | 0x56187c | if ((unique, 0x2400, 1)) goto (ram, 0x561814, 1) |  | (ram, 0x561814, 1), (unique, 0x2400, 1) | inferred |
| 120 | 0x561884 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 121 | 0x561884 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x125, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x125, 4) | inferred |
| 122 | 0x561884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x561888 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 124 | 0x56189c | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x56189c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x56177c\n0x5617a0"]
    BB1["Block 1\n0x561884\n0x561884"]
    BB2["Block 2\n0x5617a4\n0x5617d4"]
    BB3["Block 3\n0x5617d8\n0x5617e0"]
    BB4["Block 4\n0x5617e4\n0x5617e4"]
    BB5["Block 5\n0x5617e8\n0x5617f8"]
    BB6["Block 6\n0x5617fc\n0x561808"]
    BB7["Block 7\n0x56180c\n0x561810"]
    BB8["Block 8\n0x561814\n0x561820"]
    BB9["Block 9\n0x561838\n0x561844"]
    BB10["Block 10\n0x561824\n0x561830"]
    BB11["Block 11\n0x561844\n0x561844"]
    BB12["Block 12\n0x561848\n0x561854"]
    BB13["Block 13\n0x561858\n0x561868"]
    BB14["Block 14\n0x56186c\n0x56187c"]
    BB15["Block 15\n0x561888\n0x56189c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56177c | 0x5617a0 | 0 | 2 |
| 1 | 0x561884 | 0x561884 | 1 | 1 |
| 2 | 0x5617a4 | 0x5617d4 | 1 | 2 |
| 3 | 0x5617d8 | 0x5617e0 | 1 | 2 |
| 4 | 0x5617e4 | 0x5617e4 | 1 | 1 |
| 5 | 0x5617e8 | 0x5617f8 | 2 | 2 |
| 6 | 0x5617fc | 0x561808 | 3 | 2 |
| 7 | 0x56180c | 0x561810 | 1 | 1 |
| 8 | 0x561814 | 0x561820 | 2 | 2 |
| 9 | 0x561838 | 0x561844 | 1 | 1 |
| 10 | 0x561824 | 0x561830 | 1 | 1 |
| 11 | 0x561844 | 0x561844 | 2 | 2 |
| 12 | 0x561848 | 0x561854 | 1 | 2 |
| 13 | 0x561858 | 0x561868 | 1 | 1 |
| 14 | 0x56186c | 0x56187c | 3 | 2 |
| 15 | 0x561888 | 0x56189c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x56177c\n0x5617a3"]
    BB1["Block 1\n0x5617a4\n0x5617d7"]
    BB2["Block 2\n0x5617d8\n0x5617e3"]
    BB3["Block 3\n0x5617e4\n0x5617e7"]
    BB4["Block 4\n0x5617e8\n0x5617fb"]
    BB5["Block 5\n0x5617fc\n0x56180b"]
    BB6["Block 6\n0x56180c\n0x561813"]
    BB7["Block 7\n0x561814\n0x561823"]
    BB8["Block 8\n0x561824\n0x561833"]
    BB9["Block 9\n0x561834\n0x561837"]
    BB10["Block 10\n0x561838\n0x561847"]
    BB11["Block 11\n0x561848\n0x561857"]
    BB12["Block 12\n0x561858\n0x56186b"]
    BB13["Block 13\n0x56186c\n0x56187f"]
    BB14["Block 14\n0x561880\n0x561883"]
    BB15["Block 15\n0x561884\n0x561887"]
    BB16["Block 16\n0x561888\n0x56189f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56177c | 0x5617a3 | 10 |
| 1 | 0x5617a4 | 0x5617d7 | 13 |
| 2 | 0x5617d8 | 0x5617e3 | 3 |
| 3 | 0x5617e4 | 0x5617e7 | 1 |
| 4 | 0x5617e8 | 0x5617fb | 5 |
| 5 | 0x5617fc | 0x56180b | 4 |
| 6 | 0x56180c | 0x561813 | 2 |
| 7 | 0x561814 | 0x561823 | 4 |
| 8 | 0x561824 | 0x561833 | 4 |
| 9 | 0x561834 | 0x561837 | 1 |
| 10 | 0x561838 | 0x561847 | 4 |
| 11 | 0x561848 | 0x561857 | 4 |
| 12 | 0x561858 | 0x56186b | 5 |
| 13 | 0x56186c | 0x56187f | 5 |
| 14 | 0x561880 | 0x561883 | 1 |
| 15 | 0x561884 | 0x561887 | 1 |
| 16 | 0x561888 | 0x56189f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pAnimBlendHierarchy | CAnimBlendHierarchy * |
| parameter | this | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321b70, 8) |
| call_arg | callee: (ram, 0x32c170, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    CAnimBlendStaticAssociation_caller["CAnimBlendStaticAssociation"]
    CAnimBlendStaticAssociation_caller --> Init
    Malloc_callee["Malloc"]
    Init -->|"call"| Malloc_callee
    RpAnimBlendClumpFindFrameFromHashKey_callee["RpAnimBlendClumpFindFrameFromHashKey"]
    Init -->|"call"| RpAnimBlendClumpFindFrameFromHashKey_callee
    RpAnimBlendClumpFindBone_callee["RpAnimBlendClumpFindBone"]
    Init -->|"call"| RpAnimBlendClumpFindBone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAnimBlendStaticAssociation` | `0x322c20` |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x561758` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5617c8` | No | Yes | Malloc |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x321b70` | `0x56182c` | No | Yes | RpAnimBlendClumpFindFrameFromHashKey |
| `RpAnimBlendClumpFindBone` | `—` | `0x32c170` | `0x561840` | No | Yes | RpAnimBlendClumpFindBone |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426c0` | — | — | DATA | No | Yes |
| `0x322c2c` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875bf8` | — | — | INDIRECTION | No | Yes |
| `0x8c4db0` | — | — | DATA | No | Yes |
| `0x561778` | CAnimBlendStaticAssociation::CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`
