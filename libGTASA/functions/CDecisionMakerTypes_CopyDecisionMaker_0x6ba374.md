# Function: `CopyDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypes::CopyDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba374` |
| **Signature** | `int CopyDecisionMaker(CDecisionMakerTypes * this, int index, int iType, Bool8 bDecisionMakerForMission)` |
| **Return Type** | `int` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6ba374` .. `0x6ba45f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3002
DWARF DIE: de374f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int CopyDecisionMaker(CDecisionMakerTypes * this, int index, int iType, Bool8 bDecisionMakerForMission)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba374
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: int CopyDecisionMaker(CDecisionMakerTypes * this, int index, int iType, Bool8 bDecisionMakerForMission)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x328ea0 | CDecision
 * TYPE: int | int
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: CDecision * | CDecision
 * TYPE: CDecisionMaker * | CDecisionMaker
 * TYPE: long | long
 */

/* PedIntelligence.cpp:3002
   DWARF DIE: de374f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int CopyDecisionMaker(CDecisionMakerTypes * this, int index, int iType,
   Bool8 bDecisionMakerForMission) */

int __thiscall
CDecisionMakerTypes::CopyDecisionMaker
          (CDecisionMakerTypes *this,int index,int iType,Bool8 bDecisionMakerForMission)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  CDecision *this_00;
  CDecisionMaker *pCVar4;
  long lVar5;
  
  if (index == -1) {
    if (iType == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CDecisionMaker * dm@[???] */
      lVar5 = 0xcb50;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CDecisionMaker * dm@[???] */
      lVar5 = 0xe824;
    }
    pCVar4 = (CDecisionMaker *)((long)this->m_decisionMakers[0].m_decisions[0].m_tasks + lVar5 + -4)
    ;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CDecisionMaker * dm@[???] */
    pCVar4 = this->m_decisionMakers + index;
  }
  uVar2 = 0xf;
  uVar1 = 0;
  if (bDecisionMakerForMission != '\0') {
    uVar1 = uVar2;
  }
  uVar3 = (ulong)uVar1;
  if (bDecisionMakerForMission != '\0') {
    uVar2 = 0x14;
  }
                    /* Begin: inline int AddDecisionMaker(CDecisionMakerTypes * this, CDecisionMaker
                       * decisionMaker, uint8 iType, Bool8 bDecisionMakerForMission, int
                       indexToReplace)
                       Unresolved local var: int iDecisionMakerID@[???]
                       Unresolved local var: int i@[???] */
  if (uVar1 < uVar2) {
    this_00 = this->m_decisionMakers[uVar1].m_decisions;
    do {
      if (m_bIsActive[uVar3] == false) {
        lVar5 = 0;
        m_bIsActive[uVar3] = true;
        m_types[uVar3] = (uint8)iType;
        do {
                    /* Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
          CDecision::operator=(this_00,(CDecision *)((long)pCVar4->m_decisions[0].m_tasks + lVar5));
          lVar5 = lVar5 + 0x3c;
          this_00 = this_00 + 1;
        } while (lVar5 != 0x99c);
        this->m_iNoOfDecisionMakers = this->m_iNoOfDecisionMakers + 1;
        goto LAB_006ba448;
      }
      uVar3 = uVar3 + 1;
      this_00 = this_00 + 0x29;
    } while ((long)uVar3 < (long)(ulong)uVar2);
  }
  uVar3 = 0xffffffff;
LAB_006ba448:
  return (int)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x6ba390` | **CBRANCH** | `` | `(ram, 0x6ba3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ba398` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6ba39c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ba39c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (unique, 0x6db00, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ba3a0` | **BRANCH** | `` | `(ram, 0x6ba3b8, 1)` | Unconditional jump to target address |
| 6 | `0x6ba3a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x6ba3a4` | **CBRANCH** | `` | `(ram, 0x6ba3b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ba3a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe824, 8)` | Direct copy/assignment of a value |
| 9 | `0x6ba3ac` | **BRANCH** | `` | `(ram, 0x6ba3b4, 1)` | Unconditional jump to target address |
| 10 | `0x6ba3b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xcb50, 8)` | Direct copy/assignment of a value |
| 11 | `0x6ba3b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6ba3b4` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 13 | `0x6ba3b4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ba3b4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ba3b4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ba3b4` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (unique, 0x1000005c, 8)` | Integer addition |
| 17 | `0x6ba3b4` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 18 | `0x6ba3b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 19 | `0x6ba3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x6ba3b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6ba3bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 22 | `0x6ba3c4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6ba3c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ba3c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6ba3c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6ba3c4` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 27 | `0x6ba3c4` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 28 | `0x6ba3c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ba3c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6ba3c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6ba3c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 32 | `0x6ba3cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 33 | `0x6ba3d0` | **CBRANCH** | `` | `(ram, 0x6ba400, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ba3d8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6ba3dc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ba3dc` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000084, 8), (unique, 0x83300, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ba3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ba3e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ba3e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x6ba3e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6ba3e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6ba3e8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ba3ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x6ba3ec` | **CBRANCH** | `` | `(ram, 0x6ba408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6ba3f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x6ba3f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x29, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ba3fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000134, 8), (unique, 0x1000013c, 8)` | Signed integer less-than (<) |
| 48 | `0x6ba3fc` | **CBRANCH** | `` | `(ram, 0x6ba3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ba3fc` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6ba3fc` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x6ba400` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ba404` | **BRANCH** | `` | `(ram, 0x6ba448, 1)` | Unconditional jump to target address |
| 53 | `0x6ba410` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ba418` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6ba418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x6ba418` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ba41c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6ba41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 59 | `0x6ba41c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x6ba41c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ba420` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6ba420` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ba420` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ba420` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ba420` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x40b8, 8)` | Integer addition |
| 66 | `0x6ba420` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 67 | `0x6ba420` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 68 | `0x6ba428` | **CALL** | `` | `(ram, 0x328ea0, 8), (register, 0x40a8, 8), (unique, 0x24100, 8)` | Direct function call |
| 69 | `0x6ba42c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x3c, 8)` | Integer addition |
| 70 | `0x6ba430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6ba434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6ba438` | **CBRANCH** | `` | `(ram, 0x6ba420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6ba43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 74 | `0x6ba43c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ba440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x6ba444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 77 | `0x6ba444` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ba448` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 79 | `0x6ba448` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6ba45c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x6ba45c` | **SUBPIECE** | `(unique, 0x10000019, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 33 | 41 | 8 |
| this | (register, 0x4000, 8) | ? | — | 458 | 470 | 12 |
| bDecisionMakerForMission | (register, 0x4018, 1) | ? | — | 55 | 55 | 0 |
| iType | (register, 0x4010, 4) | ? | — | 222 | 295 | 73 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 68 | 286 | 218 |
| uVar1 | (unique, 0x10000104, 4) | ? | — | 286 | 481 | 195 |
| uVar1 | (unique, 0x10000108, 4) | ? | — | 286 | 482 | 196 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 72 | 285 | 213 |
| uVar2 | (register, 0x4040, 4) | ? | — | 285 | 482 | 197 |
| uVar2 | (register, 0x4048, 4) | ? | — | 285 | 388 | 103 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 109 | 488 | 379 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 407 | 427 | 20 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 131 | 407 | 276 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 101 | 407 | 306 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 68 | 406 | 338 |
| this_00 | (unique, 0x23700, 8) | ? | — | 408 | 468 | 60 |
| this_00 | (unique, 0x23700, 8) | ? | — | 411 | 485 | 74 |
| this_00 | (unique, 0x23700, 8) | ? | — | 411 | 467 | 56 |
| this_00 | (register, 0x40a8, 8) | ? | — | 183 | 468 | 285 |
| this_00 | (register, 0x40a8, 8) | ? | — | 408 | 467 | 59 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 412 | 471 | 59 |
| pCVar4 | (unique, 0x24100, 8) | ? | — | 412 | 484 | 72 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 412 | 477 | 65 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 187 | 413 | 226 |
| lVar5 | (register, 0x4040, 8) | ? | — | 386 | 460 | 74 |
| lVar5 | (register, 0x4040, 8) | ? | — | 224 | 386 | 162 |
| lVar5 | (register, 0x4040, 8) | ? | — | 233 | 386 | 153 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 187 | 480 | 293 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 160 | 413 | 253 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |
| this | CDecisionMakerTypes * | 1 |
| bDecisionMakerForMission | typedef Bool8 uchar | 1 |
| iType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x6ba3c4 | INT_ZEXT@0x6ba3c4, INT_LESS@0x6ba3cc, INT_ZEXT@0x6ba3d8 |
| uVar2 | (unique, 0x3b200, 4) | 0x6ba3c8 | INT_ZEXT@0x6ba3c8, INT_LESS@0x6ba3cc |
| uVar3 | (register, 0x40a0, 8) | 0x6ba448 | SUBPIECE@0x6ba45c |
| uVar3 | (register, 0x40a0, 8) | 0x6ba3e8 | PTRADD@0x6ba3e8, PTRADD@0x6ba418, PTRADD@0x6ba41c, INT_ADD@0x6ba3f0, MULTIEQUAL@0x6ba448 |
| this_00 | (register, 0x40a8, 8) | 0x6ba420 | CALL@0x6ba428, PTRADD@0x6ba434 |
| this_00 | (register, 0x40a8, 8) | 0x6ba3e8 | MULTIEQUAL@0x6ba420, PTRADD@0x6ba3f8 |
| pCVar4 | (register, 0x40b0, 8) | 0x6ba3b8 | PTRSUB@0x6ba420 |
| lVar5 | (register, 0x4040, 8) | 0x6ba3b4 | INT_ADD@0x6ba3b4 |
| lVar5 | (register, 0x40b8, 8) | 0x6ba420 | INT_ADD@0x6ba420, INT_ADD@0x6ba42c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 73

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba374 | — |
| block_1 | BlockNode | B1 | 0x6ba3a4 | — |
| block_2 | BlockNode | B2 | 0x6ba3b0 | — |
| block_3 | BlockNode | B3 | 0x6ba3a8 | — |
| block_4 | BlockNode | B4 | 0x6ba3b4 | — |
| block_5 | BlockNode | B5 | 0x6ba394 | — |
| block_6 | BlockNode | B6 | 0x6ba3b8 | — |
| block_7 | BlockNode | B7 | 0x6ba3c4 | — |
| block_8 | BlockNode | B8 | 0x6ba3c4 | — |
| block_9 | BlockNode | B9 | 0x6ba3c8 | — |
| block_10 | BlockNode | B10 | 0x6ba3c8 | — |
| block_11 | BlockNode | B11 | 0x6ba3d4 | — |
| block_12 | BlockNode | B12 | 0x6ba3e8 | — |
| block_13 | BlockNode | B13 | 0x6ba408 | — |
| block_14 | BlockNode | B14 | 0x6ba420 | — |
| block_15 | BlockNode | B15 | 0x6ba43c | — |
| block_16 | BlockNode | B16 | 0x6ba3f0 | — |
| block_17 | BlockNode | B17 | 0x6ba400 | — |
| block_18 | BlockNode | B18 | 0x6ba448 | — |
| stmt_0 | StmtNode | assignment | 0x6ba388 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6ba390 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ba3a4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba398 | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ba39c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba39c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (unique, 0x6db00, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | branch | 0x6ba3a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ba3b8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba3a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6ba3a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ba3b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba3a8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0xe824, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ba3ac | 9 |
| expr_19 | ExprNode | None (ram, 0x6ba3b4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ba3b0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0xcb50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ba3b4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ba3b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ba3b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ba3b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ba3b4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ba3b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ba3b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ba3b4 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000114, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ba3b8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ba3b8 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ba3bc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0xf, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ba3c4 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6ba3c4 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ba3c4 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ba3c4 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000104, 4), (unique, 0x10000108, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ba3c4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000104, 4) (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ba3c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 4) (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6ba3c8 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ba3c8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ba3c8 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ba3c8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (const, 0x14, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ba3cc | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6ba3d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x6ba400, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ba3d8 | 34 |
| expr_69 | ExprNode | (unique, 0x83300, 8) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ba3dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ba3dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000084, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_74 | StmtNode | assignment | 0x6ba3dc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ba3e8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x6ba3e8 | 39 |
| expr_79 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ba3e8 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ba3e8 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ba3e8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ba3ec | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6ba3ec | 44 |
| expr_89 | ExprNode | None (ram, 0x6ba408, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ba3f0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ba3f8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x29, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ba3fc | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ba3fc | 48 |
| expr_97 | ExprNode | None (ram, 0x6ba3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ba3fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000134, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ba3fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ba400 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ba404 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ba448, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ba410 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ba418 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | store | 0x6ba418 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ba418 | 56 |
| expr_113 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ba41c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | store | 0x6ba41c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ba41c | 59 |
| expr_119 | ExprNode | (unique, 0x74900, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ba41c | 60 |
| expr_121 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd8c334, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ba420 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ba420 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ba420 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ba420 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ba420 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x40b8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ba420 | 66 |
| expr_133 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ba420 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6ba428 | 68 |
| expr_137 | ExprNode | None (ram, 0x328ea0, 8), (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ba42c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x3c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ba430 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ba434 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x3c, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6ba438 | 72 |
| expr_145 | ExprNode | None (ram, 0x6ba420, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6ba43c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ba43c | 74 |
| expr_149 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ba440 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | store | 0x6ba444 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ba444 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ba448 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (unique, 0x10000019, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ba448 | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x6ba45c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ba45c | 81 |
| expr_163 | ExprNode | (unique, 0x10000019, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba388 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6ba390 | if ((register, 0x108, 1)) goto (ram, 0x6ba3a4, 1) |  | (ram, 0x6ba3a4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6ba398 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6ba39c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6ba39c | (unique, 0x23700, 8) = ptradd((unique, 0x1000004c, 8), (unique, 0x6db00, 8), (const, 0x99c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (unique, 0x6db00, 8), (const, 0x99c, 8) | inferred |
| 5 | 0x6ba3a0 | branch((ram, 0x6ba3b8, 1)) |  | (ram, 0x6ba3b8, 1) | inferred |
| 6 | 0x6ba3a4 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6ba3a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba3b0, 1) |  | (ram, 0x6ba3b0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6ba3a8 | (register, 0x4040, 8) = copy((const, 0xe824, 8)) | (register, 0x4040, 8) | (const, 0xe824, 8) | inferred |
| 9 | 0x6ba3ac | branch((ram, 0x6ba3b4, 1)) |  | (ram, 0x6ba3b4, 1) | inferred |
| 10 | 0x6ba3b0 | (register, 0x4040, 8) = copy((const, 0xcb50, 8)) | (register, 0x4040, 8) | (const, 0xcb50, 8) | inferred |
| 11 | 0x6ba3b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x6ba3b4 | (unique, 0x1000005c, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 13 | 0x6ba3b4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6ba3b4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ba3b4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ba3b4 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (unique, 0x1000005c, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (unique, 0x1000005c, 8) | exact |
| 17 | 0x6ba3b4 | (unique, 0x1000010c, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000d4, 8) | inferred |
| 18 | 0x6ba3b4 | (unique, 0x24100, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x24100, 8) | (unique, 0x10000114, 8) | inferred |
| 19 | 0x6ba3b8 | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 20 | 0x6ba3b8 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x6ba3bc | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 22 | 0x6ba3c4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6ba3c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ba3c4 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 25 | 0x6ba3c4 | (unique, 0x3b200, 4) = phi((unique, 0x10000104, 4), (unique, 0x10000108, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000104, 4), (unique, 0x10000108, 4) | inferred |
| 26 | 0x6ba3c4 | (unique, 0x10000104, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000104, 4) | (unique, 0x3b200, 4) | inferred |
| 27 | 0x6ba3c4 | (unique, 0x10000108, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000108, 4) | (register, 0x4040, 4) | inferred |
| 28 | 0x6ba3c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ba3c8 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 30 | 0x6ba3c8 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x6ba3c8 | (register, 0x4048, 4) = copy((const, 0x14, 4)) | (register, 0x4048, 4) | (const, 0x14, 4) | inferred |
| 32 | 0x6ba3cc | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 33 | 0x6ba3d0 | if ((register, 0x105, 1)) goto (ram, 0x6ba400, 1) |  | (ram, 0x6ba400, 1), (register, 0x105, 1) | inferred |
| 34 | 0x6ba3d8 | (unique, 0x83300, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x83300, 8) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x6ba3dc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6ba3dc | (unique, 0x1000011c, 8) = ptradd((unique, 0x10000084, 8), (unique, 0x83300, 8), (const, 0x99c, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000084, 8), (unique, 0x83300, 8), (const, 0x99c, 8) | inferred |
| 37 | 0x6ba3dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (const, 0x0, 4) | inferred |
| 38 | 0x6ba3e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 39 | 0x6ba3e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x6ba3e8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x6ba3e8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x6ba3e8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 43 | 0x6ba3ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 44 | 0x6ba3ec | if ((unique, 0x31500, 1)) goto (ram, 0x6ba408, 1) |  | (ram, 0x6ba408, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x6ba3f0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 46 | 0x6ba3f8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x29, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x29, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x6ba3fc | (unique, 0x2400, 1) = int_sless((unique, 0x10000134, 8), (unique, 0x1000013c, 8)) | (unique, 0x2400, 1) | (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | inferred |
| 48 | 0x6ba3fc | if ((unique, 0x2400, 1)) goto (ram, 0x6ba3e8, 1) |  | (ram, 0x6ba3e8, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x6ba3fc | (unique, 0x10000134, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000134, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6ba3fc | (unique, 0x1000013c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013c, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x6ba400 | (register, 0x40a0, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40a0, 8) | (const, 0xffffffff, 8) | inferred |
| 52 | 0x6ba404 | branch((ram, 0x6ba448, 1)) |  | (ram, 0x6ba448, 1) | inferred |
| 53 | 0x6ba410 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x6ba418 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 55 | 0x6ba418 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 56 | 0x6ba418 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 57 | 0x6ba41c | (unique, 0xe300, 8) = ptradd((unique, 0x10000034, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6ba41c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 59 | 0x6ba41c | (unique, 0x74900, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 60 | 0x6ba41c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 61 | 0x6ba420 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x6ba420 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x6ba420 | (unique, 0x100000e4, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6ba420 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ba420 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x40b8, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x40b8, 8) | exact |
| 66 | 0x6ba420 | (unique, 0x10000124, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000f4, 8) | inferred |
| 67 | 0x6ba420 | (unique, 0x24100, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000012c, 8) | inferred |
| 68 | 0x6ba428 | (ram, 0x328ea0, 8)((register, 0x40a8, 8), (unique, 0x24100, 8)) |  | (ram, 0x328ea0, 8), (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x6ba42c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x3c, 8) | exact |
| 70 | 0x6ba430 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 71 | 0x6ba434 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x3c, 8) | inferred |
| 72 | 0x6ba438 | if ((register, 0x108, 1)) goto (ram, 0x6ba420, 1) |  | (ram, 0x6ba420, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6ba43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 74 | 0x6ba43c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ba440 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 76 | 0x6ba444 | *((unique, 0x100000ac, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x22f00, 4) | exact |
| 77 | 0x6ba444 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ba448 | (register, 0x4000, 4) = copy((unique, 0x10000019, 4)) | (register, 0x4000, 4) | (unique, 0x10000019, 4) | inferred |
| 79 | 0x6ba448 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 80 | 0x6ba45c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x6ba45c | (unique, 0x10000019, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000019, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba374\n0x6ba390"]
    BB1["Block 1\n0x6ba3a4\n0x6ba3a4"]
    BB2["Block 2\n0x6ba3b0\n0x6ba3b0"]
    BB3["Block 3\n0x6ba3a8\n0x6ba3ac"]
    BB4["Block 4\n0x6ba3b4\n0x6ba3b4"]
    BB5["Block 5\n0x6ba394\n0x6ba3a0"]
    BB6["Block 6\n0x6ba3b8\n0x6ba3c4"]
    BB7["Block 7\n0x6ba3c4\n0x6ba3c4"]
    BB8["Block 8\n0x6ba3c4\n0x6ba3c8"]
    BB9["Block 9\n0x6ba3c8\n0x6ba3c8"]
    BB10["Block 10\n0x6ba3c8\n0x6ba3d0"]
    BB11["Block 11\n0x6ba3d4\n0x6ba3e4"]
    BB12["Block 12\n0x6ba3e8\n0x6ba3ec"]
    BB13["Block 13\n0x6ba408\n0x6ba41c"]
    BB14["Block 14\n0x6ba420\n0x6ba438"]
    BB15["Block 15\n0x6ba43c\n0x6ba444"]
    BB16["Block 16\n0x6ba3f0\n0x6ba3fc"]
    BB17["Block 17\n0x6ba400\n0x6ba404"]
    BB18["Block 18\n0x6ba448\n0x6ba45c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba374 | 0x6ba390 | 0 | 2 |
| 1 | 0x6ba3a4 | 0x6ba3a4 | 1 | 2 |
| 2 | 0x6ba3b0 | 0x6ba3b0 | 1 | 1 |
| 3 | 0x6ba3a8 | 0x6ba3ac | 1 | 1 |
| 4 | 0x6ba3b4 | 0x6ba3b4 | 2 | 1 |
| 5 | 0x6ba394 | 0x6ba3a0 | 1 | 1 |
| 6 | 0x6ba3b8 | 0x6ba3c4 | 2 | 2 |
| 7 | 0x6ba3c4 | 0x6ba3c4 | 1 | 1 |
| 8 | 0x6ba3c4 | 0x6ba3c8 | 2 | 2 |
| 9 | 0x6ba3c8 | 0x6ba3c8 | 1 | 1 |
| 10 | 0x6ba3c8 | 0x6ba3d0 | 2 | 2 |
| 11 | 0x6ba3d4 | 0x6ba3e4 | 1 | 1 |
| 12 | 0x6ba3e8 | 0x6ba3ec | 2 | 2 |
| 13 | 0x6ba408 | 0x6ba41c | 1 | 1 |
| 14 | 0x6ba420 | 0x6ba438 | 2 | 2 |
| 15 | 0x6ba43c | 0x6ba444 | 1 | 1 |
| 16 | 0x6ba3f0 | 0x6ba3fc | 1 | 2 |
| 17 | 0x6ba400 | 0x6ba404 | 2 | 1 |
| 18 | 0x6ba448 | 0x6ba45c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba374\n0x6ba393"]
    BB1["Block 1\n0x6ba394\n0x6ba3a3"]
    BB2["Block 2\n0x6ba3a4\n0x6ba3a7"]
    BB3["Block 3\n0x6ba3a8\n0x6ba3af"]
    BB4["Block 4\n0x6ba3b0\n0x6ba3b3"]
    BB5["Block 5\n0x6ba3b4\n0x6ba3b7"]
    BB6["Block 6\n0x6ba3b8\n0x6ba3d3"]
    BB7["Block 7\n0x6ba3d4\n0x6ba3e7"]
    BB8["Block 8\n0x6ba3e8\n0x6ba3ef"]
    BB9["Block 9\n0x6ba3f0\n0x6ba3ff"]
    BB10["Block 10\n0x6ba400\n0x6ba407"]
    BB11["Block 11\n0x6ba408\n0x6ba41f"]
    BB12["Block 12\n0x6ba420\n0x6ba43b"]
    BB13["Block 13\n0x6ba43c\n0x6ba447"]
    BB14["Block 14\n0x6ba448\n0x6ba45f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba374 | 0x6ba393 | 8 |
| 1 | 0x6ba394 | 0x6ba3a3 | 4 |
| 2 | 0x6ba3a4 | 0x6ba3a7 | 1 |
| 3 | 0x6ba3a8 | 0x6ba3af | 2 |
| 4 | 0x6ba3b0 | 0x6ba3b3 | 1 |
| 5 | 0x6ba3b4 | 0x6ba3b7 | 1 |
| 6 | 0x6ba3b8 | 0x6ba3d3 | 7 |
| 7 | 0x6ba3d4 | 0x6ba3e7 | 5 |
| 8 | 0x6ba3e8 | 0x6ba3ef | 2 |
| 9 | 0x6ba3f0 | 0x6ba3ff | 4 |
| 10 | 0x6ba400 | 0x6ba407 | 2 |
| 11 | 0x6ba408 | 0x6ba41f | 6 |
| 12 | 0x6ba420 | 0x6ba43b | 7 |
| 13 | 0x6ba43c | 0x6ba447 | 3 |
| 14 | 0x6ba448 | 0x6ba45f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 10 | 17 |
| 10 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |
| parameter | this | CDecisionMakerTypes * |
| parameter | bDecisionMakerForMission | typedef Bool8 uchar |
| parameter | iType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328ea0, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyDecisionMaker["CopyDecisionMaker"]
    CopyDecisionMaker_caller["CopyDecisionMaker"]
    CopyDecisionMaker_caller --> CopyDecisionMaker
    operator__callee["operator="]
    CopyDecisionMaker -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyDecisionMaker` | `CDecisionMakerTypes` | `0x31e270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CDecision` | `0x328ea0` | `0x6ba428` | No | Yes | operator= |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401e8` | — | — | DATA | No | Yes |
| `0x31e27c` | CDecisionMakerTypes::CopyDecisionMaker | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87da68` | — | — | INDIRECTION | No | Yes |
| `0x8e61e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CDecisionMakerTypes::CopyDecisionMaker | CDecisionMakerTypes | WRITE | Yes | Yes |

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

