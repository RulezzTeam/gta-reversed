# Function: `GxtCharToAsciiForSaveLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d528` |
| **Signature** | `char * GxtCharToAsciiForSaveLoad(GxtChar * pInString)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x76d528` .. `0x76d597` |

## Function Metadata

**Comment:**

text.cpp:797
DWARF DIE: 10b0c8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d528
 * Signature: char * GxtCharToAsciiForSaveLoad(GxtChar * pInString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 */

/* text.cpp:797
   DWARF DIE: 10b0c8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * GxtCharToAsciiForSaveLoad(GxtChar *pInString)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  ulong uVar4;
  ulong uVar5;
  
                    /* Unresolved local var: GxtChar * pU@[DW_OP_reg0(x0)]
                       Unresolved local var: Int32 I@[???] */
  if (pInString == (GxtChar *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar4 = 0;
    do {
      uVar3 = pInString[uVar4];
      if (uVar3 == 0) {
        uVar5 = uVar4 & 0xffffffff;
        break;
      }
      uVar5 = uVar4 + 1;
      uVar2 = 0x20;
      if (((uVar3 != 0x2f && uVar3 < 0x7e || uVar3 == 0x7e) && uVar3 != 0x2a) && uVar3 != 0x3f) {
        uVar2 = uVar3;
      }
      GxtCharToAsciiForSaveLoad::aStr[uVar4] = (char)uVar2;
      bVar1 = (long)uVar4 < 0xff;
      uVar4 = uVar5;
    } while (bVar1);
  }
  GxtCharToAsciiForSaveLoad::aStr[(int)uVar5] = '\0';
  return GxtCharToAsciiForSaveLoad::aStr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x76d528` | **CBRANCH** | `` | `(ram, 0x76d57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76d530` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x76d544` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x76d548` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x76d548` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000004f, 8), (unique, 0x10000057, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x76d548` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x76d54c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 8 | `0x76d54c` | **CBRANCH** | `` | `(ram, 0x76d584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76d550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x2f, 2)` | Integer inequality comparison (!=) |
| 10 | `0x76d554` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (const, 0x7e, 2)` | Unsigned integer less-than (<) |
| 11 | `0x76d558` | **INT_EQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x4a900, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 12 | `0x76d558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| 13 | `0x76d55c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x3f, 2)` | Integer inequality comparison (!=) |
| 14 | `0x76d560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x76d564` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 16 | `0x76d564` | **BOOL_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 1), (register, 0x108, 1)` | Boolean AND |
| 17 | `0x76d564` | **BOOL_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000031, 1), (register, 0x108, 1)` | Boolean AND |
| 18 | `0x76d564` | **BOOL_OR** | `(unique, 0x10000031, 1)` | `(unique, 0x10000033, 1), (unique, 0x10000019, 1)` | Boolean OR |
| 19 | `0x76d564` | **BOOL_AND** | `(unique, 0x10000033, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean AND |
| 20 | `0x76d564` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000005f, 2), (unique, 0x10000061, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x76d564` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 22 | `0x76d564` | **COPY** | `(unique, 0x1000005f, 2)` | `(register, 0x4060, 2)` | Direct copy/assignment of a value |
| 23 | `0x76d564` | **COPY** | `(unique, 0x10000061, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |
| 24 | `0x76d56c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76d56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 26 | `0x76d56c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x3b200, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x76d56c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xda1d02, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76d574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000063, 8), (const, 0xff, 8)` | Signed integer less-than (<) |
| 29 | `0x76d574` | **CBRANCH** | `` | `(ram, 0x76d548, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x76d574` | **COPY** | `(unique, 0x10000057, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x76d574` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x76d57c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x76d580` | **BRANCH** | `` | `(ram, 0x76d588, 1)` | Unconditional jump to target address |
| 34 | `0x76d584` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 35 | `0x76d588` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x76d58c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xda1d02, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76d590` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x76d590` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x76d590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x76d590` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x76d590` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xda1d02, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76d594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInString | (register, 0x4000, 8) | ? | — | 0 | 345 | 345 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 23 | 349 | 326 |
| uVar4 | (unique, 0x1000004f, 8) | ? | — | 256 | 346 | 90 |
| uVar4 | (unique, 0x10000057, 8) | ? | — | 256 | 347 | 91 |
| uVar4 | (register, 0x4040, 8) | ? | — | 107 | 350 | 243 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 132 | 133 | 1 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 211 | 341 | 130 |
| uVar2 | (unique, 0x1000005f, 2) | ? | — | 341 | 348 | 7 |
| uVar2 | (unique, 0x10000061, 2) | ? | — | 341 | 349 | 8 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 107 | 347 | 240 |
| uVar5 | (register, 0x4070, 8) | ? | — | 273 | 274 | 1 |
| uVar5 | (register, 0x4070, 8) | ? | — | 152 | 274 | 122 |
| uVar5 | (register, 0x4070, 8) | ? | — | 154 | 274 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInString | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pInString | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 8) | 0x76d548 | PTRADD@0x76d548, INT_AND@0x76d584, INT_ADD@0x76d560, PTRADD@0x76d56c, CAST@0x76d574 |
| uVar2 | (unique, 0x3b200, 2) | 0x76d564 | SUBPIECE@0x76d56c |
| uVar5 | (register, 0x4070, 8) | 0x76d588 | SUBPIECE@0x76d590 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d528 | — |
| block_1 | BlockNode | B1 | 0x76d57c | — |
| block_2 | BlockNode | B2 | 0x76d52c | — |
| block_3 | BlockNode | B3 | 0x76d548 | — |
| block_4 | BlockNode | B4 | 0x76d584 | — |
| block_5 | BlockNode | B5 | 0x76d550 | — |
| block_6 | BlockNode | B6 | 0x76d564 | — |
| block_7 | BlockNode | B7 | 0x76d564 | — |
| block_8 | BlockNode | B8 | 0x76d588 | — |
| stmt_0 | StmtNode | assignment | 0x76d528 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x76d528 | 1 |
| expr_3 | ExprNode | None (ram, 0x76d57c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x76d530 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d544 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | load | 0x76d548 | 4 |
| expr_9 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d548 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d548 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x76d54c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x76d54c | 8 |
| expr_17 | ExprNode | None (ram, 0x76d584, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d550 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x2f, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d554 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (const, 0x7e, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d558 | 11 |
| expr_23 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a900, 2), (const, 0x7e, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d558 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x2a, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d55c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x3f, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d560 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x76d564 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d564 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002f, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x76d564 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000031, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d564 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000033, 1), (unique, 0x10000019, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d564 | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x76d564 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000005f, 2), (unique, 0x10000061, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d564 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 2) (const, 0x20, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d564 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 2) (register, 0x4060, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d564 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 2) (unique, 0x4a900, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d56c | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | store | 0x76d56c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x76d56c | 26 |
| expr_53 | ExprNode | (unique, 0x74900, 1) (unique, 0x3b200, 2), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d56c | 27 |
| expr_55 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xda1d02, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76d574 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000063, 8), (const, 0xff, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x76d574 | 29 |
| expr_59 | ExprNode | None (ram, 0x76d548, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x76d574 | 30 |
| expr_61 | ExprNode | (unique, 0x10000057, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76d574 | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d57c | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x76d580 | 33 |
| expr_67 | ExprNode | None (ram, 0x76d588, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x76d584 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76d588 | 35 |
| expr_71 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (unique, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x76d58c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xda1d02, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76d590 | 37 |
| expr_75 | ExprNode | (unique, 0xb700, 8) (register, 0x4070, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76d590 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | store | 0x76d590 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d590 | 40 |
| expr_81 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76d590 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xda1d02, 8) | — | — |
| stmt_84 | StmtNode | return | 0x76d594 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d528 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x76d528 | if ((unique, 0x31600, 1)) goto (ram, 0x76d57c, 1) |  | (ram, 0x76d57c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x76d530 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x76d544 | (unique, 0x1000004f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x76d548 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x76d548 | (register, 0x4040, 8) = phi((unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (register, 0x4040, 8) | (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | inferred |
| 6 | 0x76d548 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x76d54c | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 8 | 0x76d54c | if ((unique, 0x31500, 1)) goto (ram, 0x76d584, 1) |  | (ram, 0x76d584, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x76d550 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x2f, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x2f, 2) | inferred |
| 10 | 0x76d554 | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (const, 0x7e, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (const, 0x7e, 2) | inferred |
| 11 | 0x76d558 | (unique, 0x10000019, 1) = int_equal((unique, 0x4a900, 2), (const, 0x7e, 2)) | (unique, 0x10000019, 1) | (unique, 0x4a900, 2), (const, 0x7e, 2) | inferred |
| 12 | 0x76d558 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x2a, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x2a, 2) | inferred |
| 13 | 0x76d55c | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x3f, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x3f, 2) | inferred |
| 14 | 0x76d560 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 15 | 0x76d564 | if ((unique, 0x1000002e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002e, 1) | inferred |
| 16 | 0x76d564 | (unique, 0x1000002e, 1) = bool_and((unique, 0x1000002f, 1), (register, 0x108, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002f, 1), (register, 0x108, 1) | inferred |
| 17 | 0x76d564 | (unique, 0x1000002f, 1) = bool_and((unique, 0x10000031, 1), (register, 0x108, 1)) | (unique, 0x1000002f, 1) | (unique, 0x10000031, 1), (register, 0x108, 1) | inferred |
| 18 | 0x76d564 | (unique, 0x10000031, 1) = bool_or((unique, 0x10000033, 1), (unique, 0x10000019, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000033, 1), (unique, 0x10000019, 1) | inferred |
| 19 | 0x76d564 | (unique, 0x10000033, 1) = bool_and((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x10000033, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 20 | 0x76d564 | (unique, 0x3b200, 2) = phi((unique, 0x1000005f, 2), (unique, 0x10000061, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000005f, 2), (unique, 0x10000061, 2) | inferred |
| 21 | 0x76d564 | (register, 0x4060, 2) = copy((const, 0x20, 2)) | (register, 0x4060, 2) | (const, 0x20, 2) | inferred |
| 22 | 0x76d564 | (unique, 0x1000005f, 2) = copy((register, 0x4060, 2)) | (unique, 0x1000005f, 2) | (register, 0x4060, 2) | inferred |
| 23 | 0x76d564 | (unique, 0x10000061, 2) = copy((unique, 0x4a900, 2)) | (unique, 0x10000061, 2) | (unique, 0x4a900, 2) | inferred |
| 24 | 0x76d56c | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 25 | 0x76d56c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 26 | 0x76d56c | (unique, 0x74900, 1) = subpiece((unique, 0x3b200, 2), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x3b200, 2), (const, 0x0, 4) | inferred |
| 27 | 0x76d56c | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xda1d02, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xda1d02, 8) | inferred |
| 28 | 0x76d574 | (unique, 0x2400, 1) = int_sless((unique, 0x10000063, 8), (const, 0xff, 8)) | (unique, 0x2400, 1) | (unique, 0x10000063, 8), (const, 0xff, 8) | inferred |
| 29 | 0x76d574 | if ((unique, 0x2400, 1)) goto (ram, 0x76d548, 1) |  | (ram, 0x76d548, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x76d574 | (unique, 0x10000057, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000057, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x76d574 | (unique, 0x10000063, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x76d57c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x76d580 | branch((ram, 0x76d588, 1)) |  | (ram, 0x76d588, 1) | inferred |
| 34 | 0x76d584 | (register, 0x4070, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4070, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 35 | 0x76d588 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x76d58c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xda1d02, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xda1d02, 8) | inferred |
| 37 | 0x76d590 | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 38 | 0x76d590 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 39 | 0x76d590 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 40 | 0x76d590 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 41 | 0x76d590 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xda1d02, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xda1d02, 8) | inferred |
| 42 | 0x76d594 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76d528\n0x76d528"]
    BB1["Block 1\n0x76d57c\n0x76d580"]
    BB2["Block 2\n0x76d52c\n0x76d544"]
    BB3["Block 3\n0x76d548\n0x76d54c"]
    BB4["Block 4\n0x76d584\n0x76d584"]
    BB5["Block 5\n0x76d550\n0x76d564"]
    BB6["Block 6\n0x76d564\n0x76d564"]
    BB7["Block 7\n0x76d564\n0x76d574"]
    BB8["Block 8\n0x76d588\n0x76d594"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d528 | 0x76d528 | 0 | 2 |
| 1 | 0x76d57c | 0x76d580 | 1 | 1 |
| 2 | 0x76d52c | 0x76d544 | 1 | 1 |
| 3 | 0x76d548 | 0x76d54c | 2 | 2 |
| 4 | 0x76d584 | 0x76d584 | 1 | 1 |
| 5 | 0x76d550 | 0x76d564 | 1 | 2 |
| 6 | 0x76d564 | 0x76d564 | 1 | 1 |
| 7 | 0x76d564 | 0x76d574 | 2 | 2 |
| 8 | 0x76d588 | 0x76d594 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x76d528\n0x76d52b"]
    BB1["Block 1\n0x76d52c\n0x76d547"]
    BB2["Block 2\n0x76d548\n0x76d54f"]
    BB3["Block 3\n0x76d550\n0x76d577"]
    BB4["Block 4\n0x76d578\n0x76d57b"]
    BB5["Block 5\n0x76d57c\n0x76d583"]
    BB6["Block 6\n0x76d584\n0x76d587"]
    BB7["Block 7\n0x76d588\n0x76d597"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d528 | 0x76d52b | 1 |
| 1 | 0x76d52c | 0x76d547 | 7 |
| 2 | 0x76d548 | 0x76d54f | 2 |
| 3 | 0x76d550 | 0x76d577 | 10 |
| 4 | 0x76d578 | 0x76d57b | 1 |
| 5 | 0x76d57c | 0x76d583 | 2 |
| 6 | 0x76d584 | 0x76d587 | 1 |
| 7 | 0x76d588 | 0x76d597 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInString | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884808` | — | — | INDIRECTION | No | Yes |
| `0x902408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x76d57c` | GxtCharToAsciiForSaveLoad | GxtCharToAsciiForSaveLoad | — | CONDITIONAL_JUMP | No | Yes |
