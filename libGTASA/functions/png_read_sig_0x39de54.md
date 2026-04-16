# Function: `png_read_sig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39de54` |
| **Signature** | `void png_read_sig(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x39de54` .. `0x39df17` |

## Function Metadata

**Comment:**

pngrutil.c:121
DWARF DIE: 17e4ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39de54
 * Signature: void png_read_sig(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_sig_cmp @ 0x31a9d0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: ulong | ulong
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_byte * | png_byte
 */

/* pngrutil.c:121
   DWARF DIE: 17e4ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_sig(png_structrp png_ptr,png_inforp info_ptr)

{
  png_byte *sig;
  byte bVar1;
  int iVar2;
  ulong start;
  png_size_t length;
  
                    /* Unresolved local var: png_size_t num_to_check@[???]
                       Unresolved local var: png_size_t num_checked@[???] */
  bVar1 = png_ptr->sig_bytes;
  start = (ulong)bVar1;
  if (start < 8) {
    sig = info_ptr->signature;
    length = -start + 8;
    png_ptr->io_state = 0x11;
    png_read_data(png_ptr,sig + start,length);
    png_ptr->sig_bytes = '\b';
    iVar2 = png_sig_cmp(sig,start,length);
    if (iVar2 != 0) {
      if ((bVar1 < 4) && (iVar2 = png_sig_cmp(sig,start,-start + 4), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Not a PNG file");
      }
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"PNG file corrupted by ASCII conversion");
    }
    if (bVar1 < 3) {
      png_ptr->mode = png_ptr->mode | 0x1000;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39de6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x39de6c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x39de6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x39de74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 4 | `0x39de74` | **CBRANCH** | `` | `(ram, 0x39dec8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39de7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39de80` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000035, 8), (const, 0x8, 8)` | Integer addition |
| 7 | `0x39de80` | **INT_2COMP** | `(unique, 0x10000035, 8)` | `(register, 0x40a0, 8)` | Two's complement negation (unary minus) |
| 8 | `0x39de88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x39de94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4)` | Store value to memory address |
| 10 | `0x39de94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39de98` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 12 | `0x39dea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 13 | `0x39dea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39deac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 15 | `0x39deb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x39deb0` | **CBRANCH** | `` | `(ram, 0x39dedc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39deb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 18 | `0x39deb8` | **CBRANCH** | `` | `(ram, 0x39dec8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x39debc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x39debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x39dec0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 22 | `0x39dec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x39dec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39ded8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x39dee0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 26 | `0x39dee0` | **CBRANCH** | `` | `(ram, 0x39def8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39dee4` | **INT_ADD** | `(register, 0x4010, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x39def0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 29 | `0x39def4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x39def4` | **CBRANCH** | `` | `(ram, 0x39df08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x39df04` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8)` | Direct function call |
| 32 | `0x39df04` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x39df04` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x815e45, 8)` | Direct copy/assignment of a value |
| 34 | `0x39df14` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000050, 8)` | Direct function call |
| 35 | `0x39df14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x39df14` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x815e36, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| start | (register, 0x40a0, 8) | ? | — | 31 | 310 | 279 |
| length | (register, 0x40b0, 8) | ? | — | 53 | 75 | 22 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 30 | 132 | 102 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 76 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 67 | 379 | 312 |
| info_ptr | (register, 0x4008, 8) | ? | — | 375 | 375 | 0 |
| sig | (unique, 0x23700, 8) | ? | — | 58 | 375 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39de54 | — |
| block_1 | BlockNode | B1 | 0x39de78 | — |
| block_2 | BlockNode | B2 | 0x39dedc | — |
| block_3 | BlockNode | B3 | 0x39dee4 | — |
| block_4 | BlockNode | B4 | 0x39df08 | — |
| block_5 | BlockNode | B5 | 0x39def8 | — |
| block_6 | BlockNode | B6 | 0x39deb4 | — |
| block_7 | BlockNode | B7 | 0x39debc | — |
| block_8 | BlockNode | B8 | 0x39dec8 | — |
| stmt_0 | StmtNode | load | 0x39de6c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39de6c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x39de6c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39de74 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39de74 | 4 |
| expr_9 | ExprNode | None (ram, 0x39dec8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39de7c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39de80 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000035, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39de80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x39de88 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | store | 0x39de94 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39de94 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x39de98 | 11 |
| expr_23 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_24 | StmtNode | store | 0x39dea8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39dea8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_28 | StmtNode | call | 0x39deac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x39deb0 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x39deb0 | 16 |
| expr_33 | ExprNode | None (ram, 0x39dedc, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39deb8 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x39deb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x39dec8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x39debc | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39debc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x39dec0 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x39dec4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39dec4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_48 | StmtNode | return | 0x39ded8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39dee0 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x39dee0 | 26 |
| expr_53 | ExprNode | None (ram, 0x39def8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39dee4 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x39def0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x39def4 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x39def4 | 30 |
| expr_61 | ExprNode | None (ram, 0x39df08, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | call | 0x39df04 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | — | — |
| stmt_64 | StmtNode | return | 0x39df04 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39df04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000058, 8) (const, 0x815e45, 8) | — | — |
| stmt_68 | StmtNode | call | 0x39df14 | 34 |
| expr_69 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000050, 8) | — | — |
| stmt_70 | StmtNode | return | 0x39df14 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39df14 | 36 |
| expr_73 | ExprNode | (unique, 0x10000050, 8) (const, 0x815e36, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39de6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x39de6c | (register, 0x40a0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x39de6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 3 | 0x39de74 | (unique, 0x1d00, 1) = int_less((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 4 | 0x39de74 | if ((unique, 0x1d00, 1)) goto (ram, 0x39dec8, 1) |  | (ram, 0x39dec8, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x39de7c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x39de80 | (register, 0x40b0, 8) = (unique, 0x10000035, 8) + (const, 0x8, 8) | (register, 0x40b0, 8) | (unique, 0x10000035, 8), (const, 0x8, 8) | exact |
| 7 | 0x39de80 | (unique, 0x10000035, 8) = int_2comp((register, 0x40a0, 8)) | (unique, 0x10000035, 8) | (register, 0x40a0, 8) | inferred |
| 8 | 0x39de88 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 9 | 0x39de94 | *((unique, 0xc000, 8)) = (const, 0x11, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4) | exact |
| 10 | 0x39de94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 11 | 0x39de98 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 12 | 0x39dea8 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 13 | 0x39dea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 14 | 0x39deac | (register, 0x4000, 4) = (ram, 0x31a9d0, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r... | inferred |
| 15 | 0x39deb0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x39deb0 | if ((unique, 0x31300, 1)) goto (ram, 0x39dedc, 1) |  | (ram, 0x39dedc, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x39deb8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 18 | 0x39deb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x39dec8, 1) |  | (ram, 0x39dec8, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x39debc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x39debc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 21 | 0x39dec0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 22 | 0x39dec4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x39dec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 24 | 0x39ded8 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x39dee0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 26 | 0x39dee0 | if ((unique, 0x1d00, 1)) goto (ram, 0x39def8, 1) |  | (ram, 0x39def8, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x39dee4 | (register, 0x4010, 8) = (unique, 0x10000035, 8) + (const, 0x4, 8) | (register, 0x4010, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | exact |
| 28 | 0x39def0 | (register, 0x4000, 4) = (ram, 0x31a9d0, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r... | inferred |
| 29 | 0x39def4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x39def4 | if ((unique, 0x31300, 1)) goto (ram, 0x39df08, 1) |  | (ram, 0x39df08, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x39df04 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000058, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | inferred |
| 32 | 0x39df04 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x39df04 | (unique, 0x10000058, 8) = copy((const, 0x815e45, 8)) | (unique, 0x10000058, 8) | (const, 0x815e45, 8) | inferred |
| 34 | 0x39df14 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000050, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000050, 8) | inferred |
| 35 | 0x39df14 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x39df14 | (unique, 0x10000050, 8) = copy((const, 0x815e36, 8)) | (unique, 0x10000050, 8) | (const, 0x815e36, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x39de54\n0x39de74"]
    BB1["Block 1\n0x39de78\n0x39deb0"]
    BB2["Block 2\n0x39dedc\n0x39dee0"]
    BB3["Block 3\n0x39dee4\n0x39def4"]
    BB4["Block 4\n0x39df08\n0x39df14"]
    BB5["Block 5\n0x39def8\n0x39df04"]
    BB6["Block 6\n0x39deb4\n0x39deb8"]
    BB7["Block 7\n0x39debc\n0x39dec4"]
    BB8["Block 8\n0x39dec8\n0x39ded8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39de54 | 0x39de74 | 0 | 2 |
| 1 | 0x39de78 | 0x39deb0 | 1 | 2 |
| 2 | 0x39dedc | 0x39dee0 | 1 | 2 |
| 3 | 0x39dee4 | 0x39def4 | 1 | 2 |
| 4 | 0x39df08 | 0x39df14 | 1 | 0 |
| 5 | 0x39def8 | 0x39df04 | 2 | 0 |
| 6 | 0x39deb4 | 0x39deb8 | 1 | 2 |
| 7 | 0x39debc | 0x39dec4 | 1 | 1 |
| 8 | 0x39dec8 | 0x39ded8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x39de54\n0x39de77"]
    BB1["Block 1\n0x39de78\n0x39deb3"]
    BB2["Block 2\n0x39deb4\n0x39debb"]
    BB3["Block 3\n0x39debc\n0x39dec7"]
    BB4["Block 4\n0x39dec8\n0x39dedb"]
    BB5["Block 5\n0x39dedc\n0x39dee3"]
    BB6["Block 6\n0x39dee4\n0x39def7"]
    BB7["Block 7\n0x39def8\n0x39df07"]
    BB8["Block 8\n0x39df08\n0x39df17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39de54 | 0x39de77 | 9 |
| 1 | 0x39de78 | 0x39deb3 | 15 |
| 2 | 0x39deb4 | 0x39debb | 2 |
| 3 | 0x39debc | 0x39dec7 | 3 |
| 4 | 0x39dec8 | 0x39dedb | 5 |
| 5 | 0x39dedc | 0x39dee3 | 2 |
| 6 | 0x39dee4 | 0x39def7 | 5 |
| 7 | 0x39def8 | 0x39df07 | 4 |
| 8 | 0x39df08 | 0x39df17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a9d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a9d0, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_sig["png_read_sig"]
    png_read_sig_caller["png_read_sig"]
    png_read_sig_caller --> png_read_sig
    png_read_data_callee["png_read_data"]
    png_read_sig -->|"call"| png_read_data_callee
    png_sig_cmp_callee["png_sig_cmp"]
    png_read_sig -->|"call"| png_sig_cmp_callee
    png_sig_cmp_callee["png_sig_cmp"]
    png_read_sig -->|"call"| png_sig_cmp_callee
    png_error_callee["png_error"]
    png_read_sig -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_read_sig -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_sig` | `—` | `0x31a990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` | `0x39de98` | No | Yes | png_read_data |
| `png_sig_cmp` | `—` | `0x31a9d0` | `0x39deac` | No | Yes | png_sig_cmp |
| `png_sig_cmp` | `—` | `0x31a9d0` | `0x39def0` | No | Yes | png_sig_cmp |
| `png_error` | `—` | `0x32b3a0` | `0x39df04` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x39df14` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e578` | — | — | DATA | No | Yes |
| `0x31a99c` | png_read_sig | — | COMPUTED_CALL | Yes | Yes |
| `0x86a318` | — | — | INDIRECTION | No | Yes |
| `0x8954e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_read_sig | — | WRITE | Yes | Yes |
