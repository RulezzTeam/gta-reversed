# Function: `inflateEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b36c0` |
| **Signature** | `int inflateEnd(z_streamp.conflict1 z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3b36c0` .. `0x3b371f` |

## Function Metadata

**Comment:**

inflate.c:67
DWARF DIE: 198244
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b36c0
 * Signature: int inflateEnd(z_streamp.conflict1 z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks_free @ 0x31da90 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: internal_state.conflict1 * | internal_state.conflict1
 * TYPE: typedef free_func _func_void_voidpf_voidpf * | typedef free_func _func_void_voidpf_voidpf
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 */

/* inflate.c:67
   DWARF DIE: 198244
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflateEnd(z_streamp_conflict1 z)

{
  int iVar1;
  internal_state_conflict1 *piVar2;
  free_func p_Var3;
  
  if (((z == (z_streamp_conflict1)0x0) ||
      (piVar2 = z->state, piVar2 == (internal_state_conflict1 *)0x0)) ||
     (p_Var3 = z->zfree, p_Var3 == (free_func)0x0)) {
    iVar1 = -2;
  }
  else {
    if ((inflate_blocks_statef *)piVar2->blocks != (inflate_blocks_statef *)0x0) {
      inflate_blocks_free((inflate_blocks_statef *)piVar2->blocks,(z_streamp_conflict)z);
      p_Var3 = z->zfree;
      piVar2 = z->state;
    }
    (*p_Var3)(z->opaque,piVar2);
    iVar1 = 0;
    z->state = (internal_state_conflict1 *)0x0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b36d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b36d0` | **CBRANCH** | `` | `(ram, 0x3b3710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b36d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b36d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b36d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3b36d8` | **CBRANCH** | `` | `(ram, 0x3b3710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b36dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3b36dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b36e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3b36e0` | **CBRANCH** | `` | `(ram, 0x3b3710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b36e4` | **LOAD** | `(unique, 0x1000004b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3b36e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b36e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 13 | `0x3b36e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3b36e8` | **CBRANCH** | `` | `(ram, 0x3b36fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b36f0` | **CALL** | `` | `(ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x10000053, 8)` | Direct function call |
| 16 | `0x3b36f0` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x3b36f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3b36f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b36f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3b36f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b36fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3b36fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3b36fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3b36fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b3700` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x3b3704` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3b3708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3b3708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b370c` | **BRANCH** | `` | `(ram, 0x3b3714, 1)` | Unconditional jump to target address |
| 30 | `0x3b3710` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 31 | `0x3b3714` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3b371c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x3b371c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 118 | 21 |
| iVar1 | (register, 0x4000, 4) | ? | — | 117 | 118 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| piVar2 | (register, 0x4008, 8) | ? | — | 42 | 108 | 66 |
| piVar2 | (register, 0x4008, 8) | ? | — | 20 | 135 | 115 |
| piVar2 | (register, 0x4008, 8) | ? | — | 37 | 108 | 71 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 42 | 113 | 71 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 24 | 113 | 89 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 35 | 113 | 78 |
| z | (register, 0x4000, 8) | ? | — | 17 | 141 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3b3714 | COPY@0x3b371c |
| piVar2 | (register, 0x4008, 8) | 0x3b36fc | CALLIND@0x3b3700 |
| p_Var3 | (register, 0x4040, 8) | 0x3b36fc | CALLIND@0x3b3700 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b36c0 | — |
| block_1 | BlockNode | B1 | 0x3b36d4 | — |
| block_2 | BlockNode | B2 | 0x3b36dc | — |
| block_3 | BlockNode | B3 | 0x3b3710 | — |
| block_4 | BlockNode | B4 | 0x3b36e4 | — |
| block_5 | BlockNode | B5 | 0x3b36ec | — |
| block_6 | BlockNode | B6 | 0x3b36fc | — |
| block_7 | BlockNode | B7 | 0x3b3714 | — |
| stmt_0 | StmtNode | assignment | 0x3b36d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b36d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b3710, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b36d4 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b36d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b36d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b36d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b3710, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b36dc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b36dc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b36e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3b36e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b3710, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3b36e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b36e4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b36e4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b36e8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3b36e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b36fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3b36f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x10000053, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b36f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b36f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b36f4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b36f8 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b36f8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3b36fc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b36fc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b36fc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b36fc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3b3700 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b3704 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3b3708 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b3708 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3b370c | 29 |
| expr_59 | ExprNode | None (ram, 0x3b3714, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b3710 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b3714 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x3b371c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b371c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b36d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b36d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3710, 1) |  | (ram, 0x3b3710, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b36d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b36d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3b36d8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b36d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3710, 1) |  | (ram, 0x3b3710, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b36dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3b36dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x3b36e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b36e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3710, 1) |  | (ram, 0x3b3710, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3b36e4 | (unique, 0x1000004b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3b36e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x3b36e4 | (register, 0x4000, 8) = cast((unique, 0x1000004b, 8)) | (register, 0x4000, 8) | (unique, 0x1000004b, 8) | inferred |
| 13 | 0x3b36e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3b36e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b36fc, 1) |  | (ram, 0x3b36fc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3b36f0 | (ram, 0x31da90, 8)((register, 0x4000, 8), (unique, 0x10000053, 8)) |  | (ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x10000053, 8) | inferred |
| 16 | 0x3b36f0 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3b36f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3b36f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x3b36f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3b36f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x3b36fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3b36fc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x3b36fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x3b36fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 25 | 0x3b3700 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x3b3704 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3b3708 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x3b3708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x3b370c | branch((ram, 0x3b3714, 1)) |  | (ram, 0x3b3714, 1) | inferred |
| 30 | 0x3b3710 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 31 | 0x3b3714 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x3b371c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x3b371c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b36c0\n0x3b36d0"]
    BB1["Block 1\n0x3b36d4\n0x3b36d8"]
    BB2["Block 2\n0x3b36dc\n0x3b36e0"]
    BB3["Block 3\n0x3b3710\n0x3b3710"]
    BB4["Block 4\n0x3b36e4\n0x3b36e8"]
    BB5["Block 5\n0x3b36ec\n0x3b36f8"]
    BB6["Block 6\n0x3b36fc\n0x3b370c"]
    BB7["Block 7\n0x3b3714\n0x3b371c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b36c0 | 0x3b36d0 | 0 | 2 |
| 1 | 0x3b36d4 | 0x3b36d8 | 1 | 2 |
| 2 | 0x3b36dc | 0x3b36e0 | 1 | 2 |
| 3 | 0x3b3710 | 0x3b3710 | 3 | 1 |
| 4 | 0x3b36e4 | 0x3b36e8 | 1 | 2 |
| 5 | 0x3b36ec | 0x3b36f8 | 1 | 1 |
| 6 | 0x3b36fc | 0x3b370c | 2 | 1 |
| 7 | 0x3b3714 | 0x3b371c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b36c0\n0x3b36d3"]
    BB1["Block 1\n0x3b36d4\n0x3b36db"]
    BB2["Block 2\n0x3b36dc\n0x3b36e3"]
    BB3["Block 3\n0x3b36e4\n0x3b36eb"]
    BB4["Block 4\n0x3b36ec\n0x3b36fb"]
    BB5["Block 5\n0x3b36fc\n0x3b370f"]
    BB6["Block 6\n0x3b3710\n0x3b3713"]
    BB7["Block 7\n0x3b3714\n0x3b371f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b36c0 | 0x3b36d3 | 5 |
| 1 | 0x3b36d4 | 0x3b36db | 2 |
| 2 | 0x3b36dc | 0x3b36e3 | 2 |
| 3 | 0x3b36e4 | 0x3b36eb | 2 |
| 4 | 0x3b36ec | 0x3b36fb | 4 |
| 5 | 0x3b36fc | 0x3b370f | 5 |
| 6 | 0x3b3710 | 0x3b3713 | 1 |
| 7 | 0x3b3714 | 0x3b371f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31da90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateEnd["inflateEnd"]
    inflateEnd_caller["inflateEnd"]
    inflateEnd_caller --> inflateEnd
    inflate_blocks_free_callee["inflate_blocks_free"]
    inflateEnd -->|"call"| inflate_blocks_free_callee
    None_callee[""]
    inflateEnd --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateEnd` | `—` | `0x3259c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks_free` | `—` | `0x31da90` | `0x3b36f0` | No | Yes | inflate_blocks_free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b3700` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d90` | — | — | DATA | No | Yes |
| `0x3259cc` | inflateEnd | — | COMPUTED_CALL | Yes | Yes |
| `0x86aad0` | — | — | INDIRECTION | No | Yes |
| `0x8975f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | inflateEnd | — | WRITE | Yes | Yes |
