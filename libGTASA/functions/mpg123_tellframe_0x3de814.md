# Function: `mpg123_tellframe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de814` |
| **Signature** | `off_t mpg123_tellframe(mpg123_handle * mh)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3de814` .. `0x3de86b` |

## Function Metadata

**Comment:**

libmpg123.c:1057
DWARF DIE: 1f590a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de814
 * Signature: off_t mpg123_tellframe(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:1057
   DWARF DIE: 1f590a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t mpg123_tellframe(mpg123_handle *mh)

{
  long lVar1;
  long lVar2;
  
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
  lVar2 = mh->num;
  lVar1 = mh->firstframe;
  if ((mh->firstframe <= lVar2) && (lVar1 = lVar2, mh->to_decode == 0)) {
    if ((mh->buffer).fill == 0) {
      lVar2 = lVar2 + 1;
    }
    return lVar2;
  }
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3de814` | **CBRANCH** | `` | `(ram, 0x3de848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de820` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3de820` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3de824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3de824` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3de82c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x3de82c` | **CBRANCH** | `` | `(ram, 0x3de840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3de82c` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x3de834` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3de834` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3de83c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3de83c` | **CBRANCH** | `` | `(ram, 0x3de854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3de83c` | **COPY** | `(unique, 0x1000004a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 14 | `0x3de840` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x3de840` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000004a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3de844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x3de84c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 18 | `0x3de850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x3de858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3de858` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3de858` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3de85c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x3de860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3de860` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x3de860` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4048, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3de864` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x34c00, 8)` | Direct copy/assignment of a value |
| 27 | `0x3de868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000042, 8) | ? | — | 72 | 86 | 14 |
| lVar1 | (unique, 0x1000004a, 8) | ? | — | 72 | 87 | 15 |
| lVar1 | (register, 0x4040, 8) | ? | — | 35 | 72 | 37 |
| lVar2 | (unique, 0x34c00, 8) | ? | — | 59 | 70 | 11 |
| lVar2 | (unique, 0x34c00, 8) | ? | — | 57 | 70 | 13 |
| lVar2 | (register, 0x4048, 8) | ? | — | 8 | 87 | 79 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 83 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x3de840 | COPY@0x3de840 |
| lVar2 | (unique, 0x34c00, 8) | 0x3de860 | COPY@0x3de864 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de814 | — |
| block_1 | BlockNode | B1 | 0x3de848 | — |
| block_2 | BlockNode | B2 | 0x3de818 | — |
| block_3 | BlockNode | B3 | 0x3de830 | — |
| block_4 | BlockNode | B4 | 0x3de854 | — |
| block_5 | BlockNode | B5 | 0x3de860 | — |
| block_6 | BlockNode | B6 | 0x3de860 | — |
| block_7 | BlockNode | B7 | 0x3de840 | — |
| stmt_0 | StmtNode | assignment | 0x3de814 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de814 | 1 |
| expr_3 | ExprNode | None (ram, 0x3de848, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3de820 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3de820 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3de824 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3de824 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3de82c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3de82c | 7 |
| expr_15 | ExprNode | None (ram, 0x3de840, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3de82c | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3de834 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de834 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3de83c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3de83c | 12 |
| expr_25 | ExprNode | None (ram, 0x3de854, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3de83c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de840 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3de840 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_32 | StmtNode | return | 0x3de844 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3de84c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3de850 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3de858 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3de858 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3de858 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3de85c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3de860 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3de860 | 24 |
| expr_49 | ExprNode | (unique, 0x34c00, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de860 | 25 |
| expr_51 | ExprNode | (unique, 0x34c00, 8) (register, 0x4048, 8), (unique, 0x34c00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3de864 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x34c00, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3de868 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de814 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de814 | if ((unique, 0x31600, 1)) goto (ram, 0x3de848, 1) |  | (ram, 0x3de848, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de820 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3de820 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 4 | 0x3de824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3de824 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 6 | 0x3de82c | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x3de82c | if ((unique, 0x2400, 1)) goto (ram, 0x3de840, 1) |  | (ram, 0x3de840, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x3de82c | (unique, 0x10000042, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x3de834 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3de834 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 11 | 0x3de83c | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3de83c | if ((unique, 0x31500, 1)) goto (ram, 0x3de854, 1) |  | (ram, 0x3de854, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3de83c | (unique, 0x1000004a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000004a, 8) | (register, 0x4048, 8) | inferred |
| 14 | 0x3de840 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x3de840 | (register, 0x4040, 8) = phi((unique, 0x10000042, 8), (unique, 0x1000004a, 8)) | (register, 0x4040, 8) | (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | inferred |
| 16 | 0x3de844 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3de84c | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 18 | 0x3de850 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3de858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3de858 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 21 | 0x3de858 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3de85c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3de860 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3de860 | (unique, 0x34c00, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x3de860 | (unique, 0x34c00, 8) = phi((register, 0x4048, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4048, 8), (unique, 0x34c00, 8) | inferred |
| 26 | 0x3de864 | (register, 0x4000, 8) = copy((unique, 0x34c00, 8)) | (register, 0x4000, 8) | (unique, 0x34c00, 8) | inferred |
| 27 | 0x3de868 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3de814\n0x3de814"]
    BB1["Block 1\n0x3de848\n0x3de850"]
    BB2["Block 2\n0x3de818\n0x3de82c"]
    BB3["Block 3\n0x3de830\n0x3de83c"]
    BB4["Block 4\n0x3de854\n0x3de860"]
    BB5["Block 5\n0x3de860\n0x3de860"]
    BB6["Block 6\n0x3de860\n0x3de868"]
    BB7["Block 7\n0x3de840\n0x3de844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de814 | 0x3de814 | 0 | 2 |
| 1 | 0x3de848 | 0x3de850 | 1 | 0 |
| 2 | 0x3de818 | 0x3de82c | 1 | 2 |
| 3 | 0x3de830 | 0x3de83c | 1 | 2 |
| 4 | 0x3de854 | 0x3de860 | 1 | 2 |
| 5 | 0x3de860 | 0x3de860 | 1 | 1 |
| 6 | 0x3de860 | 0x3de868 | 2 | 0 |
| 7 | 0x3de840 | 0x3de844 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3de814\n0x3de817"]
    BB1["Block 1\n0x3de818\n0x3de82f"]
    BB2["Block 2\n0x3de830\n0x3de83f"]
    BB3["Block 3\n0x3de840\n0x3de847"]
    BB4["Block 4\n0x3de848\n0x3de853"]
    BB5["Block 5\n0x3de854\n0x3de86b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de814 | 0x3de817 | 1 |
| 1 | 0x3de818 | 0x3de82f | 6 |
| 2 | 0x3de830 | 0x3de83f | 4 |
| 3 | 0x3de840 | 0x3de847 | 2 |
| 4 | 0x3de848 | 0x3de853 | 3 |
| 5 | 0x3de854 | 0x3de86b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bca8` | — | — | INDIRECTION | No | Yes |
| `0x89bce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3de848` | mpg123_tellframe | mpg123_tellframe | — | CONDITIONAL_JUMP | No | Yes |
