# Function: `png_get_x_offset_pixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39184c` |
| **Signature** | `png_int_32 png_get_x_offset_pixels(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_int_32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x39184c` .. `0x391883` |

## Function Metadata

**Comment:**

pngget.c:276
DWARF DIE: 16ee1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39184c
 * Signature: png_int_32 png_get_x_offset_pixels(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:276
   DWARF DIE: 16ee1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_int_32 png_get_x_offset_pixels(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_int_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if ((info_ptr->valid & 0x100) == 0) {
      return 0;
    }
    if (info_ptr->offset_unit_type != '\0') {
      return 0;
    }
    pVar1 = info_ptr->x_offset;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391850` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391854` | **CBRANCH** | `` | `(ram, 0x391880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391858` | **CBRANCH** | `` | `(ram, 0x391880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39185c` | **LOAD** | `(unique, 0x1000002d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 6 | `0x39185c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391860` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x391860` | **CBRANCH** | `` | `(ram, 0x39186c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x391860` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x1000002d, 4), (const, 0x100, 4)` | Bitwise AND |
| 10 | `0x391868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x391868` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x39186c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x39186c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x391870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x391870` | **CBRANCH** | `` | `(ram, 0x39187c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x391878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x391878` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x39187c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x39187c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x391880` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 22 | `0x391880` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 51 | 22 |
| pVar1 | (register, 0x4000, 4) | ? | — | 45 | 51 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 64 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_int_32 sdword | (register, 0x4000, 4) |
| pVar1 | typedef png_int_32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391880 | COPY@0x391880 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39184c | — |
| block_1 | BlockNode | B1 | 0x391858 | — |
| block_2 | BlockNode | B2 | 0x39185c | — |
| block_3 | BlockNode | B3 | 0x39186c | — |
| block_4 | BlockNode | B4 | 0x39187c | — |
| block_5 | BlockNode | B5 | 0x391880 | — |
| block_6 | BlockNode | B6 | 0x391874 | — |
| block_7 | BlockNode | B7 | 0x391864 | — |
| stmt_0 | StmtNode | assignment | 0x391850 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391854 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391854 | 2 |
| expr_5 | ExprNode | None (ram, 0x391880, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391858 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391858 | 4 |
| expr_9 | ExprNode | None (ram, 0x391880, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x39185c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39185c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391860 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x391860 | 8 |
| expr_17 | ExprNode | None (ram, 0x39186c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x391860 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 1) (unique, 0x1000002d, 4), (const, 0x100, 4) | — | — |
| stmt_20 | StmtNode | return | 0x391868 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x391868 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x39186c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39186c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x391870 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x391870 | 15 |
| expr_31 | ExprNode | None (ram, 0x39187c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x391878 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x391878 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x39187c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39187c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd4, 8) | — | — |
| stmt_40 | StmtNode | return | 0x391880 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x391880 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391880 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391850 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391854 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391854 | if ((unique, 0x31600, 1)) goto (ram, 0x391880, 1) |  | (ram, 0x391880, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391858 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391858 | if ((unique, 0x31600, 1)) goto (ram, 0x391880, 1) |  | (ram, 0x391880, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x39185c | (unique, 0x1000002d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002d, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 6 | 0x39185c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000000d, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x391860 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 1), (const, 0x0, 4) | inferred |
| 8 | 0x391860 | if ((unique, 0x30c00, 1)) goto (ram, 0x39186c, 1) |  | (ram, 0x39186c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x391860 | (unique, 0x10000008, 1) = int_and((unique, 0x1000002d, 4), (const, 0x100, 4)) | (unique, 0x10000008, 1) | (unique, 0x1000002d, 4), (const, 0x100, 4) | inferred |
| 10 | 0x391868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x391868 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x39186c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x39186c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 14 | 0x391870 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x391870 | if ((unique, 0x31500, 1)) goto (ram, 0x39187c, 1) |  | (ram, 0x39187c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x391878 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x391878 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x39187c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x39187c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd4, 8) | inferred |
| 20 | 0x391880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x391880 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x391880 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x39184c\n0x391854"]
    BB1["Block 1\n0x391858\n0x391858"]
    BB2["Block 2\n0x39185c\n0x391860"]
    BB3["Block 3\n0x39186c\n0x391870"]
    BB4["Block 4\n0x39187c\n0x39187c"]
    BB5["Block 5\n0x391880\n0x391880"]
    BB6["Block 6\n0x391874\n0x391878"]
    BB7["Block 7\n0x391864\n0x391868"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39184c | 0x391854 | 0 | 2 |
| 1 | 0x391858 | 0x391858 | 1 | 2 |
| 2 | 0x39185c | 0x391860 | 1 | 2 |
| 3 | 0x39186c | 0x391870 | 1 | 2 |
| 4 | 0x39187c | 0x39187c | 1 | 1 |
| 5 | 0x391880 | 0x391880 | 3 | 0 |
| 6 | 0x391874 | 0x391878 | 1 | 0 |
| 7 | 0x391864 | 0x391868 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x39184c\n0x391857"]
    BB1["Block 1\n0x391858\n0x39185b"]
    BB2["Block 2\n0x39185c\n0x391863"]
    BB3["Block 3\n0x391864\n0x39186b"]
    BB4["Block 4\n0x39186c\n0x391873"]
    BB5["Block 5\n0x391874\n0x39187b"]
    BB6["Block 6\n0x39187c\n0x39187f"]
    BB7["Block 7\n0x391880\n0x391883"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39184c | 0x391857 | 3 |
| 1 | 0x391858 | 0x39185b | 1 |
| 2 | 0x39185c | 0x391863 | 2 |
| 3 | 0x391864 | 0x39186b | 2 |
| 4 | 0x39186c | 0x391873 | 2 |
| 5 | 0x391874 | 0x39187b | 2 |
| 6 | 0x39187c | 0x39187f | 1 |
| 7 | 0x391880 | 0x391883 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869eb8` | — | — | INDIRECTION | No | Yes |
| `0x894470` | — | — | DATA | No | Yes |
