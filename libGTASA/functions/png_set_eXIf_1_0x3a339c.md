# Function: `png_set_eXIf_1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a339c` |
| **Signature** | `void png_set_eXIf_1(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 num_exif, png_bytep eXIf_buf)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3a339c` .. `0x3a3473` |

## Function Metadata

**Comment:**

pngset.c:148
DWARF DIE: 1831d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a339c
 * Signature: void png_set_eXIf_1(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 num_exif, png_bytep eXIf_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngset.c:148
   DWARF DIE: 1831d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_eXIf_1(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_32 num_exif,
                   png_bytep eXIf_buf)

{
  int iVar1;
  png_bytep ppVar2;
  long lVar3;
  
                    /* Unresolved local var: int i@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    if (info_ptr->exif != (png_bytep)0x0) {
      png_free(png_ptr,info_ptr->exif);
      info_ptr->exif = (png_bytep)0x0;
    }
    info_ptr->num_exif = num_exif;
    ppVar2 = png_malloc_warn(png_ptr,(long)(int)num_exif);
    info_ptr->exif = ppVar2;
    if (ppVar2 == (png_bytep)0x0) {
      png_warning(png_ptr,"Insufficient memory for eXIf chunk data");
      return;
    }
    info_ptr->free_me = info_ptr->free_me | 0x8000;
    if ((0 < info_ptr->num_exif) && (iVar1 = info_ptr->num_exif, *ppVar2 = *eXIf_buf, 1 < iVar1)) {
      lVar3 = 1;
      do {
        info_ptr->exif[lVar3] = eXIf_buf[lVar3];
        lVar3 = lVar3 + 1;
      } while (lVar3 < info_ptr->num_exif);
    }
    info_ptr->valid = info_ptr->valid | 0x10000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a33bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a33bc` | **CBRANCH** | `` | `(ram, 0x3a3448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a33c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a33c0` | **CBRANCH** | `` | `(ram, 0x3a3448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a33c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a33c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a33c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3a33c8` | **CBRANCH** | `` | `(ram, 0x3a33d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a33d0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x3a33d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3a33d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a33d8` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000098, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3a33d8` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 13 | `0x3a33e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 14 | `0x3a33e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a33e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x3a33e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x3a33e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a33ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x3a33ec` | **CBRANCH** | `` | `(ram, 0x3a3458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a33f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3a33f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a33f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x3a33f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a33f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise OR |
| 25 | `0x3a3400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 26 | `0x3a3400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a3404` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 28 | `0x3a3404` | **CBRANCH** | `` | `(ram, 0x3a343c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a3408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3a3408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a340c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 32 | `0x3a3414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x3a3418` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 34 | `0x3a3418` | **CBRANCH** | `` | `(ram, 0x3a343c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a341c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 36 | `0x3a3420` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3a3420` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3a3420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a3424` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3a3424` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3a3428` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3a3428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 43 | `0x3a342c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x3a342c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3a342c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a3430` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3a3438` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 48 | `0x3a3438` | **CBRANCH** | `` | `(ram, 0x3a3420, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3a343c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3a343c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a3440` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise OR |
| 52 | `0x3a3444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x3a3444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a3454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x3a3470` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Direct function call |
| 56 | `0x3a3470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x3a3470` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x817445, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eXIf_buf | (register, 0x4018, 8) | ? | — | 79 | 102 | 23 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 48 | 93 | 45 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 76 | 94 | 18 |
| png_ptr | (register, 0x4000, 8) | ? | — | 29 | 188 | 159 |
| info_ptr | (register, 0x4008, 8) | ? | — | 31 | 434 | 403 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 117 | 345 | 228 |
| lVar3 | (register, 0x4040, 8) | ? | — | 102 | 345 | 243 |
| lVar3 | (register, 0x4040, 8) | ? | — | 96 | 345 | 249 |
| num_exif | (register, 0x4010, 4) | ? | — | 46 | 435 | 389 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eXIf_buf | typedef png_bytep png_byte * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| num_exif | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x3a3420 | PTRADD@0x3a3424, PTRADD@0x3a3428, INT_ADD@0x3a3430 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 36

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a339c | — |
| block_1 | BlockNode | B1 | 0x3a33c0 | — |
| block_2 | BlockNode | B2 | 0x3a33c4 | — |
| block_3 | BlockNode | B3 | 0x3a33cc | — |
| block_4 | BlockNode | B4 | 0x3a33d8 | — |
| block_5 | BlockNode | B5 | 0x3a3458 | — |
| block_6 | BlockNode | B6 | 0x3a33f0 | — |
| block_7 | BlockNode | B7 | 0x3a3408 | — |
| block_8 | BlockNode | B8 | 0x3a341c | — |
| block_9 | BlockNode | B9 | 0x3a3420 | — |
| block_10 | BlockNode | B10 | 0x3a343c | — |
| block_11 | BlockNode | B11 | 0x3a3448 | — |
| stmt_0 | StmtNode | assignment | 0x3a33bc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a33bc | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3448, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a33c0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a33c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3448, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a33c4 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a33c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a33c8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a33c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a33d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3a33d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3a33d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a33d4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a33d8 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x10000098, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a33d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000098, 4) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3a33e0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a33e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3a33e4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | store | 0x3a33e8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a33e8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a33ec | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3a33ec | 19 |
| expr_39 | ExprNode | None (ram, 0x3a3458, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3a33f0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a33f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3a33f4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a33f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a33f8 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3a3400 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a3400 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3404 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3a3404 | 28 |
| expr_57 | ExprNode | None (ram, 0x3a343c, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3a3408 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a3408 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a340c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3a3414 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a3418 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3a3418 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a343c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a341c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3a3420 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a3420 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a3420 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a3424 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | load | 0x3a3424 | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a3428 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | store | 0x3a3428 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3a342c | 43 |
| expr_87 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a342c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a342c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a3430 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a3438 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3a3438 | 48 |
| expr_97 | ExprNode | None (ram, 0x3a3420, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3a343c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a343c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a3440 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3a3444 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a3444 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | return | 0x3a3454 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x3a3470 | 55 |
| expr_111 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3a3470 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a3470 | 57 |
| expr_115 | ExprNode | (unique, 0x10000030, 8) (const, 0x817445, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a33bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a33bc | if ((unique, 0x31600, 1)) goto (ram, 0x3a3448, 1) |  | (ram, 0x3a3448, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a33c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a33c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3448, 1) |  | (ram, 0x3a3448, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a33c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a33c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x3a33c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a33c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a33d8, 1) |  | (ram, 0x3a33d8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a33d0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3a33d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x3a33d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 11 | 0x3a33d8 | (register, 0x4008, 8) = int_sext((unique, 0x10000098, 4)) | (register, 0x4008, 8) | (unique, 0x10000098, 4) | inferred |
| 12 | 0x3a33d8 | (unique, 0x10000098, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000098, 4) | (register, 0x4010, 4) | inferred |
| 13 | 0x3a33e0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 14 | 0x3a33e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 15 | 0x3a33e4 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x3a33e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x3a33e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 18 | 0x3a33ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3a33ec | if ((unique, 0x31600, 1)) goto (ram, 0x3a3458, 1) |  | (ram, 0x3a3458, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3a33f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3a33f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 22 | 0x3a33f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x3a33f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 24 | 0x3a33f8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 25 | 0x3a3400 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 26 | 0x3a3400 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 27 | 0x3a3404 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x3a3404 | if ((unique, 0x2400, 1)) goto (ram, 0x3a343c, 1) |  | (ram, 0x3a343c, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x3a3408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3a3408 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 31 | 0x3a340c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 32 | 0x3a3414 | *((register, 0x4000, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x3a3418 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x3a3418 | if ((unique, 0x2400, 1)) goto (ram, 0x3a343c, 1) |  | (ram, 0x3a343c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x3a341c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 36 | 0x3a3420 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3a3420 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x3a3420 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 39 | 0x3a3424 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3a3424 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3a3428 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3a3428 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 43 | 0x3a342c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x3a342c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x3a342c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 46 | 0x3a3430 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 47 | 0x3a3438 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 48 | 0x3a3438 | if ((unique, 0x2400, 1)) goto (ram, 0x3a3420, 1) |  | (ram, 0x3a3420, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x3a343c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3a343c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3a3440 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 52 | 0x3a3444 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x3a3444 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3a3454 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x3a3470 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 56 | 0x3a3470 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x3a3470 | (unique, 0x10000030, 8) = copy((const, 0x817445, 8)) | (unique, 0x10000030, 8) | (const, 0x817445, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3a339c\n0x3a33bc"]
    BB1["Block 1\n0x3a33c0\n0x3a33c0"]
    BB2["Block 2\n0x3a33c4\n0x3a33c8"]
    BB3["Block 3\n0x3a33cc\n0x3a33d4"]
    BB4["Block 4\n0x3a33d8\n0x3a33ec"]
    BB5["Block 5\n0x3a3458\n0x3a3470"]
    BB6["Block 6\n0x3a33f0\n0x3a3404"]
    BB7["Block 7\n0x3a3408\n0x3a3418"]
    BB8["Block 8\n0x3a341c\n0x3a341c"]
    BB9["Block 9\n0x3a3420\n0x3a3438"]
    BB10["Block 10\n0x3a343c\n0x3a3444"]
    BB11["Block 11\n0x3a3448\n0x3a3454"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a339c | 0x3a33bc | 0 | 2 |
| 1 | 0x3a33c0 | 0x3a33c0 | 1 | 2 |
| 2 | 0x3a33c4 | 0x3a33c8 | 1 | 2 |
| 3 | 0x3a33cc | 0x3a33d4 | 1 | 1 |
| 4 | 0x3a33d8 | 0x3a33ec | 2 | 2 |
| 5 | 0x3a3458 | 0x3a3470 | 1 | 0 |
| 6 | 0x3a33f0 | 0x3a3404 | 1 | 2 |
| 7 | 0x3a3408 | 0x3a3418 | 1 | 2 |
| 8 | 0x3a341c | 0x3a341c | 1 | 1 |
| 9 | 0x3a3420 | 0x3a3438 | 2 | 2 |
| 10 | 0x3a343c | 0x3a3444 | 3 | 1 |
| 11 | 0x3a3448 | 0x3a3454 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3a339c\n0x3a33bf"]
    BB1["Block 1\n0x3a33c0\n0x3a33c3"]
    BB2["Block 2\n0x3a33c4\n0x3a33cb"]
    BB3["Block 3\n0x3a33cc\n0x3a33d7"]
    BB4["Block 4\n0x3a33d8\n0x3a33ef"]
    BB5["Block 5\n0x3a33f0\n0x3a3407"]
    BB6["Block 6\n0x3a3408\n0x3a341b"]
    BB7["Block 7\n0x3a341c\n0x3a341f"]
    BB8["Block 8\n0x3a3420\n0x3a343b"]
    BB9["Block 9\n0x3a343c\n0x3a3447"]
    BB10["Block 10\n0x3a3448\n0x3a3457"]
    BB11["Block 11\n0x3a3458\n0x3a3473"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a339c | 0x3a33bf | 9 |
| 1 | 0x3a33c0 | 0x3a33c3 | 1 |
| 2 | 0x3a33c4 | 0x3a33cb | 2 |
| 3 | 0x3a33cc | 0x3a33d7 | 3 |
| 4 | 0x3a33d8 | 0x3a33ef | 6 |
| 5 | 0x3a33f0 | 0x3a3407 | 6 |
| 6 | 0x3a3408 | 0x3a341b | 5 |
| 7 | 0x3a341c | 0x3a341f | 1 |
| 8 | 0x3a3420 | 0x3a343b | 7 |
| 9 | 0x3a343c | 0x3a3447 | 3 |
| 10 | 0x3a3448 | 0x3a3457 | 4 |
| 11 | 0x3a3458 | 0x3a3473 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eXIf_buf | typedef png_bytep png_byte * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | num_exif | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_eXIf_1["png_set_eXIf_1"]
    png_set_eXIf_1_caller["png_set_eXIf_1"]
    png_set_eXIf_1_caller --> png_set_eXIf_1
    png_free_callee["png_free"]
    png_set_eXIf_1 -->|"call"| png_free_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_eXIf_1 -->|"call"| png_malloc_warn_callee
    png_warning_callee["png_warning"]
    png_set_eXIf_1 -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_eXIf_1` | `—` | `0x324440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x32cd20` | `0x3a33d0` | No | Yes | png_free |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a33e4` | No | Yes | png_malloc_warn |
| `png_warning` | `—` | `0x323ee0` | `0x3a3470` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432d0` | — | — | DATA | No | Yes |
| `0x32444c` | png_set_eXIf_1 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a4b8` | — | — | INDIRECTION | No | Yes |
| `0x895c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_eXIf_1 | — | WRITE | Yes | Yes |
