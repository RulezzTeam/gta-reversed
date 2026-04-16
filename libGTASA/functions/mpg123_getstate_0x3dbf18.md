# Function: `mpg123_getstate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dbf18` |
| **Signature** | `int mpg123_getstate(mpg123_handle * mh, mpg123_state key, long * val, double * fval)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3dbf18` .. `0x3dbf67` |

## Function Metadata

**Comment:**

libmpg123.c:371
DWARF DIE: 1f4098
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dbf18
 * Signature: int mpg123_getstate(mpg123_handle * mh, mpg123_state key, long * val, double * fval)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_state | mpg123_state
 * TYPE: long * | long
 * TYPE: double * | double
 */

/* libmpg123.c:371
   DWARF DIE: 1f4098
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_getstate(mpg123_handle *mh,mpg123_state key,long *val,double *fval)

{
  int iVar1;
  ulong uVar2;
  
                    /* Unresolved local var: int ret@[DW_OP_consts: 0; DW_OP_stack_value]
                       Unresolved local var: long theval@[DW_OP_consts: 0; DW_OP_stack_value]
                       Unresolved local var: double thefval@[???] */
  if (mh != (mpg123_handle *)0x0) {
    if (key == MPG123_ACCURATE) {
      uVar2 = (ulong)(byte)mh->accurate;
      iVar1 = 0;
    }
    else {
      uVar2 = 0;
      mh->err = 0x22;
      iVar1 = -1;
    }
    if (val != (long *)0x0) {
      *val = uVar2;
    }
    if (fval != (double *)0x0) {
      *fval = 0.0;
    }
    return iVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dbf18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dbf18` | **CBRANCH** | `` | `(ram, 0x3dbf38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dbf1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x3dbf20` | **CBRANCH** | `` | `(ram, 0x3dbf40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3dbf28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3dbf28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000025, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3dbf28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3dbf28` | **CAST** | `(unique, 0x10000025, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 8 | `0x3dbf2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3dbf3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3dbf3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x3dbf48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3dbf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x22, 4)` | Store value to memory address |
| 13 | `0x3dbf4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3dbf50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x3dbf54` | **INT_NOTEQUAL** | `(unique, 0x1000001e, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3dbf54` | **CBRANCH** | `` | `(ram, 0x3dbf5c, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3dbf54` | **MULTIEQUAL** | `(unique, 0x10000016, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3dbf54` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3dbf58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000016, 8)` | Store value to memory address |
| 20 | `0x3dbf5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3dbf5c` | **CBRANCH** | `` | `(ram, 0x3dbf64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3dbf60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3dbf64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x3dbf64` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000016, 8) | ? | — | 34 | 95 | 61 |
| uVar2 | (register, 0x4040, 8) | ? | — | 37 | 95 | 58 |
| uVar2 | (register, 0x4040, 8) | ? | — | 20 | 95 | 75 |
| iVar1 | (unique, 0x1000001f, 4) | ? | — | 70 | 97 | 27 |
| iVar1 | (register, 0x4000, 4) | ? | — | 90 | 97 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 87 | 97 | 10 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 94 | 94 |
| key | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |
| val | (register, 0x4010, 8) | ? | — | 34 | 45 | 11 |
| fval | (register, 0x4018, 8) | ? | — | 26 | 30 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| key | mpg123_state | 1 |
| val | long * | 1 |
| fval | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000016, 8) | 0x3dbf54 | STORE@0x3dbf58 |
| iVar1 | (unique, 0x1000001f, 4) | 0x3dbf54 | COPY@0x3dbf64 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dbf18 | — |
| block_1 | BlockNode | B1 | 0x3dbf38 | — |
| block_2 | BlockNode | B2 | 0x3dbf1c | — |
| block_3 | BlockNode | B3 | 0x3dbf40 | — |
| block_4 | BlockNode | B4 | 0x3dbf24 | — |
| block_5 | BlockNode | B5 | 0x3dbf54 | — |
| block_6 | BlockNode | B6 | 0x3dbf58 | — |
| block_7 | BlockNode | B7 | 0x3dbf5c | — |
| block_8 | BlockNode | B8 | 0x3dbf60 | — |
| block_9 | BlockNode | B9 | 0x3dbf64 | — |
| stmt_0 | StmtNode | assignment | 0x3dbf18 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dbf18 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dbf38, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dbf1c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3dbf20 | 3 |
| expr_7 | ExprNode | None (ram, 0x3dbf40, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3dbf28 | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dbf28 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000025, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dbf28 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dbf28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dbf2c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | return | 0x3dbf3c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dbf3c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dbf48 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3dbf4c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dbf4c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dbf50 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dbf54 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3dbf54 | 16 |
| expr_33 | ExprNode | None (ram, 0x3dbf5c, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dbf54 | 17 |
| expr_35 | ExprNode | (unique, 0x10000016, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dbf54 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001f, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x3dbf58 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000016, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dbf5c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3dbf5c | 21 |
| expr_43 | ExprNode | None (ram, 0x3dbf64, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x3dbf60 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3dbf64 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dbf64 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x1000001f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dbf18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dbf18 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbf38, 1) |  | (ram, 0x3dbf38, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dbf1c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3dbf20 | if ((register, 0x108, 1)) goto (ram, 0x3dbf40, 1) |  | (ram, 0x3dbf40, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3dbf28 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3dbf28 | (register, 0x4040, 8) = int_zext((unique, 0x10000025, 1)) | (register, 0x4040, 8) | (unique, 0x10000025, 1) | inferred |
| 6 | 0x3dbf28 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 7 | 0x3dbf28 | (unique, 0x10000025, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a300, 1) | inferred |
| 8 | 0x3dbf2c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3dbf3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3dbf3c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x3dbf48 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3dbf4c | *((unique, 0xe300, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x22, 4) | exact |
| 13 | 0x3dbf4c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 14 | 0x3dbf50 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x3dbf54 | (unique, 0x1000001e, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3dbf54 | if ((unique, 0x1000001e, 1)) goto (ram, 0x3dbf5c, 1) |  | (ram, 0x3dbf5c, 1), (unique, 0x1000001e, 1) | inferred |
| 17 | 0x3dbf54 | (unique, 0x10000016, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000016, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x3dbf54 | (unique, 0x1000001f, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000001f, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x3dbf58 | *((register, 0x4010, 8)) = (unique, 0x10000016, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000016, 8) | exact |
| 20 | 0x3dbf5c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3dbf5c | if ((unique, 0x31600, 1)) goto (ram, 0x3dbf64, 1) |  | (ram, 0x3dbf64, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3dbf60 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 23 | 0x3dbf64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x3dbf64 | (register, 0x4000, 4) = copy((unique, 0x1000001f, 4)) | (register, 0x4000, 4) | (unique, 0x1000001f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbf18\n0x3dbf18"]
    BB1["Block 1\n0x3dbf38\n0x3dbf3c"]
    BB2["Block 2\n0x3dbf1c\n0x3dbf20"]
    BB3["Block 3\n0x3dbf40\n0x3dbf54"]
    BB4["Block 4\n0x3dbf24\n0x3dbf30"]
    BB5["Block 5\n0x3dbf54\n0x3dbf54"]
    BB6["Block 6\n0x3dbf58\n0x3dbf58"]
    BB7["Block 7\n0x3dbf5c\n0x3dbf5c"]
    BB8["Block 8\n0x3dbf60\n0x3dbf60"]
    BB9["Block 9\n0x3dbf64\n0x3dbf64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dbf18 | 0x3dbf18 | 0 | 2 |
| 1 | 0x3dbf38 | 0x3dbf3c | 1 | 0 |
| 2 | 0x3dbf1c | 0x3dbf20 | 1 | 2 |
| 3 | 0x3dbf40 | 0x3dbf54 | 1 | 1 |
| 4 | 0x3dbf24 | 0x3dbf30 | 1 | 1 |
| 5 | 0x3dbf54 | 0x3dbf54 | 2 | 2 |
| 6 | 0x3dbf58 | 0x3dbf58 | 1 | 1 |
| 7 | 0x3dbf5c | 0x3dbf5c | 2 | 2 |
| 8 | 0x3dbf60 | 0x3dbf60 | 1 | 1 |
| 9 | 0x3dbf64 | 0x3dbf64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbf18\n0x3dbf1b"]
    BB1["Block 1\n0x3dbf1c\n0x3dbf23"]
    BB2["Block 2\n0x3dbf24\n0x3dbf33"]
    BB3["Block 3\n0x3dbf34\n0x3dbf37"]
    BB4["Block 4\n0x3dbf38\n0x3dbf3f"]
    BB5["Block 5\n0x3dbf40\n0x3dbf57"]
    BB6["Block 6\n0x3dbf58\n0x3dbf5b"]
    BB7["Block 7\n0x3dbf5c\n0x3dbf5f"]
    BB8["Block 8\n0x3dbf60\n0x3dbf63"]
    BB9["Block 9\n0x3dbf64\n0x3dbf67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dbf18 | 0x3dbf1b | 1 |
| 1 | 0x3dbf1c | 0x3dbf23 | 2 |
| 2 | 0x3dbf24 | 0x3dbf33 | 4 |
| 3 | 0x3dbf34 | 0x3dbf37 | 1 |
| 4 | 0x3dbf38 | 0x3dbf3f | 2 |
| 5 | 0x3dbf40 | 0x3dbf57 | 6 |
| 6 | 0x3dbf58 | 0x3dbf5b | 1 |
| 7 | 0x3dbf5c | 0x3dbf5f | 1 |
| 8 | 0x3dbf60 | 0x3dbf63 | 1 |
| 9 | 0x3dbf64 | 0x3dbf67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | key | mpg123_state |
| parameter | val | long * |
| parameter | fval | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbb0` | — | — | INDIRECTION | No | Yes |
| `0x89b8b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3dbf38` | mpg123_getstate | mpg123_getstate | — | CONDITIONAL_JUMP | No | Yes |
