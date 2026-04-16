# Function: `png_get_pCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392230` |
| **Signature** | `png_uint_32 png_get_pCAL(png_const_structrp png_ptr, png_inforp info_ptr, png_charp * purpose, png_int_32 * X0, png_int_32 * X1, int * type, int * nparams, png_charp * units, png_charpp * params)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x392230` .. `0x3922ab` |

## Function Metadata

**Comment:**

pngget.c:890
DWARF DIE: 170df6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392230
 * Signature: png_uint_32 png_get_pCAL(png_const_structrp png_ptr, png_inforp info_ptr, png_charp * purpose, png_int_32 * X0, png_int_32 * X1, int * type, int * nparams, png_charp * units, png_charpp * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int * | int
 * TYPE: png_charp * | png_charp
 * TYPE: png_charpp * | png_charpp
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_int_32 * | png_int_32
 */

/* pngget.c:890
   DWARF DIE: 170df6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_pCAL(png_const_structrp png_ptr,png_inforp info_ptr,png_charp *purpose,png_int_32 *X0,
            png_int_32 *X1,int *type,int *nparams,png_charp *units,png_charpp *params)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    pVar1 = 0;
    if ((((params != (png_charpp *)0x0) &&
         (((units != (png_charp *)0x0 && (nparams != (int *)0x0)) && (type != (int *)0x0)))) &&
        (((X1 != (png_int_32 *)0x0 && (X0 != (png_int_32 *)0x0)) && (purpose != (png_charp *)0x0))))
       && ((info_ptr->valid >> 10 & 1) != 0)) {
      pVar1 = 0x400;
      *purpose = info_ptr->pcal_purpose;
      *X0 = info_ptr->pcal_X0;
      *X1 = info_ptr->pcal_X1;
      *type = (uint)info_ptr->pcal_type;
      *nparams = (uint)info_ptr->pcal_nparams;
      *units = info_ptr->pcal_units;
      *params = info_ptr->pcal_params;
    }
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392234` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392238` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392238` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x39223c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x39223c` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392244` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x392248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392248` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39224c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x39224c` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x392250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x392250` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x392254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x392254` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x392258` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x39225c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x39225c` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x392260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x392260` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x392264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x392264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x392268` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x392268` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x392268` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x392268` | **CBRANCH** | `` | `(ram, 0x3922a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x39226c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x39226c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x392270` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 29 | `0x392274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 8)` | Store value to memory address |
| 30 | `0x392278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x392278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x39227c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x392280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x392280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x392284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x392288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x392288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x39228c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4048, 4)` | Store value to memory address |
| 39 | `0x39228c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x392290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x392290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x392294` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4048, 4)` | Store value to memory address |
| 43 | `0x392294` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x392298` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x392298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x39229c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4048, 8)` | Store value to memory address |
| 47 | `0x3922a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3922a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3922a4` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 50 | `0x3922a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x3922a8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 52 | `0x3922a8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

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
| pVar1 | (register, 0x4000, 4) | ? | — | 81 | 91 | 10 |
| pVar1 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 91 | 93 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| type | (register, 0x4028, 8) | ? | — | 17 | 52 | 35 |
| nparams | (register, 0x4030, 8) | ? | — | 15 | 57 | 42 |
| units | (register, 0x4038, 8) | ? | — | 13 | 61 | 48 |
| params | (stack, 0x0, 8) | ? | — | 11 | 65 | 54 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 114 | 109 |
| purpose | (register, 0x4010, 8) | ? | — | 23 | 37 | 14 |
| X0 | (register, 0x4018, 8) | ? | — | 21 | 42 | 21 |
| X1 | (register, 0x4020, 8) | ? | — | 19 | 47 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | int * | 1 |
| nparams | int * | 1 |
| units | png_charp * | 1 |
| params | png_charpp * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| purpose | png_charp * | 1 |
| X0 | png_int_32 * | 1 |
| X1 | png_int_32 * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x3922a8 | COPY@0x3922a8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 40

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392230 | — |
| block_1 | BlockNode | B1 | 0x39223c | — |
| block_2 | BlockNode | B2 | 0x392240 | — |
| block_3 | BlockNode | B3 | 0x39224c | — |
| block_4 | BlockNode | B4 | 0x392250 | — |
| block_5 | BlockNode | B5 | 0x392254 | — |
| block_6 | BlockNode | B6 | 0x392258 | — |
| block_7 | BlockNode | B7 | 0x39225c | — |
| block_8 | BlockNode | B8 | 0x392260 | — |
| block_9 | BlockNode | B9 | 0x392264 | — |
| block_10 | BlockNode | B10 | 0x39226c | — |
| block_11 | BlockNode | B11 | 0x3922a8 | — |
| stmt_0 | StmtNode | assignment | 0x392234 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392238 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392238 | 2 |
| expr_5 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39223c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39223c | 4 |
| expr_9 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x392244 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392248 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392248 | 7 |
| expr_15 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x39224c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x39224c | 9 |
| expr_19 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x392250 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x392250 | 11 |
| expr_23 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x392254 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x392254 | 13 |
| expr_27 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x392258 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x392258 | 15 |
| expr_31 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x39225c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x39225c | 17 |
| expr_35 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x392260 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x392260 | 19 |
| expr_39 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x392264 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x392264 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x392268 | 22 |
| expr_45 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x392268 | 23 |
| expr_47 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x392268 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x392268 | 25 |
| expr_51 | ExprNode | None (ram, 0x3922a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x39226c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x39226c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x108, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x392270 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x400, 4) | — | — |
| stmt_58 | StmtNode | store | 0x392274 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | load | 0x392278 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x392278 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x110, 8) | — | — |
| stmt_64 | StmtNode | store | 0x39227c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x392280 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x392280 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x114, 8) | — | — |
| stmt_70 | StmtNode | store | 0x392284 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x392288 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x392288 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x128, 8) | — | — |
| stmt_76 | StmtNode | store | 0x39228c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39228c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x392290 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x392290 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x129, 8) | — | — |
| stmt_84 | StmtNode | store | 0x392294 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x392294 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x392298 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x392298 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_92 | StmtNode | store | 0x39229c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3922a0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3922a0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3922a4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3922a8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3922a8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3922a8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392234 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392238 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392238 | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x39223c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39223c | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392244 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x392248 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392248 | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x39224c | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 9 | 0x39224c | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x392250 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 11 | 0x392250 | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x392254 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 13 | 0x392254 | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x392258 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 15 | 0x392258 | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x39225c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x39225c | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x392260 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x392260 | if ((unique, 0x31600, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x392264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x392264 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 22 | 0x392268 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 23 | 0x392268 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 24 | 0x392268 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x392268 | if ((unique, 0x30c00, 1)) goto (ram, 0x3922a8, 1) |  | (ram, 0x3922a8, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x39226c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x39226c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x108, 8) | inferred |
| 28 | 0x392270 | (register, 0x4000, 4) = copy((const, 0x400, 4)) | (register, 0x4000, 4) | (const, 0x400, 4) | inferred |
| 29 | 0x392274 | *((register, 0x4010, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 8) | exact |
| 30 | 0x392278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x392278 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x110, 8) | inferred |
| 32 | 0x39227c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x392280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x392280 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x114, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x114, 8) | inferred |
| 35 | 0x392284 | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x392288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x392288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x128, 8) | inferred |
| 38 | 0x39228c | *((register, 0x4028, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4048, 4) | exact |
| 39 | 0x39228c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x392290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x392290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x129, 8) | inferred |
| 42 | 0x392294 | *((register, 0x4030, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4048, 4) | exact |
| 43 | 0x392294 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x392298 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x392298 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 46 | 0x39229c | *((register, 0x4038, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4048, 8) | exact |
| 47 | 0x3922a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3922a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 49 | 0x3922a4 | *((stack, 0x0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 8) | exact |
| 50 | 0x3922a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x3922a8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x3922a8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | params | png_charpp * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x392230\n0x392238"]
    BB1["Block 1\n0x39223c\n0x39223c"]
    BB2["Block 2\n0x392240\n0x392248"]
    BB3["Block 3\n0x39224c\n0x39224c"]
    BB4["Block 4\n0x392250\n0x392250"]
    BB5["Block 5\n0x392254\n0x392254"]
    BB6["Block 6\n0x392258\n0x392258"]
    BB7["Block 7\n0x39225c\n0x39225c"]
    BB8["Block 8\n0x392260\n0x392260"]
    BB9["Block 9\n0x392264\n0x392268"]
    BB10["Block 10\n0x39226c\n0x3922a4"]
    BB11["Block 11\n0x3922a8\n0x3922a8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392230 | 0x392238 | 0 | 2 |
| 1 | 0x39223c | 0x39223c | 1 | 2 |
| 2 | 0x392240 | 0x392248 | 1 | 2 |
| 3 | 0x39224c | 0x39224c | 1 | 2 |
| 4 | 0x392250 | 0x392250 | 1 | 2 |
| 5 | 0x392254 | 0x392254 | 1 | 2 |
| 6 | 0x392258 | 0x392258 | 1 | 2 |
| 7 | 0x39225c | 0x39225c | 1 | 2 |
| 8 | 0x392260 | 0x392260 | 1 | 2 |
| 9 | 0x392264 | 0x392268 | 1 | 2 |
| 10 | 0x39226c | 0x3922a4 | 1 | 1 |
| 11 | 0x3922a8 | 0x3922a8 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x392230\n0x39223b"]
    BB1["Block 1\n0x39223c\n0x39223f"]
    BB2["Block 2\n0x392240\n0x39224b"]
    BB3["Block 3\n0x39224c\n0x39224f"]
    BB4["Block 4\n0x392250\n0x392253"]
    BB5["Block 5\n0x392254\n0x392257"]
    BB6["Block 6\n0x392258\n0x39225b"]
    BB7["Block 7\n0x39225c\n0x39225f"]
    BB8["Block 8\n0x392260\n0x392263"]
    BB9["Block 9\n0x392264\n0x39226b"]
    BB10["Block 10\n0x39226c\n0x3922a7"]
    BB11["Block 11\n0x3922a8\n0x3922ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392230 | 0x39223b | 3 |
| 1 | 0x39223c | 0x39223f | 1 |
| 2 | 0x392240 | 0x39224b | 3 |
| 3 | 0x39224c | 0x39224f | 1 |
| 4 | 0x392250 | 0x392253 | 1 |
| 5 | 0x392254 | 0x392257 | 1 |
| 6 | 0x392258 | 0x39225b | 1 |
| 7 | 0x39225c | 0x39225f | 1 |
| 8 | 0x392260 | 0x392263 | 1 |
| 9 | 0x392264 | 0x39226b | 2 |
| 10 | 0x39226c | 0x3922a7 | 15 |
| 11 | 0x3922a8 | 0x3922ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | int * |
| parameter | nparams | int * |
| parameter | units | png_charp * |
| parameter | params | png_charpp * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | purpose | png_charp * |
| parameter | X0 | png_int_32 * |
| parameter | X1 | png_int_32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f90` | — | — | INDIRECTION | No | Yes |
| `0x894720` | — | — | DATA | No | Yes |
