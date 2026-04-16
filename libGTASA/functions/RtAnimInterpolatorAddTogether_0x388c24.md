# Function: `RtAnimInterpolatorAddTogether`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388c24` |
| **Signature** | `RwBool RtAnimInterpolatorAddTogether(RtAnimInterpolator * outAnim, RtAnimInterpolator * inAnim1, RtAnimInterpolator * inAnim2)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x388c24` .. `0x388cb3` |

## Function Metadata

**Comment:**

rtanim.cpp:1649
DWARF DIE: 15b3d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388c24
 * Signature: RwBool RtAnimInterpolatorAddTogether(RtAnimInterpolator * outAnim, RtAnimInterpolator * inAnim1, RtAnimInterpolator * inAnim2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: int | int
 * TYPE: long | long
 */

/* rtanim.cpp:1649
   DWARF DIE: 15b3d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorAddTogether
                 (RtAnimInterpolator *outAnim,RtAnimInterpolator *inAnim1,
                 RtAnimInterpolator *inAnim2)

{
  long lVar1;
  int iVar2;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  if (0 < outAnim->numNodes) {
    iVar2 = 0;
    do {
      lVar1 = (long)iVar2;
      (*outAnim->keyFrameAddCB)
                ((RtAnimAnimation **)
                 ((long)&outAnim[1].pCurrentAnim + outAnim->currentInterpKeyFrameSize * lVar1),
                 (RtAnimAnimation **)
                 ((long)&inAnim1[1].pCurrentAnim + inAnim1->currentInterpKeyFrameSize * lVar1),
                 (RtAnimAnimation **)
                 ((long)&inAnim2[1].pCurrentAnim + inAnim2->currentInterpKeyFrameSize * lVar1));
      iVar2 = iVar2 + 1;
    } while (iVar2 < outAnim->numNodes);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x388c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388c50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x388c50` | **CBRANCH** | `` | `(ram, 0x388c98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x388c54` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x388c64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x388c64` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x388c64` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x388c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x388c68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x388c68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x388c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x388c6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x388c6c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x388c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x388c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x388c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x388c74` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x388c78` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer multiplication |
| 19 | `0x388c78` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x388c78` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x388c78` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x388c78` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 23 | `0x388c78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 24 | `0x388c7c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer multiplication |
| 25 | `0x388c7c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x388c7c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x388c7c` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (unique, 0x51700, 8)` | Integer addition |
| 28 | `0x388c7c` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 29 | `0x388c7c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 30 | `0x388c80` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer multiplication |
| 31 | `0x388c80` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x388c80` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x388c80` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (unique, 0x51700, 8)` | Integer addition |
| 34 | `0x388c80` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 35 | `0x388c80` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 36 | `0x388c84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 37 | `0x388c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x388c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x388c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x388c94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 41 | `0x388c94` | **CBRANCH** | `` | `(ram, 0x388c64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x388cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x388cb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| outAnim | (register, 0x4000, 8) | ? | — | 277 | 294 | 17 |
| inAnim1 | (register, 0x4008, 8) | ? | — | 282 | 288 | 6 |
| inAnim2 | (register, 0x4010, 8) | ? | — | 283 | 291 | 8 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 102 | 245 | 143 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 86 | 245 | 159 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 244 | 245 | 1 |
| lVar1 | (register, 0x4060, 8) | ? | — | 86 | 91 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| outAnim | RtAnimInterpolator * | 1 |
| inAnim1 | RtAnimInterpolator * | 1 |
| inAnim2 | RtAnimInterpolator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40b0, 4) | 0x388c64 | INT_SEXT@0x388c74, INT_ADD@0x388c8c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388c24 | — |
| block_1 | BlockNode | B1 | 0x388c54 | — |
| block_2 | BlockNode | B2 | 0x388c64 | — |
| block_3 | BlockNode | B3 | 0x388c98 | — |
| stmt_0 | StmtNode | load | 0x388c40 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388c40 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x388c50 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x388c50 | 3 |
| expr_7 | ExprNode | None (ram, 0x388c98, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x388c54 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x388c64 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x388c64 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x388c64 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x388c64 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_18 | StmtNode | load | 0x388c68 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x388c68 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x388c68 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | load | 0x388c6c | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x388c6c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x388c6c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_30 | StmtNode | load | 0x388c70 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x388c70 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x388c74 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x40b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x388c78 | 18 |
| expr_37 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x388c78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x388c78 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x388c78 | 21 |
| expr_43 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x388c78 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x388c78 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x388c7c | 24 |
| expr_49 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x388c7c | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x388c7c | 26 |
| expr_53 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x388c7c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (unique, 0x51700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x388c7c | 28 |
| expr_57 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000072, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x388c7c | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x388c80 | 30 |
| expr_61 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4060, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x388c80 | 31 |
| expr_63 | ExprNode | (unique, 0x10000082, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x388c80 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x388c80 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (unique, 0x51700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x388c80 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x388c80 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_72 | StmtNode | call | 0x388c84 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_74 | StmtNode | load | 0x388c88 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x388c88 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x388c8c | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x388c94 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x388c94 | 41 |
| expr_83 | ExprNode | None (ram, 0x388c64, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | return | 0x388cb0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x388cb0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388c40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x388c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 2 | 0x388c50 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x388c50 | if ((unique, 0x2400, 1)) goto (ram, 0x388c98, 1) |  | (ram, 0x388c98, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x388c54 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x388c64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x388c64 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x388c64 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x388c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 9 | 0x388c68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x388c68 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x388c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 12 | 0x388c6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x388c6c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x388c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 15 | 0x388c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x388c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 17 | 0x388c74 | (register, 0x4060, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4060, 8) | (register, 0x40b0, 4) | inferred |
| 18 | 0x388c78 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | inferred |
| 19 | 0x388c78 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 20 | 0x388c78 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x388c78 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (unique, 0x51700, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x388c78 | (unique, 0x100000a2, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000005a, 8) | inferred |
| 23 | 0x388c78 | (register, 0x4000, 8) = cast((unique, 0x100000aa, 8)) | (register, 0x4000, 8) | (unique, 0x100000aa, 8) | inferred |
| 24 | 0x388c7c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | inferred |
| 25 | 0x388c7c | (unique, 0x1000006a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 26 | 0x388c7c | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x388c7c | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (unique, 0x51700, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (unique, 0x51700, 8) | exact |
| 28 | 0x388c7c | (unique, 0x100000b2, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000072, 8) | inferred |
| 29 | 0x388c7c | (register, 0x4008, 8) = cast((unique, 0x100000ba, 8)) | (register, 0x4008, 8) | (unique, 0x100000ba, 8) | inferred |
| 30 | 0x388c80 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 31 | 0x388c80 | (unique, 0x10000082, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000082, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 32 | 0x388c80 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 33 | 0x388c80 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (unique, 0x51700, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (unique, 0x51700, 8) | exact |
| 34 | 0x388c80 | (unique, 0x100000c2, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8) | inferred |
| 35 | 0x388c80 | (register, 0x4010, 8) = cast((unique, 0x100000ca, 8)) | (register, 0x4010, 8) | (unique, 0x100000ca, 8) | inferred |
| 36 | 0x388c84 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 37 | 0x388c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x388c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 39 | 0x388c8c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 40 | 0x388c94 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x388c94 | if ((unique, 0x2400, 1)) goto (ram, 0x388c64, 1) |  | (ram, 0x388c64, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x388cb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x388cb0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x388c24\n0x388c50"]
    BB1["Block 1\n0x388c54\n0x388c60"]
    BB2["Block 2\n0x388c64\n0x388c94"]
    BB3["Block 3\n0x388c98\n0x388cb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388c24 | 0x388c50 | 0 | 2 |
| 1 | 0x388c54 | 0x388c60 | 1 | 1 |
| 2 | 0x388c64 | 0x388c94 | 2 | 2 |
| 3 | 0x388c98 | 0x388cb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x388c24\n0x388c53"]
    BB1["Block 1\n0x388c54\n0x388c63"]
    BB2["Block 2\n0x388c64\n0x388c97"]
    BB3["Block 3\n0x388c98\n0x388cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388c24 | 0x388c53 | 12 |
| 1 | 0x388c54 | 0x388c63 | 4 |
| 2 | 0x388c64 | 0x388c97 | 13 |
| 3 | 0x388c98 | 0x388cb3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | outAnim | RtAnimInterpolator * |
| parameter | inAnim1 | RtAnimInterpolator * |
| parameter | inAnim2 | RtAnimInterpolator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorAddTogether["RtAnimInterpolatorAddTogether"]
    None_callee[""]
    RtAnimInterpolatorAddTogether --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388c84` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a40` | — | — | INDIRECTION | No | Yes |
| `0x893258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RtAnimInterpolatorAddTogether | — | WRITE | Yes | Yes |
