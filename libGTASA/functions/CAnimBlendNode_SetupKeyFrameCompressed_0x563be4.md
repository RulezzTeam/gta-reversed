# Function: `SetupKeyFrameCompressed`

> **Qualified Name:** `CAnimBlendNode::SetupKeyFrameCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563be4` |
| **Signature** | `bool SetupKeyFrameCompressed(CAnimBlendNode * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x563be4` .. `0x563c6f` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:477
DWARF DIE: 8335be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetupKeyFrameCompressed(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563be4
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool SetupKeyFrameCompressed(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcDeltasCompressed @ 0x563a58 | CAnimBlendNode
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: long | long
 */

/* AnimBlendNode.cpp:477
   DWARF DIE: 8335be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetupKeyFrameCompressed(CAnimBlendNode * this) */

bool __thiscall CAnimBlendNode::SetupKeyFrameCompressed(CAnimBlendNode *this)

{
  long lVar1;
  CAnimBlendSequence *pCVar2;
  
  pCVar2 = this->m_pSequence;
  if (0 < pCVar2->m_iNumKeyFrames) {
    this->m_iCurrentFrame = 1;
    this->m_iPreviousFrame = 0;
    if (pCVar2->m_iNumKeyFrames == 1) {
      this->m_iCurrentFrame = 0;
      this->m_fTimeRemaining = 0.0;
    }
    else {
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      lVar1 = 0x10;
      if ((pCVar2->m_bitsFlag & 2) == 0) {
        lVar1 = 10;
      }
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
      this->m_fTimeRemaining =
           (float)(int)*(short *)(pCVar2->m_pKeyFrames + lVar1 + 8) * 0.016666668;
    }
    CalcDeltasCompressed(this);
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x563bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563bf0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x563bf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563bf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 5 | `0x563bf8` | **CBRANCH** | `` | `(ram, 0x563c1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x563c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x1, 2)` | Store value to memory address |
| 7 | `0x563c00` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x563c00` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x563c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x563c04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x563c04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x563c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 13 | `0x563c0c` | **CBRANCH** | `` | `(ram, 0x563c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x563c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x563c10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x563c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x563c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x563c18` | **BRANCH** | `` | `(ram, 0x563c60, 1)` | Unconditional jump to target address |
| 19 | `0x563c24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x563c24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x563c28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x563c28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x563c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x563c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x563c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000043, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 26 | `0x563c34` | **INT_AND** | `(unique, 0x10000043, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 27 | `0x563c3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 28 | `0x563c3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x563c3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 30 | `0x563c3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x563c44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (unique, 0x10000087, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x563c44` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 33 | `0x563c44` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x563c44` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 35 | `0x563c54` | **INT2FLOAT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000009, 4)` | P-code operation |
| 36 | `0x563c54` | **INT_SEXT** | `(unique, 0x10000009, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x563c58` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 38 | `0x563c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000029, 4)` | Store value to memory address |
| 39 | `0x563c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x563c60` | **CALL** | `` | `(ram, 0x563a58, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x563c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x563c6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 8 | 245 | 237 |
| this | (register, 0x4000, 8) | ? | — | 51 | 249 | 198 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 140 | 246 | 106 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 77 | 140 | 63 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 79 | 140 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x563c3c | INT_ADD@0x563c44 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563be4 | — |
| block_1 | BlockNode | B1 | 0x563c1c | — |
| block_2 | BlockNode | B2 | 0x563bfc | — |
| block_3 | BlockNode | B3 | 0x563c28 | — |
| block_4 | BlockNode | B4 | 0x563c3c | — |
| block_5 | BlockNode | B5 | 0x563c3c | — |
| block_6 | BlockNode | B6 | 0x563c10 | — |
| block_7 | BlockNode | B7 | 0x563c60 | — |
| stmt_0 | StmtNode | load | 0x563bec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563bec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x563bf0 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563bf0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563bf8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x563bf8 | 5 |
| expr_11 | ExprNode | None (ram, 0x563c1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | store | 0x563c00 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x563c00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563c00 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | store | 0x563c00 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | load | 0x563c04 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x563c04 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x563c08 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x563c0c | 13 |
| expr_27 | ExprNode | None (ram, 0x563c28, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x563c10 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x563c10 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x563c14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x563c14 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x563c18 | 18 |
| expr_37 | ExprNode | None (ram, 0x563c60, 1) | — | — |
| stmt_38 | StmtNode | return | 0x563c24 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x563c24 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x563c28 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x563c28 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x563c2c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x563c2c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563c34 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x10000043, 2), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x563c34 | 26 |
| expr_53 | ExprNode | (unique, 0x10000043, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x563c3c | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x563c3c | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x563c3c | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (const, 0xa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x563c3c | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x563c44 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (unique, 0x10000087, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | load | 0x563c44 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x563c44 | 33 |
| expr_67 | ExprNode | (unique, 0x10000087, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x563c44 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x563c54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000025, 4) (unique, 0x10000009, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x563c54 | 36 |
| expr_73 | ExprNode | (unique, 0x10000009, 4) (register, 0x5000, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x563c58 | 37 |
| expr_75 | ExprNode | (unique, 0x10000029, 4) (unique, 0x10000025, 4), (const, 0x3c888889, 4) | — | — |
| stmt_76 | StmtNode | store | 0x563c5c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000029, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x563c5c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | call | 0x563c60 | 40 |
| expr_81 | ExprNode | None (ram, 0x563a58, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x563c6c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x563c6c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x563bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x563bf0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x563bf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 4 | 0x563bf8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 5 | 0x563bf8 | if ((unique, 0x2400, 1)) goto (ram, 0x563c1c, 1) |  | (ram, 0x563c1c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x563c00 | *((unique, 0x10000097, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x1, 2) | exact |
| 7 | 0x563c00 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x563c00 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 9 | 0x563c00 | *((unique, 0x1000009f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 2) | exact |
| 10 | 0x563c04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x563c04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 12 | 0x563c08 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 13 | 0x563c0c | if ((register, 0x108, 1)) goto (ram, 0x563c28, 1) |  | (ram, 0x563c28, 1), (register, 0x108, 1) | inferred |
| 14 | 0x563c10 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 15 | 0x563c10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x563c14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x563c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x563c18 | branch((ram, 0x563c60, 1)) |  | (ram, 0x563c60, 1) | inferred |
| 19 | 0x563c24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x563c24 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x563c28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x563c28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x563c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x563c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x563c34 | (register, 0x108, 1) = int_equal((unique, 0x10000043, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000043, 2), (const, 0x0, 2) | inferred |
| 26 | 0x563c34 | (unique, 0x10000043, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000043, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 27 | 0x563c3c | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 28 | 0x563c3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x563c3c | (unique, 0x3b500, 8) = copy((const, 0xa, 8)) | (unique, 0x3b500, 8) | (const, 0xa, 8) | inferred |
| 30 | 0x563c3c | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 31 | 0x563c44 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000087, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (unique, 0x10000087, 8), (const, 0x1, 8) | inferred |
| 32 | 0x563c44 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 33 | 0x563c44 | (unique, 0x10000087, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x10000087, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 34 | 0x563c44 | (unique, 0x100000a7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000a7, 8) | (unique, 0xbe00, 8) | inferred |
| 35 | 0x563c54 | (unique, 0x10000025, 4) = int2float((unique, 0x10000009, 4)) | (unique, 0x10000025, 4) | (unique, 0x10000009, 4) | inferred |
| 36 | 0x563c54 | (unique, 0x10000009, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000009, 4) | (register, 0x5000, 2) | inferred |
| 37 | 0x563c58 | (unique, 0x10000029, 4) = float_mult((unique, 0x10000025, 4), (const, 0x3c888889, 4)) | (unique, 0x10000029, 4) | (unique, 0x10000025, 4), (const, 0x3c888889, 4) | inferred |
| 38 | 0x563c5c | *((unique, 0xc000, 8)) = (unique, 0x10000029, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000029, 4) | exact |
| 39 | 0x563c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 40 | 0x563c60 | (ram, 0x563a58, 8)((register, 0x4000, 8)) |  | (ram, 0x563a58, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x563c6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x563c6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x563be4\n0x563bf8"]
    BB1["Block 1\n0x563c1c\n0x563c24"]
    BB2["Block 2\n0x563bfc\n0x563c0c"]
    BB3["Block 3\n0x563c28\n0x563c3c"]
    BB4["Block 4\n0x563c3c\n0x563c3c"]
    BB5["Block 5\n0x563c3c\n0x563c5c"]
    BB6["Block 6\n0x563c10\n0x563c18"]
    BB7["Block 7\n0x563c60\n0x563c6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563be4 | 0x563bf8 | 0 | 2 |
| 1 | 0x563c1c | 0x563c24 | 1 | 0 |
| 2 | 0x563bfc | 0x563c0c | 1 | 2 |
| 3 | 0x563c28 | 0x563c3c | 1 | 2 |
| 4 | 0x563c3c | 0x563c3c | 1 | 1 |
| 5 | 0x563c3c | 0x563c5c | 2 | 1 |
| 6 | 0x563c10 | 0x563c18 | 1 | 1 |
| 7 | 0x563c60 | 0x563c6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x563be4\n0x563bfb"]
    BB1["Block 1\n0x563bfc\n0x563c0f"]
    BB2["Block 2\n0x563c10\n0x563c1b"]
    BB3["Block 3\n0x563c1c\n0x563c27"]
    BB4["Block 4\n0x563c28\n0x563c5f"]
    BB5["Block 5\n0x563c60\n0x563c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563be4 | 0x563bfb | 6 |
| 1 | 0x563bfc | 0x563c0f | 5 |
| 2 | 0x563c10 | 0x563c1b | 3 |
| 3 | 0x563c1c | 0x563c27 | 3 |
| 4 | 0x563c28 | 0x563c5f | 14 |
| 5 | 0x563c60 | 0x563c6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x563a58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupKeyFrameCompressed["SetupKeyFrameCompressed"]
    SetupKeyFrameCompressed_caller["SetupKeyFrameCompressed"]
    SetupKeyFrameCompressed_caller --> SetupKeyFrameCompressed
    CalcDeltasCompressed_callee["CalcDeltasCompressed"]
    SetupKeyFrameCompressed -->|"call"| CalcDeltasCompressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupKeyFrameCompressed` | `CAnimBlendNode` | `0x32cdd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcDeltasCompressed` | `CAnimBlendNode` | `0x563a58` | `0x563c60` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947798` | — | — | DATA | No | Yes |
| `0x32cddc` | CAnimBlendNode::SetupKeyFrameCompressed | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875dd0` | — | — | INDIRECTION | No | Yes |
| `0x8c54d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAnimBlendNode::SetupKeyFrameCompressed | CAnimBlendNode | WRITE | Yes | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

