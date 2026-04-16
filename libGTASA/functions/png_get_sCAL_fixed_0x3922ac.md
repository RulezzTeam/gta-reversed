# Function: `png_get_sCAL_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3922ac` |
| **Signature** | `png_uint_32 png_get_sCAL_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, int * unit, png_fixed_point * width, png_fixed_point * height)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3922ac` .. `0x39233b` |

## Function Metadata

**Comment:**

pngget.c:920
DWARF DIE: 170e93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3922ac
 * Signature: png_uint_32 png_get_sCAL_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, int * unit, png_fixed_point * width, png_fixed_point * height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * CALLEE: png_fixed @ 0x31a9b0 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: int * | int
 * TYPE: png_fixed_point * | png_fixed_point
 * TYPE: double | double
 */

/* pngget.c:920
   DWARF DIE: 170e93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32
png_get_sCAL_fixed(png_const_structrp png_ptr,png_const_inforp info_ptr,int *unit,
                  png_fixed_point *width,png_fixed_point *height)

{
  png_uint_32 pVar1;
  png_fixed_point pVar2;
  double dVar3;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if ((*(byte *)((long)&info_ptr->valid + 1) >> 6 & 1) == 0) {
      pVar1 = 0;
    }
    else {
      *unit = (uint)info_ptr->scal_unit;
      dVar3 = atof(info_ptr->scal_s_width);
      pVar2 = png_fixed(png_ptr,dVar3,"sCAL width");
      *width = pVar2;
      dVar3 = atof(info_ptr->scal_s_height);
      pVar2 = png_fixed(png_ptr,dVar3,"sCAL height");
      *height = pVar2;
      pVar1 = 0x4000;
    }
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3922cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3922d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3922d0` | **CBRANCH** | `` | `(ram, 0x39232c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3922d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3922d4` | **CBRANCH** | `` | `(ram, 0x39232c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3922d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3922d8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3922d8` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8)` | Integer addition |
| 8 | `0x3922d8` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 9 | `0x3922d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 10 | `0x3922dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x3922dc` | **CBRANCH** | `` | `(ram, 0x3922e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3922dc` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3922dc` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x3922e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x3922e4` | **BRANCH** | `` | `(ram, 0x39232c, 1)` | Unconditional jump to target address |
| 16 | `0x3922e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3922e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3922ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 19 | `0x3922ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3922f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3922f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3922f4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x392304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 24 | `0x392304` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x8175d7, 8)` | Direct copy/assignment of a value |
| 25 | `0x392308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4)` | Store value to memory address |
| 26 | `0x39230c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x39230c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x392310` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x392320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 30 | `0x392320` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x8175ea, 8)` | Direct copy/assignment of a value |
| 31 | `0x392324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4000, 4)` | Store value to memory address |
| 32 | `0x392328` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x39232c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x392338` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x392338` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| pVar2 | (register, 0x4000, 4) | ? | — | 86 | 88 | 2 |
| pVar2 | (register, 0x4000, 4) | ? | — | 103 | 105 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 156 | 200 | 44 |
| pVar1 | (register, 0x4000, 4) | ? | — | 199 | 200 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 200 | 202 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 200 | 201 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 31 | 103 | 72 |
| info_ptr | (register, 0x4008, 8) | ? | — | 33 | 249 | 216 |
| unit | (register, 0x4010, 8) | ? | — | 71 | 71 | 0 |
| width | (register, 0x4018, 8) | ? | — | 88 | 88 | 0 |
| height | (register, 0x4020, 8) | ? | — | 105 | 105 | 0 |
| dVar3 | (register, 0x5000, 8) | ? | — | 75 | 86 | 11 |
| dVar3 | (register, 0x5000, 8) | ? | — | 92 | 103 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| unit | int * | 1 |
| width | png_fixed_point * | 1 |
| height | png_fixed_point * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar2 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |
| pVar2 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x39232c | COPY@0x392338 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 28

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3922ac | — |
| block_1 | BlockNode | B1 | 0x3922d4 | — |
| block_2 | BlockNode | B2 | 0x3922d8 | — |
| block_3 | BlockNode | B3 | 0x3922e8 | — |
| block_4 | BlockNode | B4 | 0x3922e0 | — |
| block_5 | BlockNode | B5 | 0x39232c | — |
| stmt_0 | StmtNode | assignment | 0x3922cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3922d0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3922d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x39232c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3922d4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3922d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x39232c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3922d8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3922d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3922d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3922d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3922d8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3922dc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3922dc | 11 |
| expr_23 | ExprNode | None (ram, 0x3922e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3922dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3922dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3922e0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3922e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x39232c, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3922e8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3922e8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3922ec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3922ec | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3922f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3922f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3922f4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x392304 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x392304 | 24 |
| expr_49 | ExprNode | (unique, 0x10000030, 8) (const, 0x8175d7, 8) | — | — |
| stmt_50 | StmtNode | store | 0x392308 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x39230c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x39230c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_56 | StmtNode | call | 0x392310 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | call | 0x392320 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x392320 | 30 |
| expr_61 | ExprNode | (unique, 0x10000040, 8) (const, 0x8175ea, 8) | — | — |
| stmt_62 | StmtNode | store | 0x392324 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x392328 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39232c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_68 | StmtNode | return | 0x392338 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x392338 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3922cc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3922d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3922d0 | if ((unique, 0x31600, 1)) goto (ram, 0x39232c, 1) |  | (ram, 0x39232c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3922d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3922d4 | if ((unique, 0x31600, 1)) goto (ram, 0x39232c, 1) |  | (ram, 0x39232c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3922d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3922d8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3922d8 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x1, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x1, 8) | exact |
| 8 | 0x3922d8 | (unique, 0x10000070, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000048, 8) | inferred |
| 9 | 0x3922d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8) | inferred |
| 10 | 0x3922dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3922dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3922e8, 1) |  | (ram, 0x3922e8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3922dc | (unique, 0x10000024, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 13 | 0x3922dc | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 14 | 0x3922e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x3922e4 | branch((ram, 0x39232c, 1)) |  | (ram, 0x39232c, 1) | inferred |
| 16 | 0x3922e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3922e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14c, 8) | inferred |
| 18 | 0x3922ec | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 19 | 0x3922ec | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x3922f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3922f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 22 | 0x3922f4 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x392304 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x10000030, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 24 | 0x392304 | (unique, 0x10000030, 8) = copy((const, 0x8175d7, 8)) | (unique, 0x10000030, 8) | (const, 0x8175d7, 8) | inferred |
| 25 | 0x392308 | *((register, 0x4018, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | exact |
| 26 | 0x39230c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x39230c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 28 | 0x392310 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x392320 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x10000040, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 30 | 0x392320 | (unique, 0x10000040, 8) = copy((const, 0x8175ea, 8)) | (unique, 0x10000040, 8) | (const, 0x8175ea, 8) | inferred |
| 31 | 0x392324 | *((register, 0x4020, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4000, 4) | exact |
| 32 | 0x392328 | (register, 0x4000, 4) = copy((const, 0x4000, 4)) | (register, 0x4000, 4) | (const, 0x4000, 4) | inferred |
| 33 | 0x39232c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 34 | 0x392338 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x392338 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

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
    BB0["Block 0\n0x3922ac\n0x3922d0"]
    BB1["Block 1\n0x3922d4\n0x3922d4"]
    BB2["Block 2\n0x3922d8\n0x3922dc"]
    BB3["Block 3\n0x3922e8\n0x392328"]
    BB4["Block 4\n0x3922e0\n0x3922e4"]
    BB5["Block 5\n0x39232c\n0x392338"]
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
| 0 | 0x3922ac | 0x3922d0 | 0 | 2 |
| 1 | 0x3922d4 | 0x3922d4 | 1 | 2 |
| 2 | 0x3922d8 | 0x3922dc | 1 | 2 |
| 3 | 0x3922e8 | 0x392328 | 1 | 1 |
| 4 | 0x3922e0 | 0x3922e4 | 1 | 1 |
| 5 | 0x39232c | 0x392338 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3922ac\n0x3922d3"]
    BB1["Block 1\n0x3922d4\n0x3922d7"]
    BB2["Block 2\n0x3922d8\n0x3922df"]
    BB3["Block 3\n0x3922e0\n0x3922e7"]
    BB4["Block 4\n0x3922e8\n0x39232b"]
    BB5["Block 5\n0x39232c\n0x39233b"]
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
| 0 | 0x3922ac | 0x3922d3 | 10 |
| 1 | 0x3922d4 | 0x3922d7 | 1 |
| 2 | 0x3922d8 | 0x3922df | 2 |
| 3 | 0x3922e0 | 0x3922e7 | 2 |
| 4 | 0x3922e8 | 0x39232b | 17 |
| 5 | 0x39232c | 0x39233b | 4 |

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
| parameter | width | png_fixed_point * |
| parameter | height | png_fixed_point * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_sCAL_fixed["png_get_sCAL_fixed"]
    atof_callee["atof"]
    png_get_sCAL_fixed -->|"call"| atof_callee
    png_fixed_callee["png_fixed"]
    png_get_sCAL_fixed -->|"call"| png_fixed_callee
    atof_callee["atof"]
    png_get_sCAL_fixed -->|"call"| atof_callee
    png_fixed_callee["png_fixed"]
    png_get_sCAL_fixed -->|"call"| png_fixed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x3922f4` | No | Yes | atof |
| `png_fixed` | `—` | `0x31a9b0` | `0x392304` | No | Yes | png_fixed |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x392310` | No | Yes | atof |
| `png_fixed` | `—` | `0x31a9b0` | `0x392320` | No | Yes | png_fixed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f98` | — | — | INDIRECTION | No | Yes |
| `0x894738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_get_sCAL_fixed | — | WRITE | Yes | Yes |
