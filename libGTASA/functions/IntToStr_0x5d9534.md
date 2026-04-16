# Function: `IntToStr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9534` |
| **Signature** | `void IntToStr(Int32 InNum, char * pString)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5d9534` .. `0x5d95e7` |

## Function Metadata

**Comment:**

obrstr.cpp:12
DWARF DIE: 9ff7c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d9534
 * Signature: void IntToStr(Int32 InNum, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* obrstr.cpp:12
   DWARF DIE: 9ff7c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void IntToStr(Int32 InNum,char *pString)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  
                    /* Unresolved local var: Int16 Index@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: Int16 Test@[???] */
  bVar2 = InNum < 0;
  if (bVar2) {
    InNum = -InNum;
    *pString = '-';
  }
  uVar3 = (uint)bVar2;
  if (InNum * 0x10000 < 0x90001) {
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
    uVar5 = (ulong)(uint)InNum;
    do {
      uVar1 = (uint)uVar5 & 0xffff;
      uVar4 = (uint)(short)((short)uVar4 + 1);
      uVar5 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar4 < 1) goto LAB_005d95dc;
  }
  uVar5 = (ulong)(uVar4 & 0xffff);
  pcVar6 = pString + (int)(uVar3 + uVar4 + -1);
  do {
    uVar5 = uVar5 - 1;
    *pcVar6 = (char)InNum + (char)(InNum / 10) * -10 + '0';
    pcVar6 = pcVar6 + -1;
    InNum = InNum / 10;
  } while (uVar5 != 0);
LAB_005d95dc:
  pString[(int)(uVar3 + uVar4)] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9534` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x5d9534` | **CBRANCH** | `` | `(ram, 0x5d9540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d9544` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 3 | `0x5d9548` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1)` | Store value to memory address |
| 4 | `0x5d9550` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000000, 4), (const, 0x10000, 4)` | Integer multiplication |
| 5 | `0x5d9550` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5d9550` | **MULTIEQUAL** | `(unique, 0x10000000, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5d9558` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 8 | `0x5d9558` | **CBRANCH** | `` | `(ram, 0x5d9594, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d9560` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x5d9568` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000005b, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5d9568` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| 12 | `0x5d956c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13 | `0x5d956c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5d956c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d956c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d9570` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000030, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x5d9574` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5d9578` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000005f, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5d9578` | **SUBPIECE** | `(unique, 0x10000030, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x5d9578` | **CAST** | `(unique, 0x1000005f, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 21 | `0x5d9580` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 22 | `0x5d9584` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 23 | `0x5d9584` | **CBRANCH** | `` | `(ram, 0x5d956c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d958c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000061, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 25 | `0x5d958c` | **CBRANCH** | `` | `(ram, 0x5d9598, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d958c` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 27 | `0x5d9594` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x5d9598` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 29 | `0x5d9598` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5d95a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x5d95a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x5d95a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x5d95ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000065, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x5d95ac` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5d95ac` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 36 | `0x5d95b0` | **COPY** | `(unique, 0x10000043, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 37 | `0x5d95b0` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x10000000, 4)` | Direct copy/assignment of a value |
| 38 | `0x5d95b4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5d95b4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5d95b4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5d95c0` | **INT_SDIV** | `(unique, 0x1000003a, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 42 | `0x5d95c4` | **INT_ADD** | `(unique, 0x10000034, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000037, 1)` | Integer addition |
| 43 | `0x5d95c4` | **INT_MULT** | `(unique, 0x10000037, 1)` | `(unique, 0x10000038, 1), (const, 0xf6, 1)` | Integer multiplication |
| 44 | `0x5d95c8` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000034, 1), (const, 0x30, 1)` | Integer addition |
| 45 | `0x5d95cc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 46 | `0x5d95d0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5d95d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 48 | `0x5d95d0` | **SUBPIECE** | `(unique, 0x10000036, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x5d95d0` | **SUBPIECE** | `(unique, 0x10000038, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x5d95d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5d95d8` | **CBRANCH** | `` | `(ram, 0x5d95b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5d95d8` | **COPY** | `(unique, 0x1000004b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 53 | `0x5d95d8` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x1000003a, 4)` | Direct copy/assignment of a value |
| 54 | `0x5d95dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 55 | `0x5d95dc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d95e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000069, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x5d95e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5d95e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x5d95e0` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 60 | `0x5d95e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SDIV | Signed integer division |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4050, 8) | ? | — | 138 | 295 | 157 |
| uVar5 | (register, 0x4050, 8) | ? | — | 101 | 295 | 194 |
| uVar5 | (register, 0x4050, 8) | ? | — | 138 | 295 | 157 |
| uVar5 | (register, 0x4058, 8) | ? | — | 297 | 304 | 7 |
| uVar5 | (register, 0x4058, 8) | ? | — | 29 | 304 | 275 |
| uVar5 | (register, 0x4058, 8) | ? | — | 55 | 304 | 249 |
| pcVar6 | (unique, 0x10000043, 8) | ? | — | 310 | 379 | 69 |
| pcVar6 | (unique, 0x1000004b, 8) | ? | — | 310 | 380 | 70 |
| pcVar6 | (register, 0x4060, 8) | ? | — | 141 | 310 | 169 |
| uVar3 | (register, 0x4040, 4) | ? | — | 77 | 335 | 258 |
| uVar4 | (unique, 0x7cb00, 4) | ? | — | 43 | 385 | 342 |
| uVar4 | (register, 0x4048, 4) | ? | — | 77 | 349 | 272 |
| uVar4 | (register, 0x4048, 4) | ? | — | 93 | 349 | 256 |
| uVar4 | (register, 0x4048, 4) | ? | — | 346 | 368 | 22 |
| uVar4 | (register, 0x4048, 4) | ? | — | 346 | 351 | 5 |
| uVar4 | (register, 0x4048, 4) | ? | — | 348 | 350 | 2 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 30 | 57 | 27 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 2 | 335 | 333 |
| InNum | (unique, 0x56900, 4) | ? | — | 148 | 341 | 193 |
| InNum | (unique, 0x10000000, 4) | ? | — | 8 | 383 | 375 |
| InNum | (unique, 0x10000053, 4) | ? | — | 331 | 381 | 50 |
| InNum | (unique, 0x10000057, 4) | ? | — | 331 | 382 | 51 |
| InNum | (register, 0x4000, 4) | ? | — | 331 | 376 | 45 |
| InNum | (register, 0x4000, 4) | ? | — | 2 | 341 | 339 |
| pString | (register, 0x4008, 8) | ? | — | 86 | 152 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| InNum | typedef Int32 sdword | 6 |
| pString | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4050, 8) | 0x5d95b4 | INT_SUB@0x5d95cc |
| uVar5 | (register, 0x4058, 8) | 0x5d956c | SUBPIECE@0x5d956c |
| pcVar6 | (register, 0x4060, 8) | 0x5d95b4 | PTRADD@0x5d95d0, STORE@0x5d95d0 |
| uVar4 | (register, 0x4048, 4) | 0x5d95dc | INT_ADD@0x5d95dc |
| uVar4 | (register, 0x4048, 4) | 0x5d9598 | INT_ADD@0x5d9598, INT_AND@0x5d95a4, MULTIEQUAL@0x5d95dc |
| uVar4 | (register, 0x4048, 4) | 0x5d956c | SUBPIECE@0x5d9578 |
| InNum | (unique, 0x10000000, 4) | 0x5d9550 | INT_MULT@0x5d9550, CAST@0x5d9568, COPY@0x5d95b0 |
| InNum | (register, 0x4000, 4) | 0x5d95b4 | INT_SDIV@0x5d95c0, SUBPIECE@0x5d95d0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 65

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d9534 | — |
| block_1 | BlockNode | B1 | 0x5d9540 | — |
| block_2 | BlockNode | B2 | 0x5d9550 | — |
| block_3 | BlockNode | B3 | 0x5d9594 | — |
| block_4 | BlockNode | B4 | 0x5d955c | — |
| block_5 | BlockNode | B5 | 0x5d956c | — |
| block_6 | BlockNode | B6 | 0x5d9588 | — |
| block_7 | BlockNode | B7 | 0x5d9598 | — |
| block_8 | BlockNode | B8 | 0x5d95b4 | — |
| block_9 | BlockNode | B9 | 0x5d95dc | — |
| stmt_0 | StmtNode | assignment | 0x5d9534 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d9534 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d9540, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d9544 | 2 |
| expr_5 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x5d9548 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d9550 | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000000, 4), (const, 0x10000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d9550 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d9550 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d9558 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5d9558 | 8 |
| expr_17 | ExprNode | None (ram, 0x5d9594, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d9560 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d9568 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x1000005b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d9568 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x10000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d956c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d956c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d956c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d956c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d9570 | 16 |
| expr_33 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000030, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d9574 | 17 |
| expr_35 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d9578 | 18 |
| expr_37 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000005f, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d9578 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d9578 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005f, 2) (unique, 0x7c800, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d9580 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d9584 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5d9584 | 23 |
| expr_47 | ExprNode | None (ram, 0x5d956c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d958c | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000061, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5d958c | 25 |
| expr_51 | ExprNode | None (ram, 0x5d9598, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d958c | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d9594 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d9598 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d9598 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d95a0 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d95a4 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d95a4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d95ac | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000065, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d95ac | 34 |
| expr_69 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d95ac | 35 |
| expr_71 | ExprNode | (unique, 0x10000065, 4) (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d95b0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000043, 8) (unique, 0x22800, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d95b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000053, 4) (unique, 0x10000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d95b4 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d95b4 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d95b4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (unique, 0x10000053, 4), (unique, 0x10000057, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d95c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003a, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d95c4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000036, 1), (unique, 0x10000037, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d95c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000038, 1), (const, 0xf6, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d95c8 | 44 |
| expr_89 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000034, 1), (const, 0x30, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d95cc | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d95d0 | 46 |
| expr_93 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_94 | StmtNode | store | 0x5d95d0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d95d0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000036, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d95d0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000038, 1) (unique, 0x1000003a, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d95d8 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5d95d8 | 51 |
| expr_103 | ExprNode | None (ram, 0x5d95b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d95d8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4060, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d95d8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000057, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d95dc | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d95dc | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d95e0 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000069, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d95e0 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5d95e0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d95e0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000069, 4) (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | return | 0x5d95e4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d9534 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5d9534 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9540, 1) |  | (ram, 0x5d9540, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5d9544 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x5d9548 | *((register, 0x4008, 8)) = (const, 0x2d, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1) | exact |
| 4 | 0x5d9550 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000000, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000000, 4), (const, 0x10000, 4) | inferred |
| 5 | 0x5d9550 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 6 | 0x5d9550 | (unique, 0x10000000, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x10000000, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x5d9558 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 8 | 0x5d9558 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9594, 1) |  | (ram, 0x5d9594, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x5d9560 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x5d9568 | (register, 0x4058, 8) = int_zext((unique, 0x1000005b, 4)) | (register, 0x4058, 8) | (unique, 0x1000005b, 4) | inferred |
| 11 | 0x5d9568 | (unique, 0x1000005b, 4) = cast((unique, 0x10000000, 4)) | (unique, 0x1000005b, 4) | (unique, 0x10000000, 4) | inferred |
| 12 | 0x5d956c | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 13 | 0x5d956c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5d956c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 15 | 0x5d956c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 16 | 0x5d9570 | (unique, 0x7c800, 2) = (unique, 0x10000030, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000030, 2), (const, 0x1, 2) | exact |
| 17 | 0x5d9574 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x5d9578 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000005f, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000005f, 2) | inferred |
| 19 | 0x5d9578 | (unique, 0x10000030, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000030, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 20 | 0x5d9578 | (unique, 0x1000005f, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000005f, 2) | (unique, 0x7c800, 2) | inferred |
| 21 | 0x5d9580 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 22 | 0x5d9584 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 23 | 0x5d9584 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d956c, 1) |  | (ram, 0x5d956c, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x5d958c | (unique, 0x2800, 1) = int_sless((unique, 0x10000061, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x10000061, 4), (const, 0x1, 4) | inferred |
| 25 | 0x5d958c | if ((unique, 0x2800, 1)) goto (ram, 0x5d9598, 1) |  | (ram, 0x5d9598, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x5d958c | (unique, 0x10000061, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000061, 4) | (unique, 0x7cb00, 4) | inferred |
| 27 | 0x5d9594 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x5d9598 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 29 | 0x5d9598 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x5d95a0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 31 | 0x5d95a4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x5d95a4 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 33 | 0x5d95ac | (unique, 0xb700, 8) = int_sext((unique, 0x10000065, 4)) | (unique, 0xb700, 8) | (unique, 0x10000065, 4) | inferred |
| 34 | 0x5d95ac | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5d95ac | (unique, 0x10000065, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000065, 4) | (unique, 0x78c00, 4) | inferred |
| 36 | 0x5d95b0 | (unique, 0x10000043, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000043, 8) | (unique, 0x22800, 8) | inferred |
| 37 | 0x5d95b0 | (unique, 0x10000053, 4) = copy((unique, 0x10000000, 4)) | (unique, 0x10000053, 4) | (unique, 0x10000000, 4) | inferred |
| 38 | 0x5d95b4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 39 | 0x5d95b4 | (register, 0x4060, 8) = phi((unique, 0x10000043, 8), (unique, 0x1000004b, 8)) | (register, 0x4060, 8) | (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | inferred |
| 40 | 0x5d95b4 | (register, 0x4000, 4) = phi((unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x4000, 4) | (unique, 0x10000053, 4), (unique, 0x10000057, 4) | inferred |
| 41 | 0x5d95c0 | (unique, 0x1000003a, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x1000003a, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 42 | 0x5d95c4 | (unique, 0x10000034, 1) = (unique, 0x10000036, 1) + (unique, 0x10000037, 1) | (unique, 0x10000034, 1) | (unique, 0x10000036, 1), (unique, 0x10000037, 1) | exact |
| 43 | 0x5d95c4 | (unique, 0x10000037, 1) = int_mult((unique, 0x10000038, 1), (const, 0xf6, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000038, 1), (const, 0xf6, 1) | inferred |
| 44 | 0x5d95c8 | (unique, 0x74800, 1) = (unique, 0x10000034, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000034, 1), (const, 0x30, 1) | exact |
| 45 | 0x5d95cc | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 46 | 0x5d95d0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 47 | 0x5d95d0 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 48 | 0x5d95d0 | (unique, 0x10000036, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000036, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x5d95d0 | (unique, 0x10000038, 1) = subpiece((unique, 0x1000003a, 4), (const, 0x0, 4)) | (unique, 0x10000038, 1) | (unique, 0x1000003a, 4), (const, 0x0, 4) | inferred |
| 50 | 0x5d95d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5d95d8 | if ((unique, 0x31400, 1)) goto (ram, 0x5d95b4, 1) |  | (ram, 0x5d95b4, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x5d95d8 | (unique, 0x1000004b, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000004b, 8) | (register, 0x4060, 8) | inferred |
| 53 | 0x5d95d8 | (unique, 0x10000057, 4) = copy((unique, 0x1000003a, 4)) | (unique, 0x10000057, 4) | (unique, 0x1000003a, 4) | inferred |
| 54 | 0x5d95dc | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 55 | 0x5d95dc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 56 | 0x5d95e0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000069, 4)) | (unique, 0xb700, 8) | (unique, 0x10000069, 4) | inferred |
| 57 | 0x5d95e0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x5d95e0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 59 | 0x5d95e0 | (unique, 0x10000069, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000069, 4) | (unique, 0x23d00, 4) | inferred |
| 60 | 0x5d95e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9534\n0x5d9534"]
    BB1["Block 1\n0x5d9540\n0x5d954c"]
    BB2["Block 2\n0x5d9550\n0x5d9558"]
    BB3["Block 3\n0x5d9594\n0x5d9594"]
    BB4["Block 4\n0x5d955c\n0x5d9568"]
    BB5["Block 5\n0x5d956c\n0x5d9584"]
    BB6["Block 6\n0x5d9588\n0x5d958c"]
    BB7["Block 7\n0x5d9598\n0x5d95b0"]
    BB8["Block 8\n0x5d95b4\n0x5d95d8"]
    BB9["Block 9\n0x5d95dc\n0x5d95e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9534 | 0x5d9534 | 0 | 2 |
| 1 | 0x5d9540 | 0x5d954c | 1 | 1 |
| 2 | 0x5d9550 | 0x5d9558 | 2 | 2 |
| 3 | 0x5d9594 | 0x5d9594 | 1 | 1 |
| 4 | 0x5d955c | 0x5d9568 | 1 | 1 |
| 5 | 0x5d956c | 0x5d9584 | 2 | 2 |
| 6 | 0x5d9588 | 0x5d958c | 1 | 2 |
| 7 | 0x5d9598 | 0x5d95b0 | 2 | 1 |
| 8 | 0x5d95b4 | 0x5d95d8 | 2 | 2 |
| 9 | 0x5d95dc | 0x5d95e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9534\n0x5d9537"]
    BB1["Block 1\n0x5d9538\n0x5d953f"]
    BB2["Block 2\n0x5d9540\n0x5d954f"]
    BB3["Block 3\n0x5d9550\n0x5d955b"]
    BB4["Block 4\n0x5d955c\n0x5d956b"]
    BB5["Block 5\n0x5d956c\n0x5d9587"]
    BB6["Block 6\n0x5d9588\n0x5d958f"]
    BB7["Block 7\n0x5d9590\n0x5d9593"]
    BB8["Block 8\n0x5d9594\n0x5d9597"]
    BB9["Block 9\n0x5d9598\n0x5d95b3"]
    BB10["Block 10\n0x5d95b4\n0x5d95db"]
    BB11["Block 11\n0x5d95dc\n0x5d95e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d9534 | 0x5d9537 | 1 |
| 1 | 0x5d9538 | 0x5d953f | 2 |
| 2 | 0x5d9540 | 0x5d954f | 4 |
| 3 | 0x5d9550 | 0x5d955b | 3 |
| 4 | 0x5d955c | 0x5d956b | 4 |
| 5 | 0x5d956c | 0x5d9587 | 7 |
| 6 | 0x5d9588 | 0x5d958f | 2 |
| 7 | 0x5d9590 | 0x5d9593 | 1 |
| 8 | 0x5d9594 | 0x5d9597 | 1 |
| 9 | 0x5d9598 | 0x5d95b3 | 7 |
| 10 | 0x5d95b4 | 0x5d95db | 10 |
| 11 | 0x5d95dc | 0x5d95e7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | InNum | typedef Int32 sdword |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878970` | — | — | INDIRECTION | No | Yes |
| `0x8d06a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d9540` | IntToStr | IntToStr | — | CONDITIONAL_JUMP | No | Yes |
