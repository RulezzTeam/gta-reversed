# Function: `png_get_y_offset_pixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391884` |
| **Signature** | `png_int_32 png_get_y_offset_pixels(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_int_32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x391884` .. `0x3918bb` |

## Function Metadata

**Comment:**

pngget.c:296
DWARF DIE: 16ee54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391884
 * Signature: png_int_32 png_get_y_offset_pixels(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:296
   DWARF DIE: 16ee54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_int_32 png_get_y_offset_pixels(png_const_structrp png_ptr,png_const_inforp info_ptr)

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
    pVar1 = info_ptr->y_offset;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391888` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x39188c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x39188c` | **CBRANCH** | `` | `(ram, 0x3918b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391890` | **CBRANCH** | `` | `(ram, 0x3918b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391894` | **LOAD** | `(unique, 0x1000002d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 6 | `0x391894` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391898` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x391898` | **CBRANCH** | `` | `(ram, 0x3918a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x391898` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x1000002d, 4), (const, 0x100, 4)` | Bitwise AND |
| 10 | `0x3918a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3918a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3918a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3918a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3918a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3918a8` | **CBRANCH** | `` | `(ram, 0x3918b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3918b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x3918b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3918b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3918b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3918b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x3918b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 22 | `0x3918b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| pVar1 | (register, 0x4000, 4) | 0x3918b8 | COPY@0x3918b8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391884 | — |
| block_1 | BlockNode | B1 | 0x391890 | — |
| block_2 | BlockNode | B2 | 0x391894 | — |
| block_3 | BlockNode | B3 | 0x3918a4 | — |
| block_4 | BlockNode | B4 | 0x3918b4 | — |
| block_5 | BlockNode | B5 | 0x3918b8 | — |
| block_6 | BlockNode | B6 | 0x3918ac | — |
| block_7 | BlockNode | B7 | 0x39189c | — |
| stmt_0 | StmtNode | assignment | 0x391888 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x39188c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x39188c | 2 |
| expr_5 | ExprNode | None (ram, 0x3918b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391890 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391890 | 4 |
| expr_9 | ExprNode | None (ram, 0x3918b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391894 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391894 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391898 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x391898 | 8 |
| expr_17 | ExprNode | None (ram, 0x3918a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x391898 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 1) (unique, 0x1000002d, 4), (const, 0x100, 4) | — | — |
| stmt_20 | StmtNode | return | 0x3918a0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3918a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3918a4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3918a4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3918a8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3918a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3918b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x3918b0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3918b0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x3918b4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3918b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd8, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3918b8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3918b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3918b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391888 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x39188c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x39188c | if ((unique, 0x31600, 1)) goto (ram, 0x3918b8, 1) |  | (ram, 0x3918b8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391890 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391890 | if ((unique, 0x31600, 1)) goto (ram, 0x3918b8, 1) |  | (ram, 0x3918b8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391894 | (unique, 0x1000002d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002d, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 6 | 0x391894 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000000d, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x391898 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 1), (const, 0x0, 4) | inferred |
| 8 | 0x391898 | if ((unique, 0x30c00, 1)) goto (ram, 0x3918a4, 1) |  | (ram, 0x3918a4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x391898 | (unique, 0x10000008, 1) = int_and((unique, 0x1000002d, 4), (const, 0x100, 4)) | (unique, 0x10000008, 1) | (unique, 0x1000002d, 4), (const, 0x100, 4) | inferred |
| 10 | 0x3918a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3918a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3918a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3918a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 14 | 0x3918a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3918a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3918b4, 1) |  | (ram, 0x3918b4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3918b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x3918b0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x3918b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3918b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd8, 8) | inferred |
| 20 | 0x3918b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x3918b8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x3918b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391884\n0x39188c"]
    BB1["Block 1\n0x391890\n0x391890"]
    BB2["Block 2\n0x391894\n0x391898"]
    BB3["Block 3\n0x3918a4\n0x3918a8"]
    BB4["Block 4\n0x3918b4\n0x3918b4"]
    BB5["Block 5\n0x3918b8\n0x3918b8"]
    BB6["Block 6\n0x3918ac\n0x3918b0"]
    BB7["Block 7\n0x39189c\n0x3918a0"]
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
| 0 | 0x391884 | 0x39188c | 0 | 2 |
| 1 | 0x391890 | 0x391890 | 1 | 2 |
| 2 | 0x391894 | 0x391898 | 1 | 2 |
| 3 | 0x3918a4 | 0x3918a8 | 1 | 2 |
| 4 | 0x3918b4 | 0x3918b4 | 1 | 1 |
| 5 | 0x3918b8 | 0x3918b8 | 3 | 0 |
| 6 | 0x3918ac | 0x3918b0 | 1 | 0 |
| 7 | 0x39189c | 0x3918a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391884\n0x39188f"]
    BB1["Block 1\n0x391890\n0x391893"]
    BB2["Block 2\n0x391894\n0x39189b"]
    BB3["Block 3\n0x39189c\n0x3918a3"]
    BB4["Block 4\n0x3918a4\n0x3918ab"]
    BB5["Block 5\n0x3918ac\n0x3918b3"]
    BB6["Block 6\n0x3918b4\n0x3918b7"]
    BB7["Block 7\n0x3918b8\n0x3918bb"]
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
| 0 | 0x391884 | 0x39188f | 3 |
| 1 | 0x391890 | 0x391893 | 1 |
| 2 | 0x391894 | 0x39189b | 2 |
| 3 | 0x39189c | 0x3918a3 | 2 |
| 4 | 0x3918a4 | 0x3918ab | 2 |
| 5 | 0x3918ac | 0x3918b3 | 2 |
| 6 | 0x3918b4 | 0x3918b7 | 1 |
| 7 | 0x3918b8 | 0x3918bb | 1 |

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
| `0x869ec0` | — | — | INDIRECTION | No | Yes |
| `0x894488` | — | — | DATA | No | Yes |
