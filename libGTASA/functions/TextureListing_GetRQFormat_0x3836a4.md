# Function: `GetRQFormat`

> **Qualified Name:** `TextureListing::GetRQFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3836a4` |
| **Signature** | `RQTextureFormat GetRQFormat(TextureListing * this)` |
| **Return Type** | `RQTextureFormat` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3836a4` .. `0x3837d3` |

## Function Metadata

**Comment:**

batexdb.cpp:244
DWARF DIE: 14d0ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RQTextureFormat GetRQFormat(TextureListing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3836a4
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: RQTextureFormat GetRQFormat(TextureListing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: TextureListing * | TextureListing
 * TYPE: ushort | ushort
 */

/* batexdb.cpp:244
   DWARF DIE: 14d0ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RQTextureFormat GetRQFormat(TextureListing * this) */

RQTextureFormat __thiscall TextureListing::GetRQFormat(TextureListing *this)

{
  ushort uVar1;
  
  uVar1 = this->format;
  if (uVar1 < 0x83f0) {
    if (uVar1 < 0x8033) {
      if (uVar1 != 0x1401) {
        if (uVar1 == 0x1909) {
          return TF_L_8;
        }
        if (uVar1 == 0x190a) {
          return TF_LA_88;
        }
      }
    }
    else {
      if (uVar1 == 0x8033) {
        return TF_RGBA_4444;
      }
      if (uVar1 == 0x8034) {
        return TF_RGBA_5551;
      }
      if (uVar1 == 0x8363) {
        return TF_RGB_565;
      }
    }
  }
  else {
    switch(uVar1) {
    case 0x83f0:
      return TF_DXT1;
    case 0x83f1:
      return TF_DXT1A;
    case 0x83f2:
      return TF_DXT3;
    case 0x83f3:
      return TF_DXT5;
    }
    switch(uVar1) {
    case 0x8c00:
      return TF_PVR_4BPP_RGB;
    case 0x8c01:
      return TF_PVR_2BPP_RGB;
    case 0x8c02:
      return TF_PVR_4BPP_RGBA;
    case 0x8c03:
      return TF_PVR_2BPP_RGBA;
    }
    if (uVar1 == 0x8d64) {
      return TF_ETC1;
    }
  }
  return TF_RGBA_8888;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3836a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3836a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3836b0` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4a500, 2), (const, 0x83f0, 2)` | Unsigned integer less-than (<) |
| 3 | `0x3836b0` | **CBRANCH** | `` | `(ram, 0x3836f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3836e4` | **BRANCHIND** | `` | `(unique, 0x4a500, 2)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x3836ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x3836ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 7 | `0x3836f8` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x4a500, 2), (const, 0x8033, 2)` | Unsigned integer less-than (<) |
| 8 | `0x3836f8` | **CBRANCH** | `` | `(ram, 0x383744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x383700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1401, 2)` | Integer inequality comparison (!=) |
| 10 | `0x383704` | **CBRANCH** | `` | `(ram, 0x383784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38370c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1909, 2)` | Integer equality comparison (==) |
| 12 | `0x383710` | **CBRANCH** | `` | `(ram, 0x3837a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x383718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x190a, 2)` | Integer equality comparison (==) |
| 14 | `0x38371c` | **CBRANCH** | `` | `(ram, 0x383784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x383724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x383724` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 17 | `0x383738` | **BRANCHIND** | `` | `(unique, 0x4a500, 2)` | Indirect (computed) branch; target from register/memory |
| 18 | `0x383740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x383740` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 20 | `0x383748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8033, 2)` | Integer equality comparison (==) |
| 21 | `0x38374c` | **CBRANCH** | `` | `(ram, 0x3837c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x383754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8034, 2)` | Integer equality comparison (==) |
| 23 | `0x383758` | **CBRANCH** | `` | `(ram, 0x3837cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x383760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8363, 2)` | Integer equality comparison (==) |
| 25 | `0x383764` | **CBRANCH** | `` | `(ram, 0x383784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x38376c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x38376c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x383774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8d64, 2)` | Integer equality comparison (==) |
| 29 | `0x383778` | **CBRANCH** | `` | `(ram, 0x383784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x383780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x383780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 32 | `0x383788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x383788` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x383790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x383790` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 36 | `0x383798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x383798` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 38 | `0x3837a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x3837a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 40 | `0x3837a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x3837a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 42 | `0x3837b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x3837b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 44 | `0x3837b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x3837b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 46 | `0x3837c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x3837c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 48 | `0x3837c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3837c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 50 | `0x3837d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x3837d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 385 | 385 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 206 | 205 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListing * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3836a4 | — |
| block_1 | BlockNode | B1 | 0x3836f0 | — |
| block_2 | BlockNode | B2 | 0x383744 | — |
| block_3 | BlockNode | B3 | 0x3837c4 | — |
| block_4 | BlockNode | B4 | 0x383750 | — |
| block_5 | BlockNode | B5 | 0x3837cc | — |
| block_6 | BlockNode | B6 | 0x38375c | — |
| block_7 | BlockNode | B7 | 0x383768 | — |
| block_8 | BlockNode | B8 | 0x3836fc | — |
| block_9 | BlockNode | B9 | 0x383708 | — |
| block_10 | BlockNode | B10 | 0x3837a4 | — |
| block_11 | BlockNode | B11 | 0x383714 | — |
| block_12 | BlockNode | B12 | 0x383720 | — |
| block_13 | BlockNode | B13 | 0x3836b4 | — |
| block_14 | BlockNode | B14 | 0x3836c4 | — |
| block_15 | BlockNode | B15 | 0x383770 | — |
| block_16 | BlockNode | B16 | 0x38377c | — |
| block_17 | BlockNode | B17 | 0x383784 | — |
| block_18 | BlockNode | B18 | 0x38379c | — |
| block_19 | BlockNode | B19 | 0x383794 | — |
| block_20 | BlockNode | B20 | 0x38378c | — |
| block_21 | BlockNode | B21 | 0x3836e8 | — |
| block_22 | BlockNode | B22 | 0x3837bc | — |
| block_23 | BlockNode | B23 | 0x3837b4 | — |
| block_24 | BlockNode | B24 | 0x3837ac | — |
| block_25 | BlockNode | B25 | 0x38373c | — |
| stmt_0 | StmtNode | load | 0x3836a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3836a4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3836b0 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4a500, 2), (const, 0x83f0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x3836b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3836f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3836e4 | 4 |
| expr_9 | ExprNode | None (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | return | 0x3836ec | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3836ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3836f8 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (unique, 0x4a500, 2), (const, 0x8033, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x3836f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x383744, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x383700 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1401, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x383704 | 10 |
| expr_21 | ExprNode | None (ram, 0x383784, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38370c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1909, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x383710 | 12 |
| expr_25 | ExprNode | None (ram, 0x3837a4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x383718 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x190a, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x38371c | 14 |
| expr_29 | ExprNode | None (ram, 0x383784, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x383724 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x383724 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x383738 | 17 |
| expr_35 | ExprNode | None (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | return | 0x383740 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x383740 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x383748 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8033, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x38374c | 21 |
| expr_43 | ExprNode | None (ram, 0x3837c4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x383754 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8034, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x383758 | 23 |
| expr_47 | ExprNode | None (ram, 0x3837cc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x383760 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8363, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x383764 | 25 |
| expr_51 | ExprNode | None (ram, 0x383784, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | return | 0x38376c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38376c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x383774 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8d64, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x383778 | 29 |
| expr_59 | ExprNode | None (ram, 0x383784, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | return | 0x383780 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x383780 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x12, 4) | — | — |
| stmt_64 | StmtNode | return | 0x383788 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x383788 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x383790 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x383790 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_72 | StmtNode | return | 0x383798 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x383798 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x11, 4) | — | — |
| stmt_76 | StmtNode | return | 0x3837a0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3837a0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3837a8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3837a8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | return | 0x3837b0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3837b0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | return | 0x3837b8 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3837b8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_92 | StmtNode | return | 0x3837c0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3837c0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_96 | StmtNode | return | 0x3837c8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3837c8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | return | 0x3837d0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3837d0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3836a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3836a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 2 | 0x3836b0 | (unique, 0x2b00, 1) = int_less((unique, 0x4a500, 2), (const, 0x83f0, 2)) | (unique, 0x2b00, 1) | (unique, 0x4a500, 2), (const, 0x83f0, 2) | inferred |
| 3 | 0x3836b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x3836f0, 1) |  | (ram, 0x3836f0, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x3836e4 | goto *((unique, 0x4a500, 2)) |  | (unique, 0x4a500, 2) | inferred |
| 5 | 0x3836ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3836ec | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 7 | 0x3836f8 | (unique, 0x2800, 1) = int_less((unique, 0x4a500, 2), (const, 0x8033, 2)) | (unique, 0x2800, 1) | (unique, 0x4a500, 2), (const, 0x8033, 2) | inferred |
| 8 | 0x3836f8 | if ((unique, 0x2800, 1)) goto (ram, 0x383744, 1) |  | (ram, 0x383744, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x383700 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1401, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1401, 2) | inferred |
| 10 | 0x383704 | if ((register, 0x108, 1)) goto (ram, 0x383784, 1) |  | (ram, 0x383784, 1), (register, 0x108, 1) | inferred |
| 11 | 0x38370c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1909, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1909, 2) | inferred |
| 12 | 0x383710 | if ((register, 0x108, 1)) goto (ram, 0x3837a4, 1) |  | (ram, 0x3837a4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x383718 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x190a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x190a, 2) | inferred |
| 14 | 0x38371c | if ((register, 0x108, 1)) goto (ram, 0x383784, 1) |  | (ram, 0x383784, 1), (register, 0x108, 1) | inferred |
| 15 | 0x383724 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x383724 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 17 | 0x383738 | goto *((unique, 0x4a500, 2)) |  | (unique, 0x4a500, 2) | inferred |
| 18 | 0x383740 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x383740 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 20 | 0x383748 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8033, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8033, 2) | inferred |
| 21 | 0x38374c | if ((register, 0x108, 1)) goto (ram, 0x3837c4, 1) |  | (ram, 0x3837c4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x383754 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8034, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8034, 2) | inferred |
| 23 | 0x383758 | if ((register, 0x108, 1)) goto (ram, 0x3837cc, 1) |  | (ram, 0x3837cc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x383760 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8363, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8363, 2) | inferred |
| 25 | 0x383764 | if ((register, 0x108, 1)) goto (ram, 0x383784, 1) |  | (ram, 0x383784, 1), (register, 0x108, 1) | inferred |
| 26 | 0x38376c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x38376c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x383774 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8d64, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8d64, 2) | inferred |
| 29 | 0x383778 | if ((register, 0x108, 1)) goto (ram, 0x383784, 1) |  | (ram, 0x383784, 1), (register, 0x108, 1) | inferred |
| 30 | 0x383780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x383780 | (register, 0x4000, 4) = copy((const, 0x12, 4)) | (register, 0x4000, 4) | (const, 0x12, 4) | inferred |
| 32 | 0x383788 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x383788 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x383790 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x383790 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 36 | 0x383798 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x383798 | (register, 0x4000, 4) = copy((const, 0x11, 4)) | (register, 0x4000, 4) | (const, 0x11, 4) | inferred |
| 38 | 0x3837a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x3837a0 | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |
| 40 | 0x3837a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x3837a8 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 42 | 0x3837b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x3837b0 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 44 | 0x3837b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x3837b8 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 46 | 0x3837c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x3837c0 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 48 | 0x3837c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3837c8 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 50 | 0x3837d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x3837d0 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3836a4\n0x3836b0"]
    BB1["Block 1\n0x3836f0\n0x3836f8"]
    BB2["Block 2\n0x383744\n0x38374c"]
    BB3["Block 3\n0x3837c4\n0x3837c8"]
    BB4["Block 4\n0x383750\n0x383758"]
    BB5["Block 5\n0x3837cc\n0x3837d0"]
    BB6["Block 6\n0x38375c\n0x383764"]
    BB7["Block 7\n0x383768\n0x38376c"]
    BB8["Block 8\n0x3836fc\n0x383704"]
    BB9["Block 9\n0x383708\n0x383710"]
    BB10["Block 10\n0x3837a4\n0x3837a8"]
    BB11["Block 11\n0x383714\n0x38371c"]
    BB12["Block 12\n0x383720\n0x383724"]
    BB13["Block 13\n0x3836b4\n0x383738"]
    BB14["Block 14\n0x3836c4\n0x3836e4"]
    BB15["Block 15\n0x383770\n0x383778"]
    BB16["Block 16\n0x38377c\n0x383780"]
    BB17["Block 17\n0x383784\n0x383788"]
    BB18["Block 18\n0x38379c\n0x3837a0"]
    BB19["Block 19\n0x383794\n0x383798"]
    BB20["Block 20\n0x38378c\n0x383790"]
    BB21["Block 21\n0x3836e8\n0x3836ec"]
    BB22["Block 22\n0x3837bc\n0x3837c0"]
    BB23["Block 23\n0x3837b4\n0x3837b8"]
    BB24["Block 24\n0x3837ac\n0x3837b0"]
    BB25["Block 25\n0x38373c\n0x383740"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB24
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB14
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB19
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3836a4 | 0x3836b0 | 0 | 2 |
| 1 | 0x3836f0 | 0x3836f8 | 1 | 2 |
| 2 | 0x383744 | 0x38374c | 1 | 2 |
| 3 | 0x3837c4 | 0x3837c8 | 1 | 0 |
| 4 | 0x383750 | 0x383758 | 1 | 2 |
| 5 | 0x3837cc | 0x3837d0 | 1 | 0 |
| 6 | 0x38375c | 0x383764 | 1 | 2 |
| 7 | 0x383768 | 0x38376c | 1 | 0 |
| 8 | 0x3836fc | 0x383704 | 1 | 2 |
| 9 | 0x383708 | 0x383710 | 1 | 2 |
| 10 | 0x3837a4 | 0x3837a8 | 1 | 0 |
| 11 | 0x383714 | 0x38371c | 1 | 2 |
| 12 | 0x383720 | 0x383724 | 1 | 0 |
| 13 | 0x3836b4 | 0x383738 | 1 | 5 |
| 14 | 0x3836c4 | 0x3836e4 | 1 | 5 |
| 15 | 0x383770 | 0x383778 | 1 | 2 |
| 16 | 0x38377c | 0x383780 | 1 | 0 |
| 17 | 0x383784 | 0x383788 | 4 | 0 |
| 18 | 0x38379c | 0x3837a0 | 1 | 0 |
| 19 | 0x383794 | 0x383798 | 1 | 0 |
| 20 | 0x38378c | 0x383790 | 1 | 0 |
| 21 | 0x3836e8 | 0x3836ec | 1 | 0 |
| 22 | 0x3837bc | 0x3837c0 | 1 | 0 |
| 23 | 0x3837b4 | 0x3837b8 | 1 | 0 |
| 24 | 0x3837ac | 0x3837b0 | 1 | 0 |
| 25 | 0x38373c | 0x383740 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3836a4\n0x3836b3"]
    BB1["Block 1\n0x3836b4\n0x3836c3"]
    BB2["Block 2\n0x3836c4\n0x3836d3"]
    BB3["Block 3\n0x3836d4\n0x3836e3"]
    BB4["Block 4\n0x3836e4\n0x3836e7"]
    BB5["Block 5\n0x3836e8\n0x3836ef"]
    BB6["Block 6\n0x3836f0\n0x3836fb"]
    BB7["Block 7\n0x3836fc\n0x383707"]
    BB8["Block 8\n0x383708\n0x383713"]
    BB9["Block 9\n0x383714\n0x38371f"]
    BB10["Block 10\n0x383720\n0x383727"]
    BB11["Block 11\n0x383728\n0x383737"]
    BB12["Block 12\n0x383738\n0x38373b"]
    BB13["Block 13\n0x38373c\n0x383743"]
    BB14["Block 14\n0x383744\n0x38374f"]
    BB15["Block 15\n0x383750\n0x38375b"]
    BB16["Block 16\n0x38375c\n0x383767"]
    BB17["Block 17\n0x383768\n0x38376f"]
    BB18["Block 18\n0x383770\n0x38377b"]
    BB19["Block 19\n0x38377c\n0x383783"]
    BB20["Block 20\n0x383784\n0x38378b"]
    BB21["Block 21\n0x38378c\n0x383793"]
    BB22["Block 22\n0x383794\n0x38379b"]
    BB23["Block 23\n0x38379c\n0x3837a3"]
    BB24["Block 24\n0x3837a4\n0x3837ab"]
    BB25["Block 25\n0x3837ac\n0x3837b3"]
    BB26["Block 26\n0x3837b4\n0x3837bb"]
    BB27["Block 27\n0x3837bc\n0x3837c3"]
    BB28["Block 28\n0x3837c4\n0x3837cb"]
    BB29["Block 29\n0x3837cc\n0x3837d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB21
    BB4 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"COMPUTED JUMP"| BB23
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB25
    BB12 -->|"COMPUTED JUMP"| BB26
    BB12 -->|"COMPUTED JUMP"| BB27
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3836a4 | 0x3836b3 | 4 |
| 1 | 0x3836b4 | 0x3836c3 | 4 |
| 2 | 0x3836c4 | 0x3836d3 | 4 |
| 3 | 0x3836d4 | 0x3836e3 | 4 |
| 4 | 0x3836e4 | 0x3836e7 | 1 |
| 5 | 0x3836e8 | 0x3836ef | 2 |
| 6 | 0x3836f0 | 0x3836fb | 3 |
| 7 | 0x3836fc | 0x383707 | 3 |
| 8 | 0x383708 | 0x383713 | 3 |
| 9 | 0x383714 | 0x38371f | 3 |
| 10 | 0x383720 | 0x383727 | 2 |
| 11 | 0x383728 | 0x383737 | 4 |
| 12 | 0x383738 | 0x38373b | 1 |
| 13 | 0x38373c | 0x383743 | 2 |
| 14 | 0x383744 | 0x38374f | 3 |
| 15 | 0x383750 | 0x38375b | 3 |
| 16 | 0x38375c | 0x383767 | 3 |
| 17 | 0x383768 | 0x38376f | 2 |
| 18 | 0x383770 | 0x38377b | 3 |
| 19 | 0x38377c | 0x383783 | 2 |
| 20 | 0x383784 | 0x38378b | 2 |
| 21 | 0x38378c | 0x383793 | 2 |
| 22 | 0x383794 | 0x38379b | 2 |
| 23 | 0x38379c | 0x3837a3 | 2 |
| 24 | 0x3837a4 | 0x3837ab | 2 |
| 25 | 0x3837ac | 0x3837b3 | 2 |
| 26 | 0x3837b4 | 0x3837bb | 2 |
| 27 | 0x3837bc | 0x3837c3 | 2 |
| 28 | 0x3837c4 | 0x3837cb | 2 |
| 29 | 0x3837cc | 0x3837d3 | 2 |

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
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 0 | 17 |
| 14 | 18 |
| 14 | 19 |
| 14 | 20 |
| 14 | 21 |
| 13 | 22 |
| 13 | 23 |
| 13 | 24 |
| 13 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 13 | — | 5 | 0..4 | 25, 24, 23, 22, 14 | out_edges=5 |
| cfg_multiway | 14 | — | 5 | 0..4 | 21, 20, 19, 18, 15 | out_edges=5 |
| jump_table_candidate | 13 | 0x3836e4 | None | unknown |  | LOAD |
| indirect_branch | 13 | 0x383738 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureListing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRQFormat["GetRQFormat"]
    GetRQFormat_caller["GetRQFormat"]
    GetRQFormat_caller --> GetRQFormat
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRQFormat` | `TextureListing` | `0x329770` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c68` | — | — | DATA | No | Yes |
| `0x32977c` | TextureListing::GetRQFormat | TextureListing | COMPUTED_CALL | Yes | Yes |
| `0x8697d0` | — | — | INDIRECTION | No | Yes |
| `0x8927b8` | — | — | DATA | No | Yes |

## Class Context: `TextureListing`

```mermaid
classDiagram
    class TextureListing {
        unsigned short nameHash
        unsigned short format
        unsigned short width
        unsigned short:15 height
        unsigned short:1 hasMipChain
        GetMipCount()
        GetTotalSize()
        GetMipSize()
        GetRQFormat()
        GetRLESegSize()
    }
    note "No inheritance relations found"
```

