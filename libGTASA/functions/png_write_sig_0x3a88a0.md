# Function: `png_write_sig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a88a0` |
| **Signature** | `void png_write_sig(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3a88a0` .. `0x3a8907` |

## Function Metadata

**Comment:**

pngwutil.c:51
DWARF DIE: 18c074
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a88a0
 * Signature: void png_write_sig(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwutil.c:51
   DWARF DIE: 18c074
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_sig(png_structrp png_ptr)

{
  png_byte local_18 [8];
  
                    /* Unresolved local var: png_byte[8] png_signature@[DW_OP_breg31(sp): +8] */
  local_18[0] = 0x89;
  local_18[1] = 'P';
  local_18[2] = 'N';
  local_18[3] = 'G';
  local_18[4] = '\r';
  local_18[5] = '\n';
  local_18[6] = '\x1a';
  local_18[7] = '\n';
  png_ptr->io_state = 0x12;
  png_write_data(png_ptr,local_18 + png_ptr->sig_bytes,8 - (ulong)png_ptr->sig_bytes);
  if (png_ptr->sig_bytes < 3) {
    png_ptr->mode = png_ptr->mode | 0x1000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a88b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a88b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a88b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a88d0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a88d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002e, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3a88d4` | **INT_SUB** | `(register, 0x4010, 8)` | `(const, 0x8, 8), (register, 0x4050, 8)` | Integer subtraction |
| 6 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffee, 1)` | Concatenate two values into a larger one |
| 7 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffed, 3)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffed, 1)` | Concatenate two values into a larger one |
| 8 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffed, 3), (stack, 0xffffffffffffffec, 1)` | Concatenate two values into a larger one |
| 9 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffeb, 5)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffeb, 1)` | Concatenate two values into a larger one |
| 10 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffea, 6)` | `(stack, 0xffffffffffffffeb, 5), (stack, 0xffffffffffffffea, 1)` | Concatenate two values into a larger one |
| 11 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffe9, 7)` | `(stack, 0xffffffffffffffea, 6), (stack, 0xffffffffffffffe9, 1)` | Concatenate two values into a larger one |
| 12 | `0x3a88d8` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe9, 7), (stack, 0xffffffffffffffe8, 1)` | Concatenate two values into a larger one |
| 13 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x89, 1)` | Direct copy/assignment of a value |
| 14 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 15 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 16 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 17 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 18 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 19 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| 20 | `0x3a88d8` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 21 | `0x3a88dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4)` | Store value to memory address |
| 22 | `0x3a88dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a88e0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 24 | `0x3a88e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a88e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x3a88e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a88ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 28 | `0x3a88ec` | **CBRANCH** | `` | `(ram, 0x3a88fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a88f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3a88f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a88f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 32 | `0x3a88f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 33 | `0x3a88f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a8904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 118 | 137 | 19 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 118 | 118 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 49 | 130 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a88a0 | — |
| block_1 | BlockNode | B1 | 0x3a88f0 | — |
| block_2 | BlockNode | B2 | 0x3a88fc | — |
| stmt_0 | StmtNode | load | 0x3a88b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a88b0 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a88b0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a88d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a88d0 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002e, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3a88d4 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (const, 0x8, 8), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a88d8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffee, 2) (stack, 0xffffffffffffffef, 1), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x3a88d8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffed, 3) (stack, 0xffffffffffffffee, 2), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x3a88d8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffed, 3), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x3a88d8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffeb, 5) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x3a88d8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffea, 6) (stack, 0xffffffffffffffeb, 5), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x3a88d8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe9, 7) (stack, 0xffffffffffffffea, 6), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3a88d8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe9, 7), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a88d8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 1) (const, 0x89, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a88d8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe9, 1) (const, 0x50, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a88d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffea, 1) (const, 0x4e, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a88d8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffeb, 1) (const, 0x47, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a88d8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffec, 1) (const, 0xd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a88d8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffed, 1) (const, 0xa, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a88d8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffee, 1) (const, 0x1a, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a88d8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffef, 1) (const, 0xa, 1) | — | — |
| stmt_42 | StmtNode | store | 0x3a88dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a88dc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3a88e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a88e0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | load | 0x3a88e4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a88e4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a88ec | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3a88ec | 28 |
| expr_57 | ExprNode | None (ram, 0x3a88fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3a88f0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a88f0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a88f4 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3a88f8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a88f8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_68 | StmtNode | return | 0x3a8904 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a88b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a88b0 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x3a88b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 3 | 0x3a88d0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x1000002e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 4 | 0x3a88d0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002e, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3a88d4 | (register, 0x4010, 8) = (const, 0x8, 8) - (register, 0x4050, 8) | (register, 0x4010, 8) | (const, 0x8, 8), (register, 0x4050, 8) | exact |
| 6 | 0x3a88d8 | (stack, 0xffffffffffffffee, 2) = piece((stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffee, 1)) | (stack, 0xffffffffffffffee, 2) | (stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffee, 1) | inferred |
| 7 | 0x3a88d8 | (stack, 0xffffffffffffffed, 3) = piece((stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffed, 1)) | (stack, 0xffffffffffffffed, 3) | (stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffed, 1) | inferred |
| 8 | 0x3a88d8 | (stack, 0xffffffffffffffec, 4) = piece((stack, 0xffffffffffffffed, 3), (stack, 0xffffffffffffffec, 1)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffed, 3), (stack, 0xffffffffffffffec, 1) | inferred |
| 9 | 0x3a88d8 | (stack, 0xffffffffffffffeb, 5) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffeb, 1)) | (stack, 0xffffffffffffffeb, 5) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffeb, 1) | inferred |
| 10 | 0x3a88d8 | (stack, 0xffffffffffffffea, 6) = piece((stack, 0xffffffffffffffeb, 5), (stack, 0xffffffffffffffea, 1)) | (stack, 0xffffffffffffffea, 6) | (stack, 0xffffffffffffffeb, 5), (stack, 0xffffffffffffffea, 1) | inferred |
| 11 | 0x3a88d8 | (stack, 0xffffffffffffffe9, 7) = piece((stack, 0xffffffffffffffea, 6), (stack, 0xffffffffffffffe9, 1)) | (stack, 0xffffffffffffffe9, 7) | (stack, 0xffffffffffffffea, 6), (stack, 0xffffffffffffffe9, 1) | inferred |
| 12 | 0x3a88d8 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffe9, 7), (stack, 0xffffffffffffffe8, 1)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe9, 7), (stack, 0xffffffffffffffe8, 1) | inferred |
| 13 | 0x3a88d8 | (stack, 0xffffffffffffffe8, 1) = copy((const, 0x89, 1)) | (stack, 0xffffffffffffffe8, 1) | (const, 0x89, 1) | inferred |
| 14 | 0x3a88d8 | (stack, 0xffffffffffffffe9, 1) = copy((const, 0x50, 1)) | (stack, 0xffffffffffffffe9, 1) | (const, 0x50, 1) | inferred |
| 15 | 0x3a88d8 | (stack, 0xffffffffffffffea, 1) = copy((const, 0x4e, 1)) | (stack, 0xffffffffffffffea, 1) | (const, 0x4e, 1) | inferred |
| 16 | 0x3a88d8 | (stack, 0xffffffffffffffeb, 1) = copy((const, 0x47, 1)) | (stack, 0xffffffffffffffeb, 1) | (const, 0x47, 1) | inferred |
| 17 | 0x3a88d8 | (stack, 0xffffffffffffffec, 1) = copy((const, 0xd, 1)) | (stack, 0xffffffffffffffec, 1) | (const, 0xd, 1) | inferred |
| 18 | 0x3a88d8 | (stack, 0xffffffffffffffed, 1) = copy((const, 0xa, 1)) | (stack, 0xffffffffffffffed, 1) | (const, 0xa, 1) | inferred |
| 19 | 0x3a88d8 | (stack, 0xffffffffffffffee, 1) = copy((const, 0x1a, 1)) | (stack, 0xffffffffffffffee, 1) | (const, 0x1a, 1) | inferred |
| 20 | 0x3a88d8 | (stack, 0xffffffffffffffef, 1) = copy((const, 0xa, 1)) | (stack, 0xffffffffffffffef, 1) | (const, 0xa, 1) | inferred |
| 21 | 0x3a88dc | *((unique, 0xc000, 8)) = (const, 0x12, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | exact |
| 22 | 0x3a88dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 23 | 0x3a88e0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 24 | 0x3a88e0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x31, 4) | inferred |
| 25 | 0x3a88e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x3a88e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 27 | 0x3a88ec | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 28 | 0x3a88ec | if ((unique, 0x1d00, 1)) goto (ram, 0x3a88fc, 1) |  | (ram, 0x3a88fc, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x3a88f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3a88f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 31 | 0x3a88f4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 32 | 0x3a88f8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 33 | 0x3a88f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 34 | 0x3a8904 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a88a0\n0x3a88ec"]
    BB1["Block 1\n0x3a88f0\n0x3a88f8"]
    BB2["Block 2\n0x3a88fc\n0x3a8904"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a88a0 | 0x3a88ec | 0 | 2 |
| 1 | 0x3a88f0 | 0x3a88f8 | 1 | 1 |
| 2 | 0x3a88fc | 0x3a8904 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a88a0\n0x3a88ef"]
    BB1["Block 1\n0x3a88f0\n0x3a88fb"]
    BB2["Block 2\n0x3a88fc\n0x3a8907"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a88a0 | 0x3a88ef | 20 |
| 1 | 0x3a88f0 | 0x3a88fb | 3 |
| 2 | 0x3a88fc | 0x3a8907 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sig["png_write_sig"]
    png_write_sig_caller["png_write_sig"]
    png_write_sig_caller --> png_write_sig
    png_write_data_callee["png_write_data"]
    png_write_sig -->|"call"| png_write_data_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_sig` | `—` | `0x32c400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_data` | `—` | `0x32d890` | `0x3a88e0` | No | Yes | png_write_data |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472b0` | — | — | DATA | No | Yes |
| `0x32c40c` | png_write_sig | — | COMPUTED_CALL | Yes | Yes |
| `0x86a7f8` | — | — | INDIRECTION | No | Yes |
| `0x8968e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_write_sig | — | WRITE | Yes | Yes |
