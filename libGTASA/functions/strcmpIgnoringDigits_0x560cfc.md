# Function: `strcmpIgnoringDigits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560cfc` |
| **Signature** | `bool strcmpIgnoringDigits(char * pStr1, char * pStr2)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x560cfc` .. `0x560dcb` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:33
DWARF DIE: 822bf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560cfc
 * Signature: bool strcmpIgnoringDigits(char * pStr1, char * pStr2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: islower @ 0x31f8c0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 */

/* AnimBlendAssocGroup.cpp:33
   DWARF DIE: 822bf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool strcmpIgnoringDigits(char *pStr1,char *pStr2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  
  do {
    bVar5 = *pStr1;
    bVar6 = *pStr2;
    if (bVar5 == 0 && bVar6 == 0) {
      return true;
    }
    iVar7 = islower((uint)bVar5);
    uVar3 = (uint)bVar5;
    if (iVar7 != 0) {
      uVar3 = bVar5 + 0xe0;
    }
    iVar7 = islower((uint)bVar6);
    uVar1 = uVar3 & 0xff;
    uVar4 = (uint)bVar6;
    if (iVar7 != 0) {
      uVar4 = bVar6 + 0xe0;
    }
    if ((uVar1 == 0) || (uVar1 - 0x30 < 10)) {
      uVar2 = uVar4 & 0xff;
      if ((uVar1 != uVar2) && ((uVar2 != 0 && (9 < uVar2 - 0x30)))) {
        return false;
      }
    }
    else if ((uVar3 & 0xff) != (uVar4 & 0xff)) {
      return false;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char a@[???]
                       Unresolved local var: char b@[???] */
    if ((uVar3 & 0xff) != 0) {
      pStr1 = pStr1 + 1;
    }
    if ((uVar4 & 0xff) != 0) {
      pStr2 = pStr2 + 1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560d18` | **BRANCH** | `` | `(ram, 0x560d2c, 1)` | Unconditional jump to target address |
| 1 | `0x560d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x560d1c` | **INT_AND** | `(unique, 0x1000003e, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x560d20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x560d20` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x560d20` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x40a0, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x560d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000042, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x560d24` | **INT_AND** | `(unique, 0x10000042, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 8 | `0x560d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x560d28` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x560d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 11 | `0x560d2c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x560d2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x560d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 14 | `0x560d34` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x560d34` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x560d38` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000047, 1), (unique, 0x10000048, 1)` | Boolean AND |
| 17 | `0x560d38` | **CBRANCH** | `` | `(ram, 0x560db4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x560d38` | **INT_EQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x560d38` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x560d44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f8c0, 8), (register, 0x40b8, 4)` | Direct function call |
| 21 | `0x560d48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0xe0, 4)` | Integer addition |
| 22 | `0x560d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x560d58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x560d58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x560d58` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x560d58` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 27 | `0x560d58` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 28 | `0x560d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f8c0, 8), (register, 0x40b0, 4)` | Direct function call |
| 29 | `0x560d60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0xe0, 4)` | Integer addition |
| 30 | `0x560d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x560d68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 32 | `0x560d6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x560d6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x560d6c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x560d6c` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 36 | `0x560d6c` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x560d70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x560d70` | **CBRANCH** | `` | `(ram, 0x560d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x560d74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x30, 4)` | Integer subtraction |
| 40 | `0x560d7c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 41 | `0x560d7c` | **CBRANCH** | `` | `(ram, 0x560d90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x560d80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 43 | `0x560d84` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 44 | `0x560d84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 45 | `0x560d88` | **CBRANCH** | `` | `(ram, 0x560d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x560d90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 47 | `0x560d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 48 | `0x560d98` | **CBRANCH** | `` | `(ram, 0x560d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x560d9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x560d9c` | **CBRANCH** | `` | `(ram, 0x560d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x560da0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x30, 4)` | Integer subtraction |
| 52 | `0x560da4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x560da8` | **CBRANCH** | `` | `(ram, 0x560d1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x560dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x560dc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x560dc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x560dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x560dc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x560dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 32 | 473 | 441 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 115 | 471 | 356 |
| uVar4 | (unique, 0x10000051, 4) | ? | — | 280 | 519 | 239 |
| uVar4 | (unique, 0x10000055, 4) | ? | — | 280 | 520 | 240 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 89 | 470 | 381 |
| uVar3 | (unique, 0x10000059, 4) | ? | — | 283 | 521 | 238 |
| uVar3 | (unique, 0x1000005d, 4) | ? | — | 283 | 522 | 239 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 181 | 195 | 14 |
| iVar7 | (register, 0x4000, 4) | ? | — | 45 | 60 | 15 |
| iVar7 | (register, 0x4000, 4) | ? | — | 71 | 84 | 13 |
| pStr2 | (unique, 0x34c00, 8) | ? | — | 179 | 417 | 238 |
| pStr2 | (register, 0x4008, 8) | ? | — | 417 | 417 | 0 |
| pStr2 | (register, 0x4098, 8) | ? | — | 35 | 417 | 382 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 35 | 474 | 439 |
| pStr1 | (unique, 0x34c00, 8) | ? | — | 260 | 418 | 158 |
| pStr1 | (unique, 0x34c00, 8) | ? | — | 166 | 260 | 94 |
| pStr1 | (register, 0x4000, 8) | ? | — | 418 | 418 | 0 |
| pStr1 | (register, 0x40a0, 8) | ? | — | 32 | 418 | 386 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 89 | 187 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStr2 | char * | 3 |
| pStr1 | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x560d6c | INT_AND@0x560d90, INT_AND@0x560d84, INT_AND@0x560d24 |
| uVar3 | (unique, 0x3b200, 4) | 0x560d58 | INT_AND@0x560d68, INT_AND@0x560d80, INT_AND@0x560d1c |
| pStr2 | (register, 0x4098, 8) | 0x560d2c | MULTIEQUAL@0x560d2c, LOAD@0x560d30, PTRADD@0x560d28 |
| pStr1 | (unique, 0x34c00, 8) | 0x560d20 | MULTIEQUAL@0x560d2c, MULTIEQUAL@0x560d2c |
| pStr1 | (register, 0x40a0, 8) | 0x560d2c | LOAD@0x560d2c, PTRADD@0x560d20, MULTIEQUAL@0x560d20 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560cfc | — |
| block_1 | BlockNode | B1 | 0x560d2c | — |
| block_2 | BlockNode | B2 | 0x560db4 | — |
| block_3 | BlockNode | B3 | 0x560d3c | — |
| block_4 | BlockNode | B4 | 0x560d58 | — |
| block_5 | BlockNode | B5 | 0x560d58 | — |
| block_6 | BlockNode | B6 | 0x560d6c | — |
| block_7 | BlockNode | B7 | 0x560d6c | — |
| block_8 | BlockNode | B8 | 0x560d74 | — |
| block_9 | BlockNode | B9 | 0x560d90 | — |
| block_10 | BlockNode | B10 | 0x560d9c | — |
| block_11 | BlockNode | B11 | 0x560da0 | — |
| block_12 | BlockNode | B12 | 0x560dac | — |
| block_13 | BlockNode | B13 | 0x560d80 | — |
| block_14 | BlockNode | B14 | 0x560dac | — |
| block_15 | BlockNode | B15 | 0x560d1c | — |
| block_16 | BlockNode | B16 | 0x560d20 | — |
| block_17 | BlockNode | B17 | 0x560d20 | — |
| block_18 | BlockNode | B18 | 0x560d28 | — |
| stmt_0 | StmtNode | branch | 0x560d18 | 0 |
| expr_1 | ExprNode | None (ram, 0x560d2c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x560d1c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x1000003e, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x560d1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x560d20 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x560d20 | 4 |
| expr_9 | ExprNode | (unique, 0x34c00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560d20 | 5 |
| expr_11 | ExprNode | (unique, 0x34c00, 8) (register, 0x40a0, 8), (unique, 0x34c00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560d24 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x10000042, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x560d24 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x560d28 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x560d28 | 9 |
| expr_19 | ExprNode | (unique, 0x34c00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x560d2c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560d2c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x560d2c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x34c00, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | load | 0x560d30 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x560d34 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x560d34 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x560d38 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000047, 1), (unique, 0x10000048, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x560d38 | 17 |
| expr_35 | ExprNode | None (ram, 0x560db4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x560d38 | 18 |
| expr_37 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x560d38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | call | 0x560d44 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31f8c0, 8), (register, 0x40b8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x560d48 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0xe0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x560d50 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x560d58 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x560d58 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000059, 4), (unique, 0x1000005d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x560d58 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x560d58 | 26 |
| expr_53 | ExprNode | (unique, 0x10000059, 4) (register, 0x40b8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x560d58 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x560d5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31f8c0, 8), (register, 0x40b0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x560d60 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0xe0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x560d64 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x560d68 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x560d6c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x560d6c | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000051, 4), (unique, 0x10000055, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x560d6c | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x560d6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000051, 4) (register, 0x40b0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x560d6c | 36 |
| expr_73 | ExprNode | (unique, 0x10000055, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x560d70 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x560d70 | 38 |
| expr_77 | ExprNode | None (ram, 0x560d90, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x560d74 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x560d7c | 40 |
| expr_81 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x560d7c | 41 |
| expr_83 | ExprNode | None (ram, 0x560d90, 1), (unique, 0x2000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x560d80 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x560d84 | 43 |
| expr_87 | ExprNode | (unique, 0x9400, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x560d84 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x9400, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x560d88 | 45 |
| expr_91 | ExprNode | None (ram, 0x560d1c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x560d90 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x560d94 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x560d98 | 48 |
| expr_97 | ExprNode | None (ram, 0x560d1c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x560d9c | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x560d9c | 50 |
| expr_101 | ExprNode | None (ram, 0x560d1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x560da0 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x30, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x560da4 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x560da8 | 53 |
| expr_107 | ExprNode | None (ram, 0x560d1c, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | return | 0x560dc8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x560dc8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x560dc8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | return | 0x560dc8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x560dc8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | return | 0x560dc8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560d18 | branch((ram, 0x560d2c, 1)) |  | (ram, 0x560d2c, 1) | inferred |
| 1 | 0x560d1c | (register, 0x108, 1) = int_notequal((unique, 0x1000003e, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000003e, 4), (const, 0x0, 4) | inferred |
| 2 | 0x560d1c | (unique, 0x1000003e, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x1000003e, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 3 | 0x560d20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x560d20 | (unique, 0x34c00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x34c00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x560d20 | (unique, 0x34c00, 8) = phi((register, 0x40a0, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x40a0, 8), (unique, 0x34c00, 8) | inferred |
| 6 | 0x560d24 | (register, 0x108, 1) = int_notequal((unique, 0x10000042, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000042, 4), (const, 0x0, 4) | inferred |
| 7 | 0x560d24 | (unique, 0x10000042, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x10000042, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 8 | 0x560d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x560d28 | (unique, 0x34c00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x34c00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x560d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 11 | 0x560d2c | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8), (unique, 0x34c00, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8), (unique, 0x34c00, 8) | inferred |
| 12 | 0x560d2c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 13 | 0x560d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 14 | 0x560d34 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x560d34 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x560d38 | (unique, 0x31500, 1) = bool_and((unique, 0x10000047, 1), (unique, 0x10000048, 1)) | (unique, 0x31500, 1) | (unique, 0x10000047, 1), (unique, 0x10000048, 1) | inferred |
| 17 | 0x560d38 | if ((unique, 0x31500, 1)) goto (ram, 0x560db4, 1) |  | (ram, 0x560db4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x560d38 | (unique, 0x10000047, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x560d38 | (unique, 0x10000048, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x560d44 | (register, 0x4000, 4) = (ram, 0x31f8c0, 8)((register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x31f8c0, 8), (register, 0x40b8, 4) | inferred |
| 21 | 0x560d48 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0xe0, 4) | exact |
| 22 | 0x560d50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x560d58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x560d58 | (unique, 0x3b200, 4) = phi((unique, 0x10000059, 4), (unique, 0x1000005d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000059, 4), (unique, 0x1000005d, 4) | inferred |
| 25 | 0x560d58 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x560d58 | (unique, 0x10000059, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000059, 4) | (register, 0x40b8, 4) | inferred |
| 27 | 0x560d58 | (unique, 0x1000005d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000005d, 4) | (unique, 0x22f00, 4) | inferred |
| 28 | 0x560d5c | (register, 0x4000, 4) = (ram, 0x31f8c0, 8)((register, 0x40b0, 4)) | (register, 0x4000, 4) | (ram, 0x31f8c0, 8), (register, 0x40b0, 4) | inferred |
| 29 | 0x560d60 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0xe0, 4) | exact |
| 30 | 0x560d64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x560d68 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 32 | 0x560d6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x560d6c | (unique, 0x3b200, 4) = phi((unique, 0x10000051, 4), (unique, 0x10000055, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000051, 4), (unique, 0x10000055, 4) | inferred |
| 34 | 0x560d6c | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x560d6c | (unique, 0x10000051, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000051, 4) | (register, 0x40b0, 4) | inferred |
| 36 | 0x560d6c | (unique, 0x10000055, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000055, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x560d70 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 38 | 0x560d70 | if ((unique, 0x31500, 1)) goto (ram, 0x560d90, 1) |  | (ram, 0x560d90, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x560d74 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x30, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x30, 4) | exact |
| 40 | 0x560d7c | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 41 | 0x560d7c | if ((unique, 0x2000, 1)) goto (ram, 0x560d90, 1) |  | (ram, 0x560d90, 1), (unique, 0x2000, 1) | inferred |
| 42 | 0x560d80 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 43 | 0x560d84 | (unique, 0x9400, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 44 | 0x560d84 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9400, 4) | inferred |
| 45 | 0x560d88 | if ((register, 0x108, 1)) goto (ram, 0x560d1c, 1) |  | (ram, 0x560d1c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x560d90 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 47 | 0x560d94 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 48 | 0x560d98 | if ((register, 0x108, 1)) goto (ram, 0x560d1c, 1) |  | (ram, 0x560d1c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x560d9c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 50 | 0x560d9c | if ((unique, 0x31500, 1)) goto (ram, 0x560d1c, 1) |  | (ram, 0x560d1c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x560da0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x30, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x30, 4) | exact |
| 52 | 0x560da4 | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 53 | 0x560da8 | if ((register, 0x105, 1)) goto (ram, 0x560d1c, 1) |  | (ram, 0x560d1c, 1), (register, 0x105, 1) | inferred |
| 54 | 0x560dc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x560dc8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x560dc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x560dc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x560dc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x560dc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x560cfc\n0x560d18"]
    BB1["Block 1\n0x560d2c\n0x560d38"]
    BB2["Block 2\n0x560db4\n0x560dc8"]
    BB3["Block 3\n0x560d3c\n0x560d58"]
    BB4["Block 4\n0x560d58\n0x560d58"]
    BB5["Block 5\n0x560d58\n0x560d6c"]
    BB6["Block 6\n0x560d6c\n0x560d6c"]
    BB7["Block 7\n0x560d6c\n0x560d70"]
    BB8["Block 8\n0x560d74\n0x560d7c"]
    BB9["Block 9\n0x560d90\n0x560d98"]
    BB10["Block 10\n0x560d9c\n0x560d9c"]
    BB11["Block 11\n0x560da0\n0x560da8"]
    BB12["Block 12\n0x560dac\n0x560dc8"]
    BB13["Block 13\n0x560d80\n0x560d88"]
    BB14["Block 14\n0x560dac\n0x560dc8"]
    BB15["Block 15\n0x560d1c\n0x560d20"]
    BB16["Block 16\n0x560d20\n0x560d20"]
    BB17["Block 17\n0x560d20\n0x560d28"]
    BB18["Block 18\n0x560d28\n0x560d28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB1
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560cfc | 0x560d18 | 0 | 1 |
| 1 | 0x560d2c | 0x560d38 | 3 | 2 |
| 2 | 0x560db4 | 0x560dc8 | 1 | 0 |
| 3 | 0x560d3c | 0x560d58 | 1 | 2 |
| 4 | 0x560d58 | 0x560d58 | 1 | 1 |
| 5 | 0x560d58 | 0x560d6c | 2 | 2 |
| 6 | 0x560d6c | 0x560d6c | 1 | 1 |
| 7 | 0x560d6c | 0x560d70 | 2 | 2 |
| 8 | 0x560d74 | 0x560d7c | 1 | 2 |
| 9 | 0x560d90 | 0x560d98 | 2 | 2 |
| 10 | 0x560d9c | 0x560d9c | 1 | 2 |
| 11 | 0x560da0 | 0x560da8 | 1 | 2 |
| 12 | 0x560dac | 0x560dc8 | 1 | 0 |
| 13 | 0x560d80 | 0x560d88 | 1 | 2 |
| 14 | 0x560dac | 0x560dc8 | 1 | 0 |
| 15 | 0x560d1c | 0x560d20 | 4 | 2 |
| 16 | 0x560d20 | 0x560d20 | 1 | 1 |
| 17 | 0x560d20 | 0x560d28 | 2 | 2 |
| 18 | 0x560d28 | 0x560d28 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x560cfc\n0x560d1b"]
    BB1["Block 1\n0x560d1c\n0x560d2b"]
    BB2["Block 2\n0x560d2c\n0x560d3b"]
    BB3["Block 3\n0x560d3c\n0x560d73"]
    BB4["Block 4\n0x560d74\n0x560d7f"]
    BB5["Block 5\n0x560d80\n0x560d8b"]
    BB6["Block 6\n0x560d8c\n0x560d8f"]
    BB7["Block 7\n0x560d90\n0x560d9b"]
    BB8["Block 8\n0x560d9c\n0x560d9f"]
    BB9["Block 9\n0x560da0\n0x560dab"]
    BB10["Block 10\n0x560dac\n0x560db3"]
    BB11["Block 11\n0x560db4\n0x560db7"]
    BB12["Block 12\n0x560db8\n0x560dcb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560cfc | 0x560d1b | 8 |
| 1 | 0x560d1c | 0x560d2b | 4 |
| 2 | 0x560d2c | 0x560d3b | 4 |
| 3 | 0x560d3c | 0x560d73 | 14 |
| 4 | 0x560d74 | 0x560d7f | 3 |
| 5 | 0x560d80 | 0x560d8b | 3 |
| 6 | 0x560d8c | 0x560d8f | 1 |
| 7 | 0x560d90 | 0x560d9b | 3 |
| 8 | 0x560d9c | 0x560d9f | 1 |
| 9 | 0x560da0 | 0x560dab | 3 |
| 10 | 0x560dac | 0x560db3 | 2 |
| 11 | 0x560db4 | 0x560db7 | 1 |
| 12 | 0x560db8 | 0x560dcb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 13 |
| 7 | 14 |
| 7 | 15 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStr2 | char * |
| parameter | pStr1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f8c0, 8) |
| call_arg | callee: (ram, 0x31f8c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strcmpIgnoringDigits["strcmpIgnoringDigits"]
    islower_callee["islower"]
    strcmpIgnoringDigits -->|"call"| islower_callee
    islower_callee["islower"]
    strcmpIgnoringDigits -->|"call"| islower_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `islower` | `<EXTERNAL>` | `0x31f8c0` | `0x560d44` | No | Yes | islower |
| `islower` | `<EXTERNAL>` | `0x31f8c0` | `0x560d5c` | No | Yes | islower |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875b88` | — | — | INDIRECTION | No | Yes |
| `0x8c4bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | strcmpIgnoringDigits | — | WRITE | Yes | Yes |
