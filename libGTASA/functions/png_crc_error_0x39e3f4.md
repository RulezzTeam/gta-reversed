# Function: `png_crc_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e3f4` |
| **Signature** | `int png_crc_error(png_structrp png_ptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x39e3f4` .. `0x39e47f` |

## Function Metadata

**Comment:**

pngrutil.c:251
DWARF DIE: 17fb3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e3f4
 * Signature: int png_crc_error(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrutil.c:251
   DWARF DIE: 17fb3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_crc_error(png_structrp png_ptr)

{
  uint uVar1;
  uint local_24;
  
                    /* Unresolved local var: png_byte[4] crc_bytes@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int need_crc@[???]
                       Unresolved local var: png_uint_32 crc@[???] */
  uVar1 = png_ptr->flags;
  if ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) == 0) {
    png_ptr->io_state = 0x81;
    png_read_data(png_ptr,(png_bytep)&local_24,4);
    if ((uVar1 >> 0xb & 1) == 0) {
LAB_0039e45c:
      uVar1 = (local_24 & 0xff00ff00) >> 8 | (local_24 & 0xff00ff) << 8;
      return (uint)((uVar1 >> 0x10 | uVar1 << 0x10) != png_ptr->crc);
    }
  }
  else {
    png_ptr->io_state = 0x81;
    png_read_data(png_ptr,(png_bytep)&local_24,4);
    if ((~uVar1 & 0x300) != 0) goto LAB_0039e45c;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x39e408` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39e408` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x3, 8)` | Integer addition |
| 3 | `0x39e408` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 4 | `0x39e408` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 5 | `0x39e40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x39e40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x39e410` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x39e410` | **CBRANCH** | `` | `(ram, 0x39e438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39e410` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x39e410` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x39e418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x39e424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4)` | Store value to memory address |
| 13 | `0x39e424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39e428` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (...` | Direct function call |
| 15 | `0x39e428` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x39e428` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x39e42c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x39e42c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x39e42c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x39e42c` | **CBRANCH** | `` | `(ram, 0x39e45c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x39e438` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 22 | `0x39e440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39e44c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x300, 4)` | Bitwise AND |
| 24 | `0x39e450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4)` | Store value to memory address |
| 25 | `0x39e450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x39e454` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (...` | Direct function call |
| 27 | `0x39e454` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x39e454` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x39e458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x39e458` | **CBRANCH** | `` | `(ram, 0x39e430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x39e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x39e460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x39e460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x39e464` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 35 | `0x39e464` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x39e464` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 37 | `0x39e464` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 38 | `0x39e464` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 39 | `0x39e464` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x39e464` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 41 | `0x39e464` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 42 | `0x39e468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 43 | `0x39e46c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x39e47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x39e47c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x39e47c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 47 | `0x39e47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 271 | 272 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 272 | 273 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 271 | 273 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 82 | 273 | 191 |
| png_ptr | (register, 0x4000, 8) | ? | — | 45 | 307 | 262 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 25 | 102 | 77 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 86 | 88 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x39e45c | INT_AND@0x39e464, INT_AND@0x39e464 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e3f4 | — |
| block_1 | BlockNode | B1 | 0x39e438 | — |
| block_2 | BlockNode | B2 | 0x39e414 | — |
| block_3 | BlockNode | B3 | 0x39e45c | — |
| block_4 | BlockNode | B4 | 0x39e430 | — |
| stmt_0 | StmtNode | load | 0x39e408 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e408 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39e408 | 2 |
| expr_5 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e408 | 3 |
| expr_7 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e408 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8) | — | — |
| stmt_10 | StmtNode | load | 0x39e40c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39e40c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39e410 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x39e410 | 8 |
| expr_17 | ExprNode | None (ram, 0x39e438, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39e410 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39e410 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e418 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x39e424 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39e424 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x39e428 | 14 |
| expr_29 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x39e428 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39e428 | 16 |
| expr_33 | ExprNode | (unique, 0x10000079, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e42c | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39e42c | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39e42c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x39e42c | 20 |
| expr_41 | ExprNode | None (ram, 0x39e45c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x39e438 | 21 |
| expr_43 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39e440 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e44c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x300, 4) | — | — |
| stmt_48 | StmtNode | store | 0x39e450 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39e450 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_52 | StmtNode | call | 0x39e454 | 26 |
| expr_53 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x39e454 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x77, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39e454 | 28 |
| expr_57 | ExprNode | (unique, 0x10000071, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39e458 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x39e458 | 30 |
| expr_61 | ExprNode | None (ram, 0x39e430, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x39e45c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | load | 0x39e460 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39e460 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39e464 | 34 |
| expr_69 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39e464 | 35 |
| expr_71 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39e464 | 36 |
| expr_73 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39e464 | 37 |
| expr_75 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39e464 | 38 |
| expr_77 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39e464 | 39 |
| expr_79 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39e464 | 40 |
| expr_81 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39e464 | 41 |
| expr_83 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39e468 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39e46c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | return | 0x39e47c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39e47c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39e47c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | return | 0x39e47c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x39e408 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 2 | 0x39e408 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x3, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x3, 8) | exact |
| 3 | 0x39e408 | (unique, 0x10000061, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000021, 8) | inferred |
| 4 | 0x39e408 | (unique, 0xbc00, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8) | inferred |
| 5 | 0x39e40c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x39e40c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 7 | 0x39e410 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 1) | inferred |
| 8 | 0x39e410 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e438, 1) |  | (ram, 0x39e438, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x39e410 | (unique, 0x1000001e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 10 | 0x39e410 | (unique, 0x1000001f, 1) = int_and((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x1000001f, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 11 | 0x39e418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 12 | 0x39e424 | *((unique, 0xc000, 8)) = (const, 0x81, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | exact |
| 13 | 0x39e424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 14 | 0x39e428 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000079, 8), (const, 0x4, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000079, 8),... | inferred |
| 15 | 0x39e428 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x39e428 | (unique, 0x10000079, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000079, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x39e42c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 18 | 0x39e42c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x39e42c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x39e42c | if ((unique, 0x30c00, 1)) goto (ram, 0x39e45c, 1) |  | (ram, 0x39e45c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x39e438 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x39e440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 23 | 0x39e44c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x300, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x300, 4) | inferred |
| 24 | 0x39e450 | *((unique, 0xc000, 8)) = (const, 0x81, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | exact |
| 25 | 0x39e450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 26 | 0x39e454 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000071, 8), (const, 0x4, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000071, 8),... | inferred |
| 27 | 0x39e454 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x77, 4) | inferred |
| 28 | 0x39e454 | (unique, 0x10000071, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000071, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x39e458 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 30 | 0x39e458 | if ((unique, 0x31500, 1)) goto (ram, 0x39e430, 1) |  | (ram, 0x39e430, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x39e45c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 32 | 0x39e460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x39e460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 34 | 0x39e464 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4) | inferred |
| 35 | 0x39e464 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 36 | 0x39e464 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4) | inferred |
| 37 | 0x39e464 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 38 | 0x39e464 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 39 | 0x39e464 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 40 | 0x39e464 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 41 | 0x39e464 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 42 | 0x39e468 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x39e46c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 44 | 0x39e47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x39e47c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x39e47c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 47 | 0x39e47c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x39e3f4\n0x39e410"]
    BB1["Block 1\n0x39e438\n0x39e458"]
    BB2["Block 2\n0x39e414\n0x39e42c"]
    BB3["Block 3\n0x39e45c\n0x39e47c"]
    BB4["Block 4\n0x39e430\n0x39e47c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e3f4 | 0x39e410 | 0 | 2 |
| 1 | 0x39e438 | 0x39e458 | 1 | 2 |
| 2 | 0x39e414 | 0x39e42c | 1 | 2 |
| 3 | 0x39e45c | 0x39e47c | 2 | 0 |
| 4 | 0x39e430 | 0x39e47c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x39e3f4\n0x39e413"]
    BB1["Block 1\n0x39e414\n0x39e42f"]
    BB2["Block 2\n0x39e430\n0x39e437"]
    BB3["Block 3\n0x39e438\n0x39e45b"]
    BB4["Block 4\n0x39e45c\n0x39e46f"]
    BB5["Block 5\n0x39e470\n0x39e47f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e3f4 | 0x39e413 | 8 |
| 1 | 0x39e414 | 0x39e42f | 7 |
| 2 | 0x39e430 | 0x39e437 | 2 |
| 3 | 0x39e438 | 0x39e45b | 9 |
| 4 | 0x39e45c | 0x39e46f | 5 |
| 5 | 0x39e470 | 0x39e47f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_crc_error["png_crc_error"]
    png_read_data_callee["png_read_data"]
    png_crc_error -->|"call"| png_read_data_callee
    png_read_data_callee["png_read_data"]
    png_crc_error -->|"call"| png_read_data_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` | `0x39e428` | No | Yes | png_read_data |
| `png_read_data` | `—` | `0x31cf50` | `0x39e454` | No | Yes | png_read_data |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a348` | — | — | INDIRECTION | No | Yes |
| `0x8955c0` | — | — | DATA | No | Yes |
