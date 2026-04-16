# Function: `mpg123_framebyframe_next`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dd9e4` |
| **Signature** | `int mpg123_framebyframe_next(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3dd9e4` .. `0x3dda4b` |

## Function Metadata

**Comment:**

libmpg123.c:778
DWARF DIE: 1f5130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dd9e4
 * Signature: int mpg123_framebyframe_next(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:778
   DWARF DIE: 1f5130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_framebyframe_next(mpg123_handle *mh)

{
  int iVar1;
  
                    /* Unresolved local var: int b@[???] */
  if (mh == (mpg123_handle *)0x0) {
    iVar1 = 10;
  }
  else {
    mh->to_decode = 0;
    mh->to_ignore = 0;
    (mh->buffer).fill = 0;
    iVar1 = get_next_frame(mh);
    if (-1 < iVar1) {
      if ((mh->to_decode == 0) || (mh->new_format == 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = -0xb;
        mh->new_format = 0;
      }
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dd9f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dd9f4` | **CBRANCH** | `` | `(ram, 0x3dda34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dda00` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dda08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x3dda08` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3dda08` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3dda08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x3dda0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3dda0c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3dda0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3dda10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3dda14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 12 | `0x3dda14` | **CBRANCH** | `` | `(ram, 0x3dda40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3dda18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 14 | `0x3dda1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3dda1c` | **CBRANCH** | `` | `(ram, 0x3dda3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3dda20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x3dda20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dda24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3dda24` | **CBRANCH** | `` | `(ram, 0x3dda3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3dda28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| 21 | `0x3dda2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3dda2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3dda30` | **BRANCH** | `` | `(ram, 0x3dda40, 1)` | Unconditional jump to target address |
| 24 | `0x3dda34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 25 | `0x3dda38` | **BRANCH** | `` | `(ram, 0x3dda40, 1)` | Unconditional jump to target address |
| 26 | `0x3dda3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3dda40` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3dda48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x3dda48` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 118 | 135 | 17 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 135 | 92 |
| iVar1 | (register, 0x4000, 4) | ? | — | 135 | 138 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 135 | 137 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 135 | 136 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 20 | 158 | 138 |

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
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3dda40 | COPY@0x3dda48 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dd9e4 | — |
| block_1 | BlockNode | B1 | 0x3dda34 | — |
| block_2 | BlockNode | B2 | 0x3dd9f8 | — |
| block_3 | BlockNode | B3 | 0x3dda18 | — |
| block_4 | BlockNode | B4 | 0x3dda20 | — |
| block_5 | BlockNode | B5 | 0x3dda3c | — |
| block_6 | BlockNode | B6 | 0x3dda28 | — |
| block_7 | BlockNode | B7 | 0x3dda40 | — |
| stmt_0 | StmtNode | assignment | 0x3dd9f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dd9f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dda34, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dda00 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3dda08 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dda08 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dda08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3dda08 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3dda0c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dda0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dda0c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3dda10 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dda14 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3dda14 | 12 |
| expr_25 | ExprNode | None (ram, 0x3dda40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3dda18 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dda1c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dda1c | 15 |
| expr_31 | ExprNode | None (ram, 0x3dda3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3dda20 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dda20 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dda24 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3dda24 | 19 |
| expr_39 | ExprNode | None (ram, 0x3dda3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dda28 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0xfffffff5, 4) | — | — |
| stmt_42 | StmtNode | store | 0x3dda2c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dda2c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3dda30 | 23 |
| expr_47 | ExprNode | None (ram, 0x3dda40, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dda34 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3dda38 | 25 |
| expr_51 | ExprNode | None (ram, 0x3dda40, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dda3c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dda40 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_56 | StmtNode | return | 0x3dda48 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dda48 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dd9f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dd9f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3dda34, 1) |  | (ram, 0x3dda34, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dda00 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 3 | 0x3dda08 | *((unique, 0x1000003e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 4) | exact |
| 4 | 0x3dda08 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 5 | 0x3dda08 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 6 | 0x3dda08 | *((unique, 0x10000046, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 4) | exact |
| 7 | 0x3dda0c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 8 | 0x3dda0c | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 9 | 0x3dda0c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (const, 0x10, 8) | inferred |
| 10 | 0x3dda10 | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3dda14 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x3dda14 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dda40, 1) |  | (ram, 0x3dda40, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3dda18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 14 | 0x3dda1c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3dda1c | if ((unique, 0x31500, 1)) goto (ram, 0x3dda3c, 1) |  | (ram, 0x3dda3c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3dda20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x3dda20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 18 | 0x3dda24 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3dda24 | if ((unique, 0x31500, 1)) goto (ram, 0x3dda3c, 1) |  | (ram, 0x3dda3c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3dda28 | (register, 0x4000, 4) = copy((const, 0xfffffff5, 4)) | (register, 0x4000, 4) | (const, 0xfffffff5, 4) | inferred |
| 21 | 0x3dda2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x3dda2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3dda30 | branch((ram, 0x3dda40, 1)) |  | (ram, 0x3dda40, 1) | inferred |
| 24 | 0x3dda34 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 25 | 0x3dda38 | branch((ram, 0x3dda40, 1)) |  | (ram, 0x3dda40, 1) | inferred |
| 26 | 0x3dda3c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3dda40 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 28 | 0x3dda48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x3dda48 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd9e4\n0x3dd9f4"]
    BB1["Block 1\n0x3dda34\n0x3dda38"]
    BB2["Block 2\n0x3dd9f8\n0x3dda14"]
    BB3["Block 3\n0x3dda18\n0x3dda1c"]
    BB4["Block 4\n0x3dda20\n0x3dda24"]
    BB5["Block 5\n0x3dda3c\n0x3dda3c"]
    BB6["Block 6\n0x3dda28\n0x3dda30"]
    BB7["Block 7\n0x3dda40\n0x3dda48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dd9e4 | 0x3dd9f4 | 0 | 2 |
| 1 | 0x3dda34 | 0x3dda38 | 1 | 1 |
| 2 | 0x3dd9f8 | 0x3dda14 | 1 | 2 |
| 3 | 0x3dda18 | 0x3dda1c | 1 | 2 |
| 4 | 0x3dda20 | 0x3dda24 | 1 | 2 |
| 5 | 0x3dda3c | 0x3dda3c | 2 | 1 |
| 6 | 0x3dda28 | 0x3dda30 | 1 | 1 |
| 7 | 0x3dda40 | 0x3dda48 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd9e4\n0x3dd9f7"]
    BB1["Block 1\n0x3dd9f8\n0x3dda17"]
    BB2["Block 2\n0x3dda18\n0x3dda1f"]
    BB3["Block 3\n0x3dda20\n0x3dda27"]
    BB4["Block 4\n0x3dda28\n0x3dda33"]
    BB5["Block 5\n0x3dda34\n0x3dda3b"]
    BB6["Block 6\n0x3dda3c\n0x3dda3f"]
    BB7["Block 7\n0x3dda40\n0x3dda4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dd9e4 | 0x3dd9f7 | 5 |
| 1 | 0x3dd9f8 | 0x3dda17 | 8 |
| 2 | 0x3dda18 | 0x3dda1f | 2 |
| 3 | 0x3dda20 | 0x3dda27 | 2 |
| 4 | 0x3dda28 | 0x3dda33 | 3 |
| 5 | 0x3dda34 | 0x3dda3b | 2 |
| 6 | 0x3dda3c | 0x3dda3f | 1 |
| 7 | 0x3dda40 | 0x3dda4b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_framebyframe_next["mpg123_framebyframe_next"]
    get_next_frame_callee["get_next_frame"]
    mpg123_framebyframe_next -->|"call"| get_next_frame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3dda10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc48` | — | — | INDIRECTION | No | Yes |
| `0x89bb50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_framebyframe_next | — | WRITE | Yes | Yes |
