# Function: `png_get_y_pixels_per_inch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391990` |
| **Signature** | `png_uint_32 png_get_y_pixels_per_inch(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x391990` .. `0x3919f3` |

## Function Metadata

**Comment:**

pngget.c:361
DWARF DIE: 1703eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391990
 * Signature: png_uint_32 png_get_y_pixels_per_inch(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv @ 0x32d2b0 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:361
   DWARF DIE: 1703eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_get_y_pixels_per_inch(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  int iVar1;
  png_uint_32 pVar2;
  png_uint_32 local_14;
  
                    /* Begin: inline png_uint_32 png_get_y_pixels_per_meter(png_const_structrp
                       png_ptr, png_const_inforp info_ptr) */
  if ((((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_const_inforp)0x0)) ||
      (-1 < (char)info_ptr->valid)) || (info_ptr->phys_unit_type != '\x01')) {
    pVar2 = 0;
  }
  else {
    pVar2 = info_ptr->y_pixels_per_unit;
                    /* Begin: inline png_uint_32 ppi_from_ppm(png_uint_32 ppm)
                       Unresolved local var: png_fixed_point result@[???] */
    if ((int)pVar2 < 0) {
      return 0;
    }
  }
  iVar1 = png_muldiv((png_fixed_point_p)&local_14,pVar2,0x7f,5000);
  pVar2 = 0;
  if (iVar1 != 0) {
    pVar2 = local_14;
  }
  return pVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391990` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x391990` | **CBRANCH** | `` | `(ram, 0x3919bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x391994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x391994` | **CBRANCH** | `` | `(ram, 0x3919bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x391998` | **LOAD** | `(unique, 0x10000049, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x391998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x391998` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x39199c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 8 | `0x39199c` | **CBRANCH** | `` | `(ram, 0x3919bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3919a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3919a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3919a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3919a8` | **CBRANCH** | `` | `(ram, 0x3919bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3919ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3919ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3919b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 16 | `0x3919b0` | **CBRANCH** | `` | `(ram, 0x3919c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3919b0` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 18 | `0x3919b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x3919b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3919bc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3919c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3919cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3919d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d2b0, 8), (unique, 0x10000059, 8), (register, 0x4008, 4), (...` | Direct function call |
| 24 | `0x3919d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3919d8` | **CAST** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x3919e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x3919e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x3919e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3919e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3919e8` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 31 | `0x3919e8` | **COPY** | `(unique, 0x10000051, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 32 | `0x3919f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x3919f0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 59 | 74 | 15 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 195 | 193 |
| pVar2 | (unique, 0x3b200, 4) | ? | — | 116 | 151 | 35 |
| pVar2 | (unique, 0x48f00, 4) | ? | — | 28 | 200 | 172 |
| pVar2 | (unique, 0x1000004d, 4) | ? | — | 116 | 198 | 82 |
| pVar2 | (unique, 0x10000051, 4) | ? | — | 116 | 199 | 83 |
| pVar2 | (register, 0x4008, 4) | ? | — | 59 | 174 | 115 |
| pVar2 | (register, 0x4008, 4) | ? | — | 174 | 175 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 188 | 188 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 188 | 199 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar2 | (unique, 0x3b200, 4) | 0x3919e8 | COPY@0x3919f0 |
| pVar2 | (register, 0x4008, 4) | 0x3919c0 | CALL@0x3919d8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391990 | — |
| block_1 | BlockNode | B1 | 0x391994 | — |
| block_2 | BlockNode | B2 | 0x391998 | — |
| block_3 | BlockNode | B3 | 0x3919a0 | — |
| block_4 | BlockNode | B4 | 0x3919bc | — |
| block_5 | BlockNode | B5 | 0x3919ac | — |
| block_6 | BlockNode | B6 | 0x3919c0 | — |
| block_7 | BlockNode | B7 | 0x3919e8 | — |
| block_8 | BlockNode | B8 | 0x3919e8 | — |
| block_9 | BlockNode | B9 | 0x3919b4 | — |
| stmt_0 | StmtNode | assignment | 0x391990 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x391990 | 1 |
| expr_3 | ExprNode | None (ram, 0x3919bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x391994 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x391994 | 3 |
| expr_7 | ExprNode | None (ram, 0x3919bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x391998 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x391998 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391998 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000049, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39199c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x39199c | 8 |
| expr_17 | ExprNode | None (ram, 0x3919bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3919a0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3919a0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3919a4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3919a8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3919bc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3919ac | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3919ac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3919b0 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000055, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3919b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3919c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3919b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 4) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | return | 0x3919b8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3919b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3919bc | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3919c0 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3919cc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3919d8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x32d2b0, 8), (unique, 0x10000059, 8), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x3919d8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3919d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3919e4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3919e8 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3919e8 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3919e8 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000004d, 4), (unique, 0x10000051, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3919e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3919e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000051, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_64 | StmtNode | return | 0x3919f0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3919f0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391990 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391990 | if ((unique, 0x31600, 1)) goto (ram, 0x3919bc, 1) |  | (ram, 0x3919bc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x391994 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x391994 | if ((unique, 0x31600, 1)) goto (ram, 0x3919bc, 1) |  | (ram, 0x3919bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x391998 | (unique, 0x10000049, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000049, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x391998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x391998 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000049, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000049, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39199c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 8 | 0x39199c | if ((unique, 0x30c00, 1)) goto (ram, 0x3919bc, 1) |  | (ram, 0x3919bc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3919a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3919a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 11 | 0x3919a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x3919a8 | if ((register, 0x108, 1)) goto (ram, 0x3919bc, 1) |  | (ram, 0x3919bc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3919ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3919ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 15 | 0x3919b0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000055, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000055, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3919b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3919c0, 1) |  | (ram, 0x3919c0, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3919b0 | (unique, 0x10000055, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000055, 4) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x3919b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x3919b8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3919bc | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3919c0 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x3919cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 23 | 0x3919d8 | (register, 0x4000, 4) = (ram, 0x32d2b0, 8)((unique, 0x10000059, 8), (register, 0x4008, 4), (const, 0x7f, 4), (const, 0x1388, 4)) | (register, 0x4000, 4) | (ram, 0x32d2b0, 8), (unique, 0x10000059, 8), (register, 0x4008, 4),... | inferred |
| 24 | 0x3919d8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x3b, 4) | inferred |
| 25 | 0x3919d8 | (unique, 0x10000059, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3919e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3919e8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x3919e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3919e8 | (unique, 0x3b200, 4) = phi((unique, 0x1000004d, 4), (unique, 0x10000051, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000004d, 4), (unique, 0x10000051, 4) | inferred |
| 30 | 0x3919e8 | (unique, 0x1000004d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000004d, 4) | (unique, 0x3b200, 4) | inferred |
| 31 | 0x3919e8 | (unique, 0x10000051, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x10000051, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 32 | 0x3919f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x3919f0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x391990\n0x391990"]
    BB1["Block 1\n0x391994\n0x391994"]
    BB2["Block 2\n0x391998\n0x39199c"]
    BB3["Block 3\n0x3919a0\n0x3919a8"]
    BB4["Block 4\n0x3919bc\n0x3919bc"]
    BB5["Block 5\n0x3919ac\n0x3919b0"]
    BB6["Block 6\n0x3919c0\n0x3919e8"]
    BB7["Block 7\n0x3919e8\n0x3919e8"]
    BB8["Block 8\n0x3919e8\n0x3919f0"]
    BB9["Block 9\n0x3919b4\n0x3919b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391990 | 0x391990 | 0 | 2 |
| 1 | 0x391994 | 0x391994 | 1 | 2 |
| 2 | 0x391998 | 0x39199c | 1 | 2 |
| 3 | 0x3919a0 | 0x3919a8 | 1 | 2 |
| 4 | 0x3919bc | 0x3919bc | 4 | 1 |
| 5 | 0x3919ac | 0x3919b0 | 1 | 2 |
| 6 | 0x3919c0 | 0x3919e8 | 2 | 2 |
| 7 | 0x3919e8 | 0x3919e8 | 1 | 1 |
| 8 | 0x3919e8 | 0x3919f0 | 2 | 0 |
| 9 | 0x3919b4 | 0x3919b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x391990\n0x391993"]
    BB1["Block 1\n0x391994\n0x391997"]
    BB2["Block 2\n0x391998\n0x39199f"]
    BB3["Block 3\n0x3919a0\n0x3919ab"]
    BB4["Block 4\n0x3919ac\n0x3919b3"]
    BB5["Block 5\n0x3919b4\n0x3919bb"]
    BB6["Block 6\n0x3919bc\n0x3919bf"]
    BB7["Block 7\n0x3919c0\n0x3919f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391990 | 0x391993 | 1 |
| 1 | 0x391994 | 0x391997 | 1 |
| 2 | 0x391998 | 0x39199f | 2 |
| 3 | 0x3919a0 | 0x3919ab | 3 |
| 4 | 0x3919ac | 0x3919b3 | 2 |
| 5 | 0x3919b4 | 0x3919bb | 2 |
| 6 | 0x3919bc | 0x3919bf | 1 |
| 7 | 0x3919c0 | 0x3919f3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |
| 5 | 9 |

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
| call_arg | callee: (ram, 0x32d2b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_y_pixels_per_inch["png_get_y_pixels_per_inch"]
    png_muldiv_callee["png_muldiv"]
    png_get_y_pixels_per_inch -->|"call"| png_muldiv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv` | `—` | `0x32d2b0` | `0x3919d8` | No | Yes | png_muldiv |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ed8` | — | — | INDIRECTION | No | Yes |
| `0x8944e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3919bc` | png_get_y_pixels_per_inch | png_get_y_pixels_per_inch | — | CONDITIONAL_JUMP | No | Yes |
