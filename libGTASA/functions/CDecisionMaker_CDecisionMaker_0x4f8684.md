# Function: `CDecisionMaker`

> **Qualified Name:** `CDecisionMaker::CDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8684` |
| **Signature** | `void CDecisionMaker(CDecisionMaker * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMaker` |
| **Class** | `CDecisionMaker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x4f8684` .. `0x4f87fb` |

## Function Metadata

**Comment:**

PedIntelligence.h:1015
DWARF DIE: 6083ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CDecisionMaker(CDecisionMaker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8684
 * Qualified namespace: CDecisionMaker
 * Class / struct (namespace): CDecisionMaker
 * Signature: void CDecisionMaker(CDecisionMaker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDecision @ 0x32bef0 | CDecision
 * CALLEE: SetDefault @ 0x324220 | CDecision
 * TYPE: long | long
 * TYPE: CDecisionMaker * | CDecisionMaker
 */

/* PedIntelligence.h:1015
   DWARF DIE: 6083ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CDecisionMaker(CDecisionMaker * this) */

void __thiscall CDecisionMaker::CDecisionMaker(CDecisionMaker *this)

{
  long lVar1;
  
  CDecision::CDecision(this->m_decisions);
  CDecision::CDecision(this->m_decisions + 1);
  CDecision::CDecision(this->m_decisions + 2);
  CDecision::CDecision(this->m_decisions + 3);
  CDecision::CDecision(this->m_decisions + 4);
  CDecision::CDecision(this->m_decisions + 5);
  CDecision::CDecision(this->m_decisions + 6);
  CDecision::CDecision(this->m_decisions + 7);
  CDecision::CDecision(this->m_decisions + 8);
  CDecision::CDecision(this->m_decisions + 9);
  CDecision::CDecision(this->m_decisions + 10);
  CDecision::CDecision(this->m_decisions + 0xb);
  CDecision::CDecision(this->m_decisions + 0xc);
  CDecision::CDecision(this->m_decisions + 0xd);
  CDecision::CDecision(this->m_decisions + 0xe);
  CDecision::CDecision(this->m_decisions + 0xf);
  CDecision::CDecision(this->m_decisions + 0x10);
  CDecision::CDecision(this->m_decisions + 0x11);
  CDecision::CDecision(this->m_decisions + 0x12);
  CDecision::CDecision(this->m_decisions + 0x13);
  CDecision::CDecision(this->m_decisions + 0x14);
  CDecision::CDecision(this->m_decisions + 0x15);
  CDecision::CDecision(this->m_decisions + 0x16);
  CDecision::CDecision(this->m_decisions + 0x17);
  CDecision::CDecision(this->m_decisions + 0x18);
  CDecision::CDecision(this->m_decisions + 0x19);
  CDecision::CDecision(this->m_decisions + 0x1a);
  CDecision::CDecision(this->m_decisions + 0x1b);
  CDecision::CDecision(this->m_decisions + 0x1c);
  CDecision::CDecision(this->m_decisions + 0x1d);
  CDecision::CDecision(this->m_decisions + 0x1e);
  CDecision::CDecision(this->m_decisions + 0x1f);
  CDecision::CDecision(this->m_decisions + 0x20);
  CDecision::CDecision(this->m_decisions + 0x21);
  CDecision::CDecision(this->m_decisions + 0x22);
  CDecision::CDecision(this->m_decisions + 0x23);
  CDecision::CDecision(this->m_decisions + 0x24);
  CDecision::CDecision(this->m_decisions + 0x25);
  CDecision::CDecision(this->m_decisions + 0x26);
  CDecision::CDecision(this->m_decisions + 0x27);
  CDecision::CDecision(this->m_decisions + 0x28);
  lVar1 = 0;
  do {
                    /* Begin: inline void SetDefault(CDecisionMaker * this) */
    CDecision::SetDefault((CDecision *)((long)this->m_decisions[0].m_tasks + lVar1));
    lVar1 = lVar1 + 0x3c;
  } while (lVar1 != 0x99c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8694` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x10000562, 8)` | Direct function call |
| 1 | `0x4f8694` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f8698` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f8698` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f869c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x4f86a0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f86a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f86a4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x4f86a8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f86a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4f86ac` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x4f86b0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f86b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b2, 8), (const, 0x4, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4f86b4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x4f86b8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f86b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c2, 8), (const, 0x5, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f86bc` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x4f86c0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f86c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f86c4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x4f86c8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f86c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f86cc` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x4f86d0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f86d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4f86d4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x4f86d8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f86d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000202, 8), (const, 0x9, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4f86dc` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x4f86e0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f86e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000212, 8), (const, 0xa, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4f86e4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x4f86e8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f86e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000222, 8), (const, 0xb, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f86ec` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x4f86f0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f86f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0xc, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4f86f4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x4f86f8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f86f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000242, 8), (const, 0xd, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4f86fc` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x4f8700` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f8700` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f8704` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x4f8708` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f8708` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000262, 8), (const, 0xf, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4f870c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x4f8710` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f8710` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000272, 8), (const, 0x10, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4f8714` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x4f8718` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f8718` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000282, 8), (const, 0x11, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4f871c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x4f8720` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f8720` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000292, 8), (const, 0x12, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f8724` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x4f8728` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f8728` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002a2, 8), (const, 0x13, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4f872c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x4f8730` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f8730` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002b2, 8), (const, 0x14, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4f8734` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x4f8738` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4f8738` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002c2, 8), (const, 0x15, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4f873c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x4f8740` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f8740` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002d2, 8), (const, 0x16, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f8744` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x4f8748` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f8748` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002e2, 8), (const, 0x17, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4f874c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x4f8750` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4f8750` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4f8754` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x4f8758` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f8758` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000302, 8), (const, 0x19, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4f875c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x4f8760` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4f8760` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000312, 8), (const, 0x1a, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4f8764` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x4f8768` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f8768` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000322, 8), (const, 0x1b, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4f876c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x4f8770` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4f8770` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000332, 8), (const, 0x1c, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4f8774` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x4f8778` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4f8778` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000342, 8), (const, 0x1d, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4f877c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x4f8780` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f8780` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000352, 8), (const, 0x1e, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4f8784` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x4f8788` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4f8788` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000362, 8), (const, 0x1f, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4f878c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x4f8790` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f8790` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000372, 8), (const, 0x20, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4f8794` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x4f8798` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4f8798` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000382, 8), (const, 0x21, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4f879c` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x4f87a0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f87a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000392, 8), (const, 0x22, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4f87a4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x4f87a8` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f87a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003a2, 8), (const, 0x23, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4f87ac` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 107 | `0x4f87b0` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4f87b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b2, 8), (const, 0x24, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4f87b4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x4f87b8` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f87b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c2, 8), (const, 0x25, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4f87bc` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x4f87c0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f87c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003d2, 8), (const, 0x26, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4f87c4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x4f87c8` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f87c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003e2, 8), (const, 0x27, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4f87cc` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x4f87d0` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4f87d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003f2, 8), (const, 0x28, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4f87d4` | **CALL** | `` | `(ram, 0x32bef0, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x4f87d8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x4f87dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4f87dc` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4f87dc` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4f87dc` | **INT_ADD** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (register, 0x40a0, 8)` | Integer addition |
| 127 | `0x4f87dc` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 128 | `0x4f87dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 129 | `0x4f87e0` | **CALL** | `` | `(ram, 0x324220, 8), (unique, 0x24100, 8)` | Direct function call |
| 130 | `0x4f87e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Integer addition |
| 131 | `0x4f87e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 132 | `0x4f87ec` | **CBRANCH** | `` | `(ram, 0x4f87dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4f87f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 395 | 947 | 552 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 395 | 1245 | 850 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 382 | 947 | 565 |
| this | (register, 0x4000, 8) | ? | — | 1122 | 1246 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMaker * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x4f87dc | INT_ADD@0x4f87dc, INT_ADD@0x4f87e4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 50

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8684 | — |
| block_1 | BlockNode | B1 | 0x4f87dc | — |
| block_2 | BlockNode | B2 | 0x4f87f0 | — |
| stmt_0 | StmtNode | call | 0x4f8694 | 0 |
| expr_1 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x10000562, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8694 | 1 |
| expr_3 | ExprNode | (unique, 0x10000562, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f8698 | 2 |
| expr_5 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f8698 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x3c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4f869c | 4 |
| expr_9 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f86a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f86a0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4f86a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f86a8 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f86a8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4f86ac | 10 |
| expr_21 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f86b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f86b0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b2, 8), (const, 0x4, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4f86b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f86b8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f86b8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c2, 8), (const, 0x5, 8), (const, 0x3c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4f86bc | 16 |
| expr_33 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f86c0 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f86c0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x3c, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4f86c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f86c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f86c8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4f86cc | 22 |
| expr_45 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f86d0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f86d0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4f86d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f86d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f86d8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000202, 8), (const, 0x9, 8), (const, 0x3c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4f86dc | 28 |
| expr_57 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f86e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f86e0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000212, 8), (const, 0xa, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4f86e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f86e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f86e8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000222, 8), (const, 0xb, 8), (const, 0x3c, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4f86ec | 34 |
| expr_69 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f86f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f86f0 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000232, 8), (const, 0xc, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4f86f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f86f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f86f8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000242, 8), (const, 0xd, 8), (const, 0x3c, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4f86fc | 40 |
| expr_81 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f8700 | 41 |
| expr_83 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f8700 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x3c, 8) | — | — |
| stmt_86 | StmtNode | call | 0x4f8704 | 43 |
| expr_87 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f8708 | 44 |
| expr_89 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f8708 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000262, 8), (const, 0xf, 8), (const, 0x3c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4f870c | 46 |
| expr_93 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f8710 | 47 |
| expr_95 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f8710 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000272, 8), (const, 0x10, 8), (const, 0x3c, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4f8714 | 49 |
| expr_99 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f8718 | 50 |
| expr_101 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f8718 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000282, 8), (const, 0x11, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4f871c | 52 |
| expr_105 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f8720 | 53 |
| expr_107 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f8720 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000292, 8), (const, 0x12, 8), (const, 0x3c, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4f8724 | 55 |
| expr_111 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f8728 | 56 |
| expr_113 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f8728 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a2, 8), (const, 0x13, 8), (const, 0x3c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4f872c | 58 |
| expr_117 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f8730 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f8730 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b2, 8), (const, 0x14, 8), (const, 0x3c, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4f8734 | 61 |
| expr_123 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f8738 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f8738 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c2, 8), (const, 0x15, 8), (const, 0x3c, 8) | — | — |
| stmt_128 | StmtNode | call | 0x4f873c | 64 |
| expr_129 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f8740 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f8740 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d2, 8), (const, 0x16, 8), (const, 0x3c, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4f8744 | 67 |
| expr_135 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f8748 | 68 |
| expr_137 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f8748 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e2, 8), (const, 0x17, 8), (const, 0x3c, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4f874c | 70 |
| expr_141 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f8750 | 71 |
| expr_143 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f8750 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f2, 8), (const, 0x18, 8), (const, 0x3c, 8) | — | — |
| stmt_146 | StmtNode | call | 0x4f8754 | 73 |
| expr_147 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f8758 | 74 |
| expr_149 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f8758 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000302, 8), (const, 0x19, 8), (const, 0x3c, 8) | — | — |
| stmt_152 | StmtNode | call | 0x4f875c | 76 |
| expr_153 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f8760 | 77 |
| expr_155 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f8760 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000312, 8), (const, 0x1a, 8), (const, 0x3c, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4f8764 | 79 |
| expr_159 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f8768 | 80 |
| expr_161 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f8768 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000322, 8), (const, 0x1b, 8), (const, 0x3c, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4f876c | 82 |
| expr_165 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f8770 | 83 |
| expr_167 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f8770 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000332, 8), (const, 0x1c, 8), (const, 0x3c, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4f8774 | 85 |
| expr_171 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f8778 | 86 |
| expr_173 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f8778 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000342, 8), (const, 0x1d, 8), (const, 0x3c, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4f877c | 88 |
| expr_177 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f8780 | 89 |
| expr_179 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f8780 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000352, 8), (const, 0x1e, 8), (const, 0x3c, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4f8784 | 91 |
| expr_183 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f8788 | 92 |
| expr_185 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f8788 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000362, 8), (const, 0x1f, 8), (const, 0x3c, 8) | — | — |
| stmt_188 | StmtNode | call | 0x4f878c | 94 |
| expr_189 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f8790 | 95 |
| expr_191 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f8790 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000372, 8), (const, 0x20, 8), (const, 0x3c, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4f8794 | 97 |
| expr_195 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f8798 | 98 |
| expr_197 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f8798 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000382, 8), (const, 0x21, 8), (const, 0x3c, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4f879c | 100 |
| expr_201 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f87a0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000392, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f87a0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000392, 8), (const, 0x22, 8), (const, 0x3c, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4f87a4 | 103 |
| expr_207 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f87a8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f87a8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a2, 8), (const, 0x23, 8), (const, 0x3c, 8) | — | — |
| stmt_212 | StmtNode | call | 0x4f87ac | 106 |
| expr_213 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f87b0 | 107 |
| expr_215 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f87b0 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b2, 8), (const, 0x24, 8), (const, 0x3c, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4f87b4 | 109 |
| expr_219 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f87b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f87b8 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c2, 8), (const, 0x25, 8), (const, 0x3c, 8) | — | — |
| stmt_224 | StmtNode | call | 0x4f87bc | 112 |
| expr_225 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f87c0 | 113 |
| expr_227 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f87c0 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d2, 8), (const, 0x26, 8), (const, 0x3c, 8) | — | — |
| stmt_230 | StmtNode | call | 0x4f87c4 | 115 |
| expr_231 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f87c8 | 116 |
| expr_233 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f87c8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e2, 8), (const, 0x27, 8), (const, 0x3c, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4f87cc | 118 |
| expr_237 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f87d0 | 119 |
| expr_239 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f87d0 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f2, 8), (const, 0x28, 8), (const, 0x3c, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4f87d4 | 121 |
| expr_243 | ExprNode | None (ram, 0x32bef0, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f87d8 | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f87dc | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f87dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000402, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f87dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000552, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f87dc | 126 |
| expr_253 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000056a, 8), (register, 0x40a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f87dc | 127 |
| expr_255 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000552, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f87dc | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000572, 8) | — | — |
| stmt_258 | StmtNode | call | 0x4f87e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x324220, 8), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f87e4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f87e8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4f87ec | 132 |
| expr_265 | ExprNode | None (ram, 0x4f87dc, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | return | 0x4f87f8 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8694 | (ram, 0x32bef0, 8)((unique, 0x10000562, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x10000562, 8) | inferred |
| 1 | 0x4f8694 | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4f8698 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f8698 | (unique, 0x23700, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x3c, 8) | inferred |
| 4 | 0x4f869c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4f86a0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f86a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x4f86a4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4f86a8 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f86a8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x4f86ac | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4f86b0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f86b0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x4, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b2, 8), (const, 0x4, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x4f86b4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4f86b8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f86b8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x5, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c2, 8), (const, 0x5, 8), (const, 0x3c, 8) | inferred |
| 16 | 0x4f86bc | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x4f86c0 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f86c0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x3c, 8) | inferred |
| 19 | 0x4f86c4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4f86c8 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4f86c8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x4f86cc | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x4f86d0 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4f86d0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x4f86d4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x4f86d8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4f86d8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000202, 8), (const, 0x9, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000202, 8), (const, 0x9, 8), (const, 0x3c, 8) | inferred |
| 28 | 0x4f86dc | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4f86e0 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f86e0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000212, 8), (const, 0xa, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000212, 8), (const, 0xa, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x4f86e4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x4f86e8 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4f86e8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000222, 8), (const, 0xb, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000222, 8), (const, 0xb, 8), (const, 0x3c, 8) | inferred |
| 34 | 0x4f86ec | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x4f86f0 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f86f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000232, 8), (const, 0xc, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0xc, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x4f86f4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x4f86f8 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4f86f8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000242, 8), (const, 0xd, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000242, 8), (const, 0xd, 8), (const, 0x3c, 8) | inferred |
| 40 | 0x4f86fc | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x4f8700 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f8700 | (unique, 0x23700, 8) = ptradd((unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x3c, 8) | inferred |
| 43 | 0x4f8704 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x4f8708 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4f8708 | (unique, 0x23700, 8) = ptradd((unique, 0x10000262, 8), (const, 0xf, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000262, 8), (const, 0xf, 8), (const, 0x3c, 8) | inferred |
| 46 | 0x4f870c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x4f8710 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4f8710 | (unique, 0x23700, 8) = ptradd((unique, 0x10000272, 8), (const, 0x10, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000272, 8), (const, 0x10, 8), (const, 0x3c, 8) | inferred |
| 49 | 0x4f8714 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x4f8718 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4f8718 | (unique, 0x23700, 8) = ptradd((unique, 0x10000282, 8), (const, 0x11, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000282, 8), (const, 0x11, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x4f871c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x4f8720 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4f8720 | (unique, 0x23700, 8) = ptradd((unique, 0x10000292, 8), (const, 0x12, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000292, 8), (const, 0x12, 8), (const, 0x3c, 8) | inferred |
| 55 | 0x4f8724 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x4f8728 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4f8728 | (unique, 0x23700, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x13, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a2, 8), (const, 0x13, 8), (const, 0x3c, 8) | inferred |
| 58 | 0x4f872c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4f8730 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4f8730 | (unique, 0x23700, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x14, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b2, 8), (const, 0x14, 8), (const, 0x3c, 8) | inferred |
| 61 | 0x4f8734 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x4f8738 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4f8738 | (unique, 0x23700, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x15, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c2, 8), (const, 0x15, 8), (const, 0x3c, 8) | inferred |
| 64 | 0x4f873c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x4f8740 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4f8740 | (unique, 0x23700, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x16, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d2, 8), (const, 0x16, 8), (const, 0x3c, 8) | inferred |
| 67 | 0x4f8744 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x4f8748 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4f8748 | (unique, 0x23700, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x17, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e2, 8), (const, 0x17, 8), (const, 0x3c, 8) | inferred |
| 70 | 0x4f874c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x4f8750 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4f8750 | (unique, 0x23700, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x18, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f2, 8), (const, 0x18, 8), (const, 0x3c, 8) | inferred |
| 73 | 0x4f8754 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x4f8758 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4f8758 | (unique, 0x23700, 8) = ptradd((unique, 0x10000302, 8), (const, 0x19, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000302, 8), (const, 0x19, 8), (const, 0x3c, 8) | inferred |
| 76 | 0x4f875c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x4f8760 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4f8760 | (unique, 0x23700, 8) = ptradd((unique, 0x10000312, 8), (const, 0x1a, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000312, 8), (const, 0x1a, 8), (const, 0x3c, 8) | inferred |
| 79 | 0x4f8764 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x4f8768 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4f8768 | (unique, 0x23700, 8) = ptradd((unique, 0x10000322, 8), (const, 0x1b, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000322, 8), (const, 0x1b, 8), (const, 0x3c, 8) | inferred |
| 82 | 0x4f876c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x4f8770 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4f8770 | (unique, 0x23700, 8) = ptradd((unique, 0x10000332, 8), (const, 0x1c, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000332, 8), (const, 0x1c, 8), (const, 0x3c, 8) | inferred |
| 85 | 0x4f8774 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x4f8778 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4f8778 | (unique, 0x23700, 8) = ptradd((unique, 0x10000342, 8), (const, 0x1d, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000342, 8), (const, 0x1d, 8), (const, 0x3c, 8) | inferred |
| 88 | 0x4f877c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x4f8780 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4f8780 | (unique, 0x23700, 8) = ptradd((unique, 0x10000352, 8), (const, 0x1e, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000352, 8), (const, 0x1e, 8), (const, 0x3c, 8) | inferred |
| 91 | 0x4f8784 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x4f8788 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4f8788 | (unique, 0x23700, 8) = ptradd((unique, 0x10000362, 8), (const, 0x1f, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000362, 8), (const, 0x1f, 8), (const, 0x3c, 8) | inferred |
| 94 | 0x4f878c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x4f8790 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4f8790 | (unique, 0x23700, 8) = ptradd((unique, 0x10000372, 8), (const, 0x20, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000372, 8), (const, 0x20, 8), (const, 0x3c, 8) | inferred |
| 97 | 0x4f8794 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x4f8798 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4f8798 | (unique, 0x23700, 8) = ptradd((unique, 0x10000382, 8), (const, 0x21, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000382, 8), (const, 0x21, 8), (const, 0x3c, 8) | inferred |
| 100 | 0x4f879c | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x4f87a0 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4f87a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000392, 8), (const, 0x22, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000392, 8), (const, 0x22, 8), (const, 0x3c, 8) | inferred |
| 103 | 0x4f87a4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x4f87a8 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4f87a8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x23, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a2, 8), (const, 0x23, 8), (const, 0x3c, 8) | inferred |
| 106 | 0x4f87ac | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x4f87b0 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4f87b0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003b2, 8), (const, 0x24, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b2, 8), (const, 0x24, 8), (const, 0x3c, 8) | inferred |
| 109 | 0x4f87b4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x4f87b8 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4f87b8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c2, 8), (const, 0x25, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c2, 8), (const, 0x25, 8), (const, 0x3c, 8) | inferred |
| 112 | 0x4f87bc | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x4f87c0 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4f87c0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003d2, 8), (const, 0x26, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d2, 8), (const, 0x26, 8), (const, 0x3c, 8) | inferred |
| 115 | 0x4f87c4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x4f87c8 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4f87c8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003e2, 8), (const, 0x27, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e2, 8), (const, 0x27, 8), (const, 0x3c, 8) | inferred |
| 118 | 0x4f87cc | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x4f87d0 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4f87d0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003f2, 8), (const, 0x28, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f2, 8), (const, 0x28, 8), (const, 0x3c, 8) | inferred |
| 121 | 0x4f87d4 | (ram, 0x32bef0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bef0, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x4f87d8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x4f87dc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x4f87dc | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4f87dc | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4f87dc | (unique, 0x10000572, 8) = (unique, 0x1000056a, 8) + (register, 0x40a0, 8) | (unique, 0x10000572, 8) | (unique, 0x1000056a, 8), (register, 0x40a0, 8) | exact |
| 127 | 0x4f87dc | (unique, 0x1000056a, 8) = cast((unique, 0x10000552, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000552, 8) | inferred |
| 128 | 0x4f87dc | (unique, 0x24100, 8) = cast((unique, 0x10000572, 8)) | (unique, 0x24100, 8) | (unique, 0x10000572, 8) | inferred |
| 129 | 0x4f87e0 | (ram, 0x324220, 8)((unique, 0x24100, 8)) |  | (ram, 0x324220, 8), (unique, 0x24100, 8) | inferred |
| 130 | 0x4f87e4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | exact |
| 131 | 0x4f87e8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 132 | 0x4f87ec | if ((register, 0x108, 1)) goto (ram, 0x4f87dc, 1) |  | (ram, 0x4f87dc, 1), (register, 0x108, 1) | inferred |
| 133 | 0x4f87f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8684\n0x4f87d8"]
    BB1["Block 1\n0x4f87dc\n0x4f87ec"]
    BB2["Block 2\n0x4f87f0\n0x4f87f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8684 | 0x4f87d8 | 0 | 1 |
| 1 | 0x4f87dc | 0x4f87ec | 2 | 2 |
| 2 | 0x4f87f0 | 0x4f87f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8684\n0x4f87db"]
    BB1["Block 1\n0x4f87dc\n0x4f87ef"]
    BB2["Block 2\n0x4f87f0\n0x4f87fb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8684 | 0x4f87db | 86 |
| 1 | 0x4f87dc | 0x4f87ef | 5 |
| 2 | 0x4f87f0 | 0x4f87fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMaker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |
| call_arg | callee: (ram, 0x32bef0, 8) |

## Call Graph

```mermaid
flowchart LR
    CDecisionMaker["CDecisionMaker"]
    CDecisionMaker_caller["CDecisionMaker"]
    CDecisionMaker_caller --> CDecisionMaker
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    CDecision_callee["CDecision"]
    CDecisionMaker -->|"call"| CDecision_callee
    SetDefault_callee["SetDefault"]
    CDecisionMaker -->|"call"| SetDefault_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8694` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f869c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86a4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86ac` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86b4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86bc` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86c4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86cc` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86d4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86dc` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86e4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86ec` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86f4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f86fc` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8704` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f870c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8714` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f871c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8724` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f872c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8734` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f873c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8744` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f874c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8754` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f875c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8764` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f876c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8774` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f877c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8784` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f878c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f8794` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f879c` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87a4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87ac` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87b4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87bc` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87c4` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87cc` | No | Yes | CDecision |
| `CDecision` | `CDecision` | `0x32bef0` | `0x4f87d4` | No | Yes | CDecision |
| `SetDefault` | `CDecision` | `0x324220` | `0x4f87e0` | No | Yes | SetDefault |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478d0` | — | — | DATA | No | Yes |
| `0x32d04c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | COMPUTED_CALL | Yes | Yes |
| `0x872a70` | — | — | INDIRECTION | No | Yes |
| `0x8b8c08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDecisionMaker::CDecisionMaker | CDecisionMaker | WRITE | Yes | Yes |

## Class Context: `CDecisionMaker`

```mermaid
classDiagram
    class CDecisionMaker {
        CDecision[41] m_decisions
        CDecisionMaker()
        CDecisionMaker()
    }
    note "No inheritance relations found"
```

