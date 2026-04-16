# Function: `png_get_pHYs_dpi`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391aec` |
| **Signature** | `png_uint_32 png_get_pHYs_dpi(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * res_x, png_uint_32 * res_y, int * unit_type)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x391aec` .. `0x391b9b` |

## Function Metadata

**Comment:**

pngget.c:421
DWARF DIE: 170674
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391aec
 * Signature: png_uint_32 png_get_pHYs_dpi(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * res_x, png_uint_32 * res_y, int * unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: double | double
 * TYPE: byte | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: png_uint_32 * | png_uint_32
 * TYPE: int * | int
 */

/* pngget.c:421
   DWARF DIE: 170674
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_pHYs_dpi(png_const_structrp png_ptr,png_const_inforp info_ptr,png_uint_32 *res_x,
                png_uint_32 *res_y,int *unit_type)

{
  byte bVar1;
  png_uint_32 pVar2;
  double dVar3;
  
                    /* Unresolved local var: png_uint_32 retval@[???] */
  pVar2 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (-1 < (char)info_ptr->valid) {
      return 0;
    }
    if (res_x == (png_uint_32 *)0x0) {
      pVar2 = 0;
    }
    else {
      pVar2 = 0x80;
      *res_x = info_ptr->x_pixels_per_unit;
    }
    if (res_y != (png_uint_32 *)0x0) {
      pVar2 = 0x80;
      *res_y = info_ptr->y_pixels_per_unit;
    }
    if (unit_type != (int *)0x0) {
      bVar1 = info_ptr->phys_unit_type;
      *unit_type = (uint)bVar1;
      if (bVar1 == 1) {
        if (res_x != (png_uint_32 *)0x0) {
          dVar3 = (double)NEON_ucvtf((ulong)*res_x);
          *res_x = (int)(dVar3 * 0.0254 + 0.5);
        }
        if (res_y != (png_uint_32 *)0x0) {
          dVar3 = (double)NEON_ucvtf((ulong)*res_y);
          *res_y = (int)(dVar3 * 0.0254 + 0.5);
        }
      }
      pVar2 = 0x80;
    }
  }
  return pVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391af0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391af4` | **CBRANCH** | `` | `(ram, 0x391b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391af8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391af8` | **CBRANCH** | `` | `(ram, 0x391b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391afc` | **LOAD** | `(unique, 0x10000033, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391afc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x391b00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 9 | `0x391b00` | **CBRANCH** | `` | `(ram, 0x391b0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x391b08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x391b08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x391b0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x391b0c` | **CBRANCH** | `` | `(ram, 0x391b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x391b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x391b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391b14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 17 | `0x391b18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x391b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x391b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 21 | `0x391b28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x391b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x391b2c` | **CBRANCH** | `` | `(ram, 0x391b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x391b2c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000002c, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x391b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x391b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x391b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x391b34` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x391b38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4)` | Store value to memory address |
| 30 | `0x391b3c` | **CBRANCH** | `` | `(ram, 0x391b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x391b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x391b40` | **CBRANCH** | `` | `(ram, 0x391b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x391b44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 34 | `0x391b44` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x391b54` | **CALLOTHER** | `(unique, 0x10000037, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x391b54` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 37 | `0x391b58` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8)` | Floating-point multiplication |
| 38 | `0x391b58` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 39 | `0x391b5c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 40 | `0x391b60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 41 | `0x391b64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x391b64` | **CBRANCH** | `` | `(ram, 0x391b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x391b68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 44 | `0x391b68` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x391b78` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x391b78` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 47 | `0x391b7c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8)` | Floating-point multiplication |
| 48 | `0x391b7c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 49 | `0x391b80` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 50 | `0x391b84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 51 | `0x391b88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 52 | `0x391b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x391b8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 54 | `0x391b8c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x391b90` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x391b94` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x391b94` | **CBRANCH** | `` | `(ram, 0x391b20, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 58 | `0x391b94` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar3 | (register, 0x5000, 8) | ? | — | 73 | 261 | 188 |
| dVar3 | (register, 0x5000, 8) | ? | — | 98 | 262 | 164 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 38 | 166 | 128 |
| pVar2 | (unique, 0x0, 4) | ? | — | 107 | 256 | 149 |
| pVar2 | (unique, 0x1000002c, 4) | ? | — | 230 | 256 | 26 |
| pVar2 | (register, 0x4000, 4) | ? | — | 157 | 228 | 71 |
| pVar2 | (register, 0x4000, 4) | ? | — | 227 | 228 | 1 |
| pVar2 | (register, 0x4000, 4) | ? | — | 228 | 230 | 2 |
| pVar2 | (register, 0x4000, 4) | ? | — | 228 | 229 | 1 |
| pVar2 | (register, 0x4000, 4) | ? | — | 230 | 232 | 2 |
| pVar2 | (register, 0x4000, 4) | ? | — | 233 | 256 | 23 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 255 | 250 |
| res_x | (register, 0x4010, 8) | ? | — | 19 | 78 | 59 |
| res_y | (register, 0x4018, 8) | ? | — | 34 | 109 | 75 |
| unit_type | (register, 0x4020, 8) | ? | — | 35 | 51 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| res_x | png_uint_32 * | 1 |
| res_y | png_uint_32 * | 1 |
| unit_type | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar2 | (unique, 0x1000002c, 4) | 0x391b94 | MULTIEQUAL@0x391b2c |
| pVar2 | (register, 0x4000, 4) | 0x391b8c | COPY@0x391b8c |
| pVar2 | (register, 0x4000, 4) | 0x391b2c | MULTIEQUAL@0x391b8c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391aec | — |
| block_1 | BlockNode | B1 | 0x391af8 | — |
| block_2 | BlockNode | B2 | 0x391afc | — |
| block_3 | BlockNode | B3 | 0x391b04 | — |
| block_4 | BlockNode | B4 | 0x391b0c | — |
| block_5 | BlockNode | B5 | 0x391b90 | — |
| block_6 | BlockNode | B6 | 0x391b10 | — |
| block_7 | BlockNode | B7 | 0x391b94 | — |
| block_8 | BlockNode | B8 | 0x391b20 | — |
| block_9 | BlockNode | B9 | 0x391b2c | — |
| block_10 | BlockNode | B10 | 0x391b30 | — |
| block_11 | BlockNode | B11 | 0x391b40 | — |
| block_12 | BlockNode | B12 | 0x391b44 | — |
| block_13 | BlockNode | B13 | 0x391b64 | — |
| block_14 | BlockNode | B14 | 0x391b68 | — |
| block_15 | BlockNode | B15 | 0x391b88 | — |
| block_16 | BlockNode | B16 | 0x391b8c | — |
| stmt_0 | StmtNode | assignment | 0x391af0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391af4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391af4 | 2 |
| expr_5 | ExprNode | None (ram, 0x391b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391af8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391af8 | 4 |
| expr_9 | ExprNode | None (ram, 0x391b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391afc | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391afc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391afc | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000033, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x391b00 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x391b00 | 9 |
| expr_19 | ExprNode | None (ram, 0x391b0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | return | 0x391b08 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x391b08 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x391b0c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x391b0c | 13 |
| expr_27 | ExprNode | None (ram, 0x391b90, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x391b10 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391b10 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391b14 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_34 | StmtNode | store | 0x391b18 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x391b20 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391b20 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x391b24 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_42 | StmtNode | store | 0x391b28 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391b2c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x391b2c | 23 |
| expr_47 | ExprNode | None (ram, 0x391b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x391b2c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x1000002c, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x391b30 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x391b30 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x391b34 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x391b34 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | store | 0x391b38 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x391b3c | 30 |
| expr_61 | ExprNode | None (ram, 0x391b88, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x391b40 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x391b40 | 32 |
| expr_65 | ExprNode | None (ram, 0x391b64, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x391b44 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x391b44 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | call | 0x391b54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000037, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x391b54 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 8) (unique, 0x10000037, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x391b58 | 37 |
| expr_75 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x391b58 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x391b5c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x391b60 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x391b64 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x391b64 | 42 |
| expr_85 | ExprNode | None (ram, 0x391b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x391b68 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x391b68 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x391b78 | 45 |
| expr_91 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x391b78 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x391b7c | 47 |
| expr_95 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x391b7c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x391b80 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x391b84 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x391b88 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_104 | StmtNode | return | 0x391b8c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x391b8c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x391b8c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x391b90 | 55 |
| expr_111 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x391b94 | 56 |
| expr_113 | ExprNode | (unique, 0x10000030, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x391b94 | 57 |
| expr_115 | ExprNode | None (ram, 0x391b20, 1), (unique, 0x10000030, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x391b94 | 58 |
| expr_117 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x0, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391af0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391af4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391af4 | if ((unique, 0x31600, 1)) goto (ram, 0x391b8c, 1) |  | (ram, 0x391b8c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391af8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391af8 | if ((unique, 0x31600, 1)) goto (ram, 0x391b8c, 1) |  | (ram, 0x391b8c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391afc | (unique, 0x10000033, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000033, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x391afc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000033, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000033, 4), (const, 0x0, 4) | inferred |
| 8 | 0x391b00 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 9 | 0x391b00 | if ((unique, 0x30c00, 1)) goto (ram, 0x391b0c, 1) |  | (ram, 0x391b0c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x391b08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x391b08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x391b0c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x391b0c | if ((unique, 0x31600, 1)) goto (ram, 0x391b90, 1) |  | (ram, 0x391b90, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x391b10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x391b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 16 | 0x391b14 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 17 | 0x391b18 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x391b20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x391b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 20 | 0x391b24 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 21 | 0x391b28 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x391b2c | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 23 | 0x391b2c | if ((unique, 0x31600, 1)) goto (ram, 0x391b8c, 1) |  | (ram, 0x391b8c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x391b2c | (register, 0x4000, 4) = phi((unique, 0x1000002c, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000002c, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x391b30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x391b30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 27 | 0x391b34 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 28 | 0x391b34 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x391b38 | *((register, 0x4020, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | exact |
| 30 | 0x391b3c | if ((register, 0x108, 1)) goto (ram, 0x391b88, 1) |  | (ram, 0x391b88, 1), (register, 0x108, 1) | inferred |
| 31 | 0x391b40 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x391b40 | if ((unique, 0x31600, 1)) goto (ram, 0x391b64, 1) |  | (ram, 0x391b64, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x391b44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 34 | 0x391b44 | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 35 | 0x391b54 | (unique, 0x10000037, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x10000037, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 36 | 0x391b54 | (register, 0x5000, 8) = cast((unique, 0x10000037, 8)) | (register, 0x5000, 8) | (unique, 0x10000037, 8) | inferred |
| 37 | 0x391b58 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8) | inferred |
| 38 | 0x391b58 | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 39 | 0x391b5c | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 40 | 0x391b60 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 41 | 0x391b64 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x391b64 | if ((unique, 0x31600, 1)) goto (ram, 0x391b88, 1) |  | (ram, 0x391b88, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x391b68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 44 | 0x391b68 | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 45 | 0x391b78 | (unique, 0x1000003f, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000003f, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 46 | 0x391b78 | (register, 0x5000, 8) = cast((unique, 0x1000003f, 8)) | (register, 0x5000, 8) | (unique, 0x1000003f, 8) | inferred |
| 47 | 0x391b7c | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x3f9a027525460aa6, 8) | inferred |
| 48 | 0x391b7c | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 49 | 0x391b80 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 50 | 0x391b84 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 51 | 0x391b88 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 52 | 0x391b8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x391b8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x391b8c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 55 | 0x391b90 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x391b94 | (unique, 0x10000030, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000030, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x391b94 | if ((unique, 0x10000030, 1)) goto (ram, 0x391b20, 1) |  | (ram, 0x391b20, 1), (unique, 0x10000030, 1) | inferred |
| 58 | 0x391b94 | (unique, 0x1000002c, 4) = phi((unique, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x1000002c, 4) | (unique, 0x0, 4), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x391aec\n0x391af4"]
    BB1["Block 1\n0x391af8\n0x391af8"]
    BB2["Block 2\n0x391afc\n0x391b00"]
    BB3["Block 3\n0x391b04\n0x391b08"]
    BB4["Block 4\n0x391b0c\n0x391b0c"]
    BB5["Block 5\n0x391b90\n0x391b94"]
    BB6["Block 6\n0x391b10\n0x391b1c"]
    BB7["Block 7\n0x391b94\n0x391b94"]
    BB8["Block 8\n0x391b20\n0x391b28"]
    BB9["Block 9\n0x391b2c\n0x391b2c"]
    BB10["Block 10\n0x391b30\n0x391b3c"]
    BB11["Block 11\n0x391b40\n0x391b40"]
    BB12["Block 12\n0x391b44\n0x391b60"]
    BB13["Block 13\n0x391b64\n0x391b64"]
    BB14["Block 14\n0x391b68\n0x391b84"]
    BB15["Block 15\n0x391b88\n0x391b88"]
    BB16["Block 16\n0x391b8c\n0x391b8c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391aec | 0x391af4 | 0 | 2 |
| 1 | 0x391af8 | 0x391af8 | 1 | 2 |
| 2 | 0x391afc | 0x391b00 | 1 | 2 |
| 3 | 0x391b04 | 0x391b08 | 1 | 0 |
| 4 | 0x391b0c | 0x391b0c | 1 | 2 |
| 5 | 0x391b90 | 0x391b94 | 1 | 1 |
| 6 | 0x391b10 | 0x391b1c | 1 | 1 |
| 7 | 0x391b94 | 0x391b94 | 2 | 2 |
| 8 | 0x391b20 | 0x391b28 | 1 | 1 |
| 9 | 0x391b2c | 0x391b2c | 2 | 2 |
| 10 | 0x391b30 | 0x391b3c | 1 | 2 |
| 11 | 0x391b40 | 0x391b40 | 1 | 2 |
| 12 | 0x391b44 | 0x391b60 | 1 | 1 |
| 13 | 0x391b64 | 0x391b64 | 2 | 2 |
| 14 | 0x391b68 | 0x391b84 | 1 | 1 |
| 15 | 0x391b88 | 0x391b88 | 3 | 1 |
| 16 | 0x391b8c | 0x391b8c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x391aec\n0x391af7"]
    BB1["Block 1\n0x391af8\n0x391afb"]
    BB2["Block 2\n0x391afc\n0x391b03"]
    BB3["Block 3\n0x391b04\n0x391b0b"]
    BB4["Block 4\n0x391b0c\n0x391b0f"]
    BB5["Block 5\n0x391b10\n0x391b1f"]
    BB6["Block 6\n0x391b20\n0x391b2b"]
    BB7["Block 7\n0x391b2c\n0x391b2f"]
    BB8["Block 8\n0x391b30\n0x391b3f"]
    BB9["Block 9\n0x391b40\n0x391b43"]
    BB10["Block 10\n0x391b44\n0x391b63"]
    BB11["Block 11\n0x391b64\n0x391b67"]
    BB12["Block 12\n0x391b68\n0x391b87"]
    BB13["Block 13\n0x391b88\n0x391b8b"]
    BB14["Block 14\n0x391b8c\n0x391b8f"]
    BB15["Block 15\n0x391b90\n0x391b97"]
    BB16["Block 16\n0x391b98\n0x391b9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391aec | 0x391af7 | 3 |
| 1 | 0x391af8 | 0x391afb | 1 |
| 2 | 0x391afc | 0x391b03 | 2 |
| 3 | 0x391b04 | 0x391b0b | 2 |
| 4 | 0x391b0c | 0x391b0f | 1 |
| 5 | 0x391b10 | 0x391b1f | 4 |
| 6 | 0x391b20 | 0x391b2b | 3 |
| 7 | 0x391b2c | 0x391b2f | 1 |
| 8 | 0x391b30 | 0x391b3f | 4 |
| 9 | 0x391b40 | 0x391b43 | 1 |
| 10 | 0x391b44 | 0x391b63 | 8 |
| 11 | 0x391b64 | 0x391b67 | 1 |
| 12 | 0x391b68 | 0x391b87 | 8 |
| 13 | 0x391b88 | 0x391b8b | 1 |
| 14 | 0x391b8c | 0x391b8f | 1 |
| 15 | 0x391b90 | 0x391b97 | 2 |
| 16 | 0x391b98 | 0x391b9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | res_x | png_uint_32 * |
| parameter | res_y | png_uint_32 * |
| parameter | unit_type | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_pHYs_dpi["png_get_pHYs_dpi"]
    None_callee[""]
    png_get_pHYs_dpi -->|"call"| None_callee
    None_callee[""]
    png_get_pHYs_dpi -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x391b54` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x391b78` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f00` | — | — | INDIRECTION | No | Yes |
| `0x894560` | — | — | DATA | No | Yes |
