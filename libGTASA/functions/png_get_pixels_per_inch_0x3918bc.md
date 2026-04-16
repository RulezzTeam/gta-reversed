# Function: `png_get_pixels_per_inch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3918bc` |
| **Signature** | `png_uint_32 png_get_pixels_per_inch(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3918bc` .. `0x39192b` |

## Function Metadata

**Comment:**

pngget.c:349
DWARF DIE: 1702b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3918bc
 * Signature: png_uint_32 png_get_pixels_per_inch(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv @ 0x32d2b0 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: int | int
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:349
   DWARF DIE: 1702b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_get_pixels_per_inch(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  int iVar1;
  png_uint_32 pVar2;
  png_uint_32 local_14;
  
                    /* Begin: inline png_uint_32 png_get_pixels_per_meter(png_const_structrp
                       png_ptr, png_const_inforp info_ptr) */
  if ((((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_const_inforp)0x0)) ||
      (-1 < (char)info_ptr->valid)) ||
     ((info_ptr->phys_unit_type != '\x01' ||
      (pVar2 = info_ptr->x_pixels_per_unit, pVar2 != info_ptr->y_pixels_per_unit)))) {
    pVar2 = 0;
  }
  else {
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
| 0 | `0x3918c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3918c0` | **CBRANCH** | `` | `(ram, 0x3918f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3918c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3918c4` | **CBRANCH** | `` | `(ram, 0x3918f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3918c8` | **LOAD** | `(unique, 0x10000055, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3918c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3918c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x3918cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 8 | `0x3918cc` | **CBRANCH** | `` | `(ram, 0x3918f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3918d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3918d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3918d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3918d8` | **CBRANCH** | `` | `(ram, 0x3918f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3918dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x3918dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x3918dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3918dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3918e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3918e4` | **CBRANCH** | `` | `(ram, 0x3918f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3918e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x3918e8` | **CBRANCH** | `` | `(ram, 0x3918f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3918e8` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 22 | `0x3918f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3918f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3918f4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3918f8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x391904` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x391910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d2b0, 8), (unique, 0x10000065, 8), (register, 0x4008, 4), (...` | Direct function call |
| 28 | `0x391910` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x391910` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x39191c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x391920` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x391920` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x391920` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x391920` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 35 | `0x391920` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 36 | `0x391928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x391928` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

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
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 231 | 231 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 231 | 243 | 12 |
| pVar2 | (unique, 0x3b200, 4) | ? | — | 136 | 180 | 44 |
| pVar2 | (unique, 0x47c00, 4) | ? | — | 29 | 244 | 215 |
| pVar2 | (unique, 0x10000059, 4) | ? | — | 136 | 242 | 106 |
| pVar2 | (unique, 0x1000005d, 4) | ? | — | 136 | 243 | 107 |
| pVar2 | (register, 0x4008, 4) | ? | — | 76 | 214 | 138 |
| pVar2 | (register, 0x4008, 4) | ? | — | 214 | 215 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 76 | 91 | 15 |
| info_ptr | (register, 0x4008, 8) | ? | — | 3 | 239 | 236 |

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
| pVar2 | (unique, 0x3b200, 4) | 0x391920 | COPY@0x391928 |
| pVar2 | (register, 0x4008, 4) | 0x3918f8 | CALL@0x391910 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3918bc | — |
| block_1 | BlockNode | B1 | 0x3918c4 | — |
| block_2 | BlockNode | B2 | 0x3918c8 | — |
| block_3 | BlockNode | B3 | 0x3918d0 | — |
| block_4 | BlockNode | B4 | 0x3918dc | — |
| block_5 | BlockNode | B5 | 0x3918f4 | — |
| block_6 | BlockNode | B6 | 0x3918e8 | — |
| block_7 | BlockNode | B7 | 0x3918f8 | — |
| block_8 | BlockNode | B8 | 0x391920 | — |
| block_9 | BlockNode | B9 | 0x391920 | — |
| block_10 | BlockNode | B10 | 0x3918ec | — |
| stmt_0 | StmtNode | assignment | 0x3918c0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3918c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3918f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3918c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3918c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3918f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3918c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3918c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3918c8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000055, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3918cc | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3918cc | 8 |
| expr_17 | ExprNode | None (ram, 0x3918f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3918d0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3918d0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3918d4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3918d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3918f4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3918dc | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3918dc | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3918dc | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3918dc | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3918e0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3918e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3918f4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3918e8 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3918e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3918f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3918e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 4) (unique, 0x47c00, 4) | — | — |
| stmt_44 | StmtNode | return | 0x3918f0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3918f0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3918f4 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3918f8 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x391904 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_54 | StmtNode | call | 0x391910 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x32d2b0, 8), (unique, 0x10000065, 8), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x391910 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x391910 | 29 |
| expr_59 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39191c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x391920 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x391920 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x391920 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000059, 4), (unique, 0x1000005d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x391920 | 34 |
| expr_69 | ExprNode | (unique, 0x10000059, 4) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x391920 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005d, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_72 | StmtNode | return | 0x391928 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x391928 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3918c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3918c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3918f4, 1) |  | (ram, 0x3918f4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3918c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3918c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3918f4, 1) |  | (ram, 0x3918f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3918c8 | (unique, 0x10000055, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000055, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3918c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3918c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000055, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000055, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3918cc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 8 | 0x3918cc | if ((unique, 0x30c00, 1)) goto (ram, 0x3918f4, 1) |  | (ram, 0x3918f4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3918d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3918d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 11 | 0x3918d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x3918d8 | if ((register, 0x108, 1)) goto (ram, 0x3918f4, 1) |  | (ram, 0x3918f4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3918dc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x3918dc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x3918dc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 16 | 0x3918dc | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 17 | 0x3918e0 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 18 | 0x3918e4 | if ((register, 0x108, 1)) goto (ram, 0x3918f4, 1) |  | (ram, 0x3918f4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3918e8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000061, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3918e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3918f8, 1) |  | (ram, 0x3918f8, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x3918e8 | (unique, 0x10000061, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000061, 4) | (unique, 0x47c00, 4) | inferred |
| 22 | 0x3918f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3918f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3918f4 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3918f8 | (register, 0x4008, 4) = phi((unique, 0x47c00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | inferred |
| 26 | 0x391904 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 27 | 0x391910 | (register, 0x4000, 4) = (ram, 0x32d2b0, 8)((unique, 0x10000065, 8), (register, 0x4008, 4), (const, 0x7f, 4), (const, 0x1388, 4)) | (register, 0x4000, 4) | (ram, 0x32d2b0, 8), (unique, 0x10000065, 8), (register, 0x4008, 4),... | inferred |
| 28 | 0x391910 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x4c, 4) | inferred |
| 29 | 0x391910 | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x39191c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x391920 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x391920 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x391920 | (unique, 0x3b200, 4) = phi((unique, 0x10000059, 4), (unique, 0x1000005d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000059, 4), (unique, 0x1000005d, 4) | inferred |
| 34 | 0x391920 | (unique, 0x10000059, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000059, 4) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x391920 | (unique, 0x1000005d, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x1000005d, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 36 | 0x391928 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x391928 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3918bc\n0x3918c0"]
    BB1["Block 1\n0x3918c4\n0x3918c4"]
    BB2["Block 2\n0x3918c8\n0x3918cc"]
    BB3["Block 3\n0x3918d0\n0x3918d8"]
    BB4["Block 4\n0x3918dc\n0x3918e4"]
    BB5["Block 5\n0x3918f4\n0x3918f4"]
    BB6["Block 6\n0x3918e8\n0x3918e8"]
    BB7["Block 7\n0x3918f8\n0x391920"]
    BB8["Block 8\n0x391920\n0x391920"]
    BB9["Block 9\n0x391920\n0x391928"]
    BB10["Block 10\n0x3918ec\n0x3918f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3918bc | 0x3918c0 | 0 | 2 |
| 1 | 0x3918c4 | 0x3918c4 | 1 | 2 |
| 2 | 0x3918c8 | 0x3918cc | 1 | 2 |
| 3 | 0x3918d0 | 0x3918d8 | 1 | 2 |
| 4 | 0x3918dc | 0x3918e4 | 1 | 2 |
| 5 | 0x3918f4 | 0x3918f4 | 5 | 1 |
| 6 | 0x3918e8 | 0x3918e8 | 1 | 2 |
| 7 | 0x3918f8 | 0x391920 | 2 | 2 |
| 8 | 0x391920 | 0x391920 | 1 | 1 |
| 9 | 0x391920 | 0x391928 | 2 | 0 |
| 10 | 0x3918ec | 0x3918f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3918bc\n0x3918c3"]
    BB1["Block 1\n0x3918c4\n0x3918c7"]
    BB2["Block 2\n0x3918c8\n0x3918cf"]
    BB3["Block 3\n0x3918d0\n0x3918db"]
    BB4["Block 4\n0x3918dc\n0x3918e7"]
    BB5["Block 5\n0x3918e8\n0x3918eb"]
    BB6["Block 6\n0x3918ec\n0x3918f3"]
    BB7["Block 7\n0x3918f4\n0x3918f7"]
    BB8["Block 8\n0x3918f8\n0x39192b"]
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
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3918bc | 0x3918c3 | 2 |
| 1 | 0x3918c4 | 0x3918c7 | 1 |
| 2 | 0x3918c8 | 0x3918cf | 2 |
| 3 | 0x3918d0 | 0x3918db | 3 |
| 4 | 0x3918dc | 0x3918e7 | 3 |
| 5 | 0x3918e8 | 0x3918eb | 1 |
| 6 | 0x3918ec | 0x3918f3 | 2 |
| 7 | 0x3918f4 | 0x3918f7 | 1 |
| 8 | 0x3918f8 | 0x39192b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 0 | 7 |
| 6 | 10 |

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
    png_get_pixels_per_inch["png_get_pixels_per_inch"]
    png_muldiv_callee["png_muldiv"]
    png_get_pixels_per_inch -->|"call"| png_muldiv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv` | `—` | `0x32d2b0` | `0x391910` | No | Yes | png_muldiv |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ec8` | — | — | INDIRECTION | No | Yes |
| `0x8944a0` | — | — | DATA | No | Yes |
