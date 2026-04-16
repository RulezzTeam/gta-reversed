# Function: `png_read_finish_IDAT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2250` |
| **Signature** | `void png_read_finish_IDAT(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3a2250` .. `0x3a22d7` |

## Function Metadata

**Comment:**

pngrutil.c:4258
DWARF DIE: 18123a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2250
 * Signature: void png_read_finish_IDAT(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_IDAT_data @ 0x3a1ff8 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: uint | uint
 */

/* pngrutil.c:4258
   DWARF DIE: 18123a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_finish_IDAT(png_structrp png_ptr)

{
  uint uVar1;
  
  if (((byte)png_ptr->flags >> 3 & 1) == 0) {
    png_read_IDAT_data(png_ptr,(png_bytep)0x0,0);
    uVar1 = png_ptr->flags;
    (png_ptr->zstream).next_out = (Bytef *)0x0;
    if ((uVar1 >> 3 & 1) == 0) {
      png_ptr->flags = uVar1 | 8;
      png_ptr->mode = png_ptr->mode | 8;
    }
  }
  if (png_ptr->zowner == 0x49444154) {
    (png_ptr->zstream).next_in = (Bytef *)0x0;
    (png_ptr->zstream).avail_in = 0;
    png_ptr->zowner = 0;
    png_crc_finish(png_ptr,png_ptr->idat_size);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2260` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a2260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a2260` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x3a2264` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x3a2264` | **CBRANCH** | `` | `(ram, 0x3a2298, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a2264` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x3a2264` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x3a2274` | **CALL** | `` | `(ram, 0x3a1ff8, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 8 | `0x3a2278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3a2278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3a227c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a227c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a2280` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3a2280` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x3a2280` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3a2280` | **CBRANCH** | `` | `(ram, 0x3a2298, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a2284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3a2284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a2288` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 20 | `0x3a228c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 21 | `0x3a228c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a2290` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 23 | `0x3a2294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 24 | `0x3a2294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a2298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3a2298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a22a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 28 | `0x3a22a8` | **CBRANCH** | `` | `(ram, 0x3a22cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a22ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x3a22ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a22ac` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a22b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3a22b0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a22b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a22b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x3a22b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a22b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3a22b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a22c8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 40 | `0x3a22c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x3a22d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 29 | 214 | 185 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 44 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2250 | — |
| block_1 | BlockNode | B1 | 0x3a2268 | — |
| block_2 | BlockNode | B2 | 0x3a2284 | — |
| block_3 | BlockNode | B3 | 0x3a2298 | — |
| block_4 | BlockNode | B4 | 0x3a22cc | — |
| block_5 | BlockNode | B5 | 0x3a22ac | — |
| stmt_0 | StmtNode | load | 0x3a2260 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2260 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a2260 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000009b, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a2264 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3a2264 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a2298, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a2264 | 5 |
| expr_11 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a2264 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3a2274 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a1ff8, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a2278 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a2278 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3a227c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a227c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a227c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2280 | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2280 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2280 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3a2280 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a2298, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3a2284 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2284 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2288 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | store | 0x3a228c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a228c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2290 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3a2294 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a2294 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3a2298 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2298 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a22a4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3a22a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3a22cc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3a22ac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a22ac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a22ac | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3a22b0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a22b0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a22b0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3a22b4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a22b4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a22b8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a22b8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3a22c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3a22c8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x3a22d4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2260 | (unique, 0x1000009b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a2260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 2 | 0x3a2260 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000009b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000009b, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3a2264 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 4 | 0x3a2264 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2298, 1) |  | (ram, 0x3a2298, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x3a2264 | (unique, 0x10000016, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 6 | 0x3a2264 | (unique, 0x10000017, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 7 | 0x3a2274 | (ram, 0x3a1ff8, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3a1ff8, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 8 | 0x3a2278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3a2278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 10 | 0x3a227c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x3a227c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 12 | 0x3a227c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x18, 8) | inferred |
| 13 | 0x3a2280 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 14 | 0x3a2280 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3a2280 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3a2280 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2298, 1) |  | (ram, 0x3a2298, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3a2284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3a2284 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 19 | 0x3a2288 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 20 | 0x3a228c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 21 | 0x3a228c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 22 | 0x3a2290 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 23 | 0x3a2294 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 24 | 0x3a2294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 25 | 0x3a2298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3a2298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 27 | 0x3a22a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 28 | 0x3a22a8 | if ((register, 0x108, 1)) goto (ram, 0x3a22cc, 1) |  | (ram, 0x3a22cc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3a22ac | *((unique, 0x10000063, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 8) | exact |
| 30 | 0x3a22ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 31 | 0x3a22ac | (unique, 0x10000063, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3a22b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x3a22b0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 34 | 0x3a22b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3a22b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x3a22b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 37 | 0x3a22b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3a22b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 39 | 0x3a22c8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 40 | 0x3a22c8 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x3a22d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2250\n0x3a2264"]
    BB1["Block 1\n0x3a2268\n0x3a2280"]
    BB2["Block 2\n0x3a2284\n0x3a2294"]
    BB3["Block 3\n0x3a2298\n0x3a22a8"]
    BB4["Block 4\n0x3a22cc\n0x3a22d4"]
    BB5["Block 5\n0x3a22ac\n0x3a22c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2250 | 0x3a2264 | 0 | 2 |
| 1 | 0x3a2268 | 0x3a2280 | 1 | 2 |
| 2 | 0x3a2284 | 0x3a2294 | 1 | 1 |
| 3 | 0x3a2298 | 0x3a22a8 | 3 | 2 |
| 4 | 0x3a22cc | 0x3a22d4 | 1 | 0 |
| 5 | 0x3a22ac | 0x3a22c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2250\n0x3a2267"]
    BB1["Block 1\n0x3a2268\n0x3a2283"]
    BB2["Block 2\n0x3a2284\n0x3a2297"]
    BB3["Block 3\n0x3a2298\n0x3a22ab"]
    BB4["Block 4\n0x3a22ac\n0x3a22cb"]
    BB5["Block 5\n0x3a22cc\n0x3a22d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2250 | 0x3a2267 | 6 |
| 1 | 0x3a2268 | 0x3a2283 | 7 |
| 2 | 0x3a2284 | 0x3a2297 | 5 |
| 3 | 0x3a2298 | 0x3a22ab | 5 |
| 4 | 0x3a22ac | 0x3a22cb | 8 |
| 5 | 0x3a22cc | 0x3a22d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a1ff8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_finish_IDAT["png_read_finish_IDAT"]
    png_read_finish_IDAT_caller["png_read_finish_IDAT"]
    png_read_finish_IDAT_caller --> png_read_finish_IDAT
    png_read_IDAT_data_callee["png_read_IDAT_data"]
    png_read_finish_IDAT -->|"call"| png_read_IDAT_data_callee
    png_crc_finish_callee["png_crc_finish"]
    png_read_finish_IDAT -->|"call"| png_crc_finish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_finish_IDAT` | `—` | `0x32faa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` | `0x3a2274` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a22c8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e00` | — | — | DATA | No | Yes |
| `0x32faac` | png_read_finish_IDAT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a440` | — | — | INDIRECTION | No | Yes |
| `0x895a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_read_finish_IDAT | — | WRITE | Yes | Yes |
