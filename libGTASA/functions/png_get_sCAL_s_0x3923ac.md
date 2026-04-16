# Function: `png_get_sCAL_s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3923ac` |
| **Signature** | `png_uint_32 png_get_sCAL_s(png_const_structrp png_ptr, png_const_inforp info_ptr, int * unit, png_charpp width, png_charpp height)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3923ac` .. `0x3923eb` |

## Function Metadata

**Comment:**

pngget.c:959
DWARF DIE: 170f69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3923ac
 * Signature: png_uint_32 png_get_sCAL_s(png_const_structrp png_ptr, png_const_inforp info_ptr, int * unit, png_charpp width, png_charpp height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int * | int
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:959
   DWARF DIE: 170f69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_sCAL_s(png_const_structrp png_ptr,png_const_inforp info_ptr,int *unit,png_charpp width,
              png_charpp height)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if ((*(byte *)((long)&info_ptr->valid + 1) >> 6 & 1) == 0) {
      return 0;
    }
    pVar1 = 0x4000;
    *unit = (uint)info_ptr->scal_unit;
    *width = info_ptr->scal_s_width;
    *height = info_ptr->scal_s_height;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3923b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3923b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3923b4` | **CBRANCH** | `` | `(ram, 0x3923e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3923b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3923b8` | **CBRANCH** | `` | `(ram, 0x3923e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3923bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3923bc` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3923bc` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8)` | Integer addition |
| 8 | `0x3923bc` | **CAST** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000005, 8)` | Type cast without changing bit representation |
| 9 | `0x3923bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 10 | `0x3923c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x3923c0` | **CBRANCH** | `` | `(ram, 0x3923cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3923c0` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3923c0` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x3923c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3923c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3923cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3923cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3923d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| 19 | `0x3923d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 20 | `0x3923d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3923d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3923d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3923dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 24 | `0x3923e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3923e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3923e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x3923e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x3923e8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 29 | `0x3923e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| unit | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| width | (register, 0x4018, 8) | ? | — | 28 | 28 | 0 |
| height | (register, 0x4020, 8) | ? | — | 32 | 32 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 46 | 52 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 64 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| unit | int * | 1 |
| width | typedef png_charpp char * * | 1 |
| height | typedef png_charpp char * * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x3923e8 | COPY@0x3923e8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3923ac | — |
| block_1 | BlockNode | B1 | 0x3923b8 | — |
| block_2 | BlockNode | B2 | 0x3923bc | — |
| block_3 | BlockNode | B3 | 0x3923cc | — |
| block_4 | BlockNode | B4 | 0x3923e8 | — |
| block_5 | BlockNode | B5 | 0x3923c4 | — |
| stmt_0 | StmtNode | assignment | 0x3923b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3923b4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3923b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3923e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3923b8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3923b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3923e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3923bc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3923bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3923bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3923bc | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000005, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3923bc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3923c0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3923c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3923cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3923c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3923c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | return | 0x3923c8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3923c8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x3923cc | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3923cc | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3923d0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x3923d4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3923d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3923d8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3923d8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3923dc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3923e0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3923e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3923e4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3923e8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3923e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3923e8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3923b0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3923b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3923b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3923e8, 1) |  | (ram, 0x3923e8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3923b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3923b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3923e8, 1) |  | (ram, 0x3923e8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3923bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3923bc | (unique, 0x10000005, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000005, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3923bc | (unique, 0x10000035, 8) = (unique, 0x1000002d, 8) + (const, 0x1, 8) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8) | exact |
| 8 | 0x3923bc | (unique, 0x1000002d, 8) = cast((unique, 0x10000005, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000005, 8) | inferred |
| 9 | 0x3923bc | (unique, 0xbc00, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8) | inferred |
| 10 | 0x3923c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3923c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3923cc, 1) |  | (ram, 0x3923cc, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3923c0 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 13 | 0x3923c0 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 14 | 0x3923c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3923c8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3923cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3923cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14c, 8) | inferred |
| 18 | 0x3923d0 | (register, 0x4000, 4) = copy((const, 0x4000, 4)) | (register, 0x4000, 4) | (const, 0x4000, 4) | inferred |
| 19 | 0x3923d4 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 20 | 0x3923d4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x3923d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3923d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 23 | 0x3923dc | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 24 | 0x3923e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3923e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 26 | 0x3923e4 | *((register, 0x4020, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 8) | exact |
| 27 | 0x3923e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x3923e8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x3923e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3923ac\n0x3923b4"]
    BB1["Block 1\n0x3923b8\n0x3923b8"]
    BB2["Block 2\n0x3923bc\n0x3923c0"]
    BB3["Block 3\n0x3923cc\n0x3923e4"]
    BB4["Block 4\n0x3923e8\n0x3923e8"]
    BB5["Block 5\n0x3923c4\n0x3923c8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3923ac | 0x3923b4 | 0 | 2 |
| 1 | 0x3923b8 | 0x3923b8 | 1 | 2 |
| 2 | 0x3923bc | 0x3923c0 | 1 | 2 |
| 3 | 0x3923cc | 0x3923e4 | 1 | 1 |
| 4 | 0x3923e8 | 0x3923e8 | 3 | 0 |
| 5 | 0x3923c4 | 0x3923c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3923ac\n0x3923b7"]
    BB1["Block 1\n0x3923b8\n0x3923bb"]
    BB2["Block 2\n0x3923bc\n0x3923c3"]
    BB3["Block 3\n0x3923c4\n0x3923cb"]
    BB4["Block 4\n0x3923cc\n0x3923e7"]
    BB5["Block 5\n0x3923e8\n0x3923eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3923ac | 0x3923b7 | 3 |
| 1 | 0x3923b8 | 0x3923bb | 1 |
| 2 | 0x3923bc | 0x3923c3 | 2 |
| 3 | 0x3923c4 | 0x3923cb | 2 |
| 4 | 0x3923cc | 0x3923e7 | 7 |
| 5 | 0x3923e8 | 0x3923eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | unit | int * |
| parameter | width | typedef png_charpp char * * |
| parameter | height | typedef png_charpp char * * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
| `0x869fa8` | — | — | INDIRECTION | No | Yes |
| `0x894780` | — | — | DATA | No | Yes |
