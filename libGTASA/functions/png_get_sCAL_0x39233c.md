# Function: `png_get_sCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39233c` |
| **Signature** | `png_uint_32 png_get_sCAL(png_const_structrp png_ptr, png_const_inforp info_ptr, int * unit, double * width, double * height)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x39233c` .. `0x3923ab` |

## Function Metadata

**Comment:**

pngget.c:943
DWARF DIE: 170efe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39233c
 * Signature: png_uint_32 png_get_sCAL(png_const_structrp png_ptr, png_const_inforp info_ptr, int * unit, double * width, double * height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: int * | int
 */

/* pngget.c:943
   DWARF DIE: 170efe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32
png_get_sCAL(png_const_structrp png_ptr,png_const_inforp info_ptr,int *unit,double *width,
            double *height)

{
  png_uint_32 pVar1;
  double dVar2;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if ((*(byte *)((long)&info_ptr->valid + 1) >> 6 & 1) == 0) {
      pVar1 = 0;
    }
    else {
      *unit = (uint)info_ptr->scal_unit;
      dVar2 = atof(info_ptr->scal_s_width);
      *width = dVar2;
      dVar2 = atof(info_ptr->scal_s_height);
      pVar1 = 0x4000;
      *height = dVar2;
    }
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39235c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392360` | **CBRANCH** | `` | `(ram, 0x39239c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x392364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x392364` | **CBRANCH** | `` | `(ram, 0x39239c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x392368` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x392368` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (const, 0x1, 8)` | Integer addition |
| 8 | `0x392368` | **CAST** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 9 | `0x392368` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 10 | `0x39236c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x39236c` | **CBRANCH** | `` | `(ram, 0x392378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39236c` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x39236c` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x392370` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x392374` | **BRANCH** | `` | `(ram, 0x39239c, 1)` | Unconditional jump to target address |
| 16 | `0x392378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x392378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x39237c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 19 | `0x39237c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x392380` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x392380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x392384` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x392388` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 24 | `0x39238c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x39238c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x392390` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x392394` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| 28 | `0x392398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8)` | Store value to memory address |
| 29 | `0x39239c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3923a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x3923a8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar2 | (register, 0x5000, 8) | ? | — | 68 | 70 | 2 |
| dVar2 | (register, 0x5000, 8) | ? | — | 74 | 77 | 3 |
| pVar1 | (register, 0x4000, 4) | ? | — | 108 | 132 | 24 |
| pVar1 | (register, 0x4000, 4) | ? | — | 131 | 132 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 132 | 134 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 132 | 133 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 30 | 158 | 128 |
| unit | (register, 0x4010, 8) | ? | — | 64 | 64 | 0 |
| width | (register, 0x4018, 8) | ? | — | 70 | 70 | 0 |
| height | (register, 0x4020, 8) | ? | — | 77 | 77 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| unit | int * | 1 |
| width | double * | 1 |
| height | double * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x39239c | COPY@0x3923a8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 22

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39233c | — |
| block_1 | BlockNode | B1 | 0x392364 | — |
| block_2 | BlockNode | B2 | 0x392368 | — |
| block_3 | BlockNode | B3 | 0x392378 | — |
| block_4 | BlockNode | B4 | 0x392370 | — |
| block_5 | BlockNode | B5 | 0x39239c | — |
| stmt_0 | StmtNode | assignment | 0x39235c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392360 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392360 | 2 |
| expr_5 | ExprNode | None (ram, 0x39239c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x392364 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x392364 | 4 |
| expr_9 | ExprNode | None (ram, 0x39239c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x392368 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392368 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392368 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x392368 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000016, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392368 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000046, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x39236c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x39236c | 11 |
| expr_23 | ExprNode | None (ram, 0x392378, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x39236c | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39236c | 13 |
| expr_27 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x392370 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x392374 | 15 |
| expr_31 | ExprNode | None (ram, 0x39239c, 1) | — | — |
| stmt_32 | StmtNode | load | 0x392378 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x392378 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x39237c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39237c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | load | 0x392380 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x392380 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_44 | StmtNode | call | 0x392384 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x392388 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x39238c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39238c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_52 | StmtNode | call | 0x392390 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x392394 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x392398 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39239c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_60 | StmtNode | return | 0x3923a8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3923a8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39235c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392360 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392360 | if ((unique, 0x31600, 1)) goto (ram, 0x39239c, 1) |  | (ram, 0x39239c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x392364 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x392364 | if ((unique, 0x31600, 1)) goto (ram, 0x39239c, 1) |  | (ram, 0x39239c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x392368 | (unique, 0x10000016, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000016, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x392368 | (unique, 0x10000046, 8) = (unique, 0x1000003e, 8) + (const, 0x1, 8) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (const, 0x1, 8) | exact |
| 8 | 0x392368 | (unique, 0x1000003e, 8) = cast((unique, 0x10000016, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000016, 8) | inferred |
| 9 | 0x392368 | (unique, 0xbc00, 8) = cast((unique, 0x10000046, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000046, 8) | inferred |
| 10 | 0x39236c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 11 | 0x39236c | if ((unique, 0x30c00, 1)) goto (ram, 0x392378, 1) |  | (ram, 0x392378, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x39236c | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 13 | 0x39236c | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 14 | 0x392370 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x392374 | branch((ram, 0x39239c, 1)) |  | (ram, 0x39239c, 1) | inferred |
| 16 | 0x392378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x392378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14c, 8) | inferred |
| 18 | 0x39237c | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 19 | 0x39237c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x392380 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x392380 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 22 | 0x392384 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x392388 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 24 | 0x39238c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x39238c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 26 | 0x392390 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x392394 | (register, 0x4000, 4) = copy((const, 0x4000, 4)) | (register, 0x4000, 4) | (const, 0x4000, 4) | inferred |
| 28 | 0x392398 | *((register, 0x4020, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8) | exact |
| 29 | 0x39239c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 30 | 0x3923a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x3923a8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x39233c\n0x392360"]
    BB1["Block 1\n0x392364\n0x392364"]
    BB2["Block 2\n0x392368\n0x39236c"]
    BB3["Block 3\n0x392378\n0x392398"]
    BB4["Block 4\n0x392370\n0x392374"]
    BB5["Block 5\n0x39239c\n0x3923a8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39233c | 0x392360 | 0 | 2 |
| 1 | 0x392364 | 0x392364 | 1 | 2 |
| 2 | 0x392368 | 0x39236c | 1 | 2 |
| 3 | 0x392378 | 0x392398 | 1 | 1 |
| 4 | 0x392370 | 0x392374 | 1 | 1 |
| 5 | 0x39239c | 0x3923a8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x39233c\n0x392363"]
    BB1["Block 1\n0x392364\n0x392367"]
    BB2["Block 2\n0x392368\n0x39236f"]
    BB3["Block 3\n0x392370\n0x392377"]
    BB4["Block 4\n0x392378\n0x39239b"]
    BB5["Block 5\n0x39239c\n0x3923ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39233c | 0x392363 | 10 |
| 1 | 0x392364 | 0x392367 | 1 |
| 2 | 0x392368 | 0x39236f | 2 |
| 3 | 0x392370 | 0x392377 | 2 |
| 4 | 0x392378 | 0x39239b | 9 |
| 5 | 0x39239c | 0x3923ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | unit | int * |
| parameter | width | double * |
| parameter | height | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_sCAL["png_get_sCAL"]
    atof_callee["atof"]
    png_get_sCAL -->|"call"| atof_callee
    atof_callee["atof"]
    png_get_sCAL -->|"call"| atof_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x392384` | No | Yes | atof |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x392390` | No | Yes | atof |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869fa0` | — | — | INDIRECTION | No | Yes |
| `0x894760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_get_sCAL | — | WRITE | Yes | Yes |
