# Function: `RtAnimInterpolatorAddSubInterpolator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388f7c` |
| **Signature** | `RwBool RtAnimInterpolatorAddSubInterpolator(RtAnimInterpolator * outAnim, RtAnimInterpolator * mainAnim, RtAnimInterpolator * subAnim)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x388f7c` .. `0x389033` |

## Function Metadata

**Comment:**

rtanim.cpp:1977
DWARF DIE: 15b580
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388f7c
 * Signature: RwBool RtAnimInterpolatorAddSubInterpolator(RtAnimInterpolator * outAnim, RtAnimInterpolator * mainAnim, RtAnimInterpolator * subAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

/* rtanim.cpp:1977
   DWARF DIE: 15b580
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorAddSubInterpolator
                 (RtAnimInterpolator *outAnim,RtAnimInterpolator *mainAnim,
                 RtAnimInterpolator *subAnim)

{
  RwInt32 RVar1;
  int iVar2;
  
                    /* Unresolved local var: RwInt32 outOffset@[???]
                       Unresolved local var: RwInt32 i@[???] */
  if (outAnim->isSubInterpolator == 0) {
    RVar1 = subAnim->offsetInParent;
  }
  else {
    RVar1 = 0;
  }
  if (0 < outAnim->numNodes) {
    iVar2 = 0;
    do {
      (*outAnim->keyFrameAddCB)
                ((RtAnimAnimation **)
                 ((long)&outAnim[1].pCurrentAnim +
                 (long)outAnim->currentInterpKeyFrameSize * (long)(RVar1 + iVar2)),
                 (RtAnimAnimation **)
                 ((long)&mainAnim[1].pCurrentAnim +
                 (long)(iVar2 + subAnim->offsetInParent) * (long)mainAnim->currentInterpKeyFrameSize
                 ),(RtAnimAnimation **)
                   ((long)&subAnim[1].pCurrentAnim +
                   (long)subAnim->currentInterpKeyFrameSize * (long)iVar2));
      iVar2 = iVar2 + 1;
    } while (iVar2 < outAnim->numNodes);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x388f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388fa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x388fa4` | **CBRANCH** | `` | `(ram, 0x388fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x388fa8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x388fac` | **BRANCH** | `` | `(ram, 0x388fb4, 1)` | Unconditional jump to target address |
| 6 | `0x388fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x388fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x388fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x388fb4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x388fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x388fbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 12 | `0x388fbc` | **CBRANCH** | `` | `(ram, 0x389018, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x388fc0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x388fd0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x388fd0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x388fd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x388fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x388fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x388fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x388fd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x40b8, 4)` | Integer addition |
| 21 | `0x388fdc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x388fdc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x388fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x388fe0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x388fe0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x388fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x388fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x388fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x388fe8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x388fec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 31 | `0x388fec` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x388fec` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x388fec` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (unique, 0x51700, 8)` | Integer addition |
| 34 | `0x388fec` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 35 | `0x388fec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 36 | `0x388ff0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 37 | `0x388ff4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x388ff8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x388ffc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer multiplication |
| 40 | `0x388ffc` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x388ffc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x388ffc` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (unique, 0x51700, 8)` | Integer addition |
| 43 | `0x388ffc` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 44 | `0x388ffc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 45 | `0x389000` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer multiplication |
| 46 | `0x389000` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x389000` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x389000` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (unique, 0x51700, 8)` | Integer addition |
| 49 | `0x389000` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 50 | `0x389000` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 51 | `0x389004` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 52 | `0x389008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x389008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38900c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x389014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 56 | `0x389014` | **CBRANCH** | `` | `(ram, 0x388fd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x389030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x389030` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 182 | 306 | 124 |
| RVar1 | (register, 0x40b0, 4) | ? | — | 95 | 306 | 211 |
| RVar1 | (register, 0x40b0, 4) | ? | — | 305 | 306 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 132 | 311 | 179 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 95 | 311 | 216 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 310 | 311 | 1 |
| outAnim | (register, 0x4000, 8) | ? | — | 349 | 369 | 20 |
| mainAnim | (register, 0x4008, 8) | ? | — | 357 | 363 | 6 |
| subAnim | (register, 0x4010, 8) | ? | — | 350 | 366 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| outAnim | RtAnimInterpolator * | 1 |
| mainAnim | RtAnimInterpolator * | 1 |
| subAnim | RtAnimInterpolator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x40b0, 4) | 0x388fb4 | INT_ADD@0x388fd8 |
| iVar2 | (register, 0x40b8, 4) | 0x388fd0 | INT_ADD@0x388fd8, INT_ADD@0x388ff0, INT_SEXT@0x388ff4, INT_ADD@0x38900c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388f7c | — |
| block_1 | BlockNode | B1 | 0x388fb0 | — |
| block_2 | BlockNode | B2 | 0x388fa8 | — |
| block_3 | BlockNode | B3 | 0x388fb4 | — |
| block_4 | BlockNode | B4 | 0x388fc0 | — |
| block_5 | BlockNode | B5 | 0x388fd0 | — |
| block_6 | BlockNode | B6 | 0x389018 | — |
| stmt_0 | StmtNode | load | 0x388f98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388f98 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x388fa4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x388fa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x388fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x388fa8 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x388fac | 5 |
| expr_11 | ExprNode | None (ram, 0x388fb4, 1) | — | — |
| stmt_12 | StmtNode | load | 0x388fb0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x388fb0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8) | — | — |
| stmt_16 | StmtNode | load | 0x388fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x388fb4 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x388fb4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x388fbc | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x388fbc | 12 |
| expr_25 | ExprNode | None (ram, 0x389018, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x388fc0 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x388fd0 | 14 |
| expr_29 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x388fd0 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x388fd0 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x388fd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | load | 0x388fd4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x388fd4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x388fd8 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x40b8, 4) | — | — |
| stmt_42 | StmtNode | load | 0x388fdc | 21 |
| expr_43 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x388fdc | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x388fdc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | load | 0x388fe0 | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x388fe0 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x388fe0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_54 | StmtNode | load | 0x388fe4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x388fe4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x388fe8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x388fec | 30 |
| expr_61 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x388fec | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x388fec | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x388fec | 33 |
| expr_67 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (unique, 0x51700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x388fec | 34 |
| expr_69 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x388fec | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x388ff0 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x388ff4 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (register, 0x40b8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x388ff8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x388ffc | 39 |
| expr_79 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x388ffc | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x388ffc | 41 |
| expr_83 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x388ffc | 42 |
| expr_85 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (unique, 0x51700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x388ffc | 43 |
| expr_87 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x388ffc | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x389000 | 45 |
| expr_91 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x389000 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x389000 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x389000 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (unique, 0x51700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x389000 | 49 |
| expr_99 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x389000 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_102 | StmtNode | call | 0x389004 | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_104 | StmtNode | load | 0x389008 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x389008 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38900c | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x389014 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x389014 | 56 |
| expr_113 | ExprNode | None (ram, 0x388fd0, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | return | 0x389030 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x389030 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x388f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x388fa4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x388fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x388fb0, 1) |  | (ram, 0x388fb0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x388fa8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x388fac | branch((ram, 0x388fb4, 1)) |  | (ram, 0x388fb4, 1) | inferred |
| 6 | 0x388fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x388fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8) | inferred |
| 8 | 0x388fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x388fb4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x388fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 11 | 0x388fbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x388fbc | if ((unique, 0x2400, 1)) goto (ram, 0x389018, 1) |  | (ram, 0x389018, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x388fc0 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x388fd0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x388fd0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x388fd0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x388fd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x388fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x388fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8) | inferred |
| 20 | 0x388fd8 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x40b8, 4) | exact |
| 21 | 0x388fdc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x388fdc | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x388fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 24 | 0x388fe0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x388fe0 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x388fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 27 | 0x388fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x388fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 29 | 0x388fe8 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 30 | 0x388fec | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x388fec | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 32 | 0x388fec | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x388fec | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (unique, 0x51700, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (unique, 0x51700, 8) | exact |
| 34 | 0x388fec | (unique, 0x100000ba, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8) | inferred |
| 35 | 0x388fec | (register, 0x4000, 8) = cast((unique, 0x100000c2, 8)) | (register, 0x4000, 8) | (unique, 0x100000c2, 8) | inferred |
| 36 | 0x388ff0 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | exact |
| 37 | 0x388ff4 | (register, 0x4070, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4070, 8) | (register, 0x40b8, 4) | inferred |
| 38 | 0x388ff8 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 39 | 0x388ffc | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | inferred |
| 40 | 0x388ffc | (unique, 0x10000082, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 41 | 0x388ffc | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 42 | 0x388ffc | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (unique, 0x51700, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (unique, 0x51700, 8) | exact |
| 43 | 0x388ffc | (unique, 0x100000ca, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000008a, 8) | inferred |
| 44 | 0x388ffc | (register, 0x4008, 8) = cast((unique, 0x100000d2, 8)) | (register, 0x4008, 8) | (unique, 0x100000d2, 8) | inferred |
| 45 | 0x389000 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (register, 0x4070, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 46 | 0x389000 | (unique, 0x1000009a, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 47 | 0x389000 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x389000 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (unique, 0x51700, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (unique, 0x51700, 8) | exact |
| 49 | 0x389000 | (unique, 0x100000da, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000a2, 8) | inferred |
| 50 | 0x389000 | (register, 0x4010, 8) = cast((unique, 0x100000e2, 8)) | (register, 0x4010, 8) | (unique, 0x100000e2, 8) | inferred |
| 51 | 0x389004 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 52 | 0x389008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x389008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 54 | 0x38900c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 55 | 0x389014 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x389014 | if ((unique, 0x2400, 1)) goto (ram, 0x388fd0, 1) |  | (ram, 0x388fd0, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x389030 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x389030 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x388f7c\n0x388fa4"]
    BB1["Block 1\n0x388fb0\n0x388fb0"]
    BB2["Block 2\n0x388fa8\n0x388fac"]
    BB3["Block 3\n0x388fb4\n0x388fbc"]
    BB4["Block 4\n0x388fc0\n0x388fcc"]
    BB5["Block 5\n0x388fd0\n0x389014"]
    BB6["Block 6\n0x389018\n0x389030"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388f7c | 0x388fa4 | 0 | 2 |
| 1 | 0x388fb0 | 0x388fb0 | 1 | 1 |
| 2 | 0x388fa8 | 0x388fac | 1 | 1 |
| 3 | 0x388fb4 | 0x388fbc | 2 | 2 |
| 4 | 0x388fc0 | 0x388fcc | 1 | 1 |
| 5 | 0x388fd0 | 0x389014 | 2 | 2 |
| 6 | 0x389018 | 0x389030 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x388f7c\n0x388fa7"]
    BB1["Block 1\n0x388fa8\n0x388faf"]
    BB2["Block 2\n0x388fb0\n0x388fb3"]
    BB3["Block 3\n0x388fb4\n0x388fbf"]
    BB4["Block 4\n0x388fc0\n0x388fcf"]
    BB5["Block 5\n0x388fd0\n0x389017"]
    BB6["Block 6\n0x389018\n0x389033"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388f7c | 0x388fa7 | 11 |
| 1 | 0x388fa8 | 0x388faf | 2 |
| 2 | 0x388fb0 | 0x388fb3 | 1 |
| 3 | 0x388fb4 | 0x388fbf | 3 |
| 4 | 0x388fc0 | 0x388fcf | 4 |
| 5 | 0x388fd0 | 0x389017 | 18 |
| 6 | 0x389018 | 0x389033 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | outAnim | RtAnimInterpolator * |
| parameter | mainAnim | RtAnimInterpolator * |
| parameter | subAnim | RtAnimInterpolator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorAddSubInterpolator["RtAnimInterpolatorAddSubInterpolator"]
    None_callee[""]
    RtAnimInterpolatorAddSubInterpolator --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x389004` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a58` | — | — | INDIRECTION | No | Yes |
| `0x8932d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RtAnimInterpolatorAddSubInterpolator | — | WRITE | Yes | Yes |
