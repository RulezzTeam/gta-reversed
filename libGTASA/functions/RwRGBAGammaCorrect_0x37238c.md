# Function: `RwRGBAGammaCorrect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37238c` |
| **Signature** | `RwRGBA * RwRGBAGammaCorrect(RwRGBA * rgb)` |
| **Return Type** | `RwRGBA *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x37238c` .. `0x3723e7` |

## Function Metadata

**Comment:**

baimage.cpp:2716
DWARF DIE: e3d1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37238c
 * Signature: RwRGBA * RwRGBAGammaCorrect(RwRGBA * rgb)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: byte | byte
 * TYPE: long | long
 */

/* baimage.cpp:2716
   DWARF DIE: e3d1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwRGBA * RwRGBAGammaCorrect(RwRGBA *rgb)

{
  byte bVar1;
  long lVar2;
  
  lVar2 = (long)_ZL11imageModule_0;
  bVar1 = (rgb->super_RwRGBA_Base).field_0.field_0.green;
  (rgb->super_RwRGBA_Base).field_0.field_0.red =
       *(RwUInt8 *)
        ((long)RwEngineInstance + (ulong)(rgb->super_RwRGBA_Base).field_0.field_0.red + lVar2 + 0x14
        );
  (rgb->super_RwRGBA_Base).field_0.field_0.green =
       *(RwUInt8 *)((long)RwEngineInstance + (ulong)bVar1 + lVar2 + 0x14);
  (rgb->super_RwRGBA_Base).field_0.field_0.blue =
       *(RwUInt8 *)
        ((long)RwEngineInstance +
        (ulong)(rgb->super_RwRGBA_Base).field_0.field_0.blue + lVar2 + 0x14);
  return rgb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372398` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37239c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 2 | `0x37239c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x37239c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37239c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37239c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37239c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3723a8` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer addition |
| 8 | `0x3723ac` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (unique, 0x10000010, 8)` | Integer addition |
| 9 | `0x3723ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3723ac` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x14, 8)` | Integer addition |
| 11 | `0x3723ac` | **CAST** | `(unique, 0x10000108, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x3723ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 13 | `0x3723b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3723b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3723b0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3723b0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3723b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000118, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3723b0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x3723b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 20 | `0x3723b4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3723b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3723b4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3723b4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3723b4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3723b4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x3723c0` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer addition |
| 27 | `0x3723c4` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000038, 8)` | Integer addition |
| 28 | `0x3723c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x3723c4` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x14, 8)` | Integer addition |
| 30 | `0x3723c4` | **CAST** | `(unique, 0x10000128, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x3723c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 32 | `0x3723c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x3723c8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3723c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3723c8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3723c8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3723c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3723c8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x3723d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x3723d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3723d0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3723d0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3723d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3723d0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x3723d8` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 46 | `0x3723dc` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (unique, 0x10000068, 8)` | Integer addition |
| 47 | `0x3723dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x3723dc` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x14, 8)` | Integer addition |
| 49 | `0x3723dc` | **CAST** | `(unique, 0x10000148, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x3723dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 51 | `0x3723e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 52 | `0x3723e0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3723e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3723e0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3723e0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3723e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3723e0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x3723e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x3723e4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 60 | `0x3723e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgb | (register, 0x4000, 8) | ? | — | 83 | 121 | 38 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 30 | 31 | 1 |
| lVar2 | (register, 0x4048, 8) | ? | — | 6 | 119 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgb | RwRGBA * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rgb | RwRGBA * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37238c | — |
| stmt_0 | StmtNode | assignment | 0x372398 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x37239c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37239c | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x37239c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37239c | 4 |
| expr_9 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37239c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37239c | 6 |
| expr_13 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3723a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3723ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (unique, 0x10000010, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3723ac | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3723ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3723ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000108, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3723ac | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000110, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3723b0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3723b0 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3723b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3723b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3723b0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000118, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3723b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x3723b4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3723b4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x22, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3723b4 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3723b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3723b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3723b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3723b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3723c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000030, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3723c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (unique, 0x10000038, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3723c4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3723c4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3723c4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000128, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3723c4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3723c8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3723c8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3723c8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3723c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3723c8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3723c8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3723c8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3723d0 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3723d0 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3723d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3723d0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3723d0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000140, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3723d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3723d8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000060, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3723dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (unique, 0x10000068, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3723dc | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3723dc | 48 |
| expr_97 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3723dc | 49 |
| expr_99 | ExprNode | (unique, 0x10000148, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3723dc | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3723e0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3723e0 | 52 |
| expr_105 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3723e0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3723e0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3723e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3723e0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3723e0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | return | 0x3723e4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3723e4 | 59 |
| expr_119 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3723e4 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372398 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 1 | 0x37239c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 2 | 0x37239c | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x37239c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37239c | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37239c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 6 | 0x37239c | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 4)) | (unique, 0x10000100, 8) | (unique, 0x10000080, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3723a8 | (unique, 0x10000008, 8) = (register, 0x4058, 8) + (register, 0x4048, 8) | (unique, 0x10000008, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | exact |
| 8 | 0x3723ac | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (unique, 0x10000010, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (unique, 0x10000010, 8) | exact |
| 9 | 0x3723ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3723ac | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (const, 0x14, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x14, 8) | exact |
| 11 | 0x3723ac | (unique, 0x10000108, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000108, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x3723ac | (unique, 0xbc00, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000110, 8) | inferred |
| 13 | 0x3723b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3723b0 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x3723b0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3723b0 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3723b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000118, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3723b0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 4)) | (unique, 0x10000118, 8) | (unique, 0x10000088, 8), (const, 0x0, 4) | inferred |
| 19 | 0x3723b4 | *((unique, 0x100000e0, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x4a100, 1) | exact |
| 20 | 0x3723b4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x22, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x22, 4) | inferred |
| 21 | 0x3723b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 22 | 0x3723b4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3723b4 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3723b4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3723b4 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 4)) | (unique, 0x10000120, 8) | (unique, 0x10000098, 8), (const, 0x0, 4) | inferred |
| 26 | 0x3723c0 | (unique, 0x10000030, 8) = (register, 0x4058, 8) + (register, 0x4048, 8) | (unique, 0x10000030, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | exact |
| 27 | 0x3723c4 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (unique, 0x10000038, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (unique, 0x10000038, 8) | exact |
| 28 | 0x3723c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x3723c4 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x14, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x14, 8) | exact |
| 30 | 0x3723c4 | (unique, 0x10000128, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000128, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x3723c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000130, 8) | inferred |
| 32 | 0x3723c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x3723c8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x38, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x38, 4) | inferred |
| 34 | 0x3723c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 35 | 0x3723c8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3723c8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3723c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3723c8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 4)) | (unique, 0x10000138, 8) | (unique, 0x100000a0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x3723d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x3723d0 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x3723d0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3723d0 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3723d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000140, 8), (const, 0x2, 8) | inferred |
| 44 | 0x3723d0 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 4)) | (unique, 0x10000140, 8) | (unique, 0x100000b0, 8), (const, 0x0, 4) | inferred |
| 45 | 0x3723d8 | (unique, 0x10000060, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x10000060, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 46 | 0x3723dc | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (unique, 0x10000068, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (unique, 0x10000068, 8) | exact |
| 47 | 0x3723dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x3723dc | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x14, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x14, 8) | exact |
| 49 | 0x3723dc | (unique, 0x10000148, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000148, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x3723dc | (unique, 0xbc00, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8) | inferred |
| 51 | 0x3723e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 52 | 0x3723e0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x51, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x51, 4) | inferred |
| 53 | 0x3723e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 54 | 0x3723e0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3723e0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3723e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x2, 8) | inferred |
| 57 | 0x3723e0 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 4)) | (unique, 0x10000158, 8) | (unique, 0x100000c0, 8), (const, 0x0, 4) | inferred |
| 58 | 0x3723e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3723e4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 60 | 0x3723e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37238c\n0x3723e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37238c | 0x3723e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37238c\n0x3723e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37238c | 0x3723e7 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgb | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868be0` | — | — | INDIRECTION | No | Yes |
| `0x88f9e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwRGBAGammaCorrect | — | DATA | Yes | Yes |
