# Function: `INT123_fi_set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d46ac` |
| **Signature** | `int INT123_fi_set(frame_index * fi, off_t * offsets, off_t step, size_t fill)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3d46ac` .. `0x3d471f` |

## Function Metadata

**Comment:**

index.c:112
DWARF DIE: 1f1e21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d46ac
 * Signature: int INT123_fi_set(frame_index * fi, off_t * offsets, off_t step, size_t fill)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_fi_resize @ 0x3d4494 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: frame_index * | frame_index
 * TYPE: off_t * | off_t
 * TYPE: int | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* index.c:112
   DWARF DIE: 1f1e21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_fi_set(frame_index *fi,off_t *offsets,off_t step,size_t fill)

{
  int iVar1;
  
  iVar1 = INT123_fi_resize(fi,fill);
  if (iVar1 != -1) {
    fi->step = step;
    if (offsets == (off_t *)0x0) {
      fill = 0;
    }
    else {
      memcpy(fi->data,offsets,fill << 3);
      step = fi->step;
    }
    iVar1 = 0;
                    /* Begin: inline off_t fi_next(frame_index * fi) */
    fi->fill = fill;
    fi->next = step * fill;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d46d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d4494, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Direct function call |
| 1 | `0x3d46d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3d46d8` | **CBRANCH** | `` | `(ram, 0x3d4710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3d46dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 4 | `0x3d46dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d46e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3d46e0` | **CBRANCH** | `` | `(ram, 0x3d46fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3d46e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 8 | `0x3d46e4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d46e8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4018, 8), (const, 0x3, 8)` | Left bit shift |
| 10 | `0x3d46f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 11 | `0x3d46f4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3d46f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d46f8` | **BRANCH** | `` | `(ram, 0x3d4700, 1)` | Unconditional jump to target address |
| 14 | `0x3d46fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3d4700` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4018, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3d4700` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3d4700` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3d4704` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8)` | Integer multiplication |
| 19 | `0x3d4708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 20 | `0x3d4708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d470c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 22 | `0x3d470c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d4710` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3d471c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x3d471c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fi | (register, 0x4000, 8) | ? | — | 31 | 197 | 166 |
| offsets | (register, 0x4008, 8) | ? | — | 45 | 52 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 135 | 166 | 31 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 166 | 135 |
| iVar1 | (register, 0x4000, 4) | ? | — | 166 | 167 | 1 |
| step | (register, 0x4010, 8) | ? | — | 44 | 160 | 116 |
| step | (register, 0x40a8, 8) | ? | — | 58 | 160 | 102 |
| step | (register, 0x40a8, 8) | ? | — | 54 | 160 | 106 |
| fill | (register, 0x4018, 8) | ? | — | 31 | 158 | 127 |
| fill | (register, 0x40a0, 8) | ? | — | 58 | 158 | 100 |
| fill | (register, 0x40a0, 8) | ? | — | 84 | 158 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fi | frame_index * | 1 |
| offsets | off_t * | 1 |
| step | typedef off_t int64_t | 3 |
| fill | typedef size_t ulong | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3d4710 | COPY@0x3d471c |
| step | (register, 0x40a8, 8) | 0x3d4700 | INT_MULT@0x3d4704 |
| fill | (register, 0x40a0, 8) | 0x3d4700 | INT_MULT@0x3d4704, STORE@0x3d4708 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d46ac | — |
| block_1 | BlockNode | B1 | 0x3d46dc | — |
| block_2 | BlockNode | B2 | 0x3d46fc | — |
| block_3 | BlockNode | B3 | 0x3d46e4 | — |
| block_4 | BlockNode | B4 | 0x3d4700 | — |
| block_5 | BlockNode | B5 | 0x3d4710 | — |
| stmt_0 | StmtNode | call | 0x3d46d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3d4494, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3d46d4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3d46d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3d4710, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3d46dc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d46dc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d46e0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3d46e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3d46fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3d46e4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d46e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d46e8 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4018, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3d46f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_22 | StmtNode | load | 0x3d46f4 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d46f4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3d46f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d4700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d46fc | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d4700 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d4700 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d4700 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d4704 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3d4708 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d4708 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3d470c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d470c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d4710 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3d471c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d471c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d46d0 | (register, 0x4000, 4) = (ram, 0x3d4494, 8)((register, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3d4494, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 1 | 0x3d46d4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x3d46d8 | if ((register, 0x108, 1)) goto (ram, 0x3d4710, 1) |  | (ram, 0x3d4710, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3d46dc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 4 | 0x3d46dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3d46e0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3d46e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d46fc, 1) |  | (ram, 0x3d46fc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3d46e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 8 | 0x3d46e4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3d46e8 | (register, 0x4010, 8) = int_left((register, 0x4018, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4018, 8), (const, 0x3, 8) | inferred |
| 10 | 0x3d46f0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 11 | 0x3d46f4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3d46f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3d46f8 | branch((ram, 0x3d4700, 1)) |  | (ram, 0x3d4700, 1) | inferred |
| 14 | 0x3d46fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3d4700 | (register, 0x40a0, 8) = phi((register, 0x4018, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4018, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x3d4700 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x3d4700 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x3d4704 | (register, 0x4040, 8) = int_mult((register, 0x40a8, 8), (register, 0x40a0, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x3d4708 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 20 | 0x3d4708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3d470c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 22 | 0x3d470c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x3d4710 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x3d471c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x3d471c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3d46ac\n0x3d46d8"]
    BB1["Block 1\n0x3d46dc\n0x3d46e0"]
    BB2["Block 2\n0x3d46fc\n0x3d46fc"]
    BB3["Block 3\n0x3d46e4\n0x3d46f8"]
    BB4["Block 4\n0x3d4700\n0x3d470c"]
    BB5["Block 5\n0x3d4710\n0x3d471c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d46ac | 0x3d46d8 | 0 | 2 |
| 1 | 0x3d46dc | 0x3d46e0 | 1 | 2 |
| 2 | 0x3d46fc | 0x3d46fc | 1 | 1 |
| 3 | 0x3d46e4 | 0x3d46f8 | 1 | 1 |
| 4 | 0x3d4700 | 0x3d470c | 2 | 1 |
| 5 | 0x3d4710 | 0x3d471c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3d46ac\n0x3d46db"]
    BB1["Block 1\n0x3d46dc\n0x3d46e3"]
    BB2["Block 2\n0x3d46e4\n0x3d46fb"]
    BB3["Block 3\n0x3d46fc\n0x3d46ff"]
    BB4["Block 4\n0x3d4700\n0x3d470f"]
    BB5["Block 5\n0x3d4710\n0x3d471f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d46ac | 0x3d46db | 12 |
| 1 | 0x3d46dc | 0x3d46e3 | 2 |
| 2 | 0x3d46e4 | 0x3d46fb | 6 |
| 3 | 0x3d46fc | 0x3d46ff | 1 |
| 4 | 0x3d4700 | 0x3d470f | 4 |
| 5 | 0x3d4710 | 0x3d471f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fi | frame_index * |
| parameter | offsets | off_t * |
| parameter | step | typedef off_t int64_t |
| parameter | fill | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3d4494, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_fi_set["INT123_fi_set"]
    INT123_fi_resize_callee["INT123_fi_resize"]
    INT123_fi_set -->|"call"| INT123_fi_resize_callee
    memcpy_callee["memcpy"]
    INT123_fi_set -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_fi_resize` | `—` | `0x3d4494` | `0x3d46d0` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3d46f0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bad0` | — | — | INDIRECTION | No | Yes |
| `0x89b4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_fi_set | — | WRITE | Yes | Yes |
