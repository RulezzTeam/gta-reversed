# Function: `png_get_pixels_per_meter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391714` |
| **Signature** | `png_uint_32 png_get_pixels_per_meter(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x391714` .. `0x391743` |

## Function Metadata

**Comment:**

pngget.c:159
DWARF DIE: 16ed26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391714
 * Signature: png_uint_32 png_get_pixels_per_meter(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngget.c:159
   DWARF DIE: 16ed26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_pixels_per_meter(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_uint_32 pVar1;
  
  if ((((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_const_inforp)0x0)) ||
      (-1 < (char)info_ptr->valid)) ||
     ((info_ptr->phys_unit_type != '\x01' ||
      (pVar1 = info_ptr->x_pixels_per_unit, pVar1 != info_ptr->y_pixels_per_unit)))) {
    pVar1 = 0;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391714` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x391714` | **CBRANCH** | `` | `(ram, 0x39173c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x391718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x391718` | **CBRANCH** | `` | `(ram, 0x39173c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39171c` | **LOAD** | `(unique, 0x1000002b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x39171c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39171c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x391720` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 8 | `0x391720` | **CBRANCH** | `` | `(ram, 0x39173c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x391724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x391724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x391728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 12 | `0x39172c` | **CBRANCH** | `` | `(ram, 0x39173c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x391730` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x391730` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x391730` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391730` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x391734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 18 | `0x391738` | **CBRANCH** | `` | `(ram, 0x391740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x39173c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x391740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x391740` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 22 | `0x391740` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x47c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 129 | 127 |
| pVar1 | (unique, 0x47c00, 4) | ? | — | 28 | 118 | 90 |
| pVar1 | (register, 0x4000, 4) | ? | — | 103 | 118 | 15 |
| pVar1 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391740 | COPY@0x391740 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391714 | — |
| block_1 | BlockNode | B1 | 0x391718 | — |
| block_2 | BlockNode | B2 | 0x39171c | — |
| block_3 | BlockNode | B3 | 0x391724 | — |
| block_4 | BlockNode | B4 | 0x391730 | — |
| block_5 | BlockNode | B5 | 0x39173c | — |
| block_6 | BlockNode | B6 | 0x391740 | — |
| stmt_0 | StmtNode | assignment | 0x391714 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x391714 | 1 |
| expr_3 | ExprNode | None (ram, 0x39173c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x391718 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x391718 | 3 |
| expr_7 | ExprNode | None (ram, 0x39173c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x39171c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39171c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39171c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000002b, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x391720 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x391720 | 8 |
| expr_17 | ExprNode | None (ram, 0x39173c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x391724 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391724 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391728 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x39172c | 12 |
| expr_25 | ExprNode | None (ram, 0x39173c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x391730 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x391730 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391730 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391730 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x391734 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x391738 | 18 |
| expr_37 | ExprNode | None (ram, 0x391740, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x39173c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x391740 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x391740 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391740 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (unique, 0x47c00, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391714 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391714 | if ((unique, 0x31600, 1)) goto (ram, 0x39173c, 1) |  | (ram, 0x39173c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x391718 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x391718 | if ((unique, 0x31600, 1)) goto (ram, 0x39173c, 1) |  | (ram, 0x39173c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x39171c | (unique, 0x1000002b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x39171c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x39171c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000002b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000002b, 4), (const, 0x0, 4) | inferred |
| 7 | 0x391720 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 8 | 0x391720 | if ((unique, 0x30c00, 1)) goto (ram, 0x39173c, 1) |  | (ram, 0x39173c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x391724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x391724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 11 | 0x391728 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x39172c | if ((register, 0x108, 1)) goto (ram, 0x39173c, 1) |  | (ram, 0x39173c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x391730 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x391730 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x391730 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 16 | 0x391730 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 17 | 0x391734 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 18 | 0x391738 | if ((register, 0x108, 1)) goto (ram, 0x391740, 1) |  | (ram, 0x391740, 1), (register, 0x108, 1) | inferred |
| 19 | 0x39173c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x391740 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x391740 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x391740 | (register, 0x4000, 4) = phi((unique, 0x47c00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x47c00, 4), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x391714\n0x391714"]
    BB1["Block 1\n0x391718\n0x391718"]
    BB2["Block 2\n0x39171c\n0x391720"]
    BB3["Block 3\n0x391724\n0x39172c"]
    BB4["Block 4\n0x391730\n0x391738"]
    BB5["Block 5\n0x39173c\n0x39173c"]
    BB6["Block 6\n0x391740\n0x391740"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391714 | 0x391714 | 0 | 2 |
| 1 | 0x391718 | 0x391718 | 1 | 2 |
| 2 | 0x39171c | 0x391720 | 1 | 2 |
| 3 | 0x391724 | 0x39172c | 1 | 2 |
| 4 | 0x391730 | 0x391738 | 1 | 2 |
| 5 | 0x39173c | 0x39173c | 5 | 1 |
| 6 | 0x391740 | 0x391740 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x391714\n0x391717"]
    BB1["Block 1\n0x391718\n0x39171b"]
    BB2["Block 2\n0x39171c\n0x391723"]
    BB3["Block 3\n0x391724\n0x39172f"]
    BB4["Block 4\n0x391730\n0x39173b"]
    BB5["Block 5\n0x39173c\n0x39173f"]
    BB6["Block 6\n0x391740\n0x391743"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391714 | 0x391717 | 1 |
| 1 | 0x391718 | 0x39171b | 1 |
| 2 | 0x39171c | 0x391723 | 2 |
| 3 | 0x391724 | 0x39172f | 3 |
| 4 | 0x391730 | 0x39173b | 3 |
| 5 | 0x39173c | 0x39173f | 1 |
| 6 | 0x391740 | 0x391743 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869e90` | — | — | INDIRECTION | No | Yes |
| `0x8943f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x39173c` | png_get_pixels_per_meter | png_get_pixels_per_meter | — | CONDITIONAL_JUMP | No | Yes |
