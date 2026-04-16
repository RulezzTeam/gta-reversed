# Function: `PrintStringFromBottom`

> **Qualified Name:** `CFont::PrintStringFromBottom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cde14` |
| **Signature** | `void PrintStringFromBottom(float x, float Bottomy, GxtChar * pCharacters)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7cde14` .. `0x7cde9f` |

## Function Metadata

**Comment:**

font.cpp:1416
DWARF DIE: 122feb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cde14
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void PrintStringFromBottom(float x, float Bottomy, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCurrentString @ 0x7ce15c | CFont
 * CALLEE: PrintString @ 0x7cdeb0 | CFont
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

/* font.cpp:1416
   DWARF DIE: 122feb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::PrintStringFromBottom(float x,float Bottomy,GxtChar *pCharacters)

{
  Int16 IVar1;
  float y;
  
                    /* Unresolved local var: Int16 NumberLines@[???] */
                    /* Begin: inline Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)
                        */
  IVar1 = ProcessCurrentString('\0',x,Bottomy,pCharacters);
                    /* Begin: inline float GetHeight(bool UseRenderState) */
  y = Bottomy - (float)(int)IVar1 * (Details.ScaleY * 32.0 * 0.5 + Details.ScaleY * 2.0);
  if (Details.Slope != 0.0) {
    y = y - (Details.SlopeRefY + (Details.SlopeRefX - x) * Details.Slope);
  }
  PrintString(x,y,pCharacters);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cde38` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (register...` | Direct function call |
| 1 | `0x7cde38` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7cde38` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7cde38` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7cde38` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7cde54` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7cde5c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 7 | `0x7cde60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xdcc32c, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 8 | `0x7cde64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 9 | `0x7cde68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc32c, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 10 | `0x7cde68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x7cde6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xdcc330, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 12 | `0x7cde70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x7cde70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 14 | `0x7cde74` | **CBRANCH** | `` | `(ram, 0x7cde88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7cde7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xdcc334, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x7cde80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xdcc330, 4)` | Floating-point multiplication |
| 17 | `0x7cde80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdcc338, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x7cde84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x7cde88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7cde9c` | **CALL** | `` | `(ram, 0x7cdeb0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 21 | `0x7cde9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7cde9c` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cde9c` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 24 | `0x7cde9c` | **INDIRECT** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cde9c` | **COPY** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4)` | Direct copy/assignment of a value |
| 26 | `0x7cde9c` | **INDIRECT** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7cde9c` | **COPY** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4)` | Direct copy/assignment of a value |
| 28 | `0x7cde9c` | **INDIRECT** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7cde9c` | **COPY** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 30 | 59 | 29 |
| y | (register, 0x5020, 4) | ? | — | 146 | 226 | 80 |
| y | (register, 0x5020, 4) | ? | — | 97 | 226 | 129 |
| y | (register, 0x5020, 4) | ? | — | 118 | 226 | 108 |
| Bottomy | (register, 0x5020, 4) | ? | — | 30 | 97 | 67 |
| x | (register, 0x5000, 4) | ? | — | 30 | 146 | 116 |
| pCharacters | (register, 0x4000, 8) | ? | — | 30 | 146 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Bottomy | float | 1 |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| y | (register, 0x5020, 4) | 0x7cde88 | CALL@0x7cde9c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cde14 | — |
| block_1 | BlockNode | B1 | 0x7cde78 | — |
| block_2 | BlockNode | B2 | 0x7cde88 | — |
| stmt_0 | StmtNode | call | 0x7cde38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7cde38 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cde38 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cde38 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cde38 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cde54 | 5 |
| expr_11 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cde5c | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cde60 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (ram, 0xdcc32c, 4), (const, 0x42000000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cde64 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cde68 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc32c, 4), (const, 0x40000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cde68 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cde6c | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (ram, 0xdcc330, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cde70 | 12 |
| expr_25 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cde70 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7cde74 | 14 |
| expr_29 | ExprNode | None (ram, 0x7cde88, 1), (register, 0x101, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cde7c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (ram, 0xdcc334, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cde80 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (ram, 0xdcc330, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cde80 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0xdcc338, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cde84 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cde88 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7cde9c | 20 |
| expr_41 | ExprNode | None (ram, 0x7cdeb0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_42 | StmtNode | return | 0x7cde9c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cde9c | 22 |
| expr_45 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x92, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cde9c | 23 |
| expr_47 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cde9c | 24 |
| expr_49 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4), (const, 0x92, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cde9c | 25 |
| expr_51 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cde9c | 26 |
| expr_53 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4), (const, 0x92, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cde9c | 27 |
| expr_55 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cde9c | 28 |
| expr_57 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4), (const, 0x92, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cde9c | 29 |
| expr_59 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cde38 | (register, 0x4000, 2) = (ram, 0x7ce15c, 8)((const, 0x0, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (regist... | inferred |
| 1 | 0x7cde38 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x1e, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x7cde38 | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x1e, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x7cde38 | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x1e, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x7cde38 | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x1e, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x7cde54 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 6 | 0x7cde5c | (register, 0x50a0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x50a0, 4) | (unique, 0x7cb00, 4) | inferred |
| 7 | 0x7cde60 | (register, 0x5040, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x42000000, 4)) | (register, 0x5040, 4) | (ram, 0xdcc32c, 4), (const, 0x42000000, 4) | inferred |
| 8 | 0x7cde64 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x7cde68 | (unique, 0x176400, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc32c, 4), (const, 0x40000000, 4) | inferred |
| 10 | 0x7cde68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x7cde6c | (register, 0x101, 1) = float_notequal((ram, 0xdcc330, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xdcc330, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7cde70 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x7cde70 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 14 | 0x7cde74 | if ((register, 0x101, 1)) goto (ram, 0x7cde88, 1) |  | (ram, 0x7cde88, 1), (register, 0x101, 1) | inferred |
| 15 | 0x7cde7c | (register, 0x5040, 4) = float_sub((ram, 0xdcc334, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (ram, 0xdcc334, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7cde80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xdcc330, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xdcc330, 4) | inferred |
| 17 | 0x7cde80 | (register, 0x5000, 4) = float_add((ram, 0xdcc338, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdcc338, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x7cde84 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7cde88 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x7cde9c | (ram, 0x7cdeb0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x7cdeb0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 21 | 0x7cde9c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7cde9c | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x92, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x92, 4) | inferred |
| 23 | 0x7cde9c | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 24 | 0x7cde9c | (ram, 0xdcc330, 4) = indirect((ram, 0xdcc330, 4), (const, 0x92, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4), (const, 0x92, 4) | inferred |
| 25 | 0x7cde9c | (ram, 0xdcc330, 4) = copy((ram, 0xdcc330, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4) | inferred |
| 26 | 0x7cde9c | (ram, 0xdcc334, 4) = indirect((ram, 0xdcc334, 4), (const, 0x92, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4), (const, 0x92, 4) | inferred |
| 27 | 0x7cde9c | (ram, 0xdcc334, 4) = copy((ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4) | inferred |
| 28 | 0x7cde9c | (ram, 0xdcc338, 4) = indirect((ram, 0xdcc338, 4), (const, 0x92, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4), (const, 0x92, 4) | inferred |
| 29 | 0x7cde9c | (ram, 0xdcc338, 4) = copy((ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cde14\n0x7cde74"]
    BB1["Block 1\n0x7cde78\n0x7cde84"]
    BB2["Block 2\n0x7cde88\n0x7cde9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cde14 | 0x7cde74 | 0 | 2 |
| 1 | 0x7cde78 | 0x7cde84 | 1 | 1 |
| 2 | 0x7cde88 | 0x7cde9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cde14\n0x7cde77"]
    BB1["Block 1\n0x7cde78\n0x7cde87"]
    BB2["Block 2\n0x7cde88\n0x7cde9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cde14 | 0x7cde77 | 25 |
| 1 | 0x7cde78 | 0x7cde87 | 4 |
| 2 | 0x7cde88 | 0x7cde9f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Bottomy | float |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ce15c, 8) |
| call_arg | callee: (ram, 0x7cdeb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintStringFromBottom["PrintStringFromBottom"]
    PrintStringFromBottom_caller["PrintStringFromBottom"]
    PrintStringFromBottom_caller --> PrintStringFromBottom
    ProcessCurrentString_callee["ProcessCurrentString"]
    PrintStringFromBottom -->|"call"| ProcessCurrentString_callee
    PrintString_callee["PrintString"]
    PrintStringFromBottom -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrintStringFromBottom` | `CFont` | `0x31ebf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` | `0x7cde38` | No | No |  |
| `PrintString` | `CFont` | `0x7cdeb0` | `0x7cde9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406a8` | — | — | DATA | No | Yes |
| `0x31ebfc` | CFont::PrintStringFromBottom | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886450` | — | — | INDIRECTION | No | Yes |
| `0x90a048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFont::PrintStringFromBottom | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

