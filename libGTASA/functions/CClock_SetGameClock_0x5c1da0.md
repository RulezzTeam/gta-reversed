# Function: `SetGameClock`

> **Qualified Name:** `CClock::SetGameClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c1da0` |
| **Signature** | `void SetGameClock(uint8 nHours, uint8 nMinutes, uint8 nDay)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x5c1da0` .. `0x5c1edf` |

## Function Metadata

**Comment:**

Clock.cpp:87
DWARF DIE: 98900c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c1da0
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void SetGameClock(uint8 nHours, uint8 nMinutes, uint8 nDay)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 */

/* Clock.cpp:87
   DWARF DIE: 98900c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClock::SetGameClock(uint8 nHours,uint8 nMinutes,uint8 nDay)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = (uint)nHours;
  ms_nLastClockTick = CTimer::m_snTimeInMilliseconds;
  if (nDay != '\0') {
    ms_nGameClockDays = ms_nGameClockDays + '\x01';
    CurrentDay = nDay;
  }
                    /* Begin: inline void NormaliseGameClock(void) */
  ms_nGameClockSeconds = 0;
  ms_nGameClockHours = nHours;
  ms_nGameClockMinutes = nMinutes;
  if (0x3b < nMinutes) {
    uVar1 = (byte)(nMinutes - 0x3c) / 0x3c;
    ms_nGameClockMinutes = (nMinutes - 0x3c) + (char)uVar1 * -0x3c;
    uVar1 = uVar1 + nHours + 1;
    ms_nGameClockHours = (uint8)uVar1;
  }
  uVar2 = (uint)ms_nGameClockDays;
  if (0x17 < (uVar1 & 0xff)) {
    uVar2 = 0x17 - uVar1;
    if ((uVar2 & 0xff) < 0xe9) {
      uVar2 = 0xffffffe8;
    }
    uVar3 = (uVar2 + uVar1 & 0xff) / 0x18;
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
| 0 | `0x5c1da0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c1dc8` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x5c1dcc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c1dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5c1dd4` | **CBRANCH** | `` | `(ram, 0x5c1df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5c1dec` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1, 1)` | Integer addition |
| 6 | `0x5c1df4` | **COPY** | `(unique, 0x10000036, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 7 | `0x5c1df8` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5c1df8` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (unique, 0x10000036, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5c1e04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 10 | `0x5c1e08` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x5c1e0c` | **CBRANCH** | `` | `(ram, 0x5c1e40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5c1e0c` | **COPY** | `(unique, 0x10000034, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 13 | `0x5c1e0c` | **COPY** | `(unique, 0x10000035, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c1e10` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(register, 0x4008, 1), (const, 0x3c, 1)` | Integer subtraction |
| 15 | `0x5c1e2c` | **INT_MULT** | `(unique, 0x10000021, 1)` | `(unique, 0x10000022, 1), (const, 0xc4, 1)` | Integer multiplication |
| 16 | `0x5c1e2c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x78c00, 1), (unique, 0x10000021, 1)` | Integer addition |
| 17 | `0x5c1e2c` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x1000002c, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 18 | `0x5c1e2c` | **INT_ZEXT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000037, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5c1e2c` | **CAST** | `(unique, 0x10000037, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 20 | `0x5c1e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer addition |
| 21 | `0x5c1e34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x5c1e38` | **SUBPIECE** | `(unique, 0x10000022, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x5c1e3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x5c1e40` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5c1e40` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000034, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5c1e40` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x10000035, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5c1e48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x5c1e4c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x17, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 29 | `0x5c1e50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5c1e54` | **CBRANCH** | `` | `(ram, 0x5c1ea0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5c1e5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x4000, 4)` | Integer subtraction |
| 32 | `0x5c1e60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 33 | `0x5c1e6c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (const, 0xe9, 4)` | Unsigned integer less-than (<) |
| 34 | `0x5c1e6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5c1e6c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffffe8, 4)` | Direct copy/assignment of a value |
| 36 | `0x5c1e6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5c1e74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4000, 4)` | Integer addition |
| 38 | `0x5c1e7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 39 | `0x5c1e88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer addition |
| 40 | `0x5c1e88` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x5c1e88` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Unsigned integer division |
| 42 | `0x5c1e8c` | **INT_MULT** | `(unique, 0x10000027, 1)` | `(unique, 0x10000028, 1), (const, 0xe8, 1)` | Integer multiplication |
| 43 | `0x5c1e8c` | **INT_ADD** | `(unique, 0x10000024, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000027, 1)` | Integer addition |
| 44 | `0x5c1e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x5c1e94` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000024, 1), (const, 0xe8, 1)` | Integer addition |
| 46 | `0x5c1e98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5c1e9c` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5c1e9c` | **SUBPIECE** | `(unique, 0x10000028, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x5c1ea0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5c1ea0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5c1ea0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5c1ea8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 53 | `0x5c1eb4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 54 | `0x5c1eb4` | **CBRANCH** | `` | `(ram, 0x5c1ec8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5c1eb8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer addition |
| 56 | `0x5c1ec4` | **COPY** | `(ram, 0xcbbc19, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x5c1ec8` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5c1ec8` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5c1ed0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xc, 1), (ram, 0xcbbc18, 1)` | Unsigned integer less-than (<) |
| 60 | `0x5c1ed0` | **CBRANCH** | `` | `(ram, 0x5c1edc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5c1ed8` | **COPY** | `(ram, 0xcbbc18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x5c1edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4)` | Direct copy/assignment of a value |
| 64 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 65 | `0x5c1edc` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 67 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 68 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 69 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 70 | `0x5c1edc` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 71 | `0x5c1edc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nHours | (register, 0x4000, 1) | ? | — | 250 | 530 | 280 |
| nDay | (register, 0x4010, 1) | ? | — | 25 | 532 | 507 |
| nMinutes | (register, 0x4008, 1) | ? | — | 55 | 531 | 476 |
| uVar3 | (register, 0x4058, 4) | ? | — | 170 | 504 | 334 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 98 | 454 | 356 |
| uVar1 | (register, 0x4000, 4) | ? | — | 111 | 502 | 391 |
| uVar1 | (register, 0x4000, 4) | ? | — | 250 | 454 | 204 |
| uVar1 | (register, 0x4058, 4) | ? | — | 91 | 498 | 407 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 182 | 470 | 288 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 154 | 277 | 123 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 148 | 277 | 129 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 129 | 277 | 148 |
| uVar2 | (register, 0x4050, 4) | ? | — | 197 | 470 | 273 |
| uVar2 | (register, 0x4050, 4) | ? | — | 125 | 470 | 345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nHours | typedef uint8 uchar | 1 |
| nDay | typedef uint8 uchar | 1 |
| nMinutes | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x5c1e40 | INT_AND@0x5c1e48, INT_SUB@0x5c1e5c, INT_ADD@0x5c1e74, SUBPIECE@0x5c1e9c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c1e6c | INT_ADD@0x5c1e74 |
| uVar2 | (register, 0x4050, 4) | 0x5c1ea0 | INT_AND@0x5c1ea8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c1da0 | — |
| block_1 | BlockNode | B1 | 0x5c1dd8 | — |
| block_2 | BlockNode | B2 | 0x5c1df8 | — |
| block_3 | BlockNode | B3 | 0x5c1e10 | — |
| block_4 | BlockNode | B4 | 0x5c1e40 | — |
| block_5 | BlockNode | B5 | 0x5c1e58 | — |
| block_6 | BlockNode | B6 | 0x5c1e6c | — |
| block_7 | BlockNode | B7 | 0x5c1e6c | — |
| block_8 | BlockNode | B8 | 0x5c1ea0 | — |
| block_9 | BlockNode | B9 | 0x5c1eb8 | — |
| block_10 | BlockNode | B10 | 0x5c1ec8 | — |
| block_11 | BlockNode | B11 | 0x5c1ed4 | — |
| block_12 | BlockNode | B12 | 0x5c1edc | — |
| stmt_0 | StmtNode | assignment | 0x5c1da0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c1dc8 | 1 |
| expr_3 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c1dcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c1dd4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5c1dd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5c1df8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c1dec | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc19, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c1df4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 1) (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c1df8 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (unique, 0x22f00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c1df8 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (unique, 0x10000036, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c1e04 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x3b, 1), (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c1e08 | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc1c, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5c1e0c | 11 |
| expr_23 | ExprNode | None (ram, 0x5c1e40, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c1e0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c1e0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 1) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c1e10 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 1) (register, 0x4008, 1), (const, 0x3c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c1e2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000022, 1), (const, 0xc4, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c1e2c | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (unique, 0x78c00, 1), (unique, 0x10000021, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c1e2c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 4) (unique, 0x1000002c, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c1e2c | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x10000037, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c1e2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000037, 1) (unique, 0x78c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c1e30 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c1e34 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c1e38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c1e3c | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c1e40 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c1e40 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbc1a, 1) (unique, 0x10000034, 1), (unique, 0x74700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c1e40 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbc1b, 1) (unique, 0x10000035, 1), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c1e48 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c1e4c | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (const, 0x17, 4), (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c1e50 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5c1e54 | 30 |
| expr_61 | ExprNode | None (ram, 0x5c1ea0, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c1e5c | 31 |
| expr_63 | ExprNode | (unique, 0x79a00, 4) (const, 0x17, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c1e60 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c1e6c | 33 |
| expr_67 | ExprNode | (unique, 0x3600, 1) (unique, 0x24300, 4), (const, 0xe9, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5c1e6c | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c1e6c | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0xffffffe8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c1e6c | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c1e74 | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c1e7c | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c1e88 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c1e88 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c1e88 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 4) (unique, 0x24300, 4), (const, 0x18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c1e8c | 42 |
| expr_85 | ExprNode | (unique, 0x10000027, 1) (unique, 0x10000028, 1), (const, 0xe8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c1e8c | 43 |
| expr_87 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000026, 1), (unique, 0x10000027, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c1e90 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c1e94 | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000024, 1), (const, 0xe8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c1e98 | 46 |
| expr_93 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c1e9c | 47 |
| expr_95 | ExprNode | (unique, 0x10000026, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c1e9c | 48 |
| expr_97 | ExprNode | (unique, 0x10000028, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c1ea0 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c1ea0 | 50 |
| expr_101 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c1ea0 | 51 |
| expr_103 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c1ea8 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c1eb4 | 53 |
| expr_107 | ExprNode | (unique, 0x2000, 1) (const, 0x1f, 4), (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5c1eb4 | 54 |
| expr_109 | ExprNode | None (ram, 0x5c1ec8, 1), (unique, 0x2000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c1eb8 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c1ec4 | 56 |
| expr_113 | ExprNode | (ram, 0xcbbc19, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c1ec8 | 57 |
| expr_115 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (unique, 0x22f00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c1ec8 | 58 |
| expr_117 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c1ed0 | 59 |
| expr_119 | ExprNode | (unique, 0x2000, 1) (const, 0xc, 1), (ram, 0xcbbc18, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5c1ed0 | 60 |
| expr_121 | ExprNode | None (ram, 0x5c1edc, 1), (unique, 0x2000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c1ed8 | 61 |
| expr_123 | ExprNode | (ram, 0xcbbc18, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | return | 0x5c1edc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c1edc | 63 |
| expr_127 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c1edc | 64 |
| expr_129 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c1edc | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c1edc | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c1edc | 67 |
| expr_135 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c1edc | 68 |
| expr_137 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c1edc | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c1edc | 70 |
| expr_141 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c1edc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c1da0 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 1 | 0x5c1dc8 | (ram, 0xcbbc14, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x5c1dcc | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 3 | 0x5c1dd4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5c1dd4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c1df8, 1) |  | (ram, 0x5c1df8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5c1dec | (unique, 0x22f00, 1) = (ram, 0xcbbc19, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc19, 1), (const, 0x1, 1) | exact |
| 6 | 0x5c1df4 | (unique, 0x10000036, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000036, 1) | (register, 0x4010, 1) | inferred |
| 7 | 0x5c1df8 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (unique, 0x22f00, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (unique, 0x22f00, 1) | inferred |
| 8 | 0x5c1df8 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (unique, 0x10000036, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (unique, 0x10000036, 1) | inferred |
| 9 | 0x5c1e04 | (register, 0x105, 1) = int_less((const, 0x3b, 1), (register, 0x4008, 1)) | (register, 0x105, 1) | (const, 0x3b, 1), (register, 0x4008, 1) | inferred |
| 10 | 0x5c1e08 | (ram, 0xcbbc1c, 2) = copy((const, 0x0, 2)) | (ram, 0xcbbc1c, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x5c1e0c | if ((register, 0x105, 1)) goto (ram, 0x5c1e40, 1) |  | (ram, 0x5c1e40, 1), (register, 0x105, 1) | inferred |
| 12 | 0x5c1e0c | (unique, 0x10000034, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000034, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x5c1e0c | (unique, 0x10000035, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000035, 1) | (register, 0x4008, 1) | inferred |
| 14 | 0x5c1e10 | (unique, 0x78c00, 1) = (register, 0x4008, 1) - (const, 0x3c, 1) | (unique, 0x78c00, 1) | (register, 0x4008, 1), (const, 0x3c, 1) | exact |
| 15 | 0x5c1e2c | (unique, 0x10000021, 1) = int_mult((unique, 0x10000022, 1), (const, 0xc4, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000022, 1), (const, 0xc4, 1) | inferred |
| 16 | 0x5c1e2c | (unique, 0x74700, 1) = (unique, 0x78c00, 1) + (unique, 0x10000021, 1) | (unique, 0x74700, 1) | (unique, 0x78c00, 1), (unique, 0x10000021, 1) | exact |
| 17 | 0x5c1e2c | (register, 0x4058, 4) = int_div((unique, 0x1000002c, 4), (const, 0x3c, 4)) | (register, 0x4058, 4) | (unique, 0x1000002c, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x5c1e2c | (unique, 0x1000002c, 4) = int_zext((unique, 0x10000037, 1)) | (unique, 0x1000002c, 4) | (unique, 0x10000037, 1) | inferred |
| 19 | 0x5c1e2c | (unique, 0x10000037, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000037, 1) | (unique, 0x78c00, 1) | inferred |
| 20 | 0x5c1e30 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4000, 4) | exact |
| 21 | 0x5c1e34 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 22 | 0x5c1e38 | (unique, 0x10000022, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x10000022, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5c1e3c | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x5c1e40 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x5c1e40 | (ram, 0xcbbc1a, 1) = phi((unique, 0x10000034, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1a, 1) | (unique, 0x10000034, 1), (unique, 0x74700, 1) | inferred |
| 26 | 0x5c1e40 | (ram, 0xcbbc1b, 1) = phi((unique, 0x10000035, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1b, 1) | (unique, 0x10000035, 1), (unique, 0x74700, 1) | inferred |
| 27 | 0x5c1e48 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 28 | 0x5c1e4c | (register, 0x105, 1) = int_less((const, 0x17, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x17, 4), (unique, 0x24300, 4) | inferred |
| 29 | 0x5c1e50 | (register, 0x4050, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc19, 1) | inferred |
| 30 | 0x5c1e54 | if ((register, 0x105, 1)) goto (ram, 0x5c1ea0, 1) |  | (ram, 0x5c1ea0, 1), (register, 0x105, 1) | inferred |
| 31 | 0x5c1e5c | (unique, 0x79a00, 4) = (const, 0x17, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (register, 0x4000, 4) | exact |
| 32 | 0x5c1e60 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 33 | 0x5c1e6c | (unique, 0x3600, 1) = int_less((unique, 0x24300, 4), (const, 0xe9, 4)) | (unique, 0x3600, 1) | (unique, 0x24300, 4), (const, 0xe9, 4) | inferred |
| 34 | 0x5c1e6c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 35 | 0x5c1e6c | (unique, 0x3b200, 4) = copy((const, 0xffffffe8, 4)) | (unique, 0x3b200, 4) | (const, 0xffffffe8, 4) | inferred |
| 36 | 0x5c1e6c | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 37 | 0x5c1e74 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4000, 4) | exact |
| 38 | 0x5c1e7c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xff, 4) | inferred |
| 39 | 0x5c1e88 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | exact |
| 40 | 0x5c1e88 | (register, 0x4050, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc19, 1) | inferred |
| 41 | 0x5c1e88 | (register, 0x4058, 4) = int_div((unique, 0x24300, 4), (const, 0x18, 4)) | (register, 0x4058, 4) | (unique, 0x24300, 4), (const, 0x18, 4) | inferred |
| 42 | 0x5c1e8c | (unique, 0x10000027, 1) = int_mult((unique, 0x10000028, 1), (const, 0xe8, 1)) | (unique, 0x10000027, 1) | (unique, 0x10000028, 1), (const, 0xe8, 1) | inferred |
| 43 | 0x5c1e8c | (unique, 0x10000024, 1) = (unique, 0x10000026, 1) + (unique, 0x10000027, 1) | (unique, 0x10000024, 1) | (unique, 0x10000026, 1), (unique, 0x10000027, 1) | exact |
| 44 | 0x5c1e90 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 45 | 0x5c1e94 | (unique, 0x74700, 1) = (unique, 0x10000024, 1) + (const, 0xe8, 1) | (unique, 0x74700, 1) | (unique, 0x10000024, 1), (const, 0xe8, 1) | exact |
| 46 | 0x5c1e98 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5c1e9c | (unique, 0x10000026, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000026, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x5c1e9c | (unique, 0x10000028, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x10000028, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 49 | 0x5c1ea0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x5c1ea0 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (unique, 0x74700, 1) | inferred |
| 51 | 0x5c1ea0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (unique, 0x74700, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (unique, 0x74700, 1) | inferred |
| 52 | 0x5c1ea8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 53 | 0x5c1eb4 | (unique, 0x2000, 1) = int_less((const, 0x1f, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (const, 0x1f, 4), (unique, 0x24300, 4) | inferred |
| 54 | 0x5c1eb4 | if ((unique, 0x2000, 1)) goto (ram, 0x5c1ec8, 1) |  | (ram, 0x5c1ec8, 1), (unique, 0x2000, 1) | inferred |
| 55 | 0x5c1eb8 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 56 | 0x5c1ec4 | (ram, 0xcbbc19, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc19, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x5c1ec8 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (unique, 0x22f00, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (unique, 0x22f00, 1) | inferred |
| 58 | 0x5c1ec8 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 59 | 0x5c1ed0 | (unique, 0x2000, 1) = int_less((const, 0xc, 1), (ram, 0xcbbc18, 1)) | (unique, 0x2000, 1) | (const, 0xc, 1), (ram, 0xcbbc18, 1) | inferred |
| 60 | 0x5c1ed0 | if ((unique, 0x2000, 1)) goto (ram, 0x5c1edc, 1) |  | (ram, 0x5c1edc, 1), (unique, 0x2000, 1) | inferred |
| 61 | 0x5c1ed8 | (ram, 0xcbbc18, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc18, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x5c1edc | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x5c1edc | (ram, 0xcbbc14, 4) = copy((ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4) | inferred |
| 64 | 0x5c1edc | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 65 | 0x5c1edc | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 66 | 0x5c1edc | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 67 | 0x5c1edc | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 68 | 0x5c1edc | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 69 | 0x5c1edc | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 70 | 0x5c1edc | (ram, 0xcbbc1e, 1) = copy((ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1) | inferred |
| 71 | 0x5c1edc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5c1da0\n0x5c1dd4"]
    BB1["Block 1\n0x5c1dd8\n0x5c1df4"]
    BB2["Block 2\n0x5c1df8\n0x5c1e0c"]
    BB3["Block 3\n0x5c1e10\n0x5c1e3c"]
    BB4["Block 4\n0x5c1e40\n0x5c1e54"]
    BB5["Block 5\n0x5c1e58\n0x5c1e6c"]
    BB6["Block 6\n0x5c1e6c\n0x5c1e6c"]
    BB7["Block 7\n0x5c1e6c\n0x5c1e9c"]
    BB8["Block 8\n0x5c1ea0\n0x5c1eb4"]
    BB9["Block 9\n0x5c1eb8\n0x5c1ec4"]
    BB10["Block 10\n0x5c1ec8\n0x5c1ed0"]
    BB11["Block 11\n0x5c1ed4\n0x5c1ed8"]
    BB12["Block 12\n0x5c1edc\n0x5c1edc"]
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
| 0 | 0x5c1da0 | 0x5c1dd4 | 0 | 2 |
| 1 | 0x5c1dd8 | 0x5c1df4 | 1 | 1 |
| 2 | 0x5c1df8 | 0x5c1e0c | 2 | 2 |
| 3 | 0x5c1e10 | 0x5c1e3c | 1 | 1 |
| 4 | 0x5c1e40 | 0x5c1e54 | 2 | 2 |
| 5 | 0x5c1e58 | 0x5c1e6c | 1 | 2 |
| 6 | 0x5c1e6c | 0x5c1e6c | 1 | 1 |
| 7 | 0x5c1e6c | 0x5c1e9c | 2 | 1 |
| 8 | 0x5c1ea0 | 0x5c1eb4 | 2 | 2 |
| 9 | 0x5c1eb8 | 0x5c1ec4 | 1 | 1 |
| 10 | 0x5c1ec8 | 0x5c1ed0 | 2 | 2 |
| 11 | 0x5c1ed4 | 0x5c1ed8 | 1 | 1 |
| 12 | 0x5c1edc | 0x5c1edc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c1da0\n0x5c1dd7"]
    BB1["Block 1\n0x5c1dd8\n0x5c1df7"]
    BB2["Block 2\n0x5c1df8\n0x5c1e0f"]
    BB3["Block 3\n0x5c1e10\n0x5c1e3f"]
    BB4["Block 4\n0x5c1e40\n0x5c1e57"]
    BB5["Block 5\n0x5c1e58\n0x5c1e9f"]
    BB6["Block 6\n0x5c1ea0\n0x5c1eb7"]
    BB7["Block 7\n0x5c1eb8\n0x5c1ec7"]
    BB8["Block 8\n0x5c1ec8\n0x5c1ed3"]
    BB9["Block 9\n0x5c1ed4\n0x5c1edb"]
    BB10["Block 10\n0x5c1edc\n0x5c1edf"]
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
| 0 | 0x5c1da0 | 0x5c1dd7 | 14 |
| 1 | 0x5c1dd8 | 0x5c1df7 | 8 |
| 2 | 0x5c1df8 | 0x5c1e0f | 6 |
| 3 | 0x5c1e10 | 0x5c1e3f | 12 |
| 4 | 0x5c1e40 | 0x5c1e57 | 6 |
| 5 | 0x5c1e58 | 0x5c1e9f | 18 |
| 6 | 0x5c1ea0 | 0x5c1eb7 | 6 |
| 7 | 0x5c1eb8 | 0x5c1ec7 | 4 |
| 8 | 0x5c1ec8 | 0x5c1ed3 | 3 |
| 9 | 0x5c1ed4 | 0x5c1edb | 2 |
| 10 | 0x5c1edc | 0x5c1edf | 1 |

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

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nHours | typedef uint8 uchar |
| parameter | nDay | typedef uint8 uchar |
| parameter | nMinutes | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGameClock["SetGameClock"]
    SetGameClock_caller["SetGameClock"]
    SetGameClock_caller --> SetGameClock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGameClock` | `CClock` | `0x31d340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa50` | — | — | DATA | No | Yes |
| `0x31d34c` | CClock::SetGameClock | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877f90` | — | — | INDIRECTION | No | Yes |
| `0x8cdf50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CClock::SetGameClock | CClock | DATA | Yes | Yes |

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

