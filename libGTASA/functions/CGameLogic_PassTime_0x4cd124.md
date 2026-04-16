# Function: `PassTime`

> **Qualified Name:** `CGameLogic::PassTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd124` |
| **Signature** | `void PassTime(UInt32 GameMinutes)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x4cd124` .. `0x4cd21b` |

## Function Metadata

**Comment:**

gamelogic.cpp:1403
DWARF DIE: 5577d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cd124
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void PassTime(UInt32 GameMinutes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: SetGameClock @ 0x31d340 | CClock
 * CALLEE: PassTime @ 0x320860 | CPickups
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* gamelogic.cpp:1403
   DWARF DIE: 5577d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::PassTime(UInt32 GameMinutes)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
                    /* Unresolved local var: Int32 Minutes@[???]
                       Unresolved local var: Int32 Hours@[???]
                       Unresolved local var: int32 Days@[???] */
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
                    /* Begin: inline uint8 GetGameClockHours(void) */
  uVar3 = CClock::ms_nGameClockMinutes + GameMinutes;
  uVar5 = (uint)CClock::ms_nGameClockHours;
  uVar2 = (uint)CClock::CurrentDay;
  if (0x3b < (int)uVar3) {
    uVar5 = 0xffffff88;
    if (-0x78 < (int)~uVar3) {
      uVar5 = ~uVar3;
    }
    uVar5 = (uVar5 + GameMinutes + (uint)CClock::ms_nGameClockMinutes + 0x3c) / 0x3c;
    uVar3 = (uVar3 + uVar5 * -0x3c) - 0x3c;
    uVar5 = uVar5 + CClock::ms_nGameClockHours + 1;
  }
  uVar6 = uVar2;
  uVar4 = uVar5;
  if (0x17 < uVar5) {
    do {
      uVar4 = uVar5 - 0x18;
      uVar6 = 1;
      if ((int)uVar2 < 7) {
        uVar6 = uVar2 + 1;
      }
      CStats::IncrementStat(0x86,1.0);
      bVar1 = 0x2f < (int)uVar5;
      uVar5 = uVar4;
      uVar2 = uVar6;
    } while (bVar1);
  }
  CClock::SetGameClock((uint8)uVar4,(uint8)uVar3,(uint8)uVar6);
  CPickups::PassTime(GameMinutes * 1000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd154` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer addition |
| 1 | `0x4cd154` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4cd158` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4cd168` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(ram, 0xcbbc1e, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4cd16c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3b, 4), (unique, 0x1000004f, 4)` | Signed integer less-than (<) |
| 5 | `0x4cd16c` | **CBRANCH** | `` | `(ram, 0x4cd1b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4cd16c` | **CAST** | `(unique, 0x1000004f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 7 | `0x4cd170` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 8 | `0x4cd17c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffff88, 4), (unique, 0x10000053, 4)` | Signed integer less-than (<) |
| 9 | `0x4cd17c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4cd17c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 11 | `0x4cd17c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4050, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4cd17c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffff88, 4)` | Direct copy/assignment of a value |
| 13 | `0x4cd17c` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 14 | `0x4cd180` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4000, 4)` | Integer addition |
| 15 | `0x4cd188` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 16 | `0x4cd190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3c, 4)` | Integer addition |
| 17 | `0x4cd1a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40b8, 4)` | Integer addition |
| 18 | `0x4cd1a0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 19 | `0x4cd1a0` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4cd1a4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xffffffc4, 4)` | Integer multiplication |
| 21 | `0x4cd1a4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x23d00, 4), (unique, 0x51200, 4)` | Integer addition |
| 22 | `0x4cd1a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x51400, 4), (const, 0x3c, 4)` | Integer subtraction |
| 23 | `0x4cd1ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x4cd1b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4cd1b0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4cd1b4` | **INT_LESS** | `(unique, 0x2400, 1)` | `(const, 0x17, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 27 | `0x4cd1b4` | **CBRANCH** | `` | `(ram, 0x4cd1e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4cd1b4` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4cd1b4` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 30 | `0x4cd1c0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000003f, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4cd1c0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000043, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4cd1c0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4cd1c0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4cd1c0` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4cd1cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x18, 4)` | Integer subtraction |
| 36 | `0x4cd1d0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000057, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 37 | `0x4cd1d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4cd1d0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x4cd1d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4cd1d0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 41 | `0x4cd1d0` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 42 | `0x4cd1d4` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x86, 2), (const, 0x3f800000, 4)` | Direct function call |
| 43 | `0x4cd1d4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cd1d4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cd1d4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cd1e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2f, 4), (unique, 0x1000005b, 4)` | Signed integer less-than (<) |
| 47 | `0x4cd1e0` | **CBRANCH** | `` | `(ram, 0x4cd1c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4cd1e0` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 49 | `0x4cd1e0` | **COPY** | `(unique, 0x10000043, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 50 | `0x4cd1e0` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 51 | `0x4cd1ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000047, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4cd1ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000004b, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4cd1ec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4cd1ec` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4cd1ec` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4cd1f8` | **CALL** | `` | `(ram, 0x31d340, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 57 | `0x4cd1f8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4cd1f8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x4cd1f8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x4cd1f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4cd1f8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4cd1f8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4cd200` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer multiplication |
| 64 | `0x4cd218` | **CALL** | `` | `(ram, 0x320860, 8), (unique, 0x55e00, 4)` | Direct function call |
| 65 | `0x4cd218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x4cd218` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4cd218` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 68 | `0x4cd218` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cd218` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 70 | `0x4cd218` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4cd218` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GameMinutes | (register, 0x4000, 4) | ? | — | 46 | 206 | 160 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 137 | 516 | 379 |
| uVar5 | (unique, 0x3cc00, 4) | ? | — | 93 | 277 | 184 |
| uVar5 | (unique, 0x3cc00, 4) | ? | — | 88 | 277 | 189 |
| uVar5 | (unique, 0x1000003f, 4) | ? | — | 517 | 601 | 84 |
| uVar5 | (register, 0x4040, 4) | ? | — | 123 | 368 | 245 |
| uVar5 | (register, 0x4050, 4) | ? | — | 277 | 396 | 119 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 173 | 608 | 435 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 151 | 604 | 453 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 52 | 516 | 464 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 173 | 601 | 428 |
| uVar4 | (unique, 0x1000004b, 4) | ? | — | 530 | 604 | 74 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 337 | 530 | 193 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 274 | 602 | 328 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 180 | 274 | 94 |
| uVar6 | (unique, 0x10000047, 4) | ? | — | 527 | 603 | 76 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 352 | 527 | 175 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 274 | 454 | 180 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 197 | 198 | 1 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 46 | 605 | 559 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 132 | 501 | 369 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 346 | 501 | 155 |
| uVar2 | (unique, 0x10000043, 4) | ? | — | 525 | 602 | 77 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 180 | 607 | 427 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 68 | 603 | 535 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GameMinutes | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3cc00, 4) | 0x4cd17c | INT_ADD@0x4cd180 |
| uVar5 | (register, 0x40b8, 4) | 0x4cd1c0 | INT_SUB@0x4cd1cc, CAST@0x4cd1e0 |
| uVar5 | (register, 0x40b8, 4) | 0x4cd1b0 | INT_LESS@0x4cd1b4, COPY@0x4cd1b4, MULTIEQUAL@0x4cd1c0 |
| uVar4 | (register, 0x40b0, 4) | 0x4cd1ec | SUBPIECE@0x4cd1f8 |
| uVar6 | (unique, 0x3c500, 4) | 0x4cd1d0 | COPY@0x4cd1e0, MULTIEQUAL@0x4cd1ec |
| uVar6 | (register, 0x40a0, 4) | 0x4cd1ec | SUBPIECE@0x4cd1f8 |
| uVar3 | (register, 0x40a8, 4) | 0x4cd1b0 | SUBPIECE@0x4cd1f8 |
| uVar2 | (register, 0x40a0, 4) | 0x4cd1c0 | CAST@0x4cd1d0, INT_ADD@0x4cd1d0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 63

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cd124 | — |
| block_1 | BlockNode | B1 | 0x4cd170 | — |
| block_2 | BlockNode | B2 | 0x4cd17c | — |
| block_3 | BlockNode | B3 | 0x4cd17c | — |
| block_4 | BlockNode | B4 | 0x4cd1b0 | — |
| block_5 | BlockNode | B5 | 0x4cd1c0 | — |
| block_6 | BlockNode | B6 | 0x4cd1d0 | — |
| block_7 | BlockNode | B7 | 0x4cd1d0 | — |
| block_8 | BlockNode | B8 | 0x4cd1ec | — |
| stmt_0 | StmtNode | assignment | 0x4cd154 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cd154 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cd158 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cd168 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 4) (ram, 0xcbbc1e, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cd16c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x3b, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4cd16c | 5 |
| expr_11 | ExprNode | None (ram, 0x4cd1b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cd16c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cd170 | 7 |
| expr_15 | ExprNode | (unique, 0x56300, 4) (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cd17c | 8 |
| expr_17 | ExprNode | (unique, 0x4400, 1) (const, 0xffffff88, 4), (unique, 0x10000053, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4cd17c | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cd17c | 10 |
| expr_21 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cd17c | 11 |
| expr_23 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4050, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cd17c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0xffffff88, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cd17c | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 4) (unique, 0x56300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cd180 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cd188 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cd190 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cd1a0 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x40b8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cd1a0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cd1a0 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cd1a4 | 20 |
| expr_41 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0xffffffc4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cd1a4 | 21 |
| expr_43 | ExprNode | (unique, 0x51400, 4) (unique, 0x23d00, 4), (unique, 0x51200, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cd1a8 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x51400, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cd1ac | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cd1b0 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 4) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cd1b0 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cd1b4 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x17, 4), (register, 0x40b8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4cd1b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4cd1e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cd1b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000047, 4) (register, 0x40a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cd1b4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004b, 4) (register, 0x40b8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cd1c0 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000003f, 4), (register, 0x40b8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cd1c0 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000043, 4), (register, 0x40a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cd1c0 | 32 |
| expr_65 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cd1c0 | 33 |
| expr_67 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cd1c0 | 34 |
| expr_69 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cd1cc | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x18, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cd1d0 | 36 |
| expr_73 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000057, 4), (const, 0x7, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4cd1d0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cd1d0 | 38 |
| expr_77 | ExprNode | (unique, 0x3c500, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cd1d0 | 39 |
| expr_79 | ExprNode | (unique, 0x3c500, 4) (register, 0x40c0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cd1d0 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cd1d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000057, 4) (register, 0x40a0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4cd1d4 | 42 |
| expr_85 | ExprNode | None (ram, 0x324570, 8), (const, 0x86, 2), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cd1d4 | 43 |
| expr_87 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xb7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cd1d4 | 44 |
| expr_89 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xb7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cd1d4 | 45 |
| expr_91 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0xb7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cd1e0 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (const, 0x2f, 4), (unique, 0x1000005b, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4cd1e0 | 47 |
| expr_95 | ExprNode | None (ram, 0x4cd1c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cd1e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cd1e0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000043, 4) (unique, 0x3c500, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cd1e0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005b, 4) (register, 0x40b8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cd1ec | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000047, 4), (unique, 0x3c500, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cd1ec | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000004b, 4), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cd1ec | 53 |
| expr_107 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cd1ec | 54 |
| expr_109 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cd1ec | 55 |
| expr_111 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4cd1f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x31d340, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_114 | StmtNode | assignment | 0x4cd1f8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cd1f8 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cd1f8 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cd1f8 | 60 |
| expr_121 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xcc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cd1f8 | 61 |
| expr_123 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xcc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cd1f8 | 62 |
| expr_125 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0xcc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cd200 | 63 |
| expr_127 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4cd218 | 64 |
| expr_129 | ExprNode | None (ram, 0x320860, 8), (unique, 0x55e00, 4) | — | — |
| stmt_130 | StmtNode | return | 0x4cd218 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cd218 | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xee, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cd218 | 67 |
| expr_135 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cd218 | 68 |
| expr_137 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xee, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cd218 | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cd218 | 70 |
| expr_141 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0xee, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cd218 | 71 |
| expr_143 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cd154 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | exact |
| 1 | 0x4cd154 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 2 | 0x4cd158 | (register, 0x40b8, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x40b8, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 3 | 0x4cd168 | (register, 0x40a0, 4) = int_zext((ram, 0xcbbc1e, 1)) | (register, 0x40a0, 4) | (ram, 0xcbbc1e, 1) | inferred |
| 4 | 0x4cd16c | (unique, 0x2400, 1) = int_sless((const, 0x3b, 4), (unique, 0x1000004f, 4)) | (unique, 0x2400, 1) | (const, 0x3b, 4), (unique, 0x1000004f, 4) | inferred |
| 5 | 0x4cd16c | if ((unique, 0x2400, 1)) goto (ram, 0x4cd1b0, 1) |  | (ram, 0x4cd1b0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x4cd16c | (unique, 0x1000004f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000004f, 4) | (unique, 0x23d00, 4) | inferred |
| 7 | 0x4cd170 | (unique, 0x56300, 4) = int_negate((unique, 0x23d00, 4)) | (unique, 0x56300, 4) | (unique, 0x23d00, 4) | inferred |
| 8 | 0x4cd17c | (unique, 0x4400, 1) = int_sless((const, 0xffffff88, 4), (unique, 0x10000053, 4)) | (unique, 0x4400, 1) | (const, 0xffffff88, 4), (unique, 0x10000053, 4) | inferred |
| 9 | 0x4cd17c | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 10 | 0x4cd17c | (unique, 0x3cc00, 4) = int_negate((unique, 0x23d00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x23d00, 4) | inferred |
| 11 | 0x4cd17c | (unique, 0x3cc00, 4) = phi((register, 0x4050, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4050, 4), (unique, 0x3cc00, 4) | inferred |
| 12 | 0x4cd17c | (register, 0x4050, 4) = copy((const, 0xffffff88, 4)) | (register, 0x4050, 4) | (const, 0xffffff88, 4) | inferred |
| 13 | 0x4cd17c | (unique, 0x10000053, 4) = cast((unique, 0x56300, 4)) | (unique, 0x10000053, 4) | (unique, 0x56300, 4) | inferred |
| 14 | 0x4cd180 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4000, 4) | exact |
| 15 | 0x4cd188 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 16 | 0x4cd190 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3c, 4) | exact |
| 17 | 0x4cd1a0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40b8, 4) | exact |
| 18 | 0x4cd1a0 | (register, 0x4040, 4) = int_div((unique, 0x22f00, 4), (const, 0x3c, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x4cd1a0 | (register, 0x40b8, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x40b8, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 20 | 0x4cd1a4 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0xffffffc4, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0xffffffc4, 4) | inferred |
| 21 | 0x4cd1a4 | (unique, 0x51400, 4) = (unique, 0x23d00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x23d00, 4), (unique, 0x51200, 4) | exact |
| 22 | 0x4cd1a8 | (unique, 0x78c00, 4) = (unique, 0x51400, 4) - (const, 0x3c, 4) | (unique, 0x78c00, 4) | (unique, 0x51400, 4), (const, 0x3c, 4) | exact |
| 23 | 0x4cd1ac | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 24 | 0x4cd1b0 | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 25 | 0x4cd1b0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x4cd1b4 | (unique, 0x2400, 1) = int_less((const, 0x17, 4), (register, 0x40b8, 4)) | (unique, 0x2400, 1) | (const, 0x17, 4), (register, 0x40b8, 4) | inferred |
| 27 | 0x4cd1b4 | if ((unique, 0x2400, 1)) goto (ram, 0x4cd1e8, 1) |  | (ram, 0x4cd1e8, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x4cd1b4 | (unique, 0x10000047, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000047, 4) | (register, 0x40a0, 4) | inferred |
| 29 | 0x4cd1b4 | (unique, 0x1000004b, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000004b, 4) | (register, 0x40b8, 4) | inferred |
| 30 | 0x4cd1c0 | (register, 0x40b8, 4) = phi((unique, 0x1000003f, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x1000003f, 4), (register, 0x40b8, 4) | inferred |
| 31 | 0x4cd1c0 | (register, 0x40a0, 4) = phi((unique, 0x10000043, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x10000043, 4), (register, 0x40a0, 4) | inferred |
| 32 | 0x4cd1c0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 33 | 0x4cd1c0 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 34 | 0x4cd1c0 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 35 | 0x4cd1cc | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x18, 4) | exact |
| 36 | 0x4cd1d0 | (unique, 0x4100, 1) = int_sless((unique, 0x10000057, 4), (const, 0x7, 4)) | (unique, 0x4100, 1) | (unique, 0x10000057, 4), (const, 0x7, 4) | inferred |
| 37 | 0x4cd1d0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 38 | 0x4cd1d0 | (unique, 0x3c500, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 39 | 0x4cd1d0 | (unique, 0x3c500, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 40 | 0x4cd1d0 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 41 | 0x4cd1d0 | (unique, 0x10000057, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000057, 4) | (register, 0x40a0, 4) | inferred |
| 42 | 0x4cd1d4 | (ram, 0x324570, 8)((const, 0x86, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x86, 2), (const, 0x3f800000, 4) | inferred |
| 43 | 0x4cd1d4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xb7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xb7, 4) | inferred |
| 44 | 0x4cd1d4 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xb7, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xb7, 4) | inferred |
| 45 | 0x4cd1d4 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0xb7, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0xb7, 4) | inferred |
| 46 | 0x4cd1e0 | (unique, 0x2800, 1) = int_sless((const, 0x2f, 4), (unique, 0x1000005b, 4)) | (unique, 0x2800, 1) | (const, 0x2f, 4), (unique, 0x1000005b, 4) | inferred |
| 47 | 0x4cd1e0 | if ((unique, 0x2800, 1)) goto (ram, 0x4cd1c0, 1) |  | (ram, 0x4cd1c0, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x4cd1e0 | (unique, 0x1000003f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000003f, 4) | (unique, 0x78c00, 4) | inferred |
| 49 | 0x4cd1e0 | (unique, 0x10000043, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000043, 4) | (unique, 0x3c500, 4) | inferred |
| 50 | 0x4cd1e0 | (unique, 0x1000005b, 4) = cast((register, 0x40b8, 4)) | (unique, 0x1000005b, 4) | (register, 0x40b8, 4) | inferred |
| 51 | 0x4cd1ec | (register, 0x40a0, 4) = phi((unique, 0x10000047, 4), (unique, 0x3c500, 4)) | (register, 0x40a0, 4) | (unique, 0x10000047, 4), (unique, 0x3c500, 4) | inferred |
| 52 | 0x4cd1ec | (register, 0x40b0, 4) = phi((unique, 0x1000004b, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x1000004b, 4), (unique, 0x78c00, 4) | inferred |
| 53 | 0x4cd1ec | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 54 | 0x4cd1ec | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 55 | 0x4cd1ec | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 56 | 0x4cd1f8 | (ram, 0x31d340, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x31d340, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 57 | 0x4cd1f8 | (register, 0x4000, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4cd1f8 | (register, 0x4008, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4cd1f8 | (register, 0x4010, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4cd1f8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xcc, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xcc, 4) | inferred |
| 61 | 0x4cd1f8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xcc, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xcc, 4) | inferred |
| 62 | 0x4cd1f8 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0xcc, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0xcc, 4) | inferred |
| 63 | 0x4cd200 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (const, 0x3e8, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 64 | 0x4cd218 | (ram, 0x320860, 8)((unique, 0x55e00, 4)) |  | (ram, 0x320860, 8), (unique, 0x55e00, 4) | inferred |
| 65 | 0x4cd218 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x4cd218 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xee, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xee, 4) | inferred |
| 67 | 0x4cd218 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 68 | 0x4cd218 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xee, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xee, 4) | inferred |
| 69 | 0x4cd218 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 70 | 0x4cd218 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0xee, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0xee, 4) | inferred |
| 71 | 0x4cd218 | (ram, 0xcbbc1e, 1) = copy((ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd124\n0x4cd16c"]
    BB1["Block 1\n0x4cd170\n0x4cd17c"]
    BB2["Block 2\n0x4cd17c\n0x4cd17c"]
    BB3["Block 3\n0x4cd17c\n0x4cd1ac"]
    BB4["Block 4\n0x4cd1b0\n0x4cd1b4"]
    BB5["Block 5\n0x4cd1c0\n0x4cd1d0"]
    BB6["Block 6\n0x4cd1d0\n0x4cd1d0"]
    BB7["Block 7\n0x4cd1d0\n0x4cd1e0"]
    BB8["Block 8\n0x4cd1ec\n0x4cd218"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cd124 | 0x4cd16c | 0 | 2 |
| 1 | 0x4cd170 | 0x4cd17c | 1 | 2 |
| 2 | 0x4cd17c | 0x4cd17c | 1 | 1 |
| 3 | 0x4cd17c | 0x4cd1ac | 2 | 1 |
| 4 | 0x4cd1b0 | 0x4cd1b4 | 2 | 2 |
| 5 | 0x4cd1c0 | 0x4cd1d0 | 2 | 2 |
| 6 | 0x4cd1d0 | 0x4cd1d0 | 1 | 1 |
| 7 | 0x4cd1d0 | 0x4cd1e0 | 2 | 2 |
| 8 | 0x4cd1ec | 0x4cd218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd124\n0x4cd16f"]
    BB1["Block 1\n0x4cd170\n0x4cd1af"]
    BB2["Block 2\n0x4cd1b0\n0x4cd1b7"]
    BB3["Block 3\n0x4cd1b8\n0x4cd1bf"]
    BB4["Block 4\n0x4cd1c0\n0x4cd1e3"]
    BB5["Block 5\n0x4cd1e4\n0x4cd1e7"]
    BB6["Block 6\n0x4cd1e8\n0x4cd1eb"]
    BB7["Block 7\n0x4cd1ec\n0x4cd21b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cd124 | 0x4cd16f | 19 |
| 1 | 0x4cd170 | 0x4cd1af | 16 |
| 2 | 0x4cd1b0 | 0x4cd1b7 | 2 |
| 3 | 0x4cd1b8 | 0x4cd1bf | 2 |
| 4 | 0x4cd1c0 | 0x4cd1e3 | 9 |
| 5 | 0x4cd1e4 | 0x4cd1e7 | 1 |
| 6 | 0x4cd1e8 | 0x4cd1eb | 1 |
| 7 | 0x4cd1ec | 0x4cd21b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GameMinutes | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x31d340, 8) |
| call_arg | callee: (ram, 0x320860, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PassTime["PassTime"]
    PassTime_caller["PassTime"]
    PassTime_caller --> PassTime
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> PassTime
    Update_caller["Update"]
    Update_caller --> PassTime
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> PassTime
    IncrementStat_callee["IncrementStat"]
    PassTime -->|"call"| IncrementStat_callee
    SetGameClock_callee["SetGameClock"]
    PassTime -->|"call"| SetGameClock_callee
    PassTime_callee["PassTime"]
    PassTime -->|"call"| PassTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PassTime` | `CGameLogic` | `0x31c670` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x4cd1d4` | No | Yes | IncrementStat |
| `SetGameClock` | `CClock` | `0x31d340` | `0x4cd1f8` | No | Yes | SetGameClock |
| `PassTime` | `CPickups` | `0x320860` | `0x4cd218` | No | Yes | PassTime |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3e8` | — | — | DATA | No | Yes |
| `0x31c67c` | CGameLogic::PassTime | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d10` | — | — | INDIRECTION | No | Yes |
| `0x8b5328` | — | — | DATA | No | Yes |
| `0x4cd020` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce1c0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce474` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceca8` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGameLogic::PassTime | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

