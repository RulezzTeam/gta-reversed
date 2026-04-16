# Function: `png_get_pixel_aspect_ratio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391744` |
| **Signature** | `float png_get_pixel_aspect_ratio(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x391744` .. `0x391773` |

## Function Metadata

**Comment:**

pngget.c:181
DWARF DIE: 16ed4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391744
 * Signature: float png_get_pixel_aspect_ratio(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: float | float
 */

/* pngget.c:181
   DWARF DIE: 16ed4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float png_get_pixel_aspect_ratio(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) &&
      ((char)info_ptr->valid < '\0')) && (info_ptr->x_pixels_per_unit != 0)) {
    fVar1 = (float)NEON_ucvtf(info_ptr->y_pixels_per_unit);
    fVar1 = fVar1 / (float)info_ptr->x_pixels_per_unit;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391744` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391748` | **CBRANCH** | `` | `(ram, 0x391770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x39174c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x39174c` | **CBRANCH** | `` | `(ram, 0x391770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391750` | **LOAD** | `(unique, 0x1000001e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391750` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x391754` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 9 | `0x391754` | **CBRANCH** | `` | `(ram, 0x391770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x391758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x391758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x39175c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x39175c` | **CBRANCH** | `` | `(ram, 0x391770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x391760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x391760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391764` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x391764` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 18 | `0x391768` | **CALLOTHER** | `(unique, 0x10000022, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x391768` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| 20 | `0x39176c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 21 | `0x391770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 22 | `0x391770` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 8 | 77 | 69 |
| fVar1 | (register, 0x5000, 4) | ? | — | 42 | 58 | 16 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 58 | 57 |
| fVar1 | (register, 0x5000, 4) | ? | — | 36 | 58 | 22 |
| fVar1 | (register, 0x5000, 4) | ? | — | 36 | 79 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x391770 | RETURN@0x391770 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391744 | — |
| block_1 | BlockNode | B1 | 0x39174c | — |
| block_2 | BlockNode | B2 | 0x391750 | — |
| block_3 | BlockNode | B3 | 0x391758 | — |
| block_4 | BlockNode | B4 | 0x391760 | — |
| block_5 | BlockNode | B5 | 0x391770 | — |
| stmt_0 | StmtNode | assignment | 0x391744 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391748 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391748 | 2 |
| expr_5 | ExprNode | None (ram, 0x391770, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39174c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39174c | 4 |
| expr_9 | ExprNode | None (ram, 0x391770, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391750 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391750 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391750 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000001e, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x391754 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x391754 | 9 |
| expr_19 | ExprNode | None (ram, 0x391770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x391758 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391758 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39175c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x39175c | 13 |
| expr_27 | ExprNode | None (ram, 0x391770, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x391760 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391760 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391764 | 16 |
| expr_33 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x391764 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_36 | StmtNode | call | 0x391768 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x391768 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x10000022, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39176c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | return | 0x391770 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391770 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391744 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391748 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391748 | if ((unique, 0x31600, 1)) goto (ram, 0x391770, 1) |  | (ram, 0x391770, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x39174c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39174c | if ((unique, 0x31600, 1)) goto (ram, 0x391770, 1) |  | (ram, 0x391770, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391750 | (unique, 0x1000001e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000001e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x391750 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000001e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000001e, 4), (const, 0x0, 4) | inferred |
| 8 | 0x391754 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x391754 | if ((unique, 0x30c00, 1)) goto (ram, 0x391770, 1) |  | (ram, 0x391770, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x391758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x391758 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 12 | 0x39175c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x39175c | if ((unique, 0x31500, 1)) goto (ram, 0x391770, 1) |  | (ram, 0x391770, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x391760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x391760 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 16 | 0x391764 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x391764 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 18 | 0x391768 | (unique, 0x10000022, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000022, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x391768 | (register, 0x5000, 4) = cast((unique, 0x10000022, 4)) | (register, 0x5000, 4) | (unique, 0x10000022, 4) | inferred |
| 20 | 0x39176c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x391770 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x391770 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391744\n0x391748"]
    BB1["Block 1\n0x39174c\n0x39174c"]
    BB2["Block 2\n0x391750\n0x391754"]
    BB3["Block 3\n0x391758\n0x39175c"]
    BB4["Block 4\n0x391760\n0x39176c"]
    BB5["Block 5\n0x391770\n0x391770"]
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
| 0 | 0x391744 | 0x391748 | 0 | 2 |
| 1 | 0x39174c | 0x39174c | 1 | 2 |
| 2 | 0x391750 | 0x391754 | 1 | 2 |
| 3 | 0x391758 | 0x39175c | 1 | 2 |
| 4 | 0x391760 | 0x39176c | 1 | 1 |
| 5 | 0x391770 | 0x391770 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391744\n0x39174b"]
    BB1["Block 1\n0x39174c\n0x39174f"]
    BB2["Block 2\n0x391750\n0x391757"]
    BB3["Block 3\n0x391758\n0x39175f"]
    BB4["Block 4\n0x391760\n0x39176f"]
    BB5["Block 5\n0x391770\n0x391773"]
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
| 0 | 0x391744 | 0x39174b | 2 |
| 1 | 0x39174c | 0x39174f | 1 |
| 2 | 0x391750 | 0x391757 | 2 |
| 3 | 0x391758 | 0x39175f | 2 |
| 4 | 0x391760 | 0x39176f | 4 |
| 5 | 0x391770 | 0x391773 | 1 |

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
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_pixel_aspect_ratio["png_get_pixel_aspect_ratio"]
    None_callee[""]
    png_get_pixel_aspect_ratio -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x391768` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869e98` | — | — | INDIRECTION | No | Yes |
| `0x894408` | — | — | DATA | No | Yes |
