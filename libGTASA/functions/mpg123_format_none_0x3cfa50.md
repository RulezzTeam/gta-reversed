# Function: `mpg123_format_none`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfa50` |
| **Signature** | `int mpg123_format_none(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3cfa50` .. `0x3cfacf` |

## Function Metadata

**Comment:**

format.c:298
DWARF DIE: 1ef4a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfa50
 * Signature: int mpg123_format_none(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* format.c:298
   DWARF DIE: 1ef4a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_format_none(mpg123_handle *mh)

{
  int iVar1;
  
                    /* Unresolved local var: int r@[???] */
  if (mh == (mpg123_handle *)0x0) {
    iVar1 = -1;
  }
  else {
                    /* Begin: inline int mpg123_fmt_none(mpg123_pars * mp) */
    if ((((byte)(mh->p).flags >> 5 & 1) == 0) && (2 < (mh->p).verbose)) {
      fwrite("Note: Disabling all formats.\n",0x1d,1,_stderr);
    }
    memset((mh->p).audio_caps,0,0xf0);
    iVar1 = 0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfa60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3cfa60` | **CBRANCH** | `` | `(ram, 0x3cfa9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cfa68` | **LOAD** | `(unique, 0x10000061, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3cfa68` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cfa68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cfa68` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000061, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x3cfa6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x3cfa6c` | **CBRANCH** | `` | `(ram, 0x3cfa80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3cfa6c` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3cfa6c` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x3cfa74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 11 | `0x3cfa74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3cfa74` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3cfa7c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 14 | `0x3cfa7c` | **CBRANCH** | `` | `(ram, 0x3cfaac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3cfa80` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3cfa84` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3cfa84` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000041, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3cfa90` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 19 | `0x3cfa90` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3cfa94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3cfa98` | **BRANCH** | `` | `(ram, 0x3cfaa0, 1)` | Unconditional jump to target address |
| 22 | `0x3cfa9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x3cfaa0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3cfaa0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3cfaa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x3cfaa8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 27 | `0x3cfaa8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 28 | `0x3cfac8` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000019, 8), (const, 0x1d, 8), (const...` | Direct function call |
| 29 | `0x3cfac8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cfac8` | **COPY** | `(unique, 0x10000019, 8)` | `(const, 0x81d042, 8)` | Direct copy/assignment of a value |
| 31 | `0x3cfacc` | **BRANCH** | `` | `(ram, 0x3cfa80, 1)` | Unconditional jump to target address |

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
| mh | (register, 0x4000, 8) | ? | — | 17 | 227 | 210 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 200 | 30 |
| iVar1 | (register, 0x4000, 4) | ? | — | 199 | 200 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 200 | 201 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3cfaa0 | COPY@0x3cfaa8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfa50 | — |
| block_1 | BlockNode | B1 | 0x3cfa9c | — |
| block_2 | BlockNode | B2 | 0x3cfa64 | — |
| block_3 | BlockNode | B3 | 0x3cfa70 | — |
| block_4 | BlockNode | B4 | 0x3cfaac | — |
| block_5 | BlockNode | B5 | 0x3cfa80 | — |
| block_6 | BlockNode | B6 | 0x3cfaa0 | — |
| stmt_0 | StmtNode | assignment | 0x3cfa60 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cfa60 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cfa9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3cfa68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000061, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cfa68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfa68 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cfa68 | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000061, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cfa6c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3cfa6c | 7 |
| expr_15 | ExprNode | None (ram, 0x3cfa80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cfa6c | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cfa6c | 9 |
| expr_19 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3cfa74 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cfa74 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cfa74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cfa7c | 13 |
| expr_27 | ExprNode | (unique, 0x2200, 1) (const, 0x2, 4), (unique, 0x49a00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3cfa7c | 14 |
| expr_29 | ExprNode | None (ram, 0x3cfaac, 1), (unique, 0x2200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cfa80 | 15 |
| expr_31 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cfa84 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cfa84 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000041, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3cfa90 | 18 |
| expr_37 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0xf0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cfa90 | 19 |
| expr_39 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cfa94 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3cfa98 | 21 |
| expr_43 | ExprNode | None (ram, 0x3cfaa0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cfa9c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cfaa0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cfaa0 | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3cfaa8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cfaa8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cfaa8 | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3cfac8 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x10000019, 8), (const, 0x1d, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x3cfac8 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cfac8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000019, 8) (const, 0x81d042, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3cfacc | 31 |
| expr_63 | ExprNode | None (ram, 0x3cfa80, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfa60 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cfa60 | if ((unique, 0x31600, 1)) goto (ram, 0x3cfa9c, 1) |  | (ram, 0x3cfa9c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cfa68 | (unique, 0x10000061, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000061, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3cfa68 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 4 | 0x3cfa68 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3cfa68 | (unique, 0x4a300, 1) = subpiece((unique, 0x10000061, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000061, 8), (const, 0x0, 4) | inferred |
| 6 | 0x3cfa6c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 7 | 0x3cfa6c | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfa80, 1) |  | (ram, 0x3cfa80, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3cfa6c | (unique, 0x10000016, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 9 | 0x3cfa6c | (unique, 0x10000017, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 10 | 0x3cfa74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 11 | 0x3cfa74 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 12 | 0x3cfa74 | (unique, 0x10000039, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3cfa7c | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x49a00, 4) | inferred |
| 14 | 0x3cfa7c | if ((unique, 0x2200, 1)) goto (ram, 0x3cfaac, 1) |  | (ram, 0x3cfaac, 1), (unique, 0x2200, 1) | inferred |
| 15 | 0x3cfa80 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 16 | 0x3cfa84 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 17 | 0x3cfa84 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x38, 8)) | (unique, 0x24100, 8) | (unique, 0x10000041, 8), (const, 0x38, 8) | inferred |
| 18 | 0x3cfa90 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0xf0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 19 | 0x3cfa90 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x40, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x40, 4) | inferred |
| 20 | 0x3cfa94 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3cfa98 | branch((ram, 0x3cfaa0, 1)) |  | (ram, 0x3cfaa0, 1) | inferred |
| 22 | 0x3cfa9c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 23 | 0x3cfaa0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x3cfaa0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 25 | 0x3cfaa8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x3cfaa8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x3cfaa8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 28 | 0x3cfac8 | (ram, 0x32b650, 8)((unique, 0x10000019, 8), (const, 0x1d, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000019, 8), (const, 0x1d, 8), (con... | inferred |
| 29 | 0x3cfac8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x5f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x5f, 4) | inferred |
| 30 | 0x3cfac8 | (unique, 0x10000019, 8) = copy((const, 0x81d042, 8)) | (unique, 0x10000019, 8) | (const, 0x81d042, 8) | inferred |
| 31 | 0x3cfacc | branch((ram, 0x3cfa80, 1)) |  | (ram, 0x3cfa80, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfa50\n0x3cfa60"]
    BB1["Block 1\n0x3cfa9c\n0x3cfa9c"]
    BB2["Block 2\n0x3cfa64\n0x3cfa6c"]
    BB3["Block 3\n0x3cfa70\n0x3cfa7c"]
    BB4["Block 4\n0x3cfaac\n0x3cfacc"]
    BB5["Block 5\n0x3cfa80\n0x3cfa98"]
    BB6["Block 6\n0x3cfaa0\n0x3cfaa8"]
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
| 0 | 0x3cfa50 | 0x3cfa60 | 0 | 2 |
| 1 | 0x3cfa9c | 0x3cfa9c | 1 | 1 |
| 2 | 0x3cfa64 | 0x3cfa6c | 1 | 2 |
| 3 | 0x3cfa70 | 0x3cfa7c | 1 | 2 |
| 4 | 0x3cfaac | 0x3cfacc | 1 | 1 |
| 5 | 0x3cfa80 | 0x3cfa98 | 3 | 1 |
| 6 | 0x3cfaa0 | 0x3cfaa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfa50\n0x3cfa63"]
    BB1["Block 1\n0x3cfa64\n0x3cfa6f"]
    BB2["Block 2\n0x3cfa70\n0x3cfa7f"]
    BB3["Block 3\n0x3cfa80\n0x3cfa9b"]
    BB4["Block 4\n0x3cfa9c\n0x3cfa9f"]
    BB5["Block 5\n0x3cfaa0\n0x3cfaab"]
    BB6["Block 6\n0x3cfaac\n0x3cfacf"]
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
| 0 | 0x3cfa50 | 0x3cfa63 | 5 |
| 1 | 0x3cfa64 | 0x3cfa6f | 3 |
| 2 | 0x3cfa70 | 0x3cfa7f | 4 |
| 3 | 0x3cfa80 | 0x3cfa9b | 7 |
| 4 | 0x3cfa9c | 0x3cfa9f | 1 |
| 5 | 0x3cfaa0 | 0x3cfaab | 3 |
| 6 | 0x3cfaac | 0x3cfacf | 9 |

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
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b650, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_format_none["mpg123_format_none"]
    memset_callee["memset"]
    mpg123_format_none -->|"call"| memset_callee
    fwrite_callee["fwrite"]
    mpg123_format_none -->|"call"| fwrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3cfa90` | No | Yes | memset |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3cfac8` | No | Yes | fwrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8d0` | — | — | INDIRECTION | No | Yes |
| `0x89ad18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_format_none | — | WRITE | Yes | Yes |
