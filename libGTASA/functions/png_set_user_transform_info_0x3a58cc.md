# Function: `png_set_user_transform_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a58cc` |
| **Signature** | `void png_set_user_transform_info(png_structrp png_ptr, png_voidp user_transform_ptr, int user_transform_depth, int user_transform_channels)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3a58cc` .. `0x3a58fb` |

## Function Metadata

**Comment:**

pngtrans.c:802
DWARF DIE: 185b74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a58cc
 * Signature: void png_set_user_transform_info(png_structrp png_ptr, png_voidp user_transform_ptr, int user_transform_depth, int user_transform_channels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: int | int
 */

/* pngtrans.c:802
   DWARF DIE: 185b74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_user_transform_info
               (png_structrp png_ptr,png_voidp user_transform_ptr,int user_transform_depth,
               int user_transform_channels)

{
  if (png_ptr != (png_structrp)0x0) {
    if ((*(char *)((long)&png_ptr->mode + 1) < '\0') && (((byte)png_ptr->flags >> 6 & 1) != 0)) {
      png_app_error(png_ptr,"info change after png_start_read_image or png_read_update_info");
      return;
    }
    png_ptr->user_transform_ptr = user_transform_ptr;
    png_ptr->user_transform_depth = (png_byte)user_transform_depth;
    png_ptr->user_transform_channels = (png_byte)user_transform_channels;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a58cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a58cc` | **CBRANCH** | `` | `(ram, 0x3a58ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a58d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a58d0` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a58d0` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x3a58d0` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 6 | `0x3a58d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 7 | `0x3a58d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 8 | `0x3a58d4` | **CBRANCH** | `` | `(ram, 0x3a58e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a58d8` | **LOAD** | `(unique, 0x10000047, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a58d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a58d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3a58dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x3a58dc` | **CBRANCH** | `` | `(ram, 0x3a58f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3a58dc` | **INT_RIGHT** | `(unique, 0x1000000b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x3a58dc` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000b, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x3a58e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 17 | `0x3a58e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a58e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 19 | `0x3a58e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x3a58e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a58e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 22 | `0x3a58e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x3a58e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a58ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x3a58f8` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000f, 8)` | Direct function call |
| 26 | `0x3a58f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x3a58f8` | **COPY** | `(unique, 0x1000000f, 8)` | `(const, 0x817dbd, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 90 | 90 |
| user_transform_ptr | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| user_transform_depth | (register, 0x4010, 4) | ? | — | 53 | 53 | 0 |
| user_transform_channels | (register, 0x4018, 4) | ? | — | 54 | 54 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| user_transform_ptr | typedef png_voidp void * | 1 |
| user_transform_depth | int | 1 |
| user_transform_channels | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a58cc | — |
| block_1 | BlockNode | B1 | 0x3a58d0 | — |
| block_2 | BlockNode | B2 | 0x3a58d8 | — |
| block_3 | BlockNode | B3 | 0x3a58f0 | — |
| block_4 | BlockNode | B4 | 0x3a58e0 | — |
| block_5 | BlockNode | B5 | 0x3a58ec | — |
| stmt_0 | StmtNode | assignment | 0x3a58cc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a58cc | 1 |
| expr_3 | ExprNode | None (ram, 0x3a58ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a58d0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a58d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a58d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a58d0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000017, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a58d0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a58d4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3a58d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a58e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a58d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a58d8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a58d8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000047, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a58dc | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3a58dc | 13 |
| expr_27 | ExprNode | None (ram, 0x3a58f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a58dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000000b, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a58dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000b, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3a58e0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a58e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a58e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a58e4 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a58e4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3a58e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a58e8 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a58e8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x161, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3a58ec | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3a58f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000f, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3a58f8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a58f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000000f, 8) (const, 0x817dbd, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a58cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a58cc | if ((unique, 0x31600, 1)) goto (ram, 0x3a58ec, 1) |  | (ram, 0x3a58ec, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a58d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a58d0 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 4 | 0x3a58d0 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x1, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8) | exact |
| 5 | 0x3a58d0 | (unique, 0x1000004b, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000017, 8) | inferred |
| 6 | 0x3a58d0 | (unique, 0xbc00, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8) | inferred |
| 7 | 0x3a58d4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3a58d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a58e0, 1) |  | (ram, 0x3a58e0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3a58d8 | (unique, 0x10000047, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000047, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a58d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 11 | 0x3a58d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000047, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000047, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a58dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3a58dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a58f0, 1) |  | (ram, 0x3a58f0, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3a58dc | (unique, 0x1000000b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000000b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 15 | 0x3a58dc | (unique, 0x1000000c, 1) = int_and((unique, 0x1000000b, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000b, 1), (const, 0x1, 1) | inferred |
| 16 | 0x3a58e0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 17 | 0x3a58e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 18 | 0x3a58e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 19 | 0x3a58e4 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3a58e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 21 | 0x3a58e8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 22 | 0x3a58e8 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a58e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 24 | 0x3a58ec | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x3a58f8 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000000f, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000000f, 8) | inferred |
| 26 | 0x3a58f8 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x3a58f8 | (unique, 0x1000000f, 8) = copy((const, 0x817dbd, 8)) | (unique, 0x1000000f, 8) | (const, 0x817dbd, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a58cc\n0x3a58cc"]
    BB1["Block 1\n0x3a58d0\n0x3a58d4"]
    BB2["Block 2\n0x3a58d8\n0x3a58dc"]
    BB3["Block 3\n0x3a58f0\n0x3a58f8"]
    BB4["Block 4\n0x3a58e0\n0x3a58e8"]
    BB5["Block 5\n0x3a58ec\n0x3a58ec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a58cc | 0x3a58cc | 0 | 2 |
| 1 | 0x3a58d0 | 0x3a58d4 | 1 | 2 |
| 2 | 0x3a58d8 | 0x3a58dc | 1 | 2 |
| 3 | 0x3a58f0 | 0x3a58f8 | 1 | 0 |
| 4 | 0x3a58e0 | 0x3a58e8 | 2 | 1 |
| 5 | 0x3a58ec | 0x3a58ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a58cc\n0x3a58cf"]
    BB1["Block 1\n0x3a58d0\n0x3a58d7"]
    BB2["Block 2\n0x3a58d8\n0x3a58df"]
    BB3["Block 3\n0x3a58e0\n0x3a58eb"]
    BB4["Block 4\n0x3a58ec\n0x3a58ef"]
    BB5["Block 5\n0x3a58f0\n0x3a58fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a58cc | 0x3a58cf | 1 |
| 1 | 0x3a58d0 | 0x3a58d7 | 2 |
| 2 | 0x3a58d8 | 0x3a58df | 2 |
| 3 | 0x3a58e0 | 0x3a58eb | 3 |
| 4 | 0x3a58ec | 0x3a58ef | 1 |
| 5 | 0x3a58f0 | 0x3a58fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | user_transform_ptr | typedef png_voidp void * |
| parameter | user_transform_depth | int |
| parameter | user_transform_channels | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_user_transform_info["png_set_user_transform_info"]
    png_app_error_callee["png_app_error"]
    png_set_user_transform_info -->|"call"| png_app_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a58f8` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a658` | — | — | INDIRECTION | No | Yes |
| `0x896298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a58ec` | png_set_user_transform_info | png_set_user_transform_info | — | CONDITIONAL_JUMP | No | Yes |
