# Function: `IsRemovedTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b0ec` |
| **Signature** | `bool IsRemovedTrack(int index)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x57b0ec` .. `0x57b1df` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:280
DWARF DIE: 8dfea9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57b0ec
 * Signature: bool IsRemovedTrack(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* AERadioTrackManager.cpp:280
   DWARF DIE: 8dfea9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsRemovedTrack(int index)

{
  return index - 0x711U < 5 ||
         (index - 0x6f6U < 5 ||
         (index - 0x6daU < 0xe ||
         (index - 0x6cdU < 7 ||
         (index - 0x6aaU < 7 ||
         (index - 0x614U < 0xe ||
         (index - 0x515U < 0xe ||
         (index - 0x480U < 6 ||
         (index - 0x45eU < 7 ||
         (index - 0x3a4U < 7 ||
         (index - 0x373U < 7 ||
         (index - 0x350U < 7 || (index - 0x20fU < 7 || (index - 0x126U < 7 || index - 0x201U < 7))))
         )))))))));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b0ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x126, 4)` | Integer subtraction |
| 1 | `0x57b0f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Integer subtraction |
| 2 | `0x57b0f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 3 | `0x57b0f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20f, 4)` | Integer subtraction |
| 4 | `0x57b100` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 5 | `0x57b108` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 6 | `0x57b10c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x350, 4)` | Integer subtraction |
| 7 | `0x57b110` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 8 | `0x57b118` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 9 | `0x57b11c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x373, 4)` | Integer subtraction |
| 10 | `0x57b120` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 11 | `0x57b128` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 12 | `0x57b12c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 13 | `0x57b130` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 14 | `0x57b138` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 15 | `0x57b13c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x45e, 4)` | Integer subtraction |
| 16 | `0x57b140` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 17 | `0x57b148` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 18 | `0x57b14c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x480, 4)` | Integer subtraction |
| 19 | `0x57b150` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 20 | `0x57b158` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 21 | `0x57b15c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x515, 4)` | Integer subtraction |
| 22 | `0x57b160` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 23 | `0x57b168` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 24 | `0x57b16c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x614, 4)` | Integer subtraction |
| 25 | `0x57b170` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 26 | `0x57b178` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 27 | `0x57b17c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 28 | `0x57b180` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 29 | `0x57b188` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 30 | `0x57b18c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 31 | `0x57b190` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 32 | `0x57b198` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 33 | `0x57b19c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6da, 4)` | Integer subtraction |
| 34 | `0x57b1a0` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 35 | `0x57b1a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 36 | `0x57b1ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 37 | `0x57b1b0` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 38 | `0x57b1b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 39 | `0x57b1bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x711, 4)` | Integer subtraction |
| 40 | `0x57b1c0` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 41 | `0x57b1c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 42 | `0x57b1cc` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 43 | `0x57b1d8` | **BOOL_OR** | `(unique, 0x24300, 1)` | `(register, 0x105, 1), (unique, 0x5a100, 1)` | Boolean OR |
| 44 | `0x57b1dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x57b1dc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 0 | 216 | 216 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 15

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57b0ec | — |
| stmt_0 | StmtNode | assignment | 0x57b0ec | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x126, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x57b0f0 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x201, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x57b0f4 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x57b0f8 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x20f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x57b100 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x57b108 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x57b10c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x350, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x57b110 | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57b118 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57b11c | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x373, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57b120 | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57b128 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57b12c | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3a4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57b130 | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57b138 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57b13c | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x45e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57b140 | 16 |
| expr_33 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57b148 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57b14c | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x480, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57b150 | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57b158 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57b15c | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x515, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57b160 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57b168 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57b16c | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x614, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57b170 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57b178 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57b17c | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6aa, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57b180 | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57b188 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57b18c | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6cd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57b190 | 31 |
| expr_63 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x57b198 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57b19c | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6da, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57b1a0 | 34 |
| expr_69 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57b1a8 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57b1ac | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6f6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57b1b0 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57b1b8 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57b1bc | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x711, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57b1c0 | 40 |
| expr_81 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x57b1c8 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57b1cc | 42 |
| expr_85 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57b1d8 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (register, 0x105, 1), (unique, 0x5a100, 1) | — | — |
| stmt_88 | StmtNode | return | 0x57b1dc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x57b1dc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57b0ec | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x126, 4) | exact |
| 1 | 0x57b0f0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x201, 4) | exact |
| 2 | 0x57b0f4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 3 | 0x57b0f8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x20f, 4) | exact |
| 4 | 0x57b100 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 5 | 0x57b108 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 6 | 0x57b10c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x350, 4) | exact |
| 7 | 0x57b110 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 8 | 0x57b118 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 9 | 0x57b11c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x373, 4) | exact |
| 10 | 0x57b120 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 11 | 0x57b128 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 12 | 0x57b12c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3a4, 4) | exact |
| 13 | 0x57b130 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 14 | 0x57b138 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 15 | 0x57b13c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x45e, 4) | exact |
| 16 | 0x57b140 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 17 | 0x57b148 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 18 | 0x57b14c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x480, 4) | exact |
| 19 | 0x57b150 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 20 | 0x57b158 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 21 | 0x57b15c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x515, 4) | exact |
| 22 | 0x57b160 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 23 | 0x57b168 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 24 | 0x57b16c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x614, 4) | exact |
| 25 | 0x57b170 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 26 | 0x57b178 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 27 | 0x57b17c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6aa, 4) | exact |
| 28 | 0x57b180 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 29 | 0x57b188 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 30 | 0x57b18c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6cd, 4) | exact |
| 31 | 0x57b190 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 32 | 0x57b198 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 33 | 0x57b19c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6da, 4) | exact |
| 34 | 0x57b1a0 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 35 | 0x57b1a8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 36 | 0x57b1ac | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6f6, 4) | exact |
| 37 | 0x57b1b0 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 38 | 0x57b1b8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 39 | 0x57b1bc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x711, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x711, 4) | exact |
| 40 | 0x57b1c0 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 41 | 0x57b1c8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 42 | 0x57b1cc | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 43 | 0x57b1d8 | (unique, 0x24300, 1) = bool_or((register, 0x105, 1), (unique, 0x5a100, 1)) | (unique, 0x24300, 1) | (register, 0x105, 1), (unique, 0x5a100, 1) | inferred |
| 44 | 0x57b1dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x57b1dc | (register, 0x4000, 1) = copy((unique, 0x24300, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57b0ec\n0x57b1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b0ec | 0x57b1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57b0ec\n0x57b1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57b0ec | 0x57b1df | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRemovedTrack["IsRemovedTrack"]
    IsRemovedTrack_caller["IsRemovedTrack"]
    IsRemovedTrack_caller --> IsRemovedTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRemovedTrack` | `—` | `0x328210` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451b8` | — | — | DATA | No | Yes |
| `0x32821c` | IsRemovedTrack | — | COMPUTED_CALL | Yes | Yes |
| `0x876a28` | — | — | INDIRECTION | No | Yes |
| `0x8c8540` | — | — | DATA | No | Yes |
