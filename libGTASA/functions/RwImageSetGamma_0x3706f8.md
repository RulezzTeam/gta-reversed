# Function: `RwImageSetGamma`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3706f8` |
| **Signature** | `RwBool RwImageSetGamma(RwReal gammaValue)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3706f8` .. `0x3707e3` |

## Function Metadata

**Comment:**

baimage.cpp:2849
DWARF DIE: e2a04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3706f8
 * Signature: RwBool RwImageSetGamma(RwReal gammaValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* baimage.cpp:2849
   DWARF DIE: e2a04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwImageSetGamma(RwReal gammaValue)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float __x;
  
                    /* Unresolved local var: RwReal nGammaExp@[???]
                       Unresolved local var: RwReal nGammaInv@[???]
                       Unresolved local var: RwInt32 i@[???] */
  lVar2 = (long)_ZL11imageModule_0;
  *(RwReal *)((long)RwEngineInstance + lVar2 + 0x214) = gammaValue;
  *(undefined1 *)((long)RwEngineInstance + lVar2 + 0x14) = 0;
  *(undefined1 *)((long)RwEngineInstance + lVar2 + 0x114) = 0;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal nT@[???]
                       Unresolved local var: RwInt32 quantize@[???]
                       Unresolved local var: RwReal scaled@[???] */
    lVar1 = lVar3 + 1;
    __x = (float)(int)lVar1 / 255.0;
                    /* Begin: inline float pow(float __lcpp_x, float __lcpp_y) */
    fVar4 = powf(__x,1.0 / gammaValue);
                    /* Begin: inline float pow(float __lcpp_x, float __lcpp_y) */
    *(char *)((long)RwEngineInstance + lVar3 + lVar2 + 0x15) = (char)(int)(fVar4 * 255.0 + 0.5);
    fVar4 = powf(__x,gammaValue);
    *(char *)((long)RwEngineInstance + lVar3 + lVar2 + 0x115) = (char)(int)(fVar4 * 255.0 + 0.5);
    lVar3 = lVar1;
  } while (lVar1 != 0xff);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370720` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x370730` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x370734` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3 | `0x37073c` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000001a, 8)` | Integer addition |
| 4 | `0x37073c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x37073c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37073c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37073c` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x40a0, 8), (const, 0x214, 8)` | Integer addition |
| 8 | `0x37073c` | **CAST** | `(unique, 0x10000062, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x37073c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 10 | `0x370754` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (unique, 0x10000022, 8)` | Integer addition |
| 11 | `0x370754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x370754` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x370754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x370754` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 15 | `0x370754` | **CAST** | `(unique, 0x10000072, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 16 | `0x370754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 17 | `0x370760` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 18 | `0x370760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x370760` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x370760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x370760` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x40a0, 8), (const, 0x114, 8)` | Integer addition |
| 22 | `0x370760` | **COPY** | `(unique, 0x10000052, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 23 | `0x370760` | **CAST** | `(unique, 0x10000082, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x370760` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 25 | `0x370764` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x370764` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x370764` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x370764` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x370768` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 30 | `0x370768` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x37076c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 32 | `0x370778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5140, 4), (register, 0x5120, 4)` | Direct function call |
| 33 | `0x370778` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x370778` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x370780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 36 | `0x370780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 37 | `0x370784` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 38 | `0x370790` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8)` | Integer addition |
| 39 | `0x370798` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (unique, 0x1000003a, 8)` | Integer addition |
| 40 | `0x370798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x370798` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x370798` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x370798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x370798` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x15, 8)` | Integer addition |
| 45 | `0x370798` | **CAST** | `(unique, 0x10000092, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 46 | `0x370798` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 47 | `0x37079c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5140, 4), (register, 0x5000, 4)` | Direct function call |
| 48 | `0x37079c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37079c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3707a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 51 | `0x3707a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 52 | `0x3707a8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x3707ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 54 | `0x3707b4` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8)` | Integer addition |
| 55 | `0x3707bc` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (unique, 0x1000004a, 8)` | Integer addition |
| 56 | `0x3707bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x3707bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x3707bc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3707bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3707bc` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x115, 8)` | Integer addition |
| 61 | `0x3707bc` | **CAST** | `(unique, 0x100000a2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 62 | `0x3707bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 63 | `0x3707c0` | **CBRANCH** | `` | `(ram, 0x370764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3707c0` | **COPY** | `(unique, 0x1000005a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x3707e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x3707e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 67 | `0x3707e0` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3707e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 129 | 132 | 3 |
| fVar4 | (register, 0x5000, 4) | ? | — | 160 | 163 | 3 |
| __x | (register, 0x5140, 4) | ? | — | 117 | 160 | 43 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 41 | 522 | 481 |
| lVar3 | (unique, 0x10000052, 8) | ? | — | 320 | 524 | 204 |
| lVar3 | (unique, 0x1000005a, 8) | ? | — | 320 | 525 | 205 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 108 | 522 | 414 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 108 | 525 | 417 |
| gammaValue | (register, 0x5000, 4) | ? | — | 53 | 160 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gammaValue | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x370764 | INT_ADD@0x370764, INT_ADD@0x370790, INT_ADD@0x3707b4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3706f8 | — |
| block_1 | BlockNode | B1 | 0x370764 | — |
| block_2 | BlockNode | B2 | 0x3707c4 | — |
| stmt_0 | StmtNode | assignment | 0x370720 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x370730 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x370734 | 2 |
| expr_5 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37073c | 3 |
| expr_7 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | store | 0x37073c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37073c | 5 |
| expr_11 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37073c | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37073c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40a0, 8), (const, 0x214, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37073c | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37073c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370754 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (unique, 0x10000022, 8) | — | — |
| stmt_22 | StmtNode | store | 0x370754 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x370754 | 12 |
| expr_25 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x5b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x370754 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x370754 | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x370754 | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x370754 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x370760 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_36 | StmtNode | store | 0x370760 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x370760 | 19 |
| expr_39 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x68, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x370760 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x370760 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40a0, 8), (const, 0x114, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x370760 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x370760 | 23 |
| expr_47 | ExprNode | (unique, 0x10000082, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370760 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x370764 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x370764 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x370764 | 27 |
| expr_55 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x370764 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x370768 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x40b0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x370768 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37076c | 31 |
| expr_63 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x370778 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5140, 4), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x370778 | 33 |
| expr_67 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x81, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x370778 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x370780 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x370780 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x370784 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x370790 | 38 |
| expr_77 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a8, 8), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x370798 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_80 | StmtNode | store | 0x370798 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x370798 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x370798 | 42 |
| expr_85 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x9e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x370798 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x370798 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x15, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x370798 | 45 |
| expr_91 | ExprNode | (unique, 0x10000092, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x370798 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_94 | StmtNode | call | 0x37079c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5140, 4), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x37079c | 48 |
| expr_97 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37079c | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3707a4 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3707a4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3707a8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3707ac | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3707b4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a8, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3707bc | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3707bc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3707bc | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3707bc | 58 |
| expr_117 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xc2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3707bc | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3707bc | 60 |
| expr_121 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x115, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3707bc | 61 |
| expr_123 | ExprNode | (unique, 0x100000a2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3707bc | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3707c0 | 63 |
| expr_127 | ExprNode | None (ram, 0x370764, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3707c0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3707e0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3707e0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3707e0 | 67 |
| expr_135 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3707e0 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370720 | (register, 0x40a0, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x40a0, 8) | (ram, 0x99a6a0, 4) | inferred |
| 1 | 0x370730 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x370734 | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x37073c | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (unique, 0x1000001a, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (unique, 0x1000001a, 8) | exact |
| 4 | 0x37073c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x37073c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x42, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x42, 4) | inferred |
| 6 | 0x37073c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 7 | 0x37073c | (unique, 0x1000001a, 8) = (register, 0x40a0, 8) + (const, 0x214, 8) | (unique, 0x1000001a, 8) | (register, 0x40a0, 8), (const, 0x214, 8) | exact |
| 8 | 0x37073c | (unique, 0x10000062, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000062, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x37073c | (unique, 0xc000, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8) | inferred |
| 10 | 0x370754 | (unique, 0x1000007a, 8) = (unique, 0x10000072, 8) + (unique, 0x10000022, 8) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (unique, 0x10000022, 8) | exact |
| 11 | 0x370754 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x370754 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x5b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x5b, 4) | inferred |
| 13 | 0x370754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 14 | 0x370754 | (unique, 0x10000022, 8) = (register, 0x40a0, 8) + (const, 0x14, 8) | (unique, 0x10000022, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | exact |
| 15 | 0x370754 | (unique, 0x10000072, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000072, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x370754 | (unique, 0xbc00, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8) | inferred |
| 17 | 0x370760 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (unique, 0x1000002a, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (unique, 0x1000002a, 8) | exact |
| 18 | 0x370760 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x370760 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x68, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x68, 4) | inferred |
| 20 | 0x370760 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 21 | 0x370760 | (unique, 0x1000002a, 8) = (register, 0x40a0, 8) + (const, 0x114, 8) | (unique, 0x1000002a, 8) | (register, 0x40a0, 8), (const, 0x114, 8) | exact |
| 22 | 0x370760 | (unique, 0x10000052, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000052, 8) | (register, 0x40a8, 8) | inferred |
| 23 | 0x370760 | (unique, 0x10000082, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000082, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x370760 | (unique, 0xbc00, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8) | inferred |
| 25 | 0x370764 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 26 | 0x370764 | (register, 0x40a8, 8) = phi((unique, 0x10000052, 8), (unique, 0x1000005a, 8)) | (register, 0x40a8, 8) | (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | inferred |
| 27 | 0x370764 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 28 | 0x370764 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x370768 | (register, 0x5000, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5000, 4) | (register, 0x40b0, 4) | inferred |
| 30 | 0x370768 | (register, 0x40b0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 31 | 0x37076c | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 32 | 0x370778 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 33 | 0x370778 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x81, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x81, 4) | inferred |
| 34 | 0x370778 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 35 | 0x370780 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 36 | 0x370780 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x370784 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x370790 | (unique, 0x10000032, 8) = (register, 0x40a8, 8) + (register, 0x40a0, 8) | (unique, 0x10000032, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8) | exact |
| 39 | 0x370798 | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (unique, 0x1000003a, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (unique, 0x1000003a, 8) | exact |
| 40 | 0x370798 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x370798 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 42 | 0x370798 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x9e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x9e, 4) | inferred |
| 43 | 0x370798 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 44 | 0x370798 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x15, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x15, 8) | exact |
| 45 | 0x370798 | (unique, 0x10000092, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000092, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x370798 | (unique, 0xbc00, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8) | inferred |
| 47 | 0x37079c | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x37079c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa0, 4) | inferred |
| 49 | 0x37079c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 50 | 0x3707a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 51 | 0x3707a4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 52 | 0x3707a8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x3707ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 54 | 0x3707b4 | (unique, 0x10000042, 8) = (register, 0x40a8, 8) + (register, 0x40a0, 8) | (unique, 0x10000042, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8) | exact |
| 55 | 0x3707bc | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (unique, 0x1000004a, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (unique, 0x1000004a, 8) | exact |
| 56 | 0x3707bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x3707bc | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 58 | 0x3707bc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xc2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xc2, 4) | inferred |
| 59 | 0x3707bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc2, 4) | inferred |
| 60 | 0x3707bc | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x115, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x115, 8) | exact |
| 61 | 0x3707bc | (unique, 0x100000a2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a2, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x3707bc | (unique, 0xbc00, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8) | inferred |
| 63 | 0x3707c0 | if ((register, 0x108, 1)) goto (ram, 0x370764, 1) |  | (ram, 0x370764, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3707c0 | (unique, 0x1000005a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000005a, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x3707e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x3707e0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 67 | 0x3707e0 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 68 | 0x3707e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3706f8\n0x370760"]
    BB1["Block 1\n0x370764\n0x3707c0"]
    BB2["Block 2\n0x3707c4\n0x3707e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3706f8 | 0x370760 | 0 | 1 |
| 1 | 0x370764 | 0x3707c0 | 2 | 2 |
| 2 | 0x3707c4 | 0x3707e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3706f8\n0x370763"]
    BB1["Block 1\n0x370764\n0x3707c3"]
    BB2["Block 2\n0x3707c4\n0x3707e3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3706f8 | 0x370763 | 27 |
| 1 | 0x370764 | 0x3707c3 | 24 |
| 2 | 0x3707c4 | 0x3707e3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gammaValue | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageSetGamma["RwImageSetGamma"]
    RwImageSetGamma_caller["RwImageSetGamma"]
    RwImageSetGamma_caller --> RwImageSetGamma
    powf_callee["powf"]
    RwImageSetGamma -->|"call"| powf_callee
    powf_callee["powf"]
    RwImageSetGamma -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageSetGamma` | `—` | `0x3219a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x370778` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x37079c` | No | Yes | powf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d80` | — | — | DATA | No | Yes |
| `0x3219ac` | RwImageSetGamma | — | COMPUTED_CALL | Yes | Yes |
| `0x868ae8` | — | — | INDIRECTION | No | Yes |
| `0x88f5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RwImageSetGamma | — | WRITE | Yes | Yes |
