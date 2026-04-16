# Function: `generic_head_shift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea988` |
| **Signature** | `int generic_head_shift(mpg123_handle * fr, ulong * head)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3ea988` .. `0x3ea9e3` |

## Function Metadata

**Comment:**

readers.c:319
DWARF DIE: 1f9474
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea988
 * Signature: int generic_head_shift(mpg123_handle * fr, ulong * head)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong * | ulong
 * TYPE: byte[4] | byte[4
 * TYPE: int | int
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 */

/* readers.c:319
   DWARF DIE: 1f9474
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int generic_head_shift(mpg123_handle *fr,ulong *head)

{
  int iVar1;
  ssize_t sVar2;
  byte local_14 [4];
  
                    /* Unresolved local var: uchar hbuf@[???]
                       Unresolved local var: int ret@[???] */
  sVar2 = (*fr->rd->fullread)(fr,local_14,1);
  iVar1 = (int)sVar2;
  if (iVar1 != -10) {
    if (iVar1 == 1) {
      *head = (ulong)local_14[0] | (*head & 0xffffff) << 8;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3ea998` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ea9a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ea9a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3ea9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ea9ac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 6 | `0x3ea9ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ea9ac` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x3ea9b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff6, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ea9b4` | **CBRANCH** | `` | `(ram, 0x3ea9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ea9b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x3ea9bc` | **CBRANCH** | `` | `(ram, 0x3ea9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ea9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x3ea9c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffec, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3ea9c8` | **INT_OR** | `(unique, 0x29600, 8)` | `(register, 0x4048, 8), (unique, 0x10000025, 8)` | Bitwise OR |
| 15 | `0x3ea9c8` | **INT_LEFT** | `(unique, 0x10000025, 8)` | `(unique, 0x10000035, 8), (const, 0x8, 8)` | Left bit shift |
| 16 | `0x3ea9c8` | **INT_AND** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 17 | `0x3ea9cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x29600, 8)` | Store value to memory address |
| 18 | `0x3ea9d0` | **BRANCH** | `` | `(ram, 0x3ea9d8, 1)` | Unconditional jump to target address |
| 19 | `0x3ea9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3ea9d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ea9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3ea9e0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 29 | 162 | 133 |
| head | (register, 0x4008, 8) | ? | — | 54 | 75 | 21 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 157 | 157 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 57 | 157 | 100 |
| iVar1 | (register, 0x4000, 4) | ? | — | 137 | 152 | 15 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 161 | 126 |
| iVar1 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| sVar2 | (register, 0x4000, 8) | ? | — | 29 | 161 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| head | ulong * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3ea9d8 | COPY@0x3ea9e0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea988 | — |
| block_1 | BlockNode | B1 | 0x3ea9b8 | — |
| block_2 | BlockNode | B2 | 0x3ea9d4 | — |
| block_3 | BlockNode | B3 | 0x3ea9c0 | — |
| block_4 | BlockNode | B4 | 0x3ea9d8 | — |
| stmt_0 | StmtNode | load | 0x3ea998 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ea998 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ea9a0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3ea9a8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ea9a8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3ea9ac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_12 | StmtNode | assignment | 0x3ea9ac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 1) (stack, 0xffffffffffffffec, 1), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ea9ac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ea9b0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ea9b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ea9d8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ea9b8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3ea9bc | 11 |
| expr_23 | ExprNode | None (ram, 0x3ea9d4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3ea9c0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ea9c4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffec, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ea9c8 | 14 |
| expr_29 | ExprNode | (unique, 0x29600, 8) (register, 0x4048, 8), (unique, 0x10000025, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ea9c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000035, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ea9c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0xffffff, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3ea9cc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x29600, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3ea9d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3ea9d8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ea9d4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ea9d8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_42 | StmtNode | return | 0x3ea9e0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ea9e0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3ea998 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 2 | 0x3ea9a0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x3ea9a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3ea9a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3ea9ac | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 6 | 0x3ea9ac | (stack, 0xffffffffffffffec, 1) = indirect((stack, 0xffffffffffffffec, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffec, 1) | (stack, 0xffffffffffffffec, 1), (const, 0x1d, 4) | inferred |
| 7 | 0x3ea9ac | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x3ea9b0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffff6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffff6, 4) | inferred |
| 9 | 0x3ea9b4 | if ((register, 0x108, 1)) goto (ram, 0x3ea9d8, 1) |  | (ram, 0x3ea9d8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3ea9b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3ea9bc | if ((register, 0x108, 1)) goto (ram, 0x3ea9d4, 1) |  | (ram, 0x3ea9d4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3ea9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x3ea9c4 | (register, 0x4048, 8) = int_zext((stack, 0xffffffffffffffec, 1)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffec, 1) | inferred |
| 14 | 0x3ea9c8 | (unique, 0x29600, 8) = int_or((register, 0x4048, 8), (unique, 0x10000025, 8)) | (unique, 0x29600, 8) | (register, 0x4048, 8), (unique, 0x10000025, 8) | inferred |
| 15 | 0x3ea9c8 | (unique, 0x10000025, 8) = int_left((unique, 0x10000035, 8), (const, 0x8, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000035, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3ea9c8 | (unique, 0x10000035, 8) = int_and((register, 0x4040, 8), (const, 0xffffff, 8)) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0xffffff, 8) | inferred |
| 17 | 0x3ea9cc | *((register, 0x4008, 8)) = (unique, 0x29600, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x29600, 8) | exact |
| 18 | 0x3ea9d0 | branch((ram, 0x3ea9d8, 1)) |  | (ram, 0x3ea9d8, 1) | inferred |
| 19 | 0x3ea9d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3ea9d8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x3ea9e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3ea9e0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea988\n0x3ea9b4"]
    BB1["Block 1\n0x3ea9b8\n0x3ea9bc"]
    BB2["Block 2\n0x3ea9d4\n0x3ea9d4"]
    BB3["Block 3\n0x3ea9c0\n0x3ea9d0"]
    BB4["Block 4\n0x3ea9d8\n0x3ea9e0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea988 | 0x3ea9b4 | 0 | 2 |
| 1 | 0x3ea9b8 | 0x3ea9bc | 1 | 2 |
| 2 | 0x3ea9d4 | 0x3ea9d4 | 1 | 1 |
| 3 | 0x3ea9c0 | 0x3ea9d0 | 1 | 1 |
| 4 | 0x3ea9d8 | 0x3ea9e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea988\n0x3ea9b7"]
    BB1["Block 1\n0x3ea9b8\n0x3ea9bf"]
    BB2["Block 2\n0x3ea9c0\n0x3ea9d3"]
    BB3["Block 3\n0x3ea9d4\n0x3ea9d7"]
    BB4["Block 4\n0x3ea9d8\n0x3ea9e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea988 | 0x3ea9b7 | 12 |
| 1 | 0x3ea9b8 | 0x3ea9bf | 2 |
| 2 | 0x3ea9c0 | 0x3ea9d3 | 5 |
| 3 | 0x3ea9d4 | 0x3ea9d7 | 1 |
| 4 | 0x3ea9d8 | 0x3ea9e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | head | ulong * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    generic_head_shift["generic_head_shift"]
    None_callee[""]
    generic_head_shift --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea9ac` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d798` | — | — | DATA | No | Yes |
| `0x95d7f8` | — | — | DATA | No | Yes |
| `0x95d858` | — | — | DATA | No | Yes |
| `0x95d8b8` | — | — | DATA | No | Yes |
| `0x95d918` | — | — | DATA | No | Yes |
| `0x86c050` | — | — | INDIRECTION | No | Yes |
| `0x89cca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | generic_head_shift | — | WRITE | Yes | Yes |
