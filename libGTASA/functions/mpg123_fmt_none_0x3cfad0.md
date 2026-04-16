# Function: `mpg123_fmt_none`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfad0` |
| **Signature** | `int mpg123_fmt_none(mpg123_pars * mp)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3cfad0` .. `0x3cfb43` |

## Function Metadata

**Comment:**

format.c:309
DWARF DIE: 1ef4f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfad0
 * Signature: int mpg123_fmt_none(mpg123_pars * mp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* format.c:309
   DWARF DIE: 1ef4f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_fmt_none(mpg123_pars *mp)

{
  int iVar1;
  
  if (mp == (mpg123_pars *)0x0) {
    iVar1 = 0x19;
  }
  else {
    if ((((byte)mp->flags >> 5 & 1) == 0) && (2 < mp->verbose)) {
      fwrite("Note: Disabling all formats.\n",0x1d,1,_stderr);
    }
    memset(mp->audio_caps,0,0xf0);
    iVar1 = 0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfae0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3cfae0` | **CBRANCH** | `` | `(ram, 0x3cfb10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cfae4` | **LOAD** | `(unique, 0x10000039, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3cfae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cfae4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000039, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3cfae8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x3cfae8` | **CBRANCH** | `` | `(ram, 0x3cfaf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3cfae8` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3cfae8` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x3cfaec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 10 | `0x3cfaec` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cfaf4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 12 | `0x3cfaf4` | **CBRANCH** | `` | `(ram, 0x3cfb20, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3cfaf8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3cfaf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3cfb04` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 16 | `0x3cfb04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cfb08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3cfb0c` | **BRANCH** | `` | `(ram, 0x3cfb14, 1)` | Unconditional jump to target address |
| 19 | `0x3cfb10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 20 | `0x3cfb14` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3cfb14` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3cfb1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3cfb1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x3cfb1c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 25 | `0x3cfb3c` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000019, 8), (const, 0x1d, 8), (const...` | Direct function call |
| 26 | `0x3cfb3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3cfb3c` | **COPY** | `(unique, 0x10000019, 8)` | `(const, 0x81d042, 8)` | Direct copy/assignment of a value |
| 28 | `0x3cfb40` | **BRANCH** | `` | `(ram, 0x3cfaf8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mp | (register, 0x4000, 8) | ? | — | 17 | 211 | 194 |
| iVar1 | (register, 0x4000, 4) | ? | — | 156 | 186 | 30 |
| iVar1 | (register, 0x4000, 4) | ? | — | 185 | 186 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mp | mpg123_pars * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3cfb14 | COPY@0x3cfb1c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfad0 | — |
| block_1 | BlockNode | B1 | 0x3cfb10 | — |
| block_2 | BlockNode | B2 | 0x3cfae4 | — |
| block_3 | BlockNode | B3 | 0x3cfaec | — |
| block_4 | BlockNode | B4 | 0x3cfb20 | — |
| block_5 | BlockNode | B5 | 0x3cfaf8 | — |
| block_6 | BlockNode | B6 | 0x3cfb14 | — |
| stmt_0 | StmtNode | assignment | 0x3cfae0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cfae0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cfb10, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3cfae4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cfae4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfae4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000039, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cfae8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3cfae8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3cfaf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cfae8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cfae8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3cfaec | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cfaec | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cfaf4 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3cfaf4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3cfb20, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cfaf8 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cfaf8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3cfb04 | 15 |
| expr_31 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xf0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cfb04 | 16 |
| expr_33 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cfb08 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3cfb0c | 18 |
| expr_37 | ExprNode | None (ram, 0x3cfb14, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cfb10 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cfb14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cfb14 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3cfb1c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cfb1c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cfb1c | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3cfb3c | 25 |
| expr_51 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x10000019, 8), (const, 0x1d, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x3cfb3c | 26 |
| expr_53 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cfb3c | 27 |
| expr_55 | ExprNode | (unique, 0x10000019, 8) (const, 0x81d042, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3cfb40 | 28 |
| expr_57 | ExprNode | None (ram, 0x3cfaf8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfae0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cfae0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cfb10, 1) |  | (ram, 0x3cfb10, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cfae4 | (unique, 0x10000039, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000039, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3cfae4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3cfae4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000039, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000039, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3cfae8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 6 | 0x3cfae8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfaf8, 1) |  | (ram, 0x3cfaf8, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3cfae8 | (unique, 0x10000016, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 8 | 0x3cfae8 | (unique, 0x10000017, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 9 | 0x3cfaec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 10 | 0x3cfaec | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3cfaf4 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x3cfaf4 | if ((unique, 0x2200, 1)) goto (ram, 0x3cfb20, 1) |  | (ram, 0x3cfb20, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x3cfaf8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 14 | 0x3cfaf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x3cfb04 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xf0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 16 | 0x3cfb04 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x37, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x37, 4) | inferred |
| 17 | 0x3cfb08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x3cfb0c | branch((ram, 0x3cfb14, 1)) |  | (ram, 0x3cfb14, 1) | inferred |
| 19 | 0x3cfb10 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 20 | 0x3cfb14 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x3cfb14 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 22 | 0x3cfb1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3cfb1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x3cfb1c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 25 | 0x3cfb3c | (ram, 0x32b650, 8)((unique, 0x10000019, 8), (const, 0x1d, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000019, 8), (const, 0x1d, 8), (con... | inferred |
| 26 | 0x3cfb3c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x56, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x56, 4) | inferred |
| 27 | 0x3cfb3c | (unique, 0x10000019, 8) = copy((const, 0x81d042, 8)) | (unique, 0x10000019, 8) | (const, 0x81d042, 8) | inferred |
| 28 | 0x3cfb40 | branch((ram, 0x3cfaf8, 1)) |  | (ram, 0x3cfaf8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfad0\n0x3cfae0"]
    BB1["Block 1\n0x3cfb10\n0x3cfb10"]
    BB2["Block 2\n0x3cfae4\n0x3cfae8"]
    BB3["Block 3\n0x3cfaec\n0x3cfaf4"]
    BB4["Block 4\n0x3cfb20\n0x3cfb40"]
    BB5["Block 5\n0x3cfaf8\n0x3cfb0c"]
    BB6["Block 6\n0x3cfb14\n0x3cfb1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cfad0 | 0x3cfae0 | 0 | 2 |
| 1 | 0x3cfb10 | 0x3cfb10 | 1 | 1 |
| 2 | 0x3cfae4 | 0x3cfae8 | 1 | 2 |
| 3 | 0x3cfaec | 0x3cfaf4 | 1 | 2 |
| 4 | 0x3cfb20 | 0x3cfb40 | 1 | 1 |
| 5 | 0x3cfaf8 | 0x3cfb0c | 3 | 1 |
| 6 | 0x3cfb14 | 0x3cfb1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfad0\n0x3cfae3"]
    BB1["Block 1\n0x3cfae4\n0x3cfaeb"]
    BB2["Block 2\n0x3cfaec\n0x3cfaf7"]
    BB3["Block 3\n0x3cfaf8\n0x3cfb0f"]
    BB4["Block 4\n0x3cfb10\n0x3cfb13"]
    BB5["Block 5\n0x3cfb14\n0x3cfb1f"]
    BB6["Block 6\n0x3cfb20\n0x3cfb43"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cfad0 | 0x3cfae3 | 5 |
| 1 | 0x3cfae4 | 0x3cfaeb | 2 |
| 2 | 0x3cfaec | 0x3cfaf7 | 3 |
| 3 | 0x3cfaf8 | 0x3cfb0f | 6 |
| 4 | 0x3cfb10 | 0x3cfb13 | 1 |
| 5 | 0x3cfb14 | 0x3cfb1f | 3 |
| 6 | 0x3cfb20 | 0x3cfb43 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mp | mpg123_pars * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b650, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_fmt_none["mpg123_fmt_none"]
    memset_callee["memset"]
    mpg123_fmt_none -->|"call"| memset_callee
    fwrite_callee["fwrite"]
    mpg123_fmt_none -->|"call"| fwrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3cfb04` | No | Yes | memset |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3cfb3c` | No | Yes | fwrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8d8` | — | — | INDIRECTION | No | Yes |
| `0x89ad38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_fmt_none | — | WRITE | Yes | Yes |
