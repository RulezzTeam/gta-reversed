# Function: `png_colorspace_endpoints_match`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38d8e0` |
| **Signature** | `int png_colorspace_endpoints_match(png_xy * xy1, png_xy * xy2, int delta)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x38d8e0` .. `0x38d9ef` |

## Function Metadata

**Comment:**

png.c:1598
DWARF DIE: 16ae72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38d8e0
 * Signature: int png_colorspace_endpoints_match(png_xy * xy1, png_xy * xy2, int delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: png_xy * | png_xy
 * TYPE: int | int
 */

/* png.c:1598
   DWARF DIE: 16ae72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_colorspace_endpoints_match(png_xy *xy1,png_xy *xy2,int delta)

{
  if ((xy2->whitex - delta <= xy1->whitex) && (xy1->whitex <= xy2->whitex + delta)) {
    if ((xy2->whitey - delta <= xy1->whitey) && (xy1->whitey <= xy2->whitey + delta)) {
      if ((xy2->redx - delta <= xy1->redx) && (xy1->redx <= xy2->redx + delta)) {
        if ((xy2->redy - delta <= xy1->redy) && (xy1->redy <= xy2->redy + delta)) {
          if ((xy2->greenx - delta <= xy1->greenx) && (xy1->greenx <= xy2->greenx + delta)) {
            if ((xy2->greeny - delta <= xy1->greeny) && (xy1->greeny <= xy2->greeny + delta)) {
              if ((xy2->bluex - delta <= xy1->bluex) && (xy1->bluex <= xy2->bluex + delta)) {
                return (uint)(xy1->bluey <= xy2->bluey + delta && xy2->bluey - delta <= xy1->bluey);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38d8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38d8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38d8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x38d8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38d8e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 5 | `0x38d8f0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 6 | `0x38d8f0` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38d8f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 8 | `0x38d8fc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 9 | `0x38d8fc` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38d900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x38d900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38d904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x38d904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38d908` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 15 | `0x38d910` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x38d910` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38d914` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 18 | `0x38d91c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x38d91c` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x38d920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 21 | `0x38d920` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38d924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 23 | `0x38d924` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x38d928` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 25 | `0x38d930` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x38d930` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38d934` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 28 | `0x38d93c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x38d93c` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x38d940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x38d940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x38d944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x38d944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x38d948` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 35 | `0x38d950` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x38d950` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x38d954` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 38 | `0x38d95c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x38d95c` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x38d960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x38d960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38d964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x38d964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x38d968` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 45 | `0x38d970` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 46 | `0x38d970` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x38d974` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 48 | `0x38d97c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x38d97c` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x38d980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x38d980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x38d984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x38d984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38d988` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 55 | `0x38d990` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 56 | `0x38d990` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x38d994` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 58 | `0x38d99c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x38d99c` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x38d9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x38d9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x38d9a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x38d9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x38d9a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 65 | `0x38d9b0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 66 | `0x38d9b0` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x38d9b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 68 | `0x38d9bc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 69 | `0x38d9bc` | **CBRANCH** | `` | `(ram, 0x38d9e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38d9c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x38d9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x38d9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x38d9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x38d9c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 75 | `0x38d9cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 76 | `0x38d9d4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 77 | `0x38d9dc` | **INT_SLESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x38d9e0` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000060, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x38d9e0` | **BOOL_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x5d00, 1), (unique, 0x5400, 1)` | Boolean AND |
| 80 | `0x38d9e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x38d9e4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 82 | `0x38d9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x38d9ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| xy1 | (register, 0x4000, 8) | ? | — | 566 | 580 | 14 |
| xy2 | (register, 0x4008, 8) | ? | — | 565 | 579 | 14 |
| delta | (register, 0x4010, 4) | ? | — | 6 | 284 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| xy1 | png_xy * | 1 |
| xy2 | png_xy * | 1 |
| delta | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 32

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38d8e0 | — |
| block_1 | BlockNode | B1 | 0x38d8f4 | — |
| block_2 | BlockNode | B2 | 0x38d900 | — |
| block_3 | BlockNode | B3 | 0x38d914 | — |
| block_4 | BlockNode | B4 | 0x38d920 | — |
| block_5 | BlockNode | B5 | 0x38d934 | — |
| block_6 | BlockNode | B6 | 0x38d940 | — |
| block_7 | BlockNode | B7 | 0x38d954 | — |
| block_8 | BlockNode | B8 | 0x38d960 | — |
| block_9 | BlockNode | B9 | 0x38d974 | — |
| block_10 | BlockNode | B10 | 0x38d980 | — |
| block_11 | BlockNode | B11 | 0x38d994 | — |
| block_12 | BlockNode | B12 | 0x38d9a0 | — |
| block_13 | BlockNode | B13 | 0x38d9b4 | — |
| block_14 | BlockNode | B14 | 0x38d9e8 | — |
| block_15 | BlockNode | B15 | 0x38d9c0 | — |
| stmt_0 | StmtNode | load | 0x38d8e0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38d8e0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38d8e4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38d8e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38d8e8 | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38d8f0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x38d8f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38d8f4 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38d8fc | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x38d8fc | 9 |
| expr_19 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | load | 0x38d900 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38d900 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x38d904 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38d904 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38d908 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38d910 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x38d910 | 16 |
| expr_33 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x38d914 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38d91c | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x38d91c | 19 |
| expr_39 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | load | 0x38d920 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38d920 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x38d924 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38d924 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38d928 | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38d930 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x38d930 | 26 |
| expr_53 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38d934 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38d93c | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x38d93c | 29 |
| expr_59 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | load | 0x38d940 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38d940 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x38d944 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38d944 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38d948 | 34 |
| expr_69 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38d950 | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x38d950 | 36 |
| expr_73 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x38d954 | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38d95c | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x38d95c | 39 |
| expr_79 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | load | 0x38d960 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38d960 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x38d964 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38d964 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38d968 | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38d970 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x38d970 | 46 |
| expr_93 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x38d974 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38d97c | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x38d97c | 49 |
| expr_99 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | load | 0x38d980 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38d980 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | load | 0x38d984 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38d984 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38d988 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38d990 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x38d990 | 56 |
| expr_113 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x38d994 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38d99c | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x38d99c | 59 |
| expr_119 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | load | 0x38d9a0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38d9a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x38d9a4 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38d9a4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38d9a8 | 64 |
| expr_129 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38d9b0 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x38d9b0 | 66 |
| expr_133 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x38d9b4 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38d9bc | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x38d9bc | 69 |
| expr_139 | ExprNode | None (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | load | 0x38d9c0 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38d9c0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_144 | StmtNode | load | 0x38d9c4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38d9c4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38d9c8 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38d9cc | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38d9d4 | 76 |
| expr_153 | ExprNode | (unique, 0x5400, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38d9dc | 77 |
| expr_155 | ExprNode | (unique, 0x5d00, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38d9e0 | 78 |
| expr_157 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000060, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x38d9e0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000060, 1) (unique, 0x5d00, 1), (unique, 0x5400, 1) | — | — |
| stmt_160 | StmtNode | return | 0x38d9e4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38d9e4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (unique, 0x24900, 4) | — | — |
| stmt_164 | StmtNode | return | 0x38d9ec | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38d9ec | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38d8e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38d8e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x38d8e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x38d8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x38d8e8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 5 | 0x38d8f0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x38d8f0 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x38d8f4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 8 | 0x38d8fc | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x38d8fc | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x38d900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x38d900 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x38d904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x38d904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x38d908 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 15 | 0x38d910 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x38d910 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x38d914 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 18 | 0x38d91c | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 19 | 0x38d91c | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x38d920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 21 | 0x38d920 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x38d924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 23 | 0x38d924 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x38d928 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 25 | 0x38d930 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x38d930 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x38d934 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 28 | 0x38d93c | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x38d93c | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x38d940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x38d940 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 32 | 0x38d944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x38d944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x38d948 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 35 | 0x38d950 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x38d950 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x38d954 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 38 | 0x38d95c | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 39 | 0x38d95c | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x38d960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x38d960 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 42 | 0x38d964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x38d964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x38d968 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 45 | 0x38d970 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x38d970 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x38d974 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 48 | 0x38d97c | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 49 | 0x38d97c | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x38d980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x38d980 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 52 | 0x38d984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x38d984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 54 | 0x38d988 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 55 | 0x38d990 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x38d990 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x38d994 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 58 | 0x38d99c | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x38d99c | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x38d9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x38d9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 62 | 0x38d9a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x38d9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x38d9a8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 65 | 0x38d9b0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x38d9b0 | if ((unique, 0x2400, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x38d9b4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 68 | 0x38d9bc | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 69 | 0x38d9bc | if ((unique, 0x2800, 1)) goto (ram, 0x38d9e8, 1) |  | (ram, 0x38d9e8, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x38d9c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x38d9c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 72 | 0x38d9c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x38d9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 74 | 0x38d9c8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 75 | 0x38d9cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 76 | 0x38d9d4 | (unique, 0x5400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x5400, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x38d9dc | (unique, 0x5d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x5d00, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 78 | 0x38d9e0 | (unique, 0x24900, 4) = int_zext((unique, 0x10000060, 1)) | (unique, 0x24900, 4) | (unique, 0x10000060, 1) | inferred |
| 79 | 0x38d9e0 | (unique, 0x10000060, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x5400, 1)) | (unique, 0x10000060, 1) | (unique, 0x5d00, 1), (unique, 0x5400, 1) | inferred |
| 80 | 0x38d9e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x38d9e4 | (register, 0x4000, 4) = copy((unique, 0x24900, 4)) | (register, 0x4000, 4) | (unique, 0x24900, 4) | inferred |
| 82 | 0x38d9ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x38d9ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x38d8e0\n0x38d8f0"]
    BB1["Block 1\n0x38d8f4\n0x38d8fc"]
    BB2["Block 2\n0x38d900\n0x38d910"]
    BB3["Block 3\n0x38d914\n0x38d91c"]
    BB4["Block 4\n0x38d920\n0x38d930"]
    BB5["Block 5\n0x38d934\n0x38d93c"]
    BB6["Block 6\n0x38d940\n0x38d950"]
    BB7["Block 7\n0x38d954\n0x38d95c"]
    BB8["Block 8\n0x38d960\n0x38d970"]
    BB9["Block 9\n0x38d974\n0x38d97c"]
    BB10["Block 10\n0x38d980\n0x38d990"]
    BB11["Block 11\n0x38d994\n0x38d99c"]
    BB12["Block 12\n0x38d9a0\n0x38d9b0"]
    BB13["Block 13\n0x38d9b4\n0x38d9bc"]
    BB14["Block 14\n0x38d9e8\n0x38d9ec"]
    BB15["Block 15\n0x38d9c0\n0x38d9e4"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38d8e0 | 0x38d8f0 | 0 | 2 |
| 1 | 0x38d8f4 | 0x38d8fc | 1 | 2 |
| 2 | 0x38d900 | 0x38d910 | 1 | 2 |
| 3 | 0x38d914 | 0x38d91c | 1 | 2 |
| 4 | 0x38d920 | 0x38d930 | 1 | 2 |
| 5 | 0x38d934 | 0x38d93c | 1 | 2 |
| 6 | 0x38d940 | 0x38d950 | 1 | 2 |
| 7 | 0x38d954 | 0x38d95c | 1 | 2 |
| 8 | 0x38d960 | 0x38d970 | 1 | 2 |
| 9 | 0x38d974 | 0x38d97c | 1 | 2 |
| 10 | 0x38d980 | 0x38d990 | 1 | 2 |
| 11 | 0x38d994 | 0x38d99c | 1 | 2 |
| 12 | 0x38d9a0 | 0x38d9b0 | 1 | 2 |
| 13 | 0x38d9b4 | 0x38d9bc | 1 | 2 |
| 14 | 0x38d9e8 | 0x38d9ec | 14 | 0 |
| 15 | 0x38d9c0 | 0x38d9e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x38d8e0\n0x38d8f3"]
    BB1["Block 1\n0x38d8f4\n0x38d8ff"]
    BB2["Block 2\n0x38d900\n0x38d913"]
    BB3["Block 3\n0x38d914\n0x38d91f"]
    BB4["Block 4\n0x38d920\n0x38d933"]
    BB5["Block 5\n0x38d934\n0x38d93f"]
    BB6["Block 6\n0x38d940\n0x38d953"]
    BB7["Block 7\n0x38d954\n0x38d95f"]
    BB8["Block 8\n0x38d960\n0x38d973"]
    BB9["Block 9\n0x38d974\n0x38d97f"]
    BB10["Block 10\n0x38d980\n0x38d993"]
    BB11["Block 11\n0x38d994\n0x38d99f"]
    BB12["Block 12\n0x38d9a0\n0x38d9b3"]
    BB13["Block 13\n0x38d9b4\n0x38d9bf"]
    BB14["Block 14\n0x38d9c0\n0x38d9e7"]
    BB15["Block 15\n0x38d9e8\n0x38d9ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38d8e0 | 0x38d8f3 | 5 |
| 1 | 0x38d8f4 | 0x38d8ff | 3 |
| 2 | 0x38d900 | 0x38d913 | 5 |
| 3 | 0x38d914 | 0x38d91f | 3 |
| 4 | 0x38d920 | 0x38d933 | 5 |
| 5 | 0x38d934 | 0x38d93f | 3 |
| 6 | 0x38d940 | 0x38d953 | 5 |
| 7 | 0x38d954 | 0x38d95f | 3 |
| 8 | 0x38d960 | 0x38d973 | 5 |
| 9 | 0x38d974 | 0x38d97f | 3 |
| 10 | 0x38d980 | 0x38d993 | 5 |
| 11 | 0x38d994 | 0x38d99f | 3 |
| 12 | 0x38d9a0 | 0x38d9b3 | 5 |
| 13 | 0x38d9b4 | 0x38d9bf | 3 |
| 14 | 0x38d9c0 | 0x38d9e7 | 10 |
| 15 | 0x38d9e8 | 0x38d9ef | 2 |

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
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | xy1 | png_xy * |
| parameter | xy2 | png_xy * |
| parameter | delta | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_endpoints_match["png_colorspace_endpoints_match"]
    png_colorspace_check_xy_caller["png_colorspace_check_xy"]
    png_colorspace_check_xy_caller --> png_colorspace_endpoints_match
    png_colorspace_set_chromaticities_caller["png_colorspace_set_chromaticities"]
    png_colorspace_set_chromaticities_caller --> png_colorspace_endpoints_match
    png_colorspace_set_endpoints_caller["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints_caller --> png_colorspace_endpoints_match
    png_colorspace_set_sRGB_caller["png_colorspace_set_sRGB"]
    png_colorspace_set_sRGB_caller --> png_colorspace_endpoints_match
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_check_xy` | `—` | `0x38c8f4` |
| `png_colorspace_set_chromaticities` | `—` | `0x38c7b4` |
| `png_colorspace_set_endpoints` | `—` | `0x38cff8` |
| `png_colorspace_set_sRGB` | `—` | `0x38d4b8` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869c80` | — | — | INDIRECTION | No | Yes |
| `0x893be0` | — | — | DATA | No | Yes |
| `0x38c818` | png_colorspace_set_chromaticities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c860` | png_colorspace_set_chromaticities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38cfe8` | png_colorspace_check_xy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d114` | png_colorspace_set_endpoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d150` | png_colorspace_set_endpoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d524` | png_colorspace_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
