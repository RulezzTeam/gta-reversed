# Function: `GetMipCount`

> **Qualified Name:** `TextureListing::GetMipCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x383454` |
| **Signature** | `uint GetMipCount(TextureListing * this)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x383454` .. `0x3834a7` |

## Function Metadata

**Comment:**

batexdb.cpp:170
DWARF DIE: 14d016
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint GetMipCount(TextureListing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x383454
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: uint GetMipCount(TextureListing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: TextureListing * | TextureListing
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* batexdb.cpp:170
   DWARF DIE: 14d016
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint GetMipCount(TextureListing * this) */

uint __thiscall TextureListing::GetMipCount(TextureListing *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
                    /* Unresolved local var: uint curMipCount@[???]
                       Unresolved local var: int curWidth@[???]
                       Unresolved local var: int curHeight@[???] */
  if (*(short *)&this->field_0x6 < 0) {
    uVar4 = (ulong)this->width;
    uVar2 = (int)*(short *)&this->field_0x6 & 0x7fff;
    uVar3 = 1;
    for (uVar1 = uVar2 + this->width; 2 < uVar1; uVar1 = uVar2 + uVar1) {
      uVar1 = (uint)(uVar4 >> 1);
      uVar2 = uVar2 >> 1;
      if (uVar1 < 2) {
        uVar1 = 1;
      }
      uVar4 = (ulong)uVar1;
      if (uVar2 < 2) {
        uVar2 = 1;
      }
      uVar3 = uVar3 + 1;
    }
    return uVar3;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383454` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 1 | `0x383454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x383454` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x383458` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x383458` | **CBRANCH** | `` | `(ram, 0x383464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x383458` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x383460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x383460` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x383464` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x383464` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x383464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x383468` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 12 | `0x38346c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x383470` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Integer addition |
| 14 | `0x383470` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x383474` | **INT_LESS** | `(unique, 0x10000030, 1)` | `(const, 0x2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x383478` | **CBRANCH** | `` | `(ram, 0x3834a4, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 17 | `0x383478` | **MULTIEQUAL** | `(unique, 0x10000024, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x383478` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x24300, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x383478` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x383478` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x38347c` | **INT_RIGHT** | `(unique, 0x10000000, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x383480` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000002c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x383484` | **SUBPIECE** | `(unique, 0x10000018, 4)` | `(unique, 0x10000000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x383488` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x10000018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 25 | `0x383488` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x383488` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x383488` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x383488` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000018, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x383490` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 30 | `0x383490` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x383490` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x383490` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x383494` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer addition |
| 34 | `0x38349c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000031, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x3834a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x3834a4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000031, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 212 | 213 | 1 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 25 | 210 | 185 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 20 | 210 | 190 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 77 | 210 | 133 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 56 | 128 | 72 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 55 | 128 | 73 |
| uVar1 | (unique, 0x10000018, 4) | ? | — | 51 | 200 | 149 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 14 | 207 | 193 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 77 | 207 | 130 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 72 | 125 | 53 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 38 | 125 | 87 |
| uVar2 | (unique, 0x1000002c, 4) | ? | — | 38 | 207 | 169 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 94 | 209 | 115 |
| uVar3 | (unique, 0x10000031, 4) | ? | — | 94 | 209 | 115 |
| uVar3 | (register, 0x4000, 4) | ? | — | 198 | 209 | 11 |
| uVar4 | (unique, 0x10000024, 8) | ? | — | 36 | 206 | 170 |
| uVar4 | (register, 0x4048, 8) | ? | — | 13 | 206 | 193 |
| uVar4 | (register, 0x4048, 8) | ? | — | 56 | 206 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListing * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | 0x383478 | INT_LESS@0x383474 |
| uVar1 | (unique, 0x3c500, 4) | 0x383488 | INT_ZEXT@0x383488, INT_ADD@0x383494 |
| uVar2 | (unique, 0x3c500, 4) | 0x383490 | MULTIEQUAL@0x383478, INT_ADD@0x383494 |
| uVar2 | (unique, 0x1000002c, 4) | 0x383478 | INT_RIGHT@0x383480 |
| uVar3 | (unique, 0x10000031, 4) | 0x383478 | INT_ADD@0x38349c, COPY@0x3834a4 |
| uVar4 | (unique, 0x10000024, 8) | 0x383478 | INT_RIGHT@0x38347c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 42

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x383454 | — |
| block_1 | BlockNode | B1 | 0x38345c | — |
| block_2 | BlockNode | B2 | 0x383464 | — |
| block_3 | BlockNode | B3 | 0x383478 | — |
| block_4 | BlockNode | B4 | 0x38347c | — |
| block_5 | BlockNode | B5 | 0x383488 | — |
| block_6 | BlockNode | B6 | 0x383488 | — |
| block_7 | BlockNode | B7 | 0x383490 | — |
| block_8 | BlockNode | B8 | 0x383490 | — |
| block_9 | BlockNode | B9 | 0x3834a4 | — |
| stmt_0 | StmtNode | load | 0x383454 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x383454 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x383454 | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x383458 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x383458 | 4 |
| expr_9 | ExprNode | None (ram, 0x383464, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x383458 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | return | 0x383460 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x383460 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | load | 0x383464 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x383464 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x383464 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x383468 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7fff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38346c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x383470 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x383470 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x383474 | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 1) (const, 0x2, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x383478 | 16 |
| expr_33 | ExprNode | None (ram, 0x3834a4, 1), (unique, 0x10000030, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x383478 | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x383478 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x24300, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x383478 | 19 |
| expr_39 | ExprNode | (unique, 0x10000031, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x383478 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38347c | 21 |
| expr_43 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000024, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x383480 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000002c, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x383484 | 23 |
| expr_47 | ExprNode | (unique, 0x10000018, 4) (unique, 0x10000000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x383488 | 24 |
| expr_49 | ExprNode | (unique, 0x3600, 1) (unique, 0x10000018, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x383488 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x383488 | 26 |
| expr_53 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x383488 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x3c500, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x383488 | 28 |
| expr_57 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000018, 4), (unique, 0x3c500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x383490 | 29 |
| expr_59 | ExprNode | (unique, 0x3600, 1) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x383490 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x383490 | 31 |
| expr_63 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x383490 | 32 |
| expr_65 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x383494 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38349c | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000031, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | return | 0x3834a4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3834a4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (unique, 0x10000031, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383454 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 1 | 0x383454 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 2 | 0x383454 | (unique, 0x10000046, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000046, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x383458 | (unique, 0x30c00, 1) = int_sless((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 4 | 0x383458 | if ((unique, 0x30c00, 1)) goto (ram, 0x383464, 1) |  | (ram, 0x383464, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x383458 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x383460 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x383460 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x383464 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x383464 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x383464 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x383468 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7fff, 4) | inferred |
| 12 | 0x38346c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x383470 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x4048, 4) | exact |
| 14 | 0x383470 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x383474 | (unique, 0x10000030, 1) = int_less((const, 0x2, 4), (unique, 0x23d00, 4)) | (unique, 0x10000030, 1) | (const, 0x2, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x383478 | if ((unique, 0x10000030, 1)) goto (ram, 0x3834a4, 1) |  | (ram, 0x3834a4, 1), (unique, 0x10000030, 1) | inferred |
| 17 | 0x383478 | (unique, 0x10000024, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000024, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x383478 | (unique, 0x1000002c, 4) = phi((unique, 0x24300, 4), (unique, 0x3c500, 4)) | (unique, 0x1000002c, 4) | (unique, 0x24300, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x383478 | (unique, 0x10000031, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (unique, 0x10000031, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x383478 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 21 | 0x38347c | (unique, 0x10000000, 8) = int_right((unique, 0x10000024, 8), (const, 0x1, 4)) | (unique, 0x10000000, 8) | (unique, 0x10000024, 8), (const, 0x1, 4) | inferred |
| 22 | 0x383480 | (unique, 0x50c00, 4) = int_right((unique, 0x1000002c, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000002c, 4), (const, 0x1, 4) | inferred |
| 23 | 0x383484 | (unique, 0x10000018, 4) = subpiece((unique, 0x10000000, 8), (const, 0x0, 4)) | (unique, 0x10000018, 4) | (unique, 0x10000000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x383488 | (unique, 0x3600, 1) = int_less((unique, 0x10000018, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x10000018, 4), (const, 0x2, 4) | inferred |
| 25 | 0x383488 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 26 | 0x383488 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x383488 | (register, 0x4048, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4048, 8) | (unique, 0x3c500, 4) | inferred |
| 28 | 0x383488 | (unique, 0x3c500, 4) = phi((unique, 0x10000018, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000018, 4), (unique, 0x3c500, 4) | inferred |
| 29 | 0x383490 | (unique, 0x3600, 1) = int_less((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 30 | 0x383490 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 31 | 0x383490 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x383490 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 33 | 0x383494 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x3c500, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | exact |
| 34 | 0x38349c | (unique, 0x22f00, 4) = (unique, 0x10000031, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000031, 4), (const, 0x1, 4) | exact |
| 35 | 0x3834a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x3834a4 | (register, 0x4000, 4) = copy((unique, 0x10000031, 4)) | (register, 0x4000, 4) | (unique, 0x10000031, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x383454\n0x383458"]
    BB1["Block 1\n0x38345c\n0x383460"]
    BB2["Block 2\n0x383464\n0x383478"]
    BB3["Block 3\n0x383478\n0x383478"]
    BB4["Block 4\n0x38347c\n0x383488"]
    BB5["Block 5\n0x383488\n0x383488"]
    BB6["Block 6\n0x383488\n0x383490"]
    BB7["Block 7\n0x383490\n0x383490"]
    BB8["Block 8\n0x383490\n0x3834a0"]
    BB9["Block 9\n0x3834a4\n0x3834a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x383454 | 0x383458 | 0 | 2 |
| 1 | 0x38345c | 0x383460 | 1 | 0 |
| 2 | 0x383464 | 0x383478 | 1 | 1 |
| 3 | 0x383478 | 0x383478 | 2 | 2 |
| 4 | 0x38347c | 0x383488 | 1 | 2 |
| 5 | 0x383488 | 0x383488 | 1 | 1 |
| 6 | 0x383488 | 0x383490 | 2 | 2 |
| 7 | 0x383490 | 0x383490 | 1 | 1 |
| 8 | 0x383490 | 0x3834a0 | 2 | 1 |
| 9 | 0x3834a4 | 0x3834a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x383454\n0x38345b"]
    BB1["Block 1\n0x38345c\n0x383463"]
    BB2["Block 2\n0x383464\n0x38347b"]
    BB3["Block 3\n0x38347c\n0x3834a3"]
    BB4["Block 4\n0x3834a4\n0x3834a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x383454 | 0x38345b | 2 |
| 1 | 0x38345c | 0x383463 | 2 |
| 2 | 0x383464 | 0x38347b | 6 |
| 3 | 0x38347c | 0x3834a3 | 10 |
| 4 | 0x3834a4 | 0x3834a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 3 | 9 |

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

## Call Graph

```mermaid
flowchart LR
    GetMipCount["GetMipCount"]
    GetMipCount_caller["GetMipCount"]
    GetMipCount_caller --> GetMipCount
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMipCount` | `TextureListing` | `0x31e3a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940280` | — | — | DATA | No | Yes |
| `0x31e3ac` | TextureListing::GetMipCount | TextureListing | COMPUTED_CALL | Yes | Yes |
| `0x8697b8` | — | — | INDIRECTION | No | Yes |
| `0x892770` | — | — | DATA | No | Yes |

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

