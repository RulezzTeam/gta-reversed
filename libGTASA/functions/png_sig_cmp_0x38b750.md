# Function: `png_sig_cmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b750` |
| **Signature** | `int png_sig_cmp(png_const_bytep sig, png_size_t start, png_size_t num_to_check)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x38b750` .. `0x38b7a3` |

## Function Metadata

**Comment:**

png.c:74
DWARF DIE: 16863c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b750
 * Signature: int png_sig_cmp(png_const_bytep sig, png_size_t start, png_size_t num_to_check)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* png.c:74
   DWARF DIE: 16863c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_sig_cmp(png_const_bytep sig,png_size_t start,png_size_t num_to_check)

{
  size_t __n;
  int iVar1;
  
                    /* Unresolved local var: png_byte[8] png_signature@[???] */
  if (num_to_check < 9) {
    if (num_to_check == 0) {
      return -1;
    }
  }
  else {
    num_to_check = 8;
  }
  if (7 < start) {
    return -1;
  }
  __n = 8 - start;
  if (num_to_check + start < 9) {
    __n = num_to_check;
  }
  iVar1 = memcmp(sig + start,&UNK_008147b0 + start,__n);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b754` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 8), (const, 0x9, 8)` | Unsigned integer less-than (<) |
| 1 | `0x38b754` | **CBRANCH** | `` | `(ram, 0x38b768, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38b758` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 3 | `0x38b768` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x38b768` | **CBRANCH** | `` | `(ram, 0x38b774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38b770` | **INT_LESS** | `(unique, 0x1000003b, 1)` | `(const, 0x7, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 6 | `0x38b770` | **CBRANCH** | `` | `(ram, 0x38b77c, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38b770` | **MULTIEQUAL** | `(unique, 0x1000003c, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x38b778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x38b778` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x38b778` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x38b778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x38b77c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003c, 8), (register, 0x4008, 8)` | Integer addition |
| 13 | `0x38b78c` | **INT_SUB** | `(register, 0x4048, 8)` | `(const, 0x8, 8), (register, 0x4008, 8)` | Integer subtraction |
| 14 | `0x38b794` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x38b798` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (const, 0x9, 8)` | Unsigned integer less-than (<) |
| 16 | `0x38b798` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38b798` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000046, 8), (unique, 0x1000004e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x38b798` | **COPY** | `(unique, 0x10000046, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 19 | `0x38b798` | **COPY** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000003c, 8)` | Direct copy/assignment of a value |
| 20 | `0x38b79c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000033, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x38b79c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x8147b0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38b7a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 23 | `0x38b7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x38b7a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __n | (unique, 0x3b500, 8) | ? | — | 75 | 112 | 37 |
| __n | (unique, 0x10000046, 8) | ? | — | 112 | 165 | 53 |
| __n | (unique, 0x1000004e, 8) | ? | — | 112 | 166 | 54 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 138 | 63 |
| sig | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| start | (register, 0x4008, 8) | ? | — | 31 | 93 | 62 |
| num_to_check | (unique, 0x1000003c, 8) | ? | — | 31 | 166 | 135 |
| num_to_check | (register, 0x4010, 8) | ? | — | 13 | 160 | 147 |
| num_to_check | (register, 0x4010, 8) | ? | — | 11 | 160 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sig | typedef png_const_bytep png_byte * | 1 |
| start | typedef png_size_t size_t | 1 |
| num_to_check | typedef png_size_t size_t | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __n | (unique, 0x3b500, 8) | 0x38b798 | CALL@0x38b7a0 |
| num_to_check | (unique, 0x1000003c, 8) | 0x38b770 | INT_ADD@0x38b77c, COPY@0x38b798 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b750 | — |
| block_1 | BlockNode | B1 | 0x38b768 | — |
| block_2 | BlockNode | B2 | 0x38b774 | — |
| block_3 | BlockNode | B3 | 0x38b758 | — |
| block_4 | BlockNode | B4 | 0x38b770 | — |
| block_5 | BlockNode | B5 | 0x38b77c | — |
| block_6 | BlockNode | B6 | 0x38b798 | — |
| block_7 | BlockNode | B7 | 0x38b798 | — |
| block_8 | BlockNode | B8 | 0x38b774 | — |
| stmt_0 | StmtNode | assignment | 0x38b754 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 8), (const, 0x9, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38b754 | 1 |
| expr_3 | ExprNode | None (ram, 0x38b768, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38b758 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b768 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x38b768 | 4 |
| expr_9 | ExprNode | None (ram, 0x38b774, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38b770 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 1) (const, 0x7, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38b770 | 6 |
| expr_13 | ExprNode | None (ram, 0x38b77c, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b770 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | return | 0x38b778 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b778 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b778 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | return | 0x38b778 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b77c | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003c, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b78c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b794 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4008, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x38b798 | 15 |
| expr_31 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (const, 0x9, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x38b798 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x38b798 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b798 | 18 |
| expr_37 | ExprNode | (unique, 0x10000046, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38b798 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b79c | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000033, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x38b79c | 21 |
| expr_43 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x8147b0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x38b7a0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32c6e0, 8), (unique, 0x24100, 8), (unique, 0x24... | — | — |
| stmt_46 | StmtNode | return | 0x38b7a0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38b7a0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b754 | (unique, 0x2000, 1) = int_less((register, 0x4010, 8), (const, 0x9, 8)) | (unique, 0x2000, 1) | (register, 0x4010, 8), (const, 0x9, 8) | inferred |
| 1 | 0x38b754 | if ((unique, 0x2000, 1)) goto (ram, 0x38b768, 1) |  | (ram, 0x38b768, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x38b758 | (register, 0x4010, 8) = copy((const, 0x8, 8)) | (register, 0x4010, 8) | (const, 0x8, 8) | inferred |
| 3 | 0x38b768 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x38b768 | if ((unique, 0x31600, 1)) goto (ram, 0x38b774, 1) |  | (ram, 0x38b774, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x38b770 | (unique, 0x1000003b, 1) = int_less((const, 0x7, 8), (register, 0x4008, 8)) | (unique, 0x1000003b, 1) | (const, 0x7, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x38b770 | if ((unique, 0x1000003b, 1)) goto (ram, 0x38b77c, 1) |  | (ram, 0x38b77c, 1), (unique, 0x1000003b, 1) | inferred |
| 7 | 0x38b770 | (unique, 0x1000003c, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (unique, 0x1000003c, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x38b778 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x38b778 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x38b778 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x38b778 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x38b77c | (unique, 0x24100, 8) = (unique, 0x1000003c, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (unique, 0x1000003c, 8), (register, 0x4008, 8) | exact |
| 13 | 0x38b78c | (register, 0x4048, 8) = (const, 0x8, 8) - (register, 0x4008, 8) | (register, 0x4048, 8) | (const, 0x8, 8), (register, 0x4008, 8) | exact |
| 14 | 0x38b794 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 15 | 0x38b798 | (unique, 0x3600, 1) = int_less((unique, 0x24100, 8), (const, 0x9, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (const, 0x9, 8) | inferred |
| 16 | 0x38b798 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 17 | 0x38b798 | (unique, 0x3b500, 8) = phi((unique, 0x10000046, 8), (unique, 0x1000004e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | inferred |
| 18 | 0x38b798 | (unique, 0x10000046, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000046, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x38b798 | (unique, 0x1000004e, 8) = copy((unique, 0x1000003c, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000003c, 8) | inferred |
| 20 | 0x38b79c | (unique, 0x24100, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000033, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 21 | 0x38b79c | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x8147b0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x8147b0, 8) | inferred |
| 22 | 0x38b7a0 | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un... | inferred |
| 23 | 0x38b7a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x38b7a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38b750\n0x38b754"]
    BB1["Block 1\n0x38b768\n0x38b768"]
    BB2["Block 2\n0x38b774\n0x38b778"]
    BB3["Block 3\n0x38b758\n0x38b760"]
    BB4["Block 4\n0x38b770\n0x38b770"]
    BB5["Block 5\n0x38b77c\n0x38b798"]
    BB6["Block 6\n0x38b798\n0x38b798"]
    BB7["Block 7\n0x38b798\n0x38b7a0"]
    BB8["Block 8\n0x38b774\n0x38b778"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b750 | 0x38b754 | 0 | 2 |
| 1 | 0x38b768 | 0x38b768 | 1 | 2 |
| 2 | 0x38b774 | 0x38b778 | 1 | 0 |
| 3 | 0x38b758 | 0x38b760 | 1 | 1 |
| 4 | 0x38b770 | 0x38b770 | 2 | 2 |
| 5 | 0x38b77c | 0x38b798 | 1 | 2 |
| 6 | 0x38b798 | 0x38b798 | 1 | 1 |
| 7 | 0x38b798 | 0x38b7a0 | 2 | 0 |
| 8 | 0x38b774 | 0x38b778 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38b750\n0x38b757"]
    BB1["Block 1\n0x38b758\n0x38b763"]
    BB2["Block 2\n0x38b764\n0x38b767"]
    BB3["Block 3\n0x38b768\n0x38b76b"]
    BB4["Block 4\n0x38b76c\n0x38b773"]
    BB5["Block 5\n0x38b774\n0x38b77b"]
    BB6["Block 6\n0x38b77c\n0x38b7a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b750 | 0x38b757 | 2 |
| 1 | 0x38b758 | 0x38b763 | 3 |
| 2 | 0x38b764 | 0x38b767 | 1 |
| 3 | 0x38b768 | 0x38b76b | 1 |
| 4 | 0x38b76c | 0x38b773 | 2 |
| 5 | 0x38b774 | 0x38b77b | 2 |
| 6 | 0x38b77c | 0x38b7a3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sig | typedef png_const_bytep png_byte * |
| parameter | start | typedef png_size_t size_t |
| parameter | num_to_check | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_sig_cmp["png_sig_cmp"]
    png_sig_cmp_caller["png_sig_cmp"]
    png_sig_cmp_caller --> png_sig_cmp
    memcmp_callee["memcmp"]
    png_sig_cmp -->|"call"| memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_sig_cmp` | `—` | `0x31a9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x38b7a0` | No | Yes | memcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e598` | — | — | DATA | No | Yes |
| `0x31a9dc` | png_sig_cmp | — | COMPUTED_CALL | Yes | Yes |
| `0x869b68` | — | — | INDIRECTION | No | Yes |
| `0x8937b0` | — | — | DATA | No | Yes |
