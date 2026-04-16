# Function: `AddDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypes::AddDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba00c` |
| **Signature** | `int AddDecisionMaker(CDecisionMakerTypes * this, CDecisionMaker * decisionMaker, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)` |
| **Return Type** | `int` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6ba00c` .. `0x6ba0ff` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2916
DWARF DIE: de33ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int AddDecisionMaker(CDecisionMakerTypes * this, CDecisionMaker * decisionMaker, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba00c
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: int AddDecisionMaker(CDecisionMakerTypes * this, CDecisionMaker * decisionMaker, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x328ea0 | CDecision
 * TYPE: long | long
 * TYPE: CDecisionMaker * | CDecisionMaker
 * TYPE: CDecision * | CDecision
 * TYPE: ulong | ulong
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* PedIntelligence.cpp:2916
   DWARF DIE: de33ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int AddDecisionMaker(CDecisionMakerTypes * this, CDecisionMaker *
   decisionMaker, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace) */

int __thiscall
CDecisionMakerTypes::AddDecisionMaker
          (CDecisionMakerTypes *this,CDecisionMaker *decisionMaker,uint8 iType,
          Bool8 bDecisionMakerForMission,int indexToReplace)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  CDecision *this_00;
  long lVar4;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iDecisionMakerID@[???]
                       Unresolved local var: UInt16 StartIndex@[???]
                       Unresolved local var: UInt16 EndIndex@[???] */
  uVar2 = 0xf;
  uVar1 = 0;
  if (bDecisionMakerForMission != '\0') {
    uVar1 = uVar2;
  }
  uVar3 = (ulong)uVar1;
  if (bDecisionMakerForMission != '\0') {
    uVar2 = 0x14;
  }
  if (uVar1 < uVar2) {
    this_00 = this->m_decisionMakers[uVar1].m_decisions;
    do {
      if ((indexToReplace == -1 && m_bIsActive[uVar3] == false) ||
         (0 < indexToReplace && (uint)indexToReplace == uVar3)) {
        lVar4 = 0;
        m_bIsActive[uVar3] = true;
        m_types[uVar3] = iType;
        do {
                    /* Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
          CDecision::operator=
                    (this_00,(CDecision *)((long)decisionMaker->m_decisions[0].m_tasks + lVar4));
          lVar4 = lVar4 + 0x3c;
          this_00 = this_00 + 1;
        } while (lVar4 != 0x99c);
        this->m_iNoOfDecisionMakers = this->m_iNoOfDecisionMakers + 1;
        goto LAB_006ba0e8;
      }
      uVar3 = uVar3 + 1;
      this_00 = this_00 + 0x29;
    } while ((long)uVar3 < (long)(ulong)uVar2);
  }
  uVar3 = 0xffffffff;
LAB_006ba0e8:
  return (int)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x6ba024` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 2 | `0x6ba02c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x6ba02c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ba02c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6ba02c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6ba02c` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 7 | `0x6ba02c` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 8 | `0x6ba030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ba030` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6ba030` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6ba030` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 12 | `0x6ba038` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 13 | `0x6ba040` | **CBRANCH** | `` | `(ram, 0x6ba0a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ba048` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6ba04c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ba04c` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000061, 8), (unique, 0x83300, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ba04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ba058` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000c9, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6ba058` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 20 | `0x6ba05c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ba05c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x6ba05c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6ba05c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6ba05c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ba064` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 26 | `0x6ba068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 27 | `0x6ba070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6ba078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 29 | `0x6ba07c` | **BOOL_AND** | `(unique, 0x10000031, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 30 | `0x6ba084` | **CBRANCH** | `` | `(ram, 0x6ba0a8, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ba088` | **BOOL_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean AND |
| 32 | `0x6ba08c` | **CBRANCH** | `` | `(ram, 0x6ba0a8, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ba090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x6ba098` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x29, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ba09c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000dd, 8), (unique, 0x100000e5, 8)` | Signed integer less-than (<) |
| 36 | `0x6ba09c` | **CBRANCH** | `` | `(ram, 0x6ba05c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ba09c` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x6ba09c` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 39 | `0x6ba0a0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 40 | `0x6ba0a4` | **BRANCH** | `` | `(ram, 0x6ba0e8, 1)` | Unconditional jump to target address |
| 41 | `0x6ba0b0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x6ba0b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ba0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x6ba0b8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ba0bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6ba0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 47 | `0x6ba0bc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ba0c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ba0c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ba0c0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ba0c0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ba0c0` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (register, 0x40b8, 8)` | Integer addition |
| 53 | `0x6ba0c0` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 54 | `0x6ba0c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 55 | `0x6ba0c8` | **CALL** | `` | `(ram, 0x328ea0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 56 | `0x6ba0cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x3c, 8)` | Integer addition |
| 57 | `0x6ba0d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6ba0d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ba0d8` | **CBRANCH** | `` | `(ram, 0x6ba0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ba0dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 61 | `0x6ba0dc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ba0e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x6ba0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 64 | `0x6ba0e4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ba0e8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000029, 4)` | Direct copy/assignment of a value |
| 66 | `0x6ba0e8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6ba0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x6ba0fc` | **SUBPIECE** | `(unique, 0x10000029, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 220 | 484 | 264 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 220 | 552 | 332 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 193 | 484 | 291 |
| decisionMaker | (register, 0x4008, 8) | ? | — | 545 | 545 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 480 | 547 | 67 |
| this_00 | (unique, 0x23700, 8) | ? | — | 483 | 555 | 72 |
| this_00 | (unique, 0x23700, 8) | ? | — | 483 | 544 | 61 |
| this_00 | (register, 0x40b0, 8) | ? | — | 216 | 547 | 331 |
| this_00 | (register, 0x40b0, 8) | ? | — | 480 | 544 | 64 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 142 | 559 | 417 |
| uVar3 | (register, 0x4098, 8) | ? | — | 479 | 505 | 26 |
| uVar3 | (register, 0x4098, 8) | ? | — | 164 | 479 | 315 |
| uVar3 | (register, 0x4098, 8) | ? | — | 79 | 479 | 400 |
| uVar3 | (register, 0x4098, 8) | ? | — | 43 | 478 | 435 |
| bDecisionMakerForMission | (register, 0x4018, 1) | ? | — | 30 | 30 | 0 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 47 | 336 | 289 |
| uVar2 | (register, 0x4040, 4) | ? | — | 336 | 554 | 218 |
| uVar2 | (register, 0x4048, 4) | ? | — | 336 | 437 | 101 |
| iType | (register, 0x4010, 1) | ? | — | 206 | 206 | 0 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 43 | 337 | 294 |
| uVar1 | (unique, 0x100000b9, 4) | ? | — | 337 | 553 | 216 |
| uVar1 | (unique, 0x100000bd, 4) | ? | — | 337 | 554 | 217 |
| indexToReplace | (register, 0x4020, 4) | ? | — | 94 | 556 | 462 |
| this | (register, 0x4000, 8) | ? | — | 542 | 549 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| decisionMaker | CDecisionMaker * | 1 |
| bDecisionMakerForMission | typedef Bool8 uchar | 1 |
| iType | typedef uint8 uchar | 1 |
| indexToReplace | int | 1 |
| this | CDecisionMakerTypes * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b8, 8) | 0x6ba0c0 | INT_ADD@0x6ba0c0, INT_ADD@0x6ba0cc |
| this_00 | (register, 0x40b0, 8) | 0x6ba0c0 | CALL@0x6ba0c8, PTRADD@0x6ba0d4 |
| this_00 | (register, 0x40b0, 8) | 0x6ba05c | MULTIEQUAL@0x6ba0c0, PTRADD@0x6ba098 |
| uVar3 | (register, 0x4098, 8) | 0x6ba0e8 | SUBPIECE@0x6ba0fc |
| uVar3 | (register, 0x4098, 8) | 0x6ba05c | PTRADD@0x6ba05c, INT_EQUAL@0x6ba078, PTRADD@0x6ba0b8, PTRADD@0x6ba0bc, INT_ADD@0x6ba090... |
| uVar2 | (unique, 0x3b200, 4) | 0x6ba030 | INT_ZEXT@0x6ba030, INT_LESS@0x6ba038 |
| uVar1 | (unique, 0x3b200, 4) | 0x6ba02c | INT_ZEXT@0x6ba02c, INT_LESS@0x6ba038, INT_ZEXT@0x6ba048 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 61

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba00c | — |
| block_1 | BlockNode | B1 | 0x6ba02c | — |
| block_2 | BlockNode | B2 | 0x6ba02c | — |
| block_3 | BlockNode | B3 | 0x6ba030 | — |
| block_4 | BlockNode | B4 | 0x6ba030 | — |
| block_5 | BlockNode | B5 | 0x6ba044 | — |
| block_6 | BlockNode | B6 | 0x6ba05c | — |
| block_7 | BlockNode | B7 | 0x6ba088 | — |
| block_8 | BlockNode | B8 | 0x6ba0a8 | — |
| block_9 | BlockNode | B9 | 0x6ba0c0 | — |
| block_10 | BlockNode | B10 | 0x6ba0dc | — |
| block_11 | BlockNode | B11 | 0x6ba090 | — |
| block_12 | BlockNode | B12 | 0x6ba0a0 | — |
| block_13 | BlockNode | B13 | 0x6ba0e8 | — |
| stmt_0 | StmtNode | assignment | 0x6ba020 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ba024 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0xf, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba02c | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6ba02c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba02c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x3b200, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ba02c | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b9, 4), (unique, 0x100000bd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba02c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ba02c | 7 |
| expr_15 | ExprNode | (unique, 0x100000bd, 4) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6ba030 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ba030 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ba030 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ba030 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ba038 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6ba040 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ba0a0, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ba048 | 14 |
| expr_29 | ExprNode | (unique, 0x83300, 8) (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ba04c | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ba04c | 16 |
| expr_33 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000061, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x6ba04c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ba058 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c9, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ba058 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c9, 4) (register, 0x4020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ba05c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x6ba05c | 21 |
| expr_43 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ba05c | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ba05c | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ba05c | 24 |
| expr_49 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ba064 | 25 |
| expr_51 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ba068 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ba070 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ba078 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ba07c | 29 |
| expr_59 | ExprNode | (unique, 0x10000031, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6ba084 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ba0a8, 1), (unique, 0x10000031, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ba088 | 31 |
| expr_63 | ExprNode | (unique, 0x10000033, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6ba08c | 32 |
| expr_65 | ExprNode | None (ram, 0x6ba0a8, 1), (unique, 0x10000033, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ba090 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ba098 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x29, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ba09c | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6ba09c | 36 |
| expr_73 | ExprNode | None (ram, 0x6ba05c, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ba09c | 37 |
| expr_75 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ba09c | 38 |
| expr_77 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ba0a0 | 39 |
| expr_79 | ExprNode | (register, 0x4098, 8) (const, 0xffffffff, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ba0a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ba0e8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ba0b0 | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ba0b8 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | store | 0x6ba0b8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ba0b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ba0bc | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | store | 0x6ba0bc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ba0bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xd8c334, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ba0c0 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ba0c0 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ba0c0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ba0c0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ba0c0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (register, 0x40b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ba0c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ba0c0 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6ba0c8 | 55 |
| expr_111 | ExprNode | None (ram, 0x328ea0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ba0cc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x3c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ba0d0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ba0d4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6ba0d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x6ba0c0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6ba0dc | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ba0dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ba0e0 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6ba0e4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ba0e4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ba0e8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (unique, 0x10000029, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ba0e8 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_134 | StmtNode | return | 0x6ba0fc | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ba0fc | 68 |
| expr_137 | ExprNode | (unique, 0x10000029, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba020 | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6ba024 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 2 | 0x6ba02c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x6ba02c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6ba02c | (register, 0x4098, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4098, 8) | (unique, 0x3b200, 4) | inferred |
| 5 | 0x6ba02c | (unique, 0x3b200, 4) = phi((unique, 0x100000b9, 4), (unique, 0x100000bd, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b9, 4), (unique, 0x100000bd, 4) | inferred |
| 6 | 0x6ba02c | (unique, 0x100000b9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000b9, 4) | (unique, 0x3b200, 4) | inferred |
| 7 | 0x6ba02c | (unique, 0x100000bd, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000bd, 4) | (register, 0x4040, 4) | inferred |
| 8 | 0x6ba030 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6ba030 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 10 | 0x6ba030 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x6ba030 | (register, 0x4048, 4) = copy((const, 0x14, 4)) | (register, 0x4048, 4) | (const, 0x14, 4) | inferred |
| 12 | 0x6ba038 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x6ba040 | if ((register, 0x105, 1)) goto (ram, 0x6ba0a0, 1) |  | (ram, 0x6ba0a0, 1), (register, 0x105, 1) | inferred |
| 14 | 0x6ba048 | (unique, 0x83300, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x83300, 8) | (unique, 0x3b200, 4) | inferred |
| 15 | 0x6ba04c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6ba04c | (unique, 0x100000c1, 8) = ptradd((unique, 0x10000061, 8), (unique, 0x83300, 8), (const, 0x99c, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000061, 8), (unique, 0x83300, 8), (const, 0x99c, 8) | inferred |
| 17 | 0x6ba04c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6ba058 | (register, 0x4048, 8) = int_zext((unique, 0x100000c9, 4)) | (register, 0x4048, 8) | (unique, 0x100000c9, 4) | inferred |
| 19 | 0x6ba058 | (unique, 0x100000c9, 4) = cast((register, 0x4020, 4)) | (unique, 0x100000c9, 4) | (register, 0x4020, 4) | inferred |
| 20 | 0x6ba05c | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 21 | 0x6ba05c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x6ba05c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6ba05c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x6ba05c | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 25 | 0x6ba064 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 26 | 0x6ba068 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x6ba070 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6ba078 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x6ba07c | (unique, 0x10000031, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000031, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6ba084 | if ((unique, 0x10000031, 1)) goto (ram, 0x6ba0a8, 1) |  | (ram, 0x6ba0a8, 1), (unique, 0x10000031, 1) | inferred |
| 31 | 0x6ba088 | (unique, 0x10000033, 1) = bool_and((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x10000033, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6ba08c | if ((unique, 0x10000033, 1)) goto (ram, 0x6ba0a8, 1) |  | (ram, 0x6ba0a8, 1), (unique, 0x10000033, 1) | inferred |
| 33 | 0x6ba090 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 34 | 0x6ba098 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x29, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x29, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x6ba09c | (unique, 0x2400, 1) = int_sless((unique, 0x100000dd, 8), (unique, 0x100000e5, 8)) | (unique, 0x2400, 1) | (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | inferred |
| 36 | 0x6ba09c | if ((unique, 0x2400, 1)) goto (ram, 0x6ba05c, 1) |  | (ram, 0x6ba05c, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x6ba09c | (unique, 0x100000dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000dd, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6ba09c | (unique, 0x100000e5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8) | inferred |
| 39 | 0x6ba0a0 | (register, 0x4098, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffff, 8) | inferred |
| 40 | 0x6ba0a4 | branch((ram, 0x6ba0e8, 1)) |  | (ram, 0x6ba0e8, 1) | inferred |
| 41 | 0x6ba0b0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x6ba0b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 43 | 0x6ba0b8 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 44 | 0x6ba0b8 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 45 | 0x6ba0bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 46 | 0x6ba0bc | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 47 | 0x6ba0bc | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 48 | 0x6ba0c0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x6ba0c0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6ba0c0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ba0c0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ba0c0 | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (register, 0x40b8, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (register, 0x40b8, 8) | exact |
| 53 | 0x6ba0c0 | (unique, 0x100000cd, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000a9, 8) | inferred |
| 54 | 0x6ba0c0 | (unique, 0x24100, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d5, 8) | inferred |
| 55 | 0x6ba0c8 | (ram, 0x328ea0, 8)((register, 0x40b0, 8), (unique, 0x24100, 8)) |  | (ram, 0x328ea0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 56 | 0x6ba0cc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x3c, 8) | exact |
| 57 | 0x6ba0d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 58 | 0x6ba0d4 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x3c, 8) | inferred |
| 59 | 0x6ba0d8 | if ((register, 0x108, 1)) goto (ram, 0x6ba0c0, 1) |  | (ram, 0x6ba0c0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6ba0dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 61 | 0x6ba0dc | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ba0e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 63 | 0x6ba0e4 | *((unique, 0x10000099, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x22f00, 4) | exact |
| 64 | 0x6ba0e4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ba0e8 | (register, 0x4000, 4) = copy((unique, 0x10000029, 4)) | (register, 0x4000, 4) | (unique, 0x10000029, 4) | inferred |
| 66 | 0x6ba0e8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 67 | 0x6ba0fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x6ba0fc | (unique, 0x10000029, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000029, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba00c\n0x6ba02c"]
    BB1["Block 1\n0x6ba02c\n0x6ba02c"]
    BB2["Block 2\n0x6ba02c\n0x6ba030"]
    BB3["Block 3\n0x6ba030\n0x6ba030"]
    BB4["Block 4\n0x6ba030\n0x6ba040"]
    BB5["Block 5\n0x6ba044\n0x6ba058"]
    BB6["Block 6\n0x6ba05c\n0x6ba084"]
    BB7["Block 7\n0x6ba088\n0x6ba08c"]
    BB8["Block 8\n0x6ba0a8\n0x6ba0bc"]
    BB9["Block 9\n0x6ba0c0\n0x6ba0d8"]
    BB10["Block 10\n0x6ba0dc\n0x6ba0e4"]
    BB11["Block 11\n0x6ba090\n0x6ba09c"]
    BB12["Block 12\n0x6ba0a0\n0x6ba0a4"]
    BB13["Block 13\n0x6ba0e8\n0x6ba0fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba00c | 0x6ba02c | 0 | 2 |
| 1 | 0x6ba02c | 0x6ba02c | 1 | 1 |
| 2 | 0x6ba02c | 0x6ba030 | 2 | 2 |
| 3 | 0x6ba030 | 0x6ba030 | 1 | 1 |
| 4 | 0x6ba030 | 0x6ba040 | 2 | 2 |
| 5 | 0x6ba044 | 0x6ba058 | 1 | 1 |
| 6 | 0x6ba05c | 0x6ba084 | 2 | 2 |
| 7 | 0x6ba088 | 0x6ba08c | 1 | 2 |
| 8 | 0x6ba0a8 | 0x6ba0bc | 2 | 1 |
| 9 | 0x6ba0c0 | 0x6ba0d8 | 2 | 2 |
| 10 | 0x6ba0dc | 0x6ba0e4 | 1 | 1 |
| 11 | 0x6ba090 | 0x6ba09c | 1 | 2 |
| 12 | 0x6ba0a0 | 0x6ba0a4 | 2 | 1 |
| 13 | 0x6ba0e8 | 0x6ba0fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba00c\n0x6ba043"]
    BB1["Block 1\n0x6ba044\n0x6ba05b"]
    BB2["Block 2\n0x6ba05c\n0x6ba087"]
    BB3["Block 3\n0x6ba088\n0x6ba08f"]
    BB4["Block 4\n0x6ba090\n0x6ba09f"]
    BB5["Block 5\n0x6ba0a0\n0x6ba0a7"]
    BB6["Block 6\n0x6ba0a8\n0x6ba0bf"]
    BB7["Block 7\n0x6ba0c0\n0x6ba0db"]
    BB8["Block 8\n0x6ba0dc\n0x6ba0e7"]
    BB9["Block 9\n0x6ba0e8\n0x6ba0ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba00c | 0x6ba043 | 14 |
| 1 | 0x6ba044 | 0x6ba05b | 6 |
| 2 | 0x6ba05c | 0x6ba087 | 11 |
| 3 | 0x6ba088 | 0x6ba08f | 2 |
| 4 | 0x6ba090 | 0x6ba09f | 4 |
| 5 | 0x6ba0a0 | 0x6ba0a7 | 2 |
| 6 | 0x6ba0a8 | 0x6ba0bf | 6 |
| 7 | 0x6ba0c0 | 0x6ba0db | 7 |
| 8 | 0x6ba0dc | 0x6ba0e7 | 3 |
| 9 | 0x6ba0e8 | 0x6ba0ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 4 | 12 |
| 4 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | decisionMaker | CDecisionMaker * |
| parameter | bDecisionMakerForMission | typedef Bool8 uchar |
| parameter | iType | typedef uint8 uchar |
| parameter | indexToReplace | int |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328ea0, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddDecisionMaker["AddDecisionMaker"]
    operator__callee["operator="]
    AddDecisionMaker -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CDecision` | `0x328ea0` | `0x6ba0c8` | No | Yes | operator= |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da50` | — | — | INDIRECTION | No | Yes |
| `0x8e6178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CDecisionMakerTypes::AddDecisionMaker | CDecisionMakerTypes | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

