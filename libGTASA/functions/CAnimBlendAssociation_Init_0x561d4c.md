# Function: `Init`

> **Qualified Name:** `CAnimBlendAssociation::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561d4c` |
| **Signature** | `void Init(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x561d4c` .. `0x561e2f` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:353
DWARF DIE: 829962
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561d4c
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void Init(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MallocAlign @ 0x32e000 | CMemoryMgr
 * CALLEE: Init @ 0x32d1a0 | CAnimBlendNode
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: CAnimBlendSequence * * | CAnimBlendSequence
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:353
   DWARF DIE: 829962
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CAnimBlendAssociation * this, CAnimBlendStaticAssociation *
   assoc) */

void __thiscall
CAnimBlendAssociation::Init(CAnimBlendAssociation *this,CAnimBlendStaticAssociation *assoc)

{
  CAnimBlendSequence **ppCVar1;
  CAnimBlendNode *this_00;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
                    /* Begin: inline void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this,
                       int32 num) */
  this->m_pAnimBlendHierarchy = assoc->m_pAnimBlendHierarchy;
  uVar2 = (ulong)assoc->m_iNumAnimBlendNodes;
  this->m_iNumAnimBlendNodes = assoc->m_iNumAnimBlendNodes;
  this->m_bitsFlag = assoc->m_bitsFlag;
  this->m_animId = assoc->m_animId;
  this->m_animGrp = assoc->m_animGrp;
  this_00 = CMemoryMgr::MallocAlign(uVar2 * 0x20 + 0x3f & 0xffffffffffffffc0,0x40);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pAnimBlendNodes = this_00;
  if (0 < (long)uVar2) {
    CAnimBlendNode::Init(this_00);
    lVar3 = (uVar2 & 0xffffffff) - 1;
    if (lVar3 != 0) {
      lVar4 = 0x20;
      do {
        CAnimBlendNode::Init((CAnimBlendNode *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar4));
        lVar3 = lVar3 + -1;
        lVar4 = lVar4 + 0x20;
      } while (lVar3 != 0);
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_iNumAnimBlendNodes) {
    lVar4 = 0;
    lVar3 = 0;
    do {
      ppCVar1 = assoc->m_pAnimBlendSequences + lVar3;
                    /* Begin: inline void SetSequence(CAnimBlendNode * this, CAnimBlendSequence *
                       pSequence) */
      lVar3 = lVar3 + 1;
      *(CAnimBlendSequence **)((long)&this->m_pAnimBlendNodes->m_pSequence + lVar4) = *ppCVar1;
                    /* Begin: inline void SetAssociation(CAnimBlendNode * this,
                       CAnimBlendAssociation * pAssociation) */
      *(CAnimBlendAssociation **)((long)&this->m_pAnimBlendNodes->m_pAssociation + lVar4) = this;
      lVar4 = lVar4 + 0x20;
    } while (lVar3 < this->m_iNumAnimBlendNodes);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3 | `0x561d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561d70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x561d70` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x561d70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x561d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 8 | `0x561d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x561d78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x561d78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561d7c` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer multiplication |
| 12 | `0x561d80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Integer addition |
| 13 | `0x561d84` | **INT_AND** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)` | Bitwise AND |
| 14 | `0x561d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 15 | `0x561d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x561d8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x561d8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x561d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 19 | `0x561d90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x561d94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x561d94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x561d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 23 | `0x561d98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x561d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8)` | Direct function call |
| 25 | `0x561da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x561da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x561da8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000122, 8)` | Signed integer less-than (<) |
| 28 | `0x561da8` | **CBRANCH** | `` | `(ram, 0x561dd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x561da8` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 30 | `0x561dac` | **INT_AND** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 31 | `0x561db0` | **CALL** | `` | `(ram, 0x32d1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x561db4` | **INT_SUB** | `(unique, 0x7b000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 33 | `0x561db4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x561db8` | **CBRANCH** | `` | `(ram, 0x561dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x561dbc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 36 | `0x561dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x561dc0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x7b000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x561dc0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x561dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x561dc4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x561dc4` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (register, 0x40b0, 8)` | Integer addition |
| 42 | `0x561dc4` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 43 | `0x561dc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 44 | `0x561dc8` | **CALL** | `` | `(ram, 0x32d1a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 45 | `0x561dcc` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 46 | `0x561dd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 47 | `0x561dd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x561dd4` | **CBRANCH** | `` | `(ram, 0x561dc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x561dd8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x561dd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x561de0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 52 | `0x561de0` | **CBRANCH** | `` | `(ram, 0x561e20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x561de4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x561de8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x561dec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x561dec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x561dec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x561dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x561df0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x561df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x561df4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x561df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x561dfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x561e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 65 | `0x561e00` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x561e00` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (register, 0x4040, 8)` | Integer addition |
| 67 | `0x561e00` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 68 | `0x561e00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 69 | `0x561e04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x561e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x561e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 72 | `0x561e0c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x561e0c` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (register, 0x4040, 8)` | Integer addition |
| 74 | `0x561e0c` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 75 | `0x561e0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 76 | `0x561e10` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x561e10` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x561e10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x561e14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 80 | `0x561e1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 81 | `0x561e1c` | **CBRANCH** | `` | `(ram, 0x561dec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x561e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 112 | 369 | 257 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 177 | 341 | 164 |
| lVar4 | (register, 0x4040, 8) | ? | — | 177 | 448 | 271 |
| lVar4 | (register, 0x4040, 8) | ? | — | 133 | 341 | 208 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 112 | 435 | 323 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 96 | 369 | 273 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 154 | 350 | 196 |
| lVar3 | (unique, 0x7b000, 8) | ? | — | 87 | 367 | 280 |
| lVar3 | (register, 0x4048, 8) | ? | — | 154 | 439 | 285 |
| lVar3 | (register, 0x4048, 8) | ? | — | 134 | 350 | 216 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 108 | 367 | 259 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 108 | 367 | 259 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 34 | 450 | 416 |
| this_00 | (register, 0x4000, 8) | ? | — | 66 | 83 | 17 |
| ppCVar1 | (unique, 0xe300, 8) | ? | — | 143 | 439 | 296 |
| assoc | (register, 0x4008, 8) | ? | — | 422 | 437 | 15 |
| this | (register, 0x4000, 8) | ? | — | 170 | 449 | 279 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| assoc | CAnimBlendStaticAssociation * | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x561dec | INT_ADD@0x561e00, INT_ADD@0x561e0c, INT_ADD@0x561e14 |
| lVar4 | (register, 0x40b0, 8) | 0x561dc0 | INT_ADD@0x561dc4, INT_ADD@0x561dd0 |
| lVar3 | (register, 0x4048, 8) | 0x561dec | PTRADD@0x561df4, INT_ADD@0x561dfc |
| lVar3 | (register, 0x40a8, 8) | 0x561dc0 | INT_ADD@0x561dcc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 58

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561d4c | — |
| block_1 | BlockNode | B1 | 0x561dac | — |
| block_2 | BlockNode | B2 | 0x561dbc | — |
| block_3 | BlockNode | B3 | 0x561dc0 | — |
| block_4 | BlockNode | B4 | 0x561dd8 | — |
| block_5 | BlockNode | B5 | 0x561de4 | — |
| block_6 | BlockNode | B6 | 0x561dec | — |
| block_7 | BlockNode | B7 | 0x561e20 | — |
| stmt_0 | StmtNode | load | 0x561d60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561d60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561d6c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561d6c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x561d70 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561d70 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x561d70 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x561d74 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x561d74 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x561d78 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561d78 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561d7c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561d80 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x561d84 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x561d88 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x561d88 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | load | 0x561d8c | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x561d8c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_36 | StmtNode | store | 0x561d90 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x561d90 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_40 | StmtNode | load | 0x561d94 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561d94 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x561d98 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x561d98 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_48 | StmtNode | call | 0x561d9c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40... | — | — |
| stmt_50 | StmtNode | store | 0x561da4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x561da4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561da8 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x10000122, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x561da8 | 28 |
| expr_57 | ExprNode | None (ram, 0x561dd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x561da8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 8) (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x561dac | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_62 | StmtNode | call | 0x561db0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32d1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561db4 | 32 |
| expr_65 | ExprNode | (unique, 0x7b000, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x561db4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x561db8 | 34 |
| expr_69 | ExprNode | None (ram, 0x561dd8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x561dbc | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | load | 0x561dc0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x561dc0 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (unique, 0x7b000, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561dc0 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x561dc0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x561dc4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x561dc4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x561dc4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x561dc4 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000132, 8) | — | — |
| stmt_88 | StmtNode | call | 0x561dc8 | 44 |
| expr_89 | ExprNode | None (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x561dcc | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x561dd0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x561dd4 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x561dd4 | 48 |
| expr_97 | ExprNode | None (ram, 0x561dc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x561dd8 | 49 |
| expr_99 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x561dd8 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x561de0 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x561de0 | 52 |
| expr_105 | ExprNode | None (ram, 0x561e20, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x561de4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x561de8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x561dec | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x561dec | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x561dec | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x561dec | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x561df0 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x561df0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | load | 0x561df4 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x561df4 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_126 | StmtNode | assignment | 0x561dfc | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x561e00 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x561e00 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x561e00 | 66 |
| expr_133 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x561e00 | 67 |
| expr_135 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x561e00 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8) | — | — |
| stmt_138 | StmtNode | load | 0x561e04 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x561e04 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | store | 0x561e0c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x561e0c | 72 |
| expr_145 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x561e0c | 73 |
| expr_147 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x561e0c | 74 |
| expr_149 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x561e0c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8) | — | — |
| stmt_152 | StmtNode | load | 0x561e10 | 76 |
| expr_153 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x561e10 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x561e10 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x561e14 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x561e1c | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x561e1c | 81 |
| expr_163 | ExprNode | None (ram, 0x561dec, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | return | 0x561e2c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x561d6c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 3 | 0x561d6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x561d70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x561d70 | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x561d70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x561d74 | *((unique, 0xbe00, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2) | exact |
| 8 | 0x561d74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x561d78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x561d78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 11 | 0x561d7c | (register, 0x4048, 8) = int_mult((register, 0x40a8, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 12 | 0x561d80 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x3f, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | exact |
| 13 | 0x561d84 | (register, 0x4000, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 14 | 0x561d88 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 15 | 0x561d88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 16 | 0x561d8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x561d8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 18 | 0x561d90 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 19 | 0x561d90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 20 | 0x561d94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x561d94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 22 | 0x561d98 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 23 | 0x561d98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 24 | 0x561d9c | (register, 0x4000, 8) = (ram, 0x32e000, 8)((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x561da4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x561da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x561da8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000122, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000122, 8) | inferred |
| 28 | 0x561da8 | if ((unique, 0x2400, 1)) goto (ram, 0x561dd8, 1) |  | (ram, 0x561dd8, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x561da8 | (unique, 0x10000122, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000122, 8) | (register, 0x40a8, 8) | inferred |
| 30 | 0x561dac | (register, 0x40a8, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 31 | 0x561db0 | (ram, 0x32d1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d1a0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x561db4 | (unique, 0x7b000, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (unique, 0x7b000, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 33 | 0x561db4 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x561db8 | if ((register, 0x108, 1)) goto (ram, 0x561dd8, 1) |  | (ram, 0x561dd8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x561dbc | (register, 0x40b0, 8) = copy((const, 0x20, 8)) | (register, 0x40b0, 8) | (const, 0x20, 8) | inferred |
| 36 | 0x561dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x561dc0 | (register, 0x40a8, 8) = phi((unique, 0x7b000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x7b000, 8), (register, 0x40a8, 8) | inferred |
| 38 | 0x561dc0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x561dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x561dc4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x561dc4 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (register, 0x40b0, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (register, 0x40b0, 8) | exact |
| 42 | 0x561dc4 | (unique, 0x1000012a, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000a2, 8) | inferred |
| 43 | 0x561dc4 | (unique, 0x24100, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x24100, 8) | (unique, 0x10000132, 8) | inferred |
| 44 | 0x561dc8 | (ram, 0x32d1a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x561dcc | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 46 | 0x561dd0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 47 | 0x561dd4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x561dd4 | if ((unique, 0x31400, 1)) goto (ram, 0x561dc0, 1) |  | (ram, 0x561dc0, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x561dd8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x561dd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x561de0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 52 | 0x561de0 | if ((unique, 0x2400, 1)) goto (ram, 0x561e20, 1) |  | (ram, 0x561e20, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x561de4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x561de8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x561dec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x561dec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x561dec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x561dec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 59 | 0x561df0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x561df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x561df4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x561df4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 63 | 0x561dfc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 64 | 0x561e00 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 65 | 0x561e00 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x100000e2, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 66 | 0x561e00 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (register, 0x4040, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (register, 0x4040, 8) | exact |
| 67 | 0x561e00 | (unique, 0x1000013a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000e2, 8) | inferred |
| 68 | 0x561e00 | (unique, 0xc200, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8) | inferred |
| 69 | 0x561e04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x561e04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x561e0c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 72 | 0x561e0c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x1000010a, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 73 | 0x561e0c | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (register, 0x4040, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (register, 0x4040, 8) | exact |
| 74 | 0x561e0c | (unique, 0x1000014a, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000010a, 8) | inferred |
| 75 | 0x561e0c | (unique, 0xc200, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8) | inferred |
| 76 | 0x561e10 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x561e10 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 78 | 0x561e10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x561e14 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 80 | 0x561e1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 81 | 0x561e1c | if ((unique, 0x2400, 1)) goto (ram, 0x561dec, 1) |  | (ram, 0x561dec, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x561e2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x561d4c\n0x561da8"]
    BB1["Block 1\n0x561dac\n0x561db8"]
    BB2["Block 2\n0x561dbc\n0x561dbc"]
    BB3["Block 3\n0x561dc0\n0x561dd4"]
    BB4["Block 4\n0x561dd8\n0x561de0"]
    BB5["Block 5\n0x561de4\n0x561de8"]
    BB6["Block 6\n0x561dec\n0x561e1c"]
    BB7["Block 7\n0x561e20\n0x561e2c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561d4c | 0x561da8 | 0 | 2 |
| 1 | 0x561dac | 0x561db8 | 1 | 2 |
| 2 | 0x561dbc | 0x561dbc | 1 | 1 |
| 3 | 0x561dc0 | 0x561dd4 | 2 | 2 |
| 4 | 0x561dd8 | 0x561de0 | 3 | 2 |
| 5 | 0x561de4 | 0x561de8 | 1 | 1 |
| 6 | 0x561dec | 0x561e1c | 2 | 2 |
| 7 | 0x561e20 | 0x561e2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x561d4c\n0x561dab"]
    BB1["Block 1\n0x561dac\n0x561dbb"]
    BB2["Block 2\n0x561dbc\n0x561dbf"]
    BB3["Block 3\n0x561dc0\n0x561dd7"]
    BB4["Block 4\n0x561dd8\n0x561de3"]
    BB5["Block 5\n0x561de4\n0x561deb"]
    BB6["Block 6\n0x561dec\n0x561e1f"]
    BB7["Block 7\n0x561e20\n0x561e2f"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561d4c | 0x561dab | 24 |
| 1 | 0x561dac | 0x561dbb | 4 |
| 2 | 0x561dbc | 0x561dbf | 1 |
| 3 | 0x561dc0 | 0x561dd7 | 6 |
| 4 | 0x561dd8 | 0x561de3 | 3 |
| 5 | 0x561de4 | 0x561deb | 2 |
| 6 | 0x561dec | 0x561e1f | 13 |
| 7 | 0x561e20 | 0x561e2f | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | assoc | CAnimBlendStaticAssociation * |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MallocAlign` | `CMemoryMgr` | `0x32e000` | `0x561d9c` | No | Yes | MallocAlign |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561db0` | No | Yes | Init |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561dc8` | No | Yes | Init |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c58` | — | — | INDIRECTION | No | Yes |
| `0x8c4f38` | — | — | DATA | No | Yes |
| `0x561d1c` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendAssociation::Init | CAnimBlendAssociation | WRITE | Yes | Yes |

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
