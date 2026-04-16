# Function: `png_get_gAMA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391fdc` |
| **Signature** | `png_uint_32 png_get_gAMA(png_const_structrp png_ptr, png_const_inforp info_ptr, double * file_gamma)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x391fdc` .. `0x39201f` |

## Function Metadata

**Comment:**

pngget.c:697
DWARF DIE: 170abb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391fdc
 * Signature: png_uint_32 png_get_gAMA(png_const_structrp png_ptr, png_const_inforp info_ptr, double * file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: double * | double
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:697
   DWARF DIE: 170abb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_gAMA(png_const_structrp png_ptr,png_const_inforp info_ptr,double *file_gamma)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) &&
      (pVar1 = 0, file_gamma != (double *)0x0)) && (((info_ptr->colorspace).flags & 1) != 0)) {
    pVar1 = 1;
    *file_gamma = (double)(long)(info_ptr->colorspace).gamma * 1e-05;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391fe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391fe4` | **CBRANCH** | `` | `(ram, 0x39201c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391fe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391fe8` | **CBRANCH** | `` | `(ram, 0x39201c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391fec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x391ff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x391ff0` | **CBRANCH** | `` | `(ram, 0x39201c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x391ff4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x391ff4` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x391ff4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000000e, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x391ff8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 12 | `0x391ff8` | **CBRANCH** | `` | `(ram, 0x39201c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x391ff8` | **INT_AND** | `(unique, 0x10000008, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 14 | `0x391ffc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 15 | `0x391ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391ffc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x392008` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x39200c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x392010` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 20 | `0x392014` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 21 | `0x392018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 22 | `0x39201c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x39201c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x39201c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 94 | 89 |
| file_gamma | (register, 0x4010, 8) | ? | — | 9 | 46 | 37 |
| pVar1 | (register, 0x4000, 4) | ? | — | 60 | 80 | 20 |
| pVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 80 | 82 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| file_gamma | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x39201c | COPY@0x39201c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391fdc | — |
| block_1 | BlockNode | B1 | 0x391fe8 | — |
| block_2 | BlockNode | B2 | 0x391fec | — |
| block_3 | BlockNode | B3 | 0x391ff4 | — |
| block_4 | BlockNode | B4 | 0x391ffc | — |
| block_5 | BlockNode | B5 | 0x39201c | — |
| stmt_0 | StmtNode | assignment | 0x391fe0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391fe4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391fe4 | 2 |
| expr_5 | ExprNode | None (ram, 0x39201c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391fe8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391fe8 | 4 |
| expr_9 | ExprNode | None (ram, 0x39201c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x391fec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x391ff0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x391ff0 | 7 |
| expr_15 | ExprNode | None (ram, 0x39201c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x391ff4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x391ff4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391ff4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000000e, 8), (const, 0x4a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391ff8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x391ff8 | 12 |
| expr_25 | ExprNode | None (ram, 0x39201c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x391ff8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_28 | StmtNode | load | 0x391ffc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391ffc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391ffc | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x392008 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39200c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x392010 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x392014 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x392018 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x39201c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39201c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x39201c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391fe0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x39201c, 1) |  | (ram, 0x39201c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391fe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x39201c, 1) |  | (ram, 0x39201c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391fec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x391ff0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x391ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x39201c, 1) |  | (ram, 0x39201c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x391ff4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x391ff4 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 10 | 0x391ff4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000000e, 8), (const, 0x4a, 8) | inferred |
| 11 | 0x391ff8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000008, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 2), (const, 0x0, 2) | inferred |
| 12 | 0x391ff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x39201c, 1) |  | (ram, 0x39201c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x391ff8 | (unique, 0x10000008, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000008, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 14 | 0x391ffc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 15 | 0x391ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 16 | 0x391ffc | (unique, 0x10000026, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x392008 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x39200c | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 19 | 0x392010 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 20 | 0x392014 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 21 | 0x392018 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 22 | 0x39201c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x39201c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x39201c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391fdc\n0x391fe4"]
    BB1["Block 1\n0x391fe8\n0x391fe8"]
    BB2["Block 2\n0x391fec\n0x391ff0"]
    BB3["Block 3\n0x391ff4\n0x391ff8"]
    BB4["Block 4\n0x391ffc\n0x392018"]
    BB5["Block 5\n0x39201c\n0x39201c"]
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
| 0 | 0x391fdc | 0x391fe4 | 0 | 2 |
| 1 | 0x391fe8 | 0x391fe8 | 1 | 2 |
| 2 | 0x391fec | 0x391ff0 | 1 | 2 |
| 3 | 0x391ff4 | 0x391ff8 | 1 | 2 |
| 4 | 0x391ffc | 0x392018 | 1 | 1 |
| 5 | 0x39201c | 0x39201c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391fdc\n0x391fe7"]
    BB1["Block 1\n0x391fe8\n0x391feb"]
    BB2["Block 2\n0x391fec\n0x391ff3"]
    BB3["Block 3\n0x391ff4\n0x391ffb"]
    BB4["Block 4\n0x391ffc\n0x39201b"]
    BB5["Block 5\n0x39201c\n0x39201f"]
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
| 0 | 0x391fdc | 0x391fe7 | 3 |
| 1 | 0x391fe8 | 0x391feb | 1 |
| 2 | 0x391fec | 0x391ff3 | 2 |
| 3 | 0x391ff4 | 0x391ffb | 2 |
| 4 | 0x391ffc | 0x39201b | 8 |
| 5 | 0x39201c | 0x39201f | 1 |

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
| parameter | file_gamma | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f48` | — | — | INDIRECTION | No | Yes |
| `0x894638` | — | — | DATA | No | Yes |
