# Function: `UpdateDealerStrengths`

> **Qualified Name:** `CPopCycle::UpdateDealerStrengths`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca2f4` |
| **Signature** | `void UpdateDealerStrengths(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6ca2f4` .. `0x6ca40b` |

## Function Metadata

**Comment:**

PopCycle.cpp:1076
DWARF DIE: e25329
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ca2f4
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void UpdateDealerStrengths(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* PopCycle.cpp:1076
   DWARF DIE: e25329
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopCycle::UpdateDealerStrengths(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  UInt8 *pUVar5;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 Zone@[???] */
  if (((CGangWars::bGangWarsActive) &&
      (CTimer::m_snTimeInMilliseconds / 60000 != CTimer::m_snPreviousTimeInMilliseconds / 60000)) &&
     (CTheZones::TotalNumberOfZoneInfos != 0)) {
    lVar4 = 0;
    pUVar5 = &CTheZones::ZoneInfoArray[0].DealerStrength;
    do {
      if (((10 < pUVar5[-9]) || (10 < ((CZoneInfo *)(pUVar5 + -10))->aGangStrengths[0])) ||
         (10 < pUVar5[-8])) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar2 = rand();
        bVar1 = *pUVar5;
        uVar3 = (uint)bVar1;
        if (0xd < bVar1) {
          uVar3 = 0xe;
        }
        if ((bVar1 < 0xf) && ((float)iVar2 * 4.656613e-10 + 0.0 < aDealerIncreaseOdds[uVar3])) {
          *pUVar5 = bVar1 + 1;
        }
      }
      lVar4 = lVar4 + 1;
      pUVar5 = pUVar5 + 0x11;
    } while (lVar4 < (long)(ulong)CTheZones::TotalNumberOfZoneInfos);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca318` | **CBRANCH** | `` | `(ram, 0x6ca3f4, 1), (ram, 0xa82508, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6ca34c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6ca34c` | **INT_DIV** | `(register, 0x4040, 4)` | `(ram, 0xcdc558, 4), (const, 0xea60, 4)` | Unsigned integer division |
| 3 | `0x6ca34c` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc564, 4), (const, 0xea60, 4)` | Unsigned integer division |
| 4 | `0x6ca350` | **CBRANCH** | `` | `(ram, 0x6ca3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ca360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1d938, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x6ca360` | **CBRANCH** | `` | `(ram, 0x6ca3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ca378` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6ca37c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ca37c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ca38c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ca38c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x6ca38c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6ca38c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6ca38c` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ca38c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6ca38c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6ca38c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6ca394` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 1), (unique, 0x4d400, 1)` | Unsigned integer less-than (<) |
| 19 | `0x6ca394` | **CBRANCH** | `` | `(ram, 0x6ca3b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ca398` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ca398` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 22 | `0x6ca398` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ca398` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 24 | `0x6ca3a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 1), (unique, 0x4d400, 1)` | Unsigned integer less-than (<) |
| 25 | `0x6ca3a0` | **CBRANCH** | `` | `(ram, 0x6ca3b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ca3a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ca3a4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x6ca3a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 1), (unique, 0x4d400, 1)` | Unsigned integer less-than (<) |
| 29 | `0x6ca3ac` | **CBRANCH** | `` | `(ram, 0x6ca3e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6ca3b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 31 | `0x6ca3b0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6ca3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ca3b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ca3b0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ca3b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 36 | `0x6ca3b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 37 | `0x6ca3bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ca3bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 39 | `0x6ca3bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ca3bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6ca3c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Unsigned integer less-than (<) |
| 42 | `0x6ca3c0` | **CBRANCH** | `` | `(ram, 0x6ca3e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6ca3c4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x6ca3c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 45 | `0x6ca3c4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x85db4c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ca3c4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000044, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ca3c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 48 | `0x6ca3cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 49 | `0x6ca3cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 50 | `0x6ca3d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 51 | `0x6ca3d4` | **CBRANCH** | `` | `(ram, 0x6ca3e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6ca3d8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 53 | `0x6ca3dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x6ca3dc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ca3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6ca3dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6ca3dc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6ca3e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1d938, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6ca3e0` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6ca3e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6ca3e0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6ca3e0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ca3e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x6ca3e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6ca3f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000074, 8)` | Signed integer less-than (<) |
| 66 | `0x6ca3f0` | **CBRANCH** | `` | `(ram, 0x6ca38c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6ca3f0` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 68 | `0x6ca3f4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6ca3f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6ca3f4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6ca3f4` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6ca408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x6ca408` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 74 | `0x6ca408` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 75 | `0x6ca408` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 76 | `0x6ca408` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 481 | 660 | 179 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 234 | 481 | 247 |
| pUVar5 | (register, 0x40a8, 8) | ? | — | 112 | 481 | 369 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 227 | 479 | 252 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 227 | 479 | 252 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 88 | 479 | 391 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 162 | 454 | 292 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 182 | 349 | 167 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 177 | 349 | 172 |
| uVar3 | (register, 0x4040, 4) | ? | — | 349 | 454 | 105 |
| iVar2 | (register, 0x4000, 4) | ? | — | 160 | 190 | 30 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar5 | (register, 0x40a8, 8) | 0x6ca38c | PTRADD@0x6ca38c, PTRADD@0x6ca398, PTRADD@0x6ca3a4, LOAD@0x6ca3b4, STORE@0x6ca3dc, PTRAD... |
| lVar4 | (register, 0x40a0, 8) | 0x6ca38c | INT_ADD@0x6ca3e4 |
| uVar3 | (unique, 0x3b200, 4) | 0x6ca3bc | INT_ZEXT@0x6ca3c4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ca2f4 | — |
| block_1 | BlockNode | B1 | 0x6ca31c | — |
| block_2 | BlockNode | B2 | 0x6ca354 | — |
| block_3 | BlockNode | B3 | 0x6ca364 | — |
| block_4 | BlockNode | B4 | 0x6ca38c | — |
| block_5 | BlockNode | B5 | 0x6ca398 | — |
| block_6 | BlockNode | B6 | 0x6ca3a4 | — |
| block_7 | BlockNode | B7 | 0x6ca3b0 | — |
| block_8 | BlockNode | B8 | 0x6ca3bc | — |
| block_9 | BlockNode | B9 | 0x6ca3bc | — |
| block_10 | BlockNode | B10 | 0x6ca3c4 | — |
| block_11 | BlockNode | B11 | 0x6ca3d8 | — |
| block_12 | BlockNode | B12 | 0x6ca3e0 | — |
| block_13 | BlockNode | B13 | 0x6ca3f4 | — |
| stmt_0 | StmtNode | branch | 0x6ca318 | 0 |
| expr_1 | ExprNode | None (ram, 0x6ca3f4, 1), (ram, 0xa82508, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ca34c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ca34c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (ram, 0xcdc558, 4), (const, 0xea60, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ca34c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (ram, 0xcdc564, 4), (const, 0xea60, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6ca350 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ca3f4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ca360 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1d938, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x6ca360 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ca3f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ca378 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ca37c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ca37c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ca38c | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_22 | StmtNode | load | 0x6ca38c | 11 |
| expr_23 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ca38c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ca38c | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ca38c | 14 |
| expr_29 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ca38c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ca38c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ca38c | 17 |
| expr_35 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ca394 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 1), (unique, 0x4d400, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6ca394 | 19 |
| expr_39 | ExprNode | None (ram, 0x6ca3b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ca398 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff6, 8)... | — | — |
| stmt_42 | StmtNode | load | 0x6ca398 | 21 |
| expr_43 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ca398 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ca398 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ca3a0 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 1), (unique, 0x4d400, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6ca3a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ca3b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ca3a4 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_54 | StmtNode | load | 0x6ca3a4 | 27 |
| expr_55 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ca3a8 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (const, 0xa, 1), (unique, 0x4d400, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6ca3ac | 29 |
| expr_59 | ExprNode | None (ram, 0x6ca3e0, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6ca3b0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ca3b0 | 31 |
| expr_63 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xa0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ca3b0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ca3b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xa0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ca3b0 | 34 |
| expr_69 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xa0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6ca3b4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ca3b8 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (const, 0xd, 1), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6ca3bc | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ca3bc | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (const, 0xe, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ca3bc | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ca3bc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ca3c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6ca3c0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6ca3e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ca3c4 | 43 |
| expr_87 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6ca3c4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ca3c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x85db4c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ca3c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000044, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x6ca3c8 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ca3cc | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ca3cc | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ca3d0 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6ca3d4 | 51 |
| expr_103 | ExprNode | None (ram, 0x6ca3e0, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ca3d8 | 52 |
| expr_105 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | store | 0x6ca3dc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ca3dc | 54 |
| expr_109 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xdc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ca3dc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ca3dc | 56 |
| expr_113 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xdc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ca3dc | 57 |
| expr_115 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xdc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ca3e0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (ram, 0xd1d938, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ca3e0 | 59 |
| expr_119 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)... | — | — |
| stmt_120 | StmtNode | assignment | 0x6ca3e0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_122 | StmtNode | assignment | 0x6ca3e0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x6ca3e0 | 62 |
| expr_125 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)... | — | — |
| stmt_126 | StmtNode | assignment | 0x6ca3e4 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ca3e8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ca3f0 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000074, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6ca3f0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6ca38c, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ca3f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ca3f4 | 68 |
| expr_137 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)... | — | — |
| stmt_138 | StmtNode | assignment | 0x6ca3f4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x6ca3f4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_142 | StmtNode | assignment | 0x6ca3f4 | 71 |
| expr_143 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)... | — | — |
| stmt_144 | StmtNode | return | 0x6ca408 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ca408 | 73 |
| expr_147 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ca408 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ca408 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ca408 | 76 |
| expr_153 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ca318 | if ((ram, 0xa82508, 1)) goto (ram, 0x6ca3f4, 1) |  | (ram, 0x6ca3f4, 1), (ram, 0xa82508, 1) | inferred |
| 1 | 0x6ca34c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 2 | 0x6ca34c | (register, 0x4040, 4) = int_div((ram, 0xcdc558, 4), (const, 0xea60, 4)) | (register, 0x4040, 4) | (ram, 0xcdc558, 4), (const, 0xea60, 4) | inferred |
| 3 | 0x6ca34c | (register, 0x4048, 4) = int_div((ram, 0xcdc564, 4), (const, 0xea60, 4)) | (register, 0x4048, 4) | (ram, 0xcdc564, 4), (const, 0xea60, 4) | inferred |
| 4 | 0x6ca350 | if ((register, 0x108, 1)) goto (ram, 0x6ca3f4, 1) |  | (ram, 0x6ca3f4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ca360 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1d938, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1d938, 2), (const, 0x0, 2) | inferred |
| 6 | 0x6ca360 | if ((unique, 0x31500, 1)) goto (ram, 0x6ca3f4, 1) |  | (ram, 0x6ca3f4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6ca378 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6ca37c | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 9 | 0x6ca37c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (const, 0xa, 8) | inferred |
| 10 | 0x6ca38c | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6ca38c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x6ca38c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6ca38c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6ca38c | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 15 | 0x6ca38c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x6ca38c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 17 | 0x6ca38c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 18 | 0x6ca394 | (unique, 0x1d00, 1) = int_less((const, 0xa, 1), (unique, 0x4d400, 1)) | (unique, 0x1d00, 1) | (const, 0xa, 1), (unique, 0x4d400, 1) | inferred |
| 19 | 0x6ca394 | if ((unique, 0x1d00, 1)) goto (ram, 0x6ca3b0, 1) |  | (ram, 0x6ca3b0, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x6ca398 | (unique, 0x1000006c, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0x1000006c, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 21 | 0x6ca398 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 22 | 0x6ca398 | (unique, 0x10000064, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ca398 | (unique, 0xcb00, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006c, 8) | inferred |
| 24 | 0x6ca3a0 | (unique, 0x1d00, 1) = int_less((const, 0xa, 1), (unique, 0x4d400, 1)) | (unique, 0x1d00, 1) | (const, 0xa, 1), (unique, 0x4d400, 1) | inferred |
| 25 | 0x6ca3a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6ca3b0, 1) |  | (ram, 0x6ca3b0, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x6ca3a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6ca3a4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x6ca3a8 | (register, 0x105, 1) = int_less((const, 0xa, 1), (unique, 0x4d400, 1)) | (register, 0x105, 1) | (const, 0xa, 1), (unique, 0x4d400, 1) | inferred |
| 29 | 0x6ca3ac | if ((register, 0x105, 1)) goto (ram, 0x6ca3e0, 1) |  | (ram, 0x6ca3e0, 1), (register, 0x105, 1) | inferred |
| 30 | 0x6ca3b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 31 | 0x6ca3b0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa0, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa0, 4) | inferred |
| 32 | 0x6ca3b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 33 | 0x6ca3b0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xa0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xa0, 4) | inferred |
| 34 | 0x6ca3b0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xa0, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xa0, 4) | inferred |
| 35 | 0x6ca3b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 36 | 0x6ca3b8 | (register, 0x105, 1) = int_less((const, 0xd, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xd, 1), (unique, 0x4a100, 1) | inferred |
| 37 | 0x6ca3bc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 38 | 0x6ca3bc | (unique, 0x3b200, 4) = copy((const, 0xe, 4)) | (unique, 0x3b200, 4) | (const, 0xe, 4) | inferred |
| 39 | 0x6ca3bc | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 40 | 0x6ca3bc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x6ca3c0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 42 | 0x6ca3c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6ca3e0, 1) |  | (ram, 0x6ca3e0, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x6ca3c4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x1a3700, 8) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x6ca3c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 45 | 0x6ca3c4 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x85db4c, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x85db4c, 8) | inferred |
| 46 | 0x6ca3c4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000044, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000044, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6ca3c8 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 48 | 0x6ca3cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 49 | 0x6ca3cc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6ca3d0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x6ca3d4 | if ((register, 0x100, 1)) goto (ram, 0x6ca3e0, 1) |  | (ram, 0x6ca3e0, 1), (register, 0x100, 1) | inferred |
| 52 | 0x6ca3d8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 53 | 0x6ca3dc | *((register, 0x40a8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x6ca3dc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xdc, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xdc, 4) | inferred |
| 55 | 0x6ca3dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 56 | 0x6ca3dc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xdc, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xdc, 4) | inferred |
| 57 | 0x6ca3dc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xdc, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xdc, 4) | inferred |
| 58 | 0x6ca3e0 | (register, 0x4040, 8) = int_zext((ram, 0xd1d938, 2)) | (register, 0x4040, 8) | (ram, 0xd1d938, 2) | inferred |
| 59 | 0x6ca3e0 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 60 | 0x6ca3e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 61 | 0x6ca3e0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 62 | 0x6ca3e0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0... | inferred |
| 63 | 0x6ca3e4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 64 | 0x6ca3e8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 65 | 0x6ca3f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000074, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000074, 8) | inferred |
| 66 | 0x6ca3f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6ca38c, 1) |  | (ram, 0x6ca38c, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x6ca3f0 | (unique, 0x10000074, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x6ca3f4 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 69 | 0x6ca3f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 70 | 0x6ca3f4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 71 | 0x6ca3f4 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0... | inferred |
| 72 | 0x6ca408 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x6ca408 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 74 | 0x6ca408 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 75 | 0x6ca408 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 76 | 0x6ca408 | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca2f4\n0x6ca318"]
    BB1["Block 1\n0x6ca31c\n0x6ca350"]
    BB2["Block 2\n0x6ca354\n0x6ca360"]
    BB3["Block 3\n0x6ca364\n0x6ca388"]
    BB4["Block 4\n0x6ca38c\n0x6ca394"]
    BB5["Block 5\n0x6ca398\n0x6ca3a0"]
    BB6["Block 6\n0x6ca3a4\n0x6ca3ac"]
    BB7["Block 7\n0x6ca3b0\n0x6ca3bc"]
    BB8["Block 8\n0x6ca3bc\n0x6ca3bc"]
    BB9["Block 9\n0x6ca3bc\n0x6ca3c0"]
    BB10["Block 10\n0x6ca3c4\n0x6ca3d4"]
    BB11["Block 11\n0x6ca3d8\n0x6ca3dc"]
    BB12["Block 12\n0x6ca3e0\n0x6ca3f0"]
    BB13["Block 13\n0x6ca3f4\n0x6ca408"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca2f4 | 0x6ca318 | 0 | 2 |
| 1 | 0x6ca31c | 0x6ca350 | 1 | 2 |
| 2 | 0x6ca354 | 0x6ca360 | 1 | 2 |
| 3 | 0x6ca364 | 0x6ca388 | 1 | 1 |
| 4 | 0x6ca38c | 0x6ca394 | 2 | 2 |
| 5 | 0x6ca398 | 0x6ca3a0 | 1 | 2 |
| 6 | 0x6ca3a4 | 0x6ca3ac | 1 | 2 |
| 7 | 0x6ca3b0 | 0x6ca3bc | 3 | 2 |
| 8 | 0x6ca3bc | 0x6ca3bc | 1 | 1 |
| 9 | 0x6ca3bc | 0x6ca3c0 | 2 | 2 |
| 10 | 0x6ca3c4 | 0x6ca3d4 | 1 | 2 |
| 11 | 0x6ca3d8 | 0x6ca3dc | 1 | 1 |
| 12 | 0x6ca3e0 | 0x6ca3f0 | 4 | 2 |
| 13 | 0x6ca3f4 | 0x6ca408 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca2f4\n0x6ca31b"]
    BB1["Block 1\n0x6ca31c\n0x6ca353"]
    BB2["Block 2\n0x6ca354\n0x6ca363"]
    BB3["Block 3\n0x6ca364\n0x6ca38b"]
    BB4["Block 4\n0x6ca38c\n0x6ca397"]
    BB5["Block 5\n0x6ca398\n0x6ca3a3"]
    BB6["Block 6\n0x6ca3a4\n0x6ca3af"]
    BB7["Block 7\n0x6ca3b0\n0x6ca3c3"]
    BB8["Block 8\n0x6ca3c4\n0x6ca3d7"]
    BB9["Block 9\n0x6ca3d8\n0x6ca3df"]
    BB10["Block 10\n0x6ca3e0\n0x6ca3f3"]
    BB11["Block 11\n0x6ca3f4\n0x6ca40b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ca2f4 | 0x6ca31b | 10 |
| 1 | 0x6ca31c | 0x6ca353 | 14 |
| 2 | 0x6ca354 | 0x6ca363 | 4 |
| 3 | 0x6ca364 | 0x6ca38b | 10 |
| 4 | 0x6ca38c | 0x6ca397 | 3 |
| 5 | 0x6ca398 | 0x6ca3a3 | 3 |
| 6 | 0x6ca3a4 | 0x6ca3af | 3 |
| 7 | 0x6ca3b0 | 0x6ca3c3 | 5 |
| 8 | 0x6ca3c4 | 0x6ca3d7 | 5 |
| 9 | 0x6ca3d8 | 0x6ca3df | 2 |
| 10 | 0x6ca3e0 | 0x6ca3f3 | 5 |
| 11 | 0x6ca3f4 | 0x6ca40b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateDealerStrengths["UpdateDealerStrengths"]
    Update_caller["Update"]
    Update_caller --> UpdateDealerStrengths
    rand_callee["rand"]
    UpdateDealerStrengths -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopCycle` | `0x6c9c1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ca3b0` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e2b0` | — | — | INDIRECTION | No | Yes |
| `0x8e8238` | — | — | DATA | No | Yes |
| `0x6c9d44` | CPopCycle::Update | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPopCycle::UpdateDealerStrengths | CPopCycle | WRITE | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

