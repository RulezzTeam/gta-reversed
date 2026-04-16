# Function: `inflate_trees_bits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4040` |
| **Signature** | `int inflate_trees_bits(uIntf * c, uIntf * bb, inflate_huft * * tb, inflate_huft * hp, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3b4040` .. `0x3b4123` |

## Function Metadata

**Comment:**

inftrees.c:294
DWARF DIE: 198769
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4040
 * Signature: int inflate_trees_bits(uIntf * c, uIntf * bb, inflate_huft * * tb, inflate_huft * hp, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: huft_build @ 0x3b4124 | (global)
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: char * | char
 * TYPE: uIntf * | uIntf
 * TYPE: int | int
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: inflate_huft * * | inflate_huft
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

/* inftrees.c:294
   DWARF DIE: 198769
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate_trees_bits(uIntf *c,uIntf *bb,inflate_huft **tb,inflate_huft *hp,z_streamp_conflict z)

{
  int iVar1;
  uIntf *v;
  char *pcVar2;
  uInt local_44;
  
                    /* Unresolved local var: uInt hn@[???]
                       Unresolved local var: uIntf * v@[???]
                       Unresolved local var: int r@[???] */
  local_44 = 0;
  v = (*z->zalloc)(z->opaque,0x13,4);
  if (v == (uIntf *)0x0) {
    return -4;
  }
  iVar1 = huft_build(c,0x13,0x13,(uIntf *)0x0,(uIntf *)0x0,tb,bb,hp,&local_44,v);
  if (iVar1 == -5) {
LAB_003b40ec:
    pcVar2 = "incomplete dynamic bit lengths tree";
  }
  else {
    if (iVar1 != -3) {
      if (*bb != 0) goto LAB_003b40fc;
      goto LAB_003b40ec;
    }
    pcVar2 = "oversubscribed dynamic bit lengths tree";
  }
  iVar1 = -3;
  z->msg = pcVar2;
LAB_003b40fc:
  (*z->zfree)(z->opaque,v);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b405c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3b4060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3b4060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b4064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3b4064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b4084` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x13, 4), (cons...` | Indirect (virtual/computed) function call |
| 6 | `0x3b4084` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b408c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3b408c` | **CBRANCH** | `` | `(ram, 0x3b40dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b4090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b40b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b4124, 8), (register, 0x4000, 8), (const, 0x13, 4), (const, ...` | Direct function call |
| 11 | `0x3b40b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b40c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| 13 | `0x3b40c4` | **CBRANCH** | `` | `(ram, 0x3b40ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b40c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3b40cc` | **CBRANCH** | `` | `(ram, 0x3b40e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3b40d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x819664, 8)` | Direct copy/assignment of a value |
| 17 | `0x3b40d8` | **BRANCH** | `` | `(ram, 0x3b40f4, 1)` | Unconditional jump to target address |
| 18 | `0x3b40e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 19 | `0x3b40e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3b40e8` | **CBRANCH** | `` | `(ram, 0x3b40fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3b40f0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81968c, 8)` | Direct copy/assignment of a value |
| 22 | `0x3b40f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3b40f4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 24 | `0x3b40f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 25 | `0x3b40f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b40fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x3b40fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 28 | `0x3b40fc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3b40fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b40fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4020, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b4104` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x3b4104` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3b4120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x3b4120` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 35 | `0x3b4120` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 36 | `0x3b4120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 104 | 333 | 229 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 167 | 333 | 166 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 113 | 333 | 220 |
| c | (register, 0x4000, 8) | ? | — | 75 | 75 | 0 |
| v | (register, 0x4000, 8) | ? | — | 49 | 123 | 74 |
| bb | (register, 0x4008, 8) | ? | — | 75 | 159 | 84 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 354 | 279 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 289 | 354 | 65 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 354 | 358 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 35 | 367 | 332 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 367 | 368 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 368 | 369 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 369 | 369 | 0 |
| tb | (register, 0x4010, 8) | ? | — | 75 | 75 | 0 |
| hp | (register, 0x4018, 8) | ? | — | 75 | 75 | 0 |
| z | (register, 0x4020, 8) | ? | — | 410 | 415 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| c | uIntf * | 1 |
| bb | uIntf * | 1 |
| tb | inflate_huft * * | 1 |
| hp | inflate_huft * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4040, 8) | 0x3b40f4 | STORE@0x3b40f8 |
| iVar1 | (register, 0x40b0, 4) | 0x3b40fc | COPY@0x3b4120 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 35

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4040 | — |
| block_1 | BlockNode | B1 | 0x3b40dc | — |
| block_2 | BlockNode | B2 | 0x3b4090 | — |
| block_3 | BlockNode | B3 | 0x3b40c8 | — |
| block_4 | BlockNode | B4 | 0x3b40d0 | — |
| block_5 | BlockNode | B5 | 0x3b40e4 | — |
| block_6 | BlockNode | B6 | 0x3b40ec | — |
| block_7 | BlockNode | B7 | 0x3b40f4 | — |
| block_8 | BlockNode | B8 | 0x3b40fc | — |
| stmt_0 | StmtNode | assignment | 0x3b405c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3b4060 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4060 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b4064 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4064 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3b4084 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4084 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b408c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3b408c | 8 |
| expr_17 | ExprNode | None (ram, 0x3b40dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4090 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3b40b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3b4124, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_22 | StmtNode | assignment | 0x3b40b8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b40c0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b40c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b40ec, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b40c8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3b40cc | 15 |
| expr_31 | ExprNode | None (ram, 0x3b40e4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b40d4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (const, 0x819664, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3b40d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3b40f4, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3b40e4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b40e8 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3b40e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b40fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b40f0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (const, 0x81968c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b40f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b40f4 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3b40f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b40f8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3b40fc | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b40fc | 27 |
| expr_55 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b40fc | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b40fc | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x48, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b40fc | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (register, 0x4020, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3b4104 | 31 |
| expr_63 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b4104 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | return | 0x3b4120 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b4120 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4120 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_72 | StmtNode | return | 0x3b4120 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b405c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3b4060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3b4060 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x50, 8) | inferred |
| 3 | 0x3b4064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3b4064 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x40, 8) | inferred |
| 5 | 0x3b4084 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4040, 8), (const, 0x13, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x13, 4), (co... | inferred |
| 6 | 0x3b4084 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x31, 4) | inferred |
| 7 | 0x3b408c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b408c | if ((unique, 0x31600, 1)) goto (ram, 0x3b40dc, 1) |  | (ram, 0x3b40dc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3b4090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 10 | 0x3b40b8 | (register, 0x4000, 4) = (ram, 0x3b4124, 8)((register, 0x4000, 8), (const, 0x13, 4), (const, 0x13, 4), (const, 0x0, 8), (const, 0x0, 8), (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b4124, 8), (register, 0x4000, 8), (const, 0x13, 4), (const... | inferred |
| 11 | 0x3b40b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x3b40c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffb, 4) | inferred |
| 13 | 0x3b40c4 | if ((register, 0x108, 1)) goto (ram, 0x3b40ec, 1) |  | (ram, 0x3b40ec, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3b40c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffd, 4) | inferred |
| 15 | 0x3b40cc | if ((register, 0x108, 1)) goto (ram, 0x3b40e4, 1) |  | (ram, 0x3b40e4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3b40d4 | (unique, 0x23700, 8) = copy((const, 0x819664, 8)) | (unique, 0x23700, 8) | (const, 0x819664, 8) | inferred |
| 17 | 0x3b40d8 | branch((ram, 0x3b40f4, 1)) |  | (ram, 0x3b40f4, 1) | inferred |
| 18 | 0x3b40e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 19 | 0x3b40e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3b40e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3b40fc, 1) |  | (ram, 0x3b40fc, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x3b40f0 | (unique, 0x23700, 8) = copy((const, 0x81968c, 8)) | (unique, 0x23700, 8) | (const, 0x81968c, 8) | inferred |
| 22 | 0x3b40f4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3b40f4 | (register, 0x40b0, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x40b0, 4) | (const, 0xfffffffd, 4) | inferred |
| 24 | 0x3b40f8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 25 | 0x3b40f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x30, 8) | inferred |
| 26 | 0x3b40fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x3b40fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 28 | 0x3b40fc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x3b40fc | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x48, 8) | inferred |
| 30 | 0x3b40fc | (unique, 0x48500, 8) = ptrsub((register, 0x4020, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4020, 8), (const, 0x50, 8) | inferred |
| 31 | 0x3b4104 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4000, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3b4104 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4) | inferred |
| 33 | 0x3b4120 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x3b4120 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 35 | 0x3b4120 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 36 | 0x3b4120 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4040\n0x3b408c"]
    BB1["Block 1\n0x3b40dc\n0x3b4120"]
    BB2["Block 2\n0x3b4090\n0x3b40c4"]
    BB3["Block 3\n0x3b40c8\n0x3b40cc"]
    BB4["Block 4\n0x3b40d0\n0x3b40d8"]
    BB5["Block 5\n0x3b40e4\n0x3b40e8"]
    BB6["Block 6\n0x3b40ec\n0x3b40f0"]
    BB7["Block 7\n0x3b40f4\n0x3b40f8"]
    BB8["Block 8\n0x3b40fc\n0x3b4120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4040 | 0x3b408c | 0 | 2 |
| 1 | 0x3b40dc | 0x3b4120 | 1 | 0 |
| 2 | 0x3b4090 | 0x3b40c4 | 1 | 2 |
| 3 | 0x3b40c8 | 0x3b40cc | 1 | 2 |
| 4 | 0x3b40d0 | 0x3b40d8 | 1 | 1 |
| 5 | 0x3b40e4 | 0x3b40e8 | 1 | 2 |
| 6 | 0x3b40ec | 0x3b40f0 | 2 | 1 |
| 7 | 0x3b40f4 | 0x3b40f8 | 2 | 1 |
| 8 | 0x3b40fc | 0x3b4120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4040\n0x3b408f"]
    BB1["Block 1\n0x3b4090\n0x3b40c7"]
    BB2["Block 2\n0x3b40c8\n0x3b40cf"]
    BB3["Block 3\n0x3b40d0\n0x3b40db"]
    BB4["Block 4\n0x3b40dc\n0x3b40e3"]
    BB5["Block 5\n0x3b40e4\n0x3b40eb"]
    BB6["Block 6\n0x3b40ec\n0x3b40f3"]
    BB7["Block 7\n0x3b40f4\n0x3b40fb"]
    BB8["Block 8\n0x3b40fc\n0x3b4107"]
    BB9["Block 9\n0x3b4108\n0x3b4123"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4040 | 0x3b408f | 20 |
| 1 | 0x3b4090 | 0x3b40c7 | 14 |
| 2 | 0x3b40c8 | 0x3b40cf | 2 |
| 3 | 0x3b40d0 | 0x3b40db | 3 |
| 4 | 0x3b40dc | 0x3b40e3 | 2 |
| 5 | 0x3b40e4 | 0x3b40eb | 2 |
| 6 | 0x3b40ec | 0x3b40f3 | 2 |
| 7 | 0x3b40f4 | 0x3b40fb | 2 |
| 8 | 0x3b40fc | 0x3b4107 | 3 |
| 9 | 0x3b4108 | 0x3b4123 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | c | uIntf * |
| parameter | bb | uIntf * |
| parameter | tb | inflate_huft * * |
| parameter | hp | inflate_huft * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3b4124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_trees_bits["inflate_trees_bits"]
    inflate_trees_bits_caller["inflate_trees_bits"]
    inflate_trees_bits_caller --> inflate_trees_bits
    None_callee[""]
    inflate_trees_bits --->|"indirect"| None_callee
    huft_build_callee["huft_build"]
    inflate_trees_bits -->|"call"| huft_build_callee
    None_callee[""]
    inflate_trees_bits --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_trees_bits` | `—` | `0x326b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3b4084` | Yes | No |  |
| `huft_build` | `—` | `0x3b4124` | `0x3b40b8` | No | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b4104` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944660` | — | — | DATA | No | Yes |
| `0x326b6c` | inflate_trees_bits | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab08` | — | — | INDIRECTION | No | Yes |
| `0x8976d8` | — | — | DATA | No | Yes |
