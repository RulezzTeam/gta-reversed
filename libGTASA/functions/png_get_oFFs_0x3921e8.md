# Function: `png_get_oFFs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3921e8` |
| **Signature** | `png_uint_32 png_get_oFFs(png_const_structrp png_ptr, png_const_inforp info_ptr, png_int_32 * offset_x, png_int_32 * offset_y, int * unit_type)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3921e8` .. `0x39222f` |

## Function Metadata

**Comment:**

pngget.c:869
DWARF DIE: 170d93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3921e8
 * Signature: png_uint_32 png_get_oFFs(png_const_structrp png_ptr, png_const_inforp info_ptr, png_int_32 * offset_x, png_int_32 * offset_y, int * unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: png_int_32 * | png_int_32
 * TYPE: int * | int
 */

/* pngget.c:869
   DWARF DIE: 170d93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_oFFs(png_const_structrp png_ptr,png_const_inforp info_ptr,png_int_32 *offset_x,
            png_int_32 *offset_y,int *unit_type)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) &&
      (pVar1 = 0, unit_type != (int *)0x0)) &&
     (((offset_y != (png_int_32 *)0x0 && (offset_x != (png_int_32 *)0x0)) &&
      ((info_ptr->valid >> 8 & 1) != 0)))) {
    pVar1 = 0x100;
    *offset_x = info_ptr->x_offset;
    *offset_y = info_ptr->y_offset;
    *unit_type = (uint)info_ptr->offset_unit_type;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3921ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3921f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3921f0` | **CBRANCH** | `` | `(ram, 0x39222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3921f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3921f4` | **CBRANCH** | `` | `(ram, 0x39222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3921f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x3921fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3921fc` | **CBRANCH** | `` | `(ram, 0x39222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x392200` | **CBRANCH** | `` | `(ram, 0x39222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x392204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x392204` | **CBRANCH** | `` | `(ram, 0x39222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x392208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x392208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39220c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x39220c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x39220c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x39220c` | **CBRANCH** | `` | `(ram, 0x39222c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x392210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x392210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x392214` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 21 | `0x392218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x39221c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x39221c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x392220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x392224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x392224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x392228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4)` | Store value to memory address |
| 28 | `0x392228` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x39222c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x39222c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 31 | `0x39222c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | ? | — | 52 | 60 | 8 |
| pVar1 | (register, 0x4000, 4) | ? | — | 59 | 60 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 60 | 62 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 75 | 70 |
| offset_x | (register, 0x4010, 8) | ? | — | 13 | 28 | 15 |
| offset_y | (register, 0x4018, 8) | ? | — | 11 | 33 | 22 |
| unit_type | (register, 0x4020, 8) | ? | — | 9 | 38 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| offset_x | png_int_32 * | 1 |
| offset_y | png_int_32 * | 1 |
| unit_type | int * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x39222c | COPY@0x39222c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3921e8 | — |
| block_1 | BlockNode | B1 | 0x3921f4 | — |
| block_2 | BlockNode | B2 | 0x3921f8 | — |
| block_3 | BlockNode | B3 | 0x392200 | — |
| block_4 | BlockNode | B4 | 0x392204 | — |
| block_5 | BlockNode | B5 | 0x392208 | — |
| block_6 | BlockNode | B6 | 0x392210 | — |
| block_7 | BlockNode | B7 | 0x39222c | — |
| stmt_0 | StmtNode | assignment | 0x3921ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3921f0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3921f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x39222c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3921f4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3921f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x39222c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3921f8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3921fc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3921fc | 7 |
| expr_15 | ExprNode | None (ram, 0x39222c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x392200 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x392200 | 9 |
| expr_19 | ExprNode | None (ram, 0x39222c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x392204 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x392204 | 11 |
| expr_23 | ExprNode | None (ram, 0x39222c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x392208 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x392208 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39220c | 14 |
| expr_29 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39220c | 15 |
| expr_31 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39220c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x39220c | 17 |
| expr_35 | ExprNode | None (ram, 0x39222c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x392210 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x392210 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x392214 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x100, 4) | — | — |
| stmt_42 | StmtNode | store | 0x392218 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x39221c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39221c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x392220 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x392224 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x392224 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_54 | StmtNode | store | 0x392228 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x392228 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | return | 0x39222c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39222c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39222c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3921ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3921f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3921f0 | if ((unique, 0x31600, 1)) goto (ram, 0x39222c, 1) |  | (ram, 0x39222c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3921f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3921f4 | if ((unique, 0x31600, 1)) goto (ram, 0x39222c, 1) |  | (ram, 0x39222c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3921f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x3921fc | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3921fc | if ((unique, 0x31600, 1)) goto (ram, 0x39222c, 1) |  | (ram, 0x39222c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392200 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x392200 | if ((unique, 0x31600, 1)) goto (ram, 0x39222c, 1) |  | (ram, 0x39222c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x392204 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x392204 | if ((unique, 0x31600, 1)) goto (ram, 0x39222c, 1) |  | (ram, 0x39222c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x392208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x392208 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x39220c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 15 | 0x39220c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 16 | 0x39220c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x39220c | if ((unique, 0x30c00, 1)) goto (ram, 0x39222c, 1) |  | (ram, 0x39222c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x392210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x392210 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd4, 8) | inferred |
| 20 | 0x392214 | (register, 0x4000, 4) = copy((const, 0x100, 4)) | (register, 0x4000, 4) | (const, 0x100, 4) | inferred |
| 21 | 0x392218 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x39221c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x39221c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd8, 8) | inferred |
| 24 | 0x392220 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x392224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x392224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 27 | 0x392228 | *((register, 0x4020, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | exact |
| 28 | 0x392228 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x39222c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x39222c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x39222c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3921e8\n0x3921f0"]
    BB1["Block 1\n0x3921f4\n0x3921f4"]
    BB2["Block 2\n0x3921f8\n0x3921fc"]
    BB3["Block 3\n0x392200\n0x392200"]
    BB4["Block 4\n0x392204\n0x392204"]
    BB5["Block 5\n0x392208\n0x39220c"]
    BB6["Block 6\n0x392210\n0x392228"]
    BB7["Block 7\n0x39222c\n0x39222c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3921e8 | 0x3921f0 | 0 | 2 |
| 1 | 0x3921f4 | 0x3921f4 | 1 | 2 |
| 2 | 0x3921f8 | 0x3921fc | 1 | 2 |
| 3 | 0x392200 | 0x392200 | 1 | 2 |
| 4 | 0x392204 | 0x392204 | 1 | 2 |
| 5 | 0x392208 | 0x39220c | 1 | 2 |
| 6 | 0x392210 | 0x392228 | 1 | 1 |
| 7 | 0x39222c | 0x39222c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3921e8\n0x3921f3"]
    BB1["Block 1\n0x3921f4\n0x3921f7"]
    BB2["Block 2\n0x3921f8\n0x3921ff"]
    BB3["Block 3\n0x392200\n0x392203"]
    BB4["Block 4\n0x392204\n0x392207"]
    BB5["Block 5\n0x392208\n0x39220f"]
    BB6["Block 6\n0x392210\n0x39222b"]
    BB7["Block 7\n0x39222c\n0x39222f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3921e8 | 0x3921f3 | 3 |
| 1 | 0x3921f4 | 0x3921f7 | 1 |
| 2 | 0x3921f8 | 0x3921ff | 2 |
| 3 | 0x392200 | 0x392203 | 1 |
| 4 | 0x392204 | 0x392207 | 1 |
| 5 | 0x392208 | 0x39220f | 2 |
| 6 | 0x392210 | 0x39222b | 7 |
| 7 | 0x39222c | 0x39222f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | offset_x | png_int_32 * |
| parameter | offset_y | png_int_32 * |
| parameter | unit_type | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f88` | — | — | INDIRECTION | No | Yes |
| `0x894708` | — | — | DATA | No | Yes |
