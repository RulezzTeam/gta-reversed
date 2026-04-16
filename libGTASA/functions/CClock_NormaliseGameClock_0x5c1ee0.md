# Function: `NormaliseGameClock`

> **Qualified Name:** `CClock::NormaliseGameClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c1ee0` |
| **Signature** | `void NormaliseGameClock(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x5c1ee0` .. `0x5c2013` |

## Function Metadata

**Comment:**

Clock.cpp:103
DWARF DIE: 989061
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c1ee0
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void NormaliseGameClock(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 */

/* Clock.cpp:103
   DWARF DIE: 989061
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClock::NormaliseGameClock(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)ms_nGameClockMinutes;
  if (0x3b < ms_nGameClockSeconds) {
    uVar2 = (ushort)(ms_nGameClockSeconds - 0x3c) / 0x3c;
    ms_nGameClockSeconds = (ms_nGameClockSeconds - 0x3c) + (short)uVar2 * -0x3c;
    uVar2 = ms_nGameClockMinutes + uVar2 + 1;
    ms_nGameClockMinutes = (uint8)uVar2;
  }
  uVar1 = (uint)ms_nGameClockHours;
  if (0x3b < (uVar2 & 0xff)) {
    uVar1 = (uVar2 - 0x3c & 0xff) / 0x3c;
    ms_nGameClockMinutes = (char)(uVar2 - 0x3c) + (char)uVar1 * -0x3c;
    uVar1 = ms_nGameClockHours + uVar1 + 1;
    ms_nGameClockHours = (uint8)uVar1;
  }
  uVar2 = (uint)ms_nGameClockDays;
  if (0x17 < (uVar1 & 0xff)) {
    uVar2 = 0x17 - uVar1;
    if ((uVar2 & 0xff) < 0xe9) {
      uVar2 = 0xffffffe8;
    }
    uVar3 = (uVar1 + uVar2 & 0xff) / 0x18;
    uVar2 = ms_nGameClockDays + uVar3 + 1;
    ms_nGameClockHours = (char)uVar1 + (char)uVar3 * -0x18 + 0xe8;
    ms_nGameClockDays = (uint8)uVar2;
  }
  if (0x1f < (uVar2 & 0xff)) {
    ms_nGameClockMonths = ms_nGameClockMonths + '\x01';
    ms_nGameClockDays = '\x01';
  }
  if (0xc < ms_nGameClockMonths) {
    ms_nGameClockMonths = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c1ef4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b, 2), (ram, 0xcbbc1c, 2)` | Unsigned integer less-than (<) |
| 1 | `0x5c1ef4` | **INT_SUB** | `(unique, 0x7a800, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3c, 2)` | Integer subtraction |
| 2 | `0x5c1ef8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c1efc` | **CBRANCH** | `` | `(ram, 0x5c1f2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c1f04` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x10000040, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c1f04` | **CAST** | `(unique, 0x10000040, 2)` | `(unique, 0x7a800, 2)` | Type cast without changing bit representation |
| 6 | `0x5c1f18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer addition |
| 7 | `0x5c1f18` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c1f18` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x24300, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 9 | `0x5c1f1c` | **INT_MULT** | `(unique, 0x1000002a, 2)` | `(unique, 0x1000002c, 2), (const, 0xffc4, 2)` | Integer multiplication |
| 10 | `0x5c1f1c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x7a800, 2), (unique, 0x1000002a, 2)` | Integer addition |
| 11 | `0x5c1f20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x5c1f24` | **SUBPIECE** | `(unique, 0x1000002c, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x5c1f28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5c1f2c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5c1f2c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5c1f2c` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5c1f34` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 18 | `0x5c1f38` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 19 | `0x5c1f3c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5c1f40` | **CBRANCH** | `` | `(ram, 0x5c1f74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5c1f44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x3c, 4)` | Integer subtraction |
| 22 | `0x5c1f50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0x5c1f60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4060, 4)` | Integer addition |
| 24 | `0x5c1f60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5c1f60` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x24300, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 26 | `0x5c1f64` | **INT_MULT** | `(unique, 0x10000031, 1)` | `(unique, 0x10000032, 1), (const, 0xc4, 1)` | Integer multiplication |
| 27 | `0x5c1f64` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000030, 1), (unique, 0x10000031, 1)` | Integer addition |
| 28 | `0x5c1f68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x5c1f6c` | **SUBPIECE** | `(unique, 0x10000030, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5c1f6c` | **SUBPIECE** | `(unique, 0x10000032, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5c1f70` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5c1f74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5c1f74` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5c1f74` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5c1f7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 36 | `0x5c1f80` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x17, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 37 | `0x5c1f84` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5c1f88` | **CBRANCH** | `` | `(ram, 0x5c1fd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5c1f90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x4048, 4)` | Integer subtraction |
| 40 | `0x5c1f94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 41 | `0x5c1fa0` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (const, 0xe9, 4)` | Unsigned integer less-than (<) |
| 42 | `0x5c1fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5c1fa0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffffe8, 4)` | Direct copy/assignment of a value |
| 44 | `0x5c1fa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5c1fa8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | Integer addition |
| 46 | `0x5c1fb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 47 | `0x5c1fbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer addition |
| 48 | `0x5c1fbc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5c1fbc` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Unsigned integer division |
| 50 | `0x5c1fc0` | **INT_MULT** | `(unique, 0x10000037, 1)` | `(unique, 0x10000038, 1), (const, 0xe8, 1)` | Integer multiplication |
| 51 | `0x5c1fc0` | **INT_ADD** | `(unique, 0x10000034, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000037, 1)` | Integer addition |
| 52 | `0x5c1fc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x5c1fc8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000034, 1), (const, 0xe8, 1)` | Integer addition |
| 54 | `0x5c1fcc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5c1fd0` | **SUBPIECE** | `(unique, 0x10000036, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5c1fd0` | **SUBPIECE** | `(unique, 0x10000038, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x5c1fd4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5c1fd4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5c1fd4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5c1fdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 61 | `0x5c1fe8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 62 | `0x5c1fe8` | **CBRANCH** | `` | `(ram, 0x5c1ffc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5c1fec` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer addition |
| 64 | `0x5c1ff8` | **COPY** | `(ram, 0xcbbc19, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x5c1ffc` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5c1ffc` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5c2004` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xc, 1), (ram, 0xcbbc18, 1)` | Unsigned integer less-than (<) |
| 68 | `0x5c2004` | **CBRANCH** | `` | `(ram, 0x5c2010, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5c200c` | **COPY** | `(ram, 0xcbbc18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x5c2010` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x5c2010` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 72 | `0x5c2010` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5c2010` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 74 | `0x5c2010` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 75 | `0x5c2010` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 76 | `0x5c2010` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 109 | 474 | 365 |
| uVar1 | (register, 0x4048, 4) | ? | — | 122 | 524 | 402 |
| uVar1 | (register, 0x4048, 4) | ? | — | 78 | 474 | 396 |
| uVar1 | (register, 0x4060, 4) | ? | — | 97 | 520 | 423 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 51 | 463 | 412 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 193 | 490 | 297 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 165 | 288 | 123 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 159 | 288 | 129 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 140 | 288 | 148 |
| uVar2 | (register, 0x4058, 4) | ? | — | 64 | 463 | 399 |
| uVar2 | (register, 0x4058, 4) | ? | — | 22 | 463 | 441 |
| uVar2 | (register, 0x4058, 4) | ? | — | 208 | 490 | 282 |
| uVar2 | (register, 0x4058, 4) | ? | — | 136 | 490 | 354 |
| uVar2 | (register, 0x4060, 4) | ? | — | 39 | 516 | 477 |
| uVar3 | (register, 0x4060, 4) | ? | — | 181 | 526 | 345 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 4) | 0x5c1f74 | INT_AND@0x5c1f7c, INT_SUB@0x5c1f90, INT_ADD@0x5c1fa8, SUBPIECE@0x5c1fd0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c1fa0 | INT_ADD@0x5c1fa8 |
| uVar2 | (register, 0x4058, 4) | 0x5c1f2c | INT_AND@0x5c1f34, INT_SUB@0x5c1f44 |
| uVar2 | (register, 0x4058, 4) | 0x5c1fd4 | INT_AND@0x5c1fdc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c1ee0 | — |
| block_1 | BlockNode | B1 | 0x5c1f00 | — |
| block_2 | BlockNode | B2 | 0x5c1f2c | — |
| block_3 | BlockNode | B3 | 0x5c1f44 | — |
| block_4 | BlockNode | B4 | 0x5c1f74 | — |
| block_5 | BlockNode | B5 | 0x5c1f8c | — |
| block_6 | BlockNode | B6 | 0x5c1fa0 | — |
| block_7 | BlockNode | B7 | 0x5c1fa0 | — |
| block_8 | BlockNode | B8 | 0x5c1fd4 | — |
| block_9 | BlockNode | B9 | 0x5c1fec | — |
| block_10 | BlockNode | B10 | 0x5c1ffc | — |
| block_11 | BlockNode | B11 | 0x5c2008 | — |
| block_12 | BlockNode | B12 | 0x5c2010 | — |
| stmt_0 | StmtNode | assignment | 0x5c1ef4 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x3b, 2), (ram, 0xcbbc1c, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c1ef4 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 2) (ram, 0xcbbc1c, 2), (const, 0x3c, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c1ef8 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5c1efc | 3 |
| expr_7 | ExprNode | None (ram, 0x5c1f2c, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c1f04 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000040, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c1f04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 2) (unique, 0x7a800, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c1f18 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c1f18 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c1f18 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 4) (unique, 0x24300, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c1f1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 2) (unique, 0x1000002c, 2), (const, 0xffc4, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c1f1c | 10 |
| expr_21 | ExprNode | (unique, 0x74a00, 2) (unique, 0x7a800, 2), (unique, 0x1000002a, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c1f20 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c1f24 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 2) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c1f28 | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c1f2c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c1f2c | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (unique, 0x74700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c1f2c | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (unique, 0x74a00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c1f34 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c1f38 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x3b, 4), (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c1f3c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5c1f40 | 20 |
| expr_41 | ExprNode | None (ram, 0x5c1f74, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c1f44 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c1f50 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c1f60 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c1f60 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c1f60 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (unique, 0x24300, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c1f64 | 26 |
| expr_53 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000032, 1), (const, 0xc4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c1f64 | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000030, 1), (unique, 0x10000031, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c1f68 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c1f6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000030, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c1f6c | 30 |
| expr_61 | ExprNode | (unique, 0x10000032, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c1f70 | 31 |
| expr_63 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c1f74 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c1f74 | 33 |
| expr_67 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (unique, 0x74700, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c1f74 | 34 |
| expr_69 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c1f7c | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c1f80 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (const, 0x17, 4), (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c1f84 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5c1f88 | 38 |
| expr_77 | ExprNode | None (ram, 0x5c1fd4, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c1f90 | 39 |
| expr_79 | ExprNode | (unique, 0x79a00, 4) (const, 0x17, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c1f94 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c1fa0 | 41 |
| expr_83 | ExprNode | (unique, 0x3600, 1) (unique, 0x24300, 4), (const, 0xe9, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5c1fa0 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c1fa0 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (const, 0xffffffe8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c1fa0 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c1fa8 | 45 |
| expr_91 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c1fb0 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c1fbc | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c1fbc | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c1fbc | 49 |
| expr_99 | ExprNode | (register, 0x4060, 4) (unique, 0x24300, 4), (const, 0x18, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c1fc0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000038, 1), (const, 0xe8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c1fc0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000036, 1), (unique, 0x10000037, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c1fc4 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c1fc8 | 53 |
| expr_107 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000034, 1), (const, 0xe8, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c1fcc | 54 |
| expr_109 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c1fd0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000036, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c1fd0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000038, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c1fd4 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c1fd4 | 58 |
| expr_117 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (unique, 0x74700, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c1fd4 | 59 |
| expr_119 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (unique, 0x74700, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c1fdc | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c1fe8 | 61 |
| expr_123 | ExprNode | (unique, 0x2000, 1) (const, 0x1f, 4), (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5c1fe8 | 62 |
| expr_125 | ExprNode | None (ram, 0x5c1ffc, 1), (unique, 0x2000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c1fec | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c1ff8 | 64 |
| expr_129 | ExprNode | (ram, 0xcbbc19, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c1ffc | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (unique, 0x22f00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c1ffc | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c2004 | 67 |
| expr_135 | ExprNode | (unique, 0x2000, 1) (const, 0xc, 1), (ram, 0xcbbc18, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x5c2004 | 68 |
| expr_137 | ExprNode | None (ram, 0x5c2010, 1), (unique, 0x2000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c200c | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc18, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | return | 0x5c2010 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c2010 | 71 |
| expr_143 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c2010 | 72 |
| expr_145 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c2010 | 73 |
| expr_147 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c2010 | 74 |
| expr_149 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c2010 | 75 |
| expr_151 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c2010 | 76 |
| expr_153 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c1ef4 | (register, 0x105, 1) = int_less((const, 0x3b, 2), (ram, 0xcbbc1c, 2)) | (register, 0x105, 1) | (const, 0x3b, 2), (ram, 0xcbbc1c, 2) | inferred |
| 1 | 0x5c1ef4 | (unique, 0x7a800, 2) = (ram, 0xcbbc1c, 2) - (const, 0x3c, 2) | (unique, 0x7a800, 2) | (ram, 0xcbbc1c, 2), (const, 0x3c, 2) | exact |
| 2 | 0x5c1ef8 | (register, 0x4058, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4058, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 3 | 0x5c1efc | if ((register, 0x105, 1)) goto (ram, 0x5c1f2c, 1) |  | (ram, 0x5c1f2c, 1), (register, 0x105, 1) | inferred |
| 4 | 0x5c1f04 | (unique, 0x24300, 4) = int_zext((unique, 0x10000040, 2)) | (unique, 0x24300, 4) | (unique, 0x10000040, 2) | inferred |
| 5 | 0x5c1f04 | (unique, 0x10000040, 2) = cast((unique, 0x7a800, 2)) | (unique, 0x10000040, 2) | (unique, 0x7a800, 2) | inferred |
| 6 | 0x5c1f18 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | exact |
| 7 | 0x5c1f18 | (register, 0x4058, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4058, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 8 | 0x5c1f18 | (register, 0x4060, 4) = int_div((unique, 0x24300, 4), (const, 0x3c, 4)) | (register, 0x4060, 4) | (unique, 0x24300, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x5c1f1c | (unique, 0x1000002a, 2) = int_mult((unique, 0x1000002c, 2), (const, 0xffc4, 2)) | (unique, 0x1000002a, 2) | (unique, 0x1000002c, 2), (const, 0xffc4, 2) | inferred |
| 10 | 0x5c1f1c | (unique, 0x74a00, 2) = (unique, 0x7a800, 2) + (unique, 0x1000002a, 2) | (unique, 0x74a00, 2) | (unique, 0x7a800, 2), (unique, 0x1000002a, 2) | exact |
| 11 | 0x5c1f20 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 12 | 0x5c1f24 | (unique, 0x1000002c, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x1000002c, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5c1f28 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5c1f2c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x5c1f2c | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (unique, 0x74700, 1) | inferred |
| 16 | 0x5c1f2c | (ram, 0xcbbc1c, 2) = phi((ram, 0xcbbc1c, 2), (unique, 0x74a00, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (unique, 0x74a00, 2) | inferred |
| 17 | 0x5c1f34 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 18 | 0x5c1f38 | (register, 0x105, 1) = int_less((const, 0x3b, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x3b, 4), (unique, 0x24300, 4) | inferred |
| 19 | 0x5c1f3c | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 20 | 0x5c1f40 | if ((register, 0x105, 1)) goto (ram, 0x5c1f74, 1) |  | (ram, 0x5c1f74, 1), (register, 0x105, 1) | inferred |
| 21 | 0x5c1f44 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x3c, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x3c, 4) | exact |
| 22 | 0x5c1f50 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 23 | 0x5c1f60 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4060, 4) | exact |
| 24 | 0x5c1f60 | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 25 | 0x5c1f60 | (register, 0x4060, 4) = int_div((unique, 0x24300, 4), (const, 0x3c, 4)) | (register, 0x4060, 4) | (unique, 0x24300, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x5c1f64 | (unique, 0x10000031, 1) = int_mult((unique, 0x10000032, 1), (const, 0xc4, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000032, 1), (const, 0xc4, 1) | inferred |
| 27 | 0x5c1f64 | (unique, 0x74700, 1) = (unique, 0x10000030, 1) + (unique, 0x10000031, 1) | (unique, 0x74700, 1) | (unique, 0x10000030, 1), (unique, 0x10000031, 1) | exact |
| 28 | 0x5c1f68 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 29 | 0x5c1f6c | (unique, 0x10000030, 1) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x10000030, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x5c1f6c | (unique, 0x10000032, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x10000032, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5c1f70 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5c1f74 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x5c1f74 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (unique, 0x74700, 1) | inferred |
| 34 | 0x5c1f74 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (unique, 0x74700, 1) | inferred |
| 35 | 0x5c1f7c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 36 | 0x5c1f80 | (register, 0x105, 1) = int_less((const, 0x17, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x17, 4), (unique, 0x24300, 4) | inferred |
| 37 | 0x5c1f84 | (register, 0x4058, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4058, 4) | (ram, 0xcbbc19, 1) | inferred |
| 38 | 0x5c1f88 | if ((register, 0x105, 1)) goto (ram, 0x5c1fd4, 1) |  | (ram, 0x5c1fd4, 1), (register, 0x105, 1) | inferred |
| 39 | 0x5c1f90 | (unique, 0x79a00, 4) = (const, 0x17, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (register, 0x4048, 4) | exact |
| 40 | 0x5c1f94 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 41 | 0x5c1fa0 | (unique, 0x3600, 1) = int_less((unique, 0x24300, 4), (const, 0xe9, 4)) | (unique, 0x3600, 1) | (unique, 0x24300, 4), (const, 0xe9, 4) | inferred |
| 42 | 0x5c1fa0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 43 | 0x5c1fa0 | (unique, 0x3b200, 4) = copy((const, 0xffffffe8, 4)) | (unique, 0x3b200, 4) | (const, 0xffffffe8, 4) | inferred |
| 44 | 0x5c1fa0 | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x5c1fa8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | exact |
| 46 | 0x5c1fb0 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xff, 4) | inferred |
| 47 | 0x5c1fbc | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | exact |
| 48 | 0x5c1fbc | (register, 0x4058, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4058, 4) | (ram, 0xcbbc19, 1) | inferred |
| 49 | 0x5c1fbc | (register, 0x4060, 4) = int_div((unique, 0x24300, 4), (const, 0x18, 4)) | (register, 0x4060, 4) | (unique, 0x24300, 4), (const, 0x18, 4) | inferred |
| 50 | 0x5c1fc0 | (unique, 0x10000037, 1) = int_mult((unique, 0x10000038, 1), (const, 0xe8, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000038, 1), (const, 0xe8, 1) | inferred |
| 51 | 0x5c1fc0 | (unique, 0x10000034, 1) = (unique, 0x10000036, 1) + (unique, 0x10000037, 1) | (unique, 0x10000034, 1) | (unique, 0x10000036, 1), (unique, 0x10000037, 1) | exact |
| 52 | 0x5c1fc4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 53 | 0x5c1fc8 | (unique, 0x74700, 1) = (unique, 0x10000034, 1) + (const, 0xe8, 1) | (unique, 0x74700, 1) | (unique, 0x10000034, 1), (const, 0xe8, 1) | exact |
| 54 | 0x5c1fcc | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5c1fd0 | (unique, 0x10000036, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000036, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5c1fd0 | (unique, 0x10000038, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x10000038, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5c1fd4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x5c1fd4 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (unique, 0x74700, 1) | inferred |
| 59 | 0x5c1fd4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (unique, 0x74700, 1) | inferred |
| 60 | 0x5c1fdc | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 61 | 0x5c1fe8 | (unique, 0x2000, 1) = int_less((const, 0x1f, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (const, 0x1f, 4), (unique, 0x24300, 4) | inferred |
| 62 | 0x5c1fe8 | if ((unique, 0x2000, 1)) goto (ram, 0x5c1ffc, 1) |  | (ram, 0x5c1ffc, 1), (unique, 0x2000, 1) | inferred |
| 63 | 0x5c1fec | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 64 | 0x5c1ff8 | (ram, 0xcbbc19, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc19, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x5c1ffc | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (unique, 0x22f00, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (unique, 0x22f00, 1) | inferred |
| 66 | 0x5c1ffc | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 67 | 0x5c2004 | (unique, 0x2000, 1) = int_less((const, 0xc, 1), (ram, 0xcbbc18, 1)) | (unique, 0x2000, 1) | (const, 0xc, 1), (ram, 0xcbbc18, 1) | inferred |
| 68 | 0x5c2004 | if ((unique, 0x2000, 1)) goto (ram, 0x5c2010, 1) |  | (ram, 0x5c2010, 1), (unique, 0x2000, 1) | inferred |
| 69 | 0x5c200c | (ram, 0xcbbc18, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc18, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x5c2010 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x5c2010 | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 72 | 0x5c2010 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 73 | 0x5c2010 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 74 | 0x5c2010 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 75 | 0x5c2010 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 76 | 0x5c2010 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5c1ee0\n0x5c1efc"]
    BB1["Block 1\n0x5c1f00\n0x5c1f28"]
    BB2["Block 2\n0x5c1f2c\n0x5c1f40"]
    BB3["Block 3\n0x5c1f44\n0x5c1f70"]
    BB4["Block 4\n0x5c1f74\n0x5c1f88"]
    BB5["Block 5\n0x5c1f8c\n0x5c1fa0"]
    BB6["Block 6\n0x5c1fa0\n0x5c1fa0"]
    BB7["Block 7\n0x5c1fa0\n0x5c1fd0"]
    BB8["Block 8\n0x5c1fd4\n0x5c1fe8"]
    BB9["Block 9\n0x5c1fec\n0x5c1ff8"]
    BB10["Block 10\n0x5c1ffc\n0x5c2004"]
    BB11["Block 11\n0x5c2008\n0x5c200c"]
    BB12["Block 12\n0x5c2010\n0x5c2010"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c1ee0 | 0x5c1efc | 0 | 2 |
| 1 | 0x5c1f00 | 0x5c1f28 | 1 | 1 |
| 2 | 0x5c1f2c | 0x5c1f40 | 2 | 2 |
| 3 | 0x5c1f44 | 0x5c1f70 | 1 | 1 |
| 4 | 0x5c1f74 | 0x5c1f88 | 2 | 2 |
| 5 | 0x5c1f8c | 0x5c1fa0 | 1 | 2 |
| 6 | 0x5c1fa0 | 0x5c1fa0 | 1 | 1 |
| 7 | 0x5c1fa0 | 0x5c1fd0 | 2 | 1 |
| 8 | 0x5c1fd4 | 0x5c1fe8 | 2 | 2 |
| 9 | 0x5c1fec | 0x5c1ff8 | 1 | 1 |
| 10 | 0x5c1ffc | 0x5c2004 | 2 | 2 |
| 11 | 0x5c2008 | 0x5c200c | 1 | 1 |
| 12 | 0x5c2010 | 0x5c2010 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c1ee0\n0x5c1eff"]
    BB1["Block 1\n0x5c1f00\n0x5c1f2b"]
    BB2["Block 2\n0x5c1f2c\n0x5c1f43"]
    BB3["Block 3\n0x5c1f44\n0x5c1f73"]
    BB4["Block 4\n0x5c1f74\n0x5c1f8b"]
    BB5["Block 5\n0x5c1f8c\n0x5c1fd3"]
    BB6["Block 6\n0x5c1fd4\n0x5c1feb"]
    BB7["Block 7\n0x5c1fec\n0x5c1ffb"]
    BB8["Block 8\n0x5c1ffc\n0x5c2007"]
    BB9["Block 9\n0x5c2008\n0x5c200f"]
    BB10["Block 10\n0x5c2010\n0x5c2013"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c1ee0 | 0x5c1eff | 8 |
| 1 | 0x5c1f00 | 0x5c1f2b | 11 |
| 2 | 0x5c1f2c | 0x5c1f43 | 6 |
| 3 | 0x5c1f44 | 0x5c1f73 | 12 |
| 4 | 0x5c1f74 | 0x5c1f8b | 6 |
| 5 | 0x5c1f8c | 0x5c1fd3 | 18 |
| 6 | 0x5c1fd4 | 0x5c1feb | 6 |
| 7 | 0x5c1fec | 0x5c1ffb | 4 |
| 8 | 0x5c1ffc | 0x5c2007 | 3 |
| 9 | 0x5c2008 | 0x5c200f | 2 |
| 10 | 0x5c2010 | 0x5c2013 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f98` | — | — | INDIRECTION | No | Yes |
| `0x8cdf68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CClock::NormaliseGameClock | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

