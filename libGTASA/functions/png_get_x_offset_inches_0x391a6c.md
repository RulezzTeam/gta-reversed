# Function: `png_get_x_offset_inches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391a6c` |
| **Signature** | `float png_get_x_offset_inches(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x391a6c` .. `0x391aab` |

## Function Metadata

**Comment:**

pngget.c:399
DWARF DIE: 1705ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391a6c
 * Signature: float png_get_x_offset_inches(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:399
   DWARF DIE: 1705ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float png_get_x_offset_inches(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
                    /* Begin: inline png_int_32 png_get_x_offset_microns(png_const_structrp png_ptr,
                       png_const_inforp info_ptr) */
  fVar2 = 0.0;
  if ((((png_ptr != (png_const_structrp)0x0) && (fVar2 = fVar1, info_ptr != (png_const_inforp)0x0))
      && ((info_ptr->valid & 0x100) != 0)) && (info_ptr->offset_unit_type == '\x01')) {
    fVar2 = (float)((double)(long)info_ptr->x_offset * 3.937e-05);
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391a6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391a6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x391a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x391a70` | **CBRANCH** | `` | `(ram, 0x391aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x391a70` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x391a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x391a74` | **CBRANCH** | `` | `(ram, 0x391aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x391a74` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x391a78` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 9 | `0x391a78` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x391a7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x391a7c` | **CBRANCH** | `` | `(ram, 0x391aa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x391a7c` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x1000003d, 4), (const, 0x100, 4)` | Bitwise AND |
| 13 | `0x391a80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x391a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x391a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 16 | `0x391a88` | **CBRANCH** | `` | `(ram, 0x391aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391a8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x391a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x391a98` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x391a9c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 21 | `0x391aa0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3f04a426e648c9c8, 8)` | Floating-point multiplication |
| 22 | `0x391aa4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 23 | `0x391aa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 24 | `0x391aa8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x391aa8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000045, 4), (unique, 0x10000045...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 116 | 135 | 19 |
| fVar2 | (unique, 0x10000041, 4) | ? | — | 117 | 134 | 17 |
| fVar2 | (unique, 0x10000045, 4) | ? | — | 117 | 135 | 18 |
| fVar2 | (register, 0x5000, 4) | ? | — | 93 | 117 | 24 |
| fVar2 | (register, 0x5000, 4) | ? | — | 58 | 117 | 59 |
| png_ptr | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 8 | 133 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x391aa8 | COPY@0x391aa8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391a6c | — |
| block_1 | BlockNode | B1 | 0x391a74 | — |
| block_2 | BlockNode | B2 | 0x391a78 | — |
| block_3 | BlockNode | B3 | 0x391a80 | — |
| block_4 | BlockNode | B4 | 0x391a8c | — |
| block_5 | BlockNode | B5 | 0x391aa8 | — |
| stmt_0 | StmtNode | assignment | 0x391a6c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391a6c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x391a70 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x391a70 | 3 |
| expr_7 | ExprNode | None (ram, 0x391aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x391a70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x391a74 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x391a74 | 6 |
| expr_13 | ExprNode | None (ram, 0x391aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x391a74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x391a78 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 4) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x391a78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391a7c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000018, 1), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x391a7c | 11 |
| expr_23 | ExprNode | None (ram, 0x391aa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x391a7c | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000003d, 4), (const, 0x100, 4) | — | — |
| stmt_26 | StmtNode | load | 0x391a80 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x391a80 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391a84 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x391a88 | 16 |
| expr_33 | ExprNode | None (ram, 0x391aa8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x391a8c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x391a8c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391a98 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x391a9c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x391aa0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3f04a426e648c9c8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x391aa4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x391aa8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x391aa8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x391aa8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x10000041, 4), (unique, 0x10000045, 4), (uniq... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391a6c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391a6c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x391a70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x391a70 | if ((unique, 0x31600, 1)) goto (ram, 0x391aa8, 1) |  | (ram, 0x391aa8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x391a70 | (unique, 0x10000041, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000041, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x391a74 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x391a74 | if ((unique, 0x31600, 1)) goto (ram, 0x391aa8, 1) |  | (ram, 0x391aa8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x391a74 | (unique, 0x10000045, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000045, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x391a78 | (unique, 0x1000003d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000003d, 4) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 9 | 0x391a78 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x391a7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000018, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000018, 1), (const, 0x0, 4) | inferred |
| 11 | 0x391a7c | if ((unique, 0x30c00, 1)) goto (ram, 0x391aa8, 1) |  | (ram, 0x391aa8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x391a7c | (unique, 0x10000018, 1) = int_and((unique, 0x1000003d, 4), (const, 0x100, 4)) | (unique, 0x10000018, 1) | (unique, 0x1000003d, 4), (const, 0x100, 4) | inferred |
| 13 | 0x391a80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x391a80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 15 | 0x391a84 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x391a88 | if ((register, 0x108, 1)) goto (ram, 0x391aa8, 1) |  | (ram, 0x391aa8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x391a8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x391a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd4, 8) | inferred |
| 19 | 0x391a98 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 20 | 0x391a9c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 21 | 0x391aa0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3f04a426e648c9c8, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3f04a426e648c9c8, 8) | inferred |
| 22 | 0x391aa4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 23 | 0x391aa8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x391aa8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x391aa8 | (register, 0x5000, 4) = phi((unique, 0x10000041, 4), (unique, 0x10000045, 4), (unique, 0x10000045, 4), (unique, 0x10000045, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000041, 4), (unique, 0x10000045, 4), (unique, 0x100000... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391a6c\n0x391a70"]
    BB1["Block 1\n0x391a74\n0x391a74"]
    BB2["Block 2\n0x391a78\n0x391a7c"]
    BB3["Block 3\n0x391a80\n0x391a88"]
    BB4["Block 4\n0x391a8c\n0x391aa4"]
    BB5["Block 5\n0x391aa8\n0x391aa8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391a6c | 0x391a70 | 0 | 2 |
| 1 | 0x391a74 | 0x391a74 | 1 | 2 |
| 2 | 0x391a78 | 0x391a7c | 1 | 2 |
| 3 | 0x391a80 | 0x391a88 | 1 | 2 |
| 4 | 0x391a8c | 0x391aa4 | 1 | 1 |
| 5 | 0x391aa8 | 0x391aa8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391a6c\n0x391a73"]
    BB1["Block 1\n0x391a74\n0x391a77"]
    BB2["Block 2\n0x391a78\n0x391a7f"]
    BB3["Block 3\n0x391a80\n0x391a8b"]
    BB4["Block 4\n0x391a8c\n0x391aa7"]
    BB5["Block 5\n0x391aa8\n0x391aab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391a6c | 0x391a73 | 2 |
| 1 | 0x391a74 | 0x391a77 | 1 |
| 2 | 0x391a78 | 0x391a7f | 2 |
| 3 | 0x391a80 | 0x391a8b | 3 |
| 4 | 0x391a8c | 0x391aa7 | 7 |
| 5 | 0x391aa8 | 0x391aab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ef0` | — | — | INDIRECTION | No | Yes |
| `0x894530` | — | — | DATA | No | Yes |
