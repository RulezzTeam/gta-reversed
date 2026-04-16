# Function: `png_set_tIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a438c` |
| **Signature** | `void png_set_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_const_timep mod_time)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3a438c` .. `0x3a4407` |

## Function Metadata

**Comment:**

pngset.c:968
DWARF DIE: 183a56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a438c
 * Signature: void png_set_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_const_timep mod_time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_timep png_time * | typedef png_const_timep png_time
 */

/* pngset.c:968
   DWARF DIE: 183a56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_tIME(png_const_structrp png_ptr,png_inforp info_ptr,png_const_timep mod_time)

{
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (mod_time != (png_const_timep)0x0)) && ((*(byte *)((long)&png_ptr->mode + 1) >> 1 & 1) == 0))
  {
    if (((0xb < mod_time->month - 1) || (0x1e < mod_time->day - 1)) ||
       ((0x17 < mod_time->hour || ((0x3b < mod_time->minute || (0x3c < mod_time->second)))))) {
      png_warning(png_ptr,"Ignoring invalid time value");
      return;
    }
    info_ptr->mod_time = *mod_time;
    info_ptr->valid = info_ptr->valid | 0x200;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a438c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a438c` | **CBRANCH** | `` | `(ram, 0x3a4404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4390` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a4390` | **CBRANCH** | `` | `(ram, 0x3a4404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a4394` | **CBRANCH** | `` | `(ram, 0x3a4404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a4398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a4398` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a4398` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x3a4398` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 10 | `0x3a4398` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 11 | `0x3a439c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x3a439c` | **CBRANCH** | `` | `(ram, 0x3a4404, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a439c` | **INT_RIGHT** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3a439c` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x3a43a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x3a43a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a43a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x3a43a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3a43ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x3a43ac` | **CBRANCH** | `` | `(ram, 0x3a43e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a43b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3a43b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a43b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x3a43b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3a43bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1e, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x3a43bc` | **CBRANCH** | `` | `(ram, 0x3a43e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a43c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x3a43c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a43c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x17, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 30 | `0x3a43c8` | **CBRANCH** | `` | `(ram, 0x3a43e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a43cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x3a43cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a43d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3b, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 34 | `0x3a43d4` | **CBRANCH** | `` | `(ram, 0x3a43e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a43d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x3a43d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a43dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3c, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 38 | `0x3a43e0` | **CBRANCH** | `` | `(ram, 0x3a43f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3a43ec` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8)` | Direct function call |
| 40 | `0x3a43ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x3a43ec` | **COPY** | `(unique, 0x10000028, 8)` | `(const, 0x81537e, 8)` | Direct copy/assignment of a value |
| 42 | `0x3a43f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 43 | `0x3a43f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x3a43f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a43f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 46 | `0x3a43f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3a43fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200, 4)` | Bitwise OR |
| 48 | `0x3a4400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 49 | `0x3a4400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a4404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 219 | 219 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 228 | 226 |
| mod_time | (register, 0x4010, 8) | ? | — | 4 | 225 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| mod_time | typedef png_const_timep png_time * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a438c | — |
| block_1 | BlockNode | B1 | 0x3a4390 | — |
| block_2 | BlockNode | B2 | 0x3a4394 | — |
| block_3 | BlockNode | B3 | 0x3a4398 | — |
| block_4 | BlockNode | B4 | 0x3a43a0 | — |
| block_5 | BlockNode | B5 | 0x3a43b0 | — |
| block_6 | BlockNode | B6 | 0x3a43c0 | — |
| block_7 | BlockNode | B7 | 0x3a43cc | — |
| block_8 | BlockNode | B8 | 0x3a43d8 | — |
| block_9 | BlockNode | B9 | 0x3a43f0 | — |
| block_10 | BlockNode | B10 | 0x3a4404 | — |
| block_11 | BlockNode | B11 | 0x3a43e4 | — |
| stmt_0 | StmtNode | assignment | 0x3a438c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a438c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4404, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4390 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4390 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4404, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4394 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4394 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4404, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a4398 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4398 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4398 | 8 |
| expr_17 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4398 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4398 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000088, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a439c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3a439c | 12 |
| expr_25 | ExprNode | None (ram, 0x3a4404, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a439c | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a439c | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a43a0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a43a0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a43a4 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a43a4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a43ac | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (const, 0xb, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3a43ac | 20 |
| expr_41 | ExprNode | None (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a43b0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a43b0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a43b4 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a43b4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a43bc | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (const, 0x1e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a43bc | 26 |
| expr_53 | ExprNode | None (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a43c0 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a43c0 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a43c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (const, 0x17, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x3a43c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3a43cc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a43cc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a43d4 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (const, 0x3b, 1), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3a43d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3a43d8 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a43d8 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a43dc | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (const, 0x3c, 1), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x3a43e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3a43f0, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | call | 0x3a43ec | 39 |
| expr_79 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8) | — | — |
| stmt_80 | StmtNode | return | 0x3a43ec | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a43ec | 41 |
| expr_83 | ExprNode | (unique, 0x10000028, 8) (const, 0x81537e, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3a43f0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3a43f4 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a43f4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3a43f8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a43f8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a43fc | 47 |
| expr_95 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3a4400 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a4400 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3a4404 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a438c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a438c | if ((unique, 0x31600, 1)) goto (ram, 0x3a4404, 1) |  | (ram, 0x3a4404, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4390 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4390 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4404, 1) |  | (ram, 0x3a4404, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4394 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a4394 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4404, 1) |  | (ram, 0x3a4404, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a4398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a4398 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 8 | 0x3a4398 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x1, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x1, 8) | exact |
| 9 | 0x3a4398 | (unique, 0x10000080, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000030, 8) | inferred |
| 10 | 0x3a4398 | (unique, 0xbc00, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000088, 8) | inferred |
| 11 | 0x3a439c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3a439c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a4404, 1) |  | (ram, 0x3a4404, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3a439c | (unique, 0x10000021, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x3a439c | (unique, 0x10000022, 1) = int_and((unique, 0x10000021, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (const, 0x1, 1) | inferred |
| 15 | 0x3a43a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x3a43a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 17 | 0x3a43a4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 18 | 0x3a43a4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x3a43ac | (unique, 0x1d00, 1) = int_less((const, 0xb, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xb, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x3a43ac | if ((unique, 0x1d00, 1)) goto (ram, 0x3a43e4, 1) |  | (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x3a43b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3a43b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x3, 8) | inferred |
| 23 | 0x3a43b4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 24 | 0x3a43b4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x3a43bc | (unique, 0x1d00, 1) = int_less((const, 0x1e, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1e, 4), (unique, 0x78c00, 4) | inferred |
| 26 | 0x3a43bc | if ((unique, 0x1d00, 1)) goto (ram, 0x3a43e4, 1) |  | (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x3a43c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x3a43c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3a43c8 | (unique, 0x1d00, 1) = int_less((const, 0x17, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x17, 1), (unique, 0x4a100, 1) | inferred |
| 30 | 0x3a43c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a43e4, 1) |  | (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x3a43cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x3a43cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5, 8) | inferred |
| 33 | 0x3a43d4 | (unique, 0x1d00, 1) = int_less((const, 0x3b, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x3b, 1), (unique, 0x4a100, 1) | inferred |
| 34 | 0x3a43d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a43e4, 1) |  | (ram, 0x3a43e4, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x3a43d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x3a43d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x6, 8) | inferred |
| 37 | 0x3a43dc | (register, 0x105, 1) = int_less((const, 0x3c, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x3c, 1), (unique, 0x4a100, 1) | inferred |
| 38 | 0x3a43e0 | if ((register, 0x105, 1)) goto (ram, 0x3a43f0, 1) |  | (ram, 0x3a43f0, 1), (register, 0x105, 1) | inferred |
| 39 | 0x3a43ec | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000028, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8) | inferred |
| 40 | 0x3a43ec | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x3a43ec | (unique, 0x10000028, 8) = copy((const, 0x81537e, 8)) | (unique, 0x10000028, 8) | (const, 0x81537e, 8) | inferred |
| 42 | 0x3a43f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 43 | 0x3a43f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x3a43f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3a43f8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 46 | 0x3a43f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x3a43fc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200, 4) | inferred |
| 48 | 0x3a4400 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 49 | 0x3a4400 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3a4404 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a438c\n0x3a438c"]
    BB1["Block 1\n0x3a4390\n0x3a4390"]
    BB2["Block 2\n0x3a4394\n0x3a4394"]
    BB3["Block 3\n0x3a4398\n0x3a439c"]
    BB4["Block 4\n0x3a43a0\n0x3a43ac"]
    BB5["Block 5\n0x3a43b0\n0x3a43bc"]
    BB6["Block 6\n0x3a43c0\n0x3a43c8"]
    BB7["Block 7\n0x3a43cc\n0x3a43d4"]
    BB8["Block 8\n0x3a43d8\n0x3a43e0"]
    BB9["Block 9\n0x3a43f0\n0x3a4400"]
    BB10["Block 10\n0x3a4404\n0x3a4404"]
    BB11["Block 11\n0x3a43e4\n0x3a43ec"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a438c | 0x3a438c | 0 | 2 |
| 1 | 0x3a4390 | 0x3a4390 | 1 | 2 |
| 2 | 0x3a4394 | 0x3a4394 | 1 | 2 |
| 3 | 0x3a4398 | 0x3a439c | 1 | 2 |
| 4 | 0x3a43a0 | 0x3a43ac | 1 | 2 |
| 5 | 0x3a43b0 | 0x3a43bc | 1 | 2 |
| 6 | 0x3a43c0 | 0x3a43c8 | 1 | 2 |
| 7 | 0x3a43cc | 0x3a43d4 | 1 | 2 |
| 8 | 0x3a43d8 | 0x3a43e0 | 1 | 2 |
| 9 | 0x3a43f0 | 0x3a4400 | 1 | 1 |
| 10 | 0x3a4404 | 0x3a4404 | 5 | 0 |
| 11 | 0x3a43e4 | 0x3a43ec | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a438c\n0x3a438f"]
    BB1["Block 1\n0x3a4390\n0x3a4393"]
    BB2["Block 2\n0x3a4394\n0x3a4397"]
    BB3["Block 3\n0x3a4398\n0x3a439f"]
    BB4["Block 4\n0x3a43a0\n0x3a43af"]
    BB5["Block 5\n0x3a43b0\n0x3a43bf"]
    BB6["Block 6\n0x3a43c0\n0x3a43cb"]
    BB7["Block 7\n0x3a43cc\n0x3a43d7"]
    BB8["Block 8\n0x3a43d8\n0x3a43e3"]
    BB9["Block 9\n0x3a43e4\n0x3a43ef"]
    BB10["Block 10\n0x3a43f0\n0x3a4403"]
    BB11["Block 11\n0x3a4404\n0x3a4407"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a438c | 0x3a438f | 1 |
| 1 | 0x3a4390 | 0x3a4393 | 1 |
| 2 | 0x3a4394 | 0x3a4397 | 1 |
| 3 | 0x3a4398 | 0x3a439f | 2 |
| 4 | 0x3a43a0 | 0x3a43af | 4 |
| 5 | 0x3a43b0 | 0x3a43bf | 4 |
| 6 | 0x3a43c0 | 0x3a43cb | 3 |
| 7 | 0x3a43cc | 0x3a43d7 | 3 |
| 8 | 0x3a43d8 | 0x3a43e3 | 3 |
| 9 | 0x3a43e4 | 0x3a43ef | 3 |
| 10 | 0x3a43f0 | 0x3a4403 | 5 |
| 11 | 0x3a4404 | 0x3a4407 | 1 |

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
| 0 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | mod_time | typedef png_const_timep png_time * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_tIME["png_set_tIME"]
    png_set_tIME_caller["png_set_tIME"]
    png_set_tIME_caller --> png_set_tIME
    png_warning_callee["png_warning"]
    png_set_tIME -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_tIME` | `—` | `0x32ac90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a43ec` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466f8` | — | — | DATA | No | Yes |
| `0x32ac9c` | png_set_tIME | — | COMPUTED_CALL | Yes | Yes |
| `0x86a548` | — | — | INDIRECTION | No | Yes |
| `0x895ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4404` | png_set_tIME | png_set_tIME | — | CONDITIONAL_JUMP | No | Yes |
