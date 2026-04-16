# Function: `CDecisionMakerTypes`

> **Qualified Name:** `CDecisionMakerTypes::CDecisionMakerTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f850c` |
| **Signature** | `void CDecisionMakerTypes(CDecisionMakerTypes * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x4f850c` .. `0x4f8683` |

## Function Metadata

**Comment:**

PedIntelligence.h:1230
DWARF DIE: 608366
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CDecisionMakerTypes(CDecisionMakerTypes * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f850c
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void CDecisionMakerTypes(CDecisionMakerTypes * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDecisionMaker @ 0x32d040 | CDecisionMaker
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* PedIntelligence.h:1230
   DWARF DIE: 608366
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CDecisionMakerTypes(CDecisionMakerTypes * this) */

void __thiscall CDecisionMakerTypes::CDecisionMakerTypes(CDecisionMakerTypes *this)

{
  this->m_iNoOfDecisionMakers = 0;
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 1);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 2);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 3);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 4);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 5);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 6);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 7);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 8);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 9);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 10);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0xb);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0xc);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0xd);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0xe);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0xf);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0x10);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0x11);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0x12);
  CDecisionMaker::CDecisionMaker(this->m_decisionMakers + 0x13);
  CDecisionMaker::CDecisionMaker(&this->m_defaultRandomPedDecisionMaker);
  CDecisionMaker::CDecisionMaker(&this->m_defaultMissionPedDecisionMaker);
  CDecisionMaker::CDecisionMaker(&this->m_defaultPlayerPedDecisionMaker);
  CDecisionMaker::CDecisionMaker(&this->m_defaultRandomPedGroupDecisionMaker);
  CDecisionMaker::CDecisionMaker(&this->m_defaultMissionPedGroupDecisionMaker);
  m_bIsActive[0x10] = false;
  m_bIsActive[0x11] = false;
  m_bIsActive[0x12] = false;
  m_bIsActive[0x13] = false;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  m_bIsActive[0] = false;
  m_bIsActive[1] = false;
  m_bIsActive[2] = false;
  m_bIsActive[3] = false;
  m_bIsActive[4] = false;
  m_bIsActive[5] = false;
  m_bIsActive[6] = false;
  m_bIsActive[7] = false;
  m_bIsActive[8] = false;
  m_bIsActive[9] = false;
  m_bIsActive[10] = false;
  m_bIsActive[0xb] = false;
  m_bIsActive[0xc] = false;
  m_bIsActive[0xd] = false;
  m_bIsActive[0xe] = false;
  m_bIsActive[0xf] = false;
  m_types[0x10] = '\0';
  m_types[0x11] = '\0';
  m_types[0x12] = '\0';
  m_types[0x13] = '\0';
  m_types[0] = '\0';
  m_types[1] = '\0';
  m_types[2] = '\0';
  m_types[3] = '\0';
  m_types[4] = '\0';
  m_types[5] = '\0';
  m_types[6] = '\0';
  m_types[7] = '\0';
  m_types[8] = '\0';
  m_types[9] = '\0';
  m_types[10] = '\0';
  m_types[0xb] = '\0';
  m_types[0xc] = '\0';
  m_types[0xd] = '\0';
  m_types[0xe] = '\0';
  m_types[0xf] = '\0';
  ScriptReferenceIndex[4] = 1;
  ScriptReferenceIndex[5] = 1;
  ScriptReferenceIndex[6] = 1;
  ScriptReferenceIndex[7] = 1;
  ScriptReferenceIndex[0] = 1;
  ScriptReferenceIndex[1] = 1;
  ScriptReferenceIndex[2] = 1;
  ScriptReferenceIndex[3] = 1;
  ScriptReferenceIndex[0xc] = 1;
  ScriptReferenceIndex[0xd] = 1;
  ScriptReferenceIndex[0xe] = 1;
  ScriptReferenceIndex[0xf] = 1;
  ScriptReferenceIndex[8] = 1;
  ScriptReferenceIndex[9] = 1;
  ScriptReferenceIndex[10] = 1;
  ScriptReferenceIndex[0xb] = 1;
  ScriptReferenceIndex[0x10] = 1;
  ScriptReferenceIndex[0x11] = 1;
  ScriptReferenceIndex[0x12] = 1;
  ScriptReferenceIndex[0x13] = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f851c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f851c` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f851c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f851c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f8520` | **CALL** | `` | `(ram, 0x32d040, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f8520` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f8524` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f8524` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4f8528` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f8528` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f8530` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f8530` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000159, 8), (const, 0x2, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f8534` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 43 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f8534` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f853c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4f853c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000169, 8), (const, 0x3, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4f8540` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 57 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f8540` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f8548` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f8548` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4f854c` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 71 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f854c` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f8554` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4f8554` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000189, 8), (const, 0x5, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4f8558` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 85 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f8558` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f8560` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f8560` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000199, 8), (const, 0x6, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4f8564` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 99 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f8564` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f856c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f856c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001a9, 8), (const, 0x7, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4f8570` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 113 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4f8570` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4f8578` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4f8578` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4f857c` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 127 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f857c` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f8584` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4f8584` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c9, 8), (const, 0x9, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4f8588` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 141 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f8588` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f8590` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4f8590` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001d9, 8), (const, 0xa, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4f8594` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 155 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4f8594` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4f859c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4f859c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e9, 8), (const, 0xb, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4f85a0` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 169 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4f85a0` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4f85a8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4f85a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001f9, 8), (const, 0xc, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4f85ac` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 183 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4f85ac` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4f85b4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4f85b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000209, 8), (const, 0xd, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4f85b8` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 197 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4f85b8` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4f85c0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4f85c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000219, 8), (const, 0xe, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4f85c4` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 211 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4f85c4` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4f85cc` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4f85cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000229, 8), (const, 0xf, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x4f85d0` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 225 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4f85d0` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4f85d8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4f85d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000239, 8), (const, 0x10, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4f85dc` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 239 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4f85dc` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f85e4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4f85e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000249, 8), (const, 0x11, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x4f85e8` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 253 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f85e8` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f85f0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4f85f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000259, 8), (const, 0x12, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4f85f4` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 267 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4f85f4` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4f85fc` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4f85fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000269, 8), (const, 0x13, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4f8600` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 281 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4f8600` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4f8608` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xc1b4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4f860c` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 294 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4f860c` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4f8614` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xcb50, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4f8618` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 307 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4f8618` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4f8620` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xd4ec, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4f8624` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 320 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4f8624` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4f862c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xde88, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4f8630` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 333 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4f8630` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4f8638` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xe824, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4f863c` | **CALL** | `` | `(ram, 0x32d040, 8), (unique, 0x24100, 8)` | Direct function call |
| 346 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4f863c` | **INDIRECT** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4f8664` | **PIECE** | `(ram, 0xd8c30a, 2)` | `(ram, 0xd8c30b, 1), (ram, 0xd8c30a, 1)` | Concatenate two values into a larger one |
| 358 | `0x4f8664` | **PIECE** | `(ram, 0xd8c309, 3)` | `(ram, 0xd8c30a, 2), (ram, 0xd8c309, 1)` | Concatenate two values into a larger one |
| 359 | `0x4f8664` | **PIECE** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c309, 3), (ram, 0xd8c308, 1)` | Concatenate two values into a larger one |
| 360 | `0x4f8664` | **COPY** | `(ram, 0xd8c308, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 361 | `0x4f8664` | **COPY** | `(ram, 0xd8c309, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x4f8664` | **COPY** | `(ram, 0xd8c30a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 363 | `0x4f8664` | **COPY** | `(ram, 0xd8c30b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2fe, 2)` | `(ram, 0xd8c2ff, 1), (ram, 0xd8c2fe, 1)` | Concatenate two values into a larger one |
| 365 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2fd, 3)` | `(ram, 0xd8c2fe, 2), (ram, 0xd8c2fd, 1)` | Concatenate two values into a larger one |
| 366 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2fc, 4)` | `(ram, 0xd8c2fd, 3), (ram, 0xd8c2fc, 1)` | Concatenate two values into a larger one |
| 367 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2fb, 5)` | `(ram, 0xd8c2fc, 4), (ram, 0xd8c2fb, 1)` | Concatenate two values into a larger one |
| 368 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2fa, 6)` | `(ram, 0xd8c2fb, 5), (ram, 0xd8c2fa, 1)` | Concatenate two values into a larger one |
| 369 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2f9, 7)` | `(ram, 0xd8c2fa, 6), (ram, 0xd8c2f9, 1)` | Concatenate two values into a larger one |
| 370 | `0x4f8668` | **PIECE** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f9, 7), (ram, 0xd8c2f8, 1)` | Concatenate two values into a larger one |
| 371 | `0x4f8668` | **COPY** | `(ram, 0xd8c2f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 372 | `0x4f8668` | **COPY** | `(ram, 0xd8c2f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 373 | `0x4f8668` | **COPY** | `(ram, 0xd8c2fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x4f8668` | **COPY** | `(ram, 0xd8c2fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 375 | `0x4f8668` | **COPY** | `(ram, 0xd8c2fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 376 | `0x4f8668` | **COPY** | `(ram, 0xd8c2fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 377 | `0x4f8668` | **COPY** | `(ram, 0xd8c2fe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x4f8668` | **COPY** | `(ram, 0xd8c2ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 379 | `0x4f8668` | **PIECE** | `(ram, 0xd8c306, 2)` | `(ram, 0xd8c307, 1), (ram, 0xd8c306, 1)` | Concatenate two values into a larger one |
| 380 | `0x4f8668` | **PIECE** | `(ram, 0xd8c305, 3)` | `(ram, 0xd8c306, 2), (ram, 0xd8c305, 1)` | Concatenate two values into a larger one |
| 381 | `0x4f8668` | **PIECE** | `(ram, 0xd8c304, 4)` | `(ram, 0xd8c305, 3), (ram, 0xd8c304, 1)` | Concatenate two values into a larger one |
| 382 | `0x4f8668` | **PIECE** | `(ram, 0xd8c303, 5)` | `(ram, 0xd8c304, 4), (ram, 0xd8c303, 1)` | Concatenate two values into a larger one |
| 383 | `0x4f8668` | **PIECE** | `(ram, 0xd8c302, 6)` | `(ram, 0xd8c303, 5), (ram, 0xd8c302, 1)` | Concatenate two values into a larger one |
| 384 | `0x4f8668` | **PIECE** | `(ram, 0xd8c301, 7)` | `(ram, 0xd8c302, 6), (ram, 0xd8c301, 1)` | Concatenate two values into a larger one |
| 385 | `0x4f8668` | **PIECE** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c301, 7), (ram, 0xd8c300, 1)` | Concatenate two values into a larger one |
| 386 | `0x4f8668` | **COPY** | `(ram, 0xd8c300, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 387 | `0x4f8668` | **COPY** | `(ram, 0xd8c301, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 388 | `0x4f8668` | **COPY** | `(ram, 0xd8c302, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x4f8668` | **COPY** | `(ram, 0xd8c303, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 390 | `0x4f8668` | **COPY** | `(ram, 0xd8c304, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x4f8668` | **COPY** | `(ram, 0xd8c305, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x4f8668` | **COPY** | `(ram, 0xd8c306, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 393 | `0x4f8668` | **COPY** | `(ram, 0xd8c307, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 394 | `0x4f866c` | **PIECE** | `(ram, 0xd8c346, 2)` | `(ram, 0xd8c347, 1), (ram, 0xd8c346, 1)` | Concatenate two values into a larger one |
| 395 | `0x4f866c` | **PIECE** | `(ram, 0xd8c345, 3)` | `(ram, 0xd8c346, 2), (ram, 0xd8c345, 1)` | Concatenate two values into a larger one |
| 396 | `0x4f866c` | **PIECE** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c345, 3), (ram, 0xd8c344, 1)` | Concatenate two values into a larger one |
| 397 | `0x4f866c` | **COPY** | `(ram, 0xd8c344, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 398 | `0x4f866c` | **COPY** | `(ram, 0xd8c345, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 399 | `0x4f866c` | **COPY** | `(ram, 0xd8c346, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x4f866c` | **COPY** | `(ram, 0xd8c347, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 401 | `0x4f8670` | **PIECE** | `(ram, 0xd8c33a, 2)` | `(ram, 0xd8c33b, 1), (ram, 0xd8c33a, 1)` | Concatenate two values into a larger one |
| 402 | `0x4f8670` | **PIECE** | `(ram, 0xd8c339, 3)` | `(ram, 0xd8c33a, 2), (ram, 0xd8c339, 1)` | Concatenate two values into a larger one |
| 403 | `0x4f8670` | **PIECE** | `(ram, 0xd8c338, 4)` | `(ram, 0xd8c339, 3), (ram, 0xd8c338, 1)` | Concatenate two values into a larger one |
| 404 | `0x4f8670` | **PIECE** | `(ram, 0xd8c337, 5)` | `(ram, 0xd8c338, 4), (ram, 0xd8c337, 1)` | Concatenate two values into a larger one |
| 405 | `0x4f8670` | **PIECE** | `(ram, 0xd8c336, 6)` | `(ram, 0xd8c337, 5), (ram, 0xd8c336, 1)` | Concatenate two values into a larger one |
| 406 | `0x4f8670` | **PIECE** | `(ram, 0xd8c335, 7)` | `(ram, 0xd8c336, 6), (ram, 0xd8c335, 1)` | Concatenate two values into a larger one |
| 407 | `0x4f8670` | **PIECE** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c335, 7), (ram, 0xd8c334, 1)` | Concatenate two values into a larger one |
| 408 | `0x4f8670` | **COPY** | `(ram, 0xd8c334, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 409 | `0x4f8670` | **COPY** | `(ram, 0xd8c335, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 410 | `0x4f8670` | **COPY** | `(ram, 0xd8c336, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 411 | `0x4f8670` | **COPY** | `(ram, 0xd8c337, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 412 | `0x4f8670` | **COPY** | `(ram, 0xd8c338, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 413 | `0x4f8670` | **COPY** | `(ram, 0xd8c339, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 414 | `0x4f8670` | **COPY** | `(ram, 0xd8c33a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 415 | `0x4f8670` | **COPY** | `(ram, 0xd8c33b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 416 | `0x4f8670` | **PIECE** | `(ram, 0xd8c342, 2)` | `(ram, 0xd8c343, 1), (ram, 0xd8c342, 1)` | Concatenate two values into a larger one |
| 417 | `0x4f8670` | **PIECE** | `(ram, 0xd8c341, 3)` | `(ram, 0xd8c342, 2), (ram, 0xd8c341, 1)` | Concatenate two values into a larger one |
| 418 | `0x4f8670` | **PIECE** | `(ram, 0xd8c340, 4)` | `(ram, 0xd8c341, 3), (ram, 0xd8c340, 1)` | Concatenate two values into a larger one |
| 419 | `0x4f8670` | **PIECE** | `(ram, 0xd8c33f, 5)` | `(ram, 0xd8c340, 4), (ram, 0xd8c33f, 1)` | Concatenate two values into a larger one |
| 420 | `0x4f8670` | **PIECE** | `(ram, 0xd8c33e, 6)` | `(ram, 0xd8c33f, 5), (ram, 0xd8c33e, 1)` | Concatenate two values into a larger one |
| 421 | `0x4f8670` | **PIECE** | `(ram, 0xd8c33d, 7)` | `(ram, 0xd8c33e, 6), (ram, 0xd8c33d, 1)` | Concatenate two values into a larger one |
| 422 | `0x4f8670` | **PIECE** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33d, 7), (ram, 0xd8c33c, 1)` | Concatenate two values into a larger one |
| 423 | `0x4f8670` | **COPY** | `(ram, 0xd8c33c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 424 | `0x4f8670` | **COPY** | `(ram, 0xd8c33d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 425 | `0x4f8670` | **COPY** | `(ram, 0xd8c33e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 426 | `0x4f8670` | **COPY** | `(ram, 0xd8c33f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 427 | `0x4f8670` | **COPY** | `(ram, 0xd8c340, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 428 | `0x4f8670` | **COPY** | `(ram, 0xd8c341, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 429 | `0x4f8670` | **COPY** | `(ram, 0xd8c342, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 430 | `0x4f8670` | **COPY** | `(ram, 0xd8c343, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 431 | `0x4f8674` | **PIECE** | `(ram, 0xd8c318, 4)` | `(ram, 0xd8c31a, 2), (ram, 0xd8c318, 2)` | Concatenate two values into a larger one |
| 432 | `0x4f8674` | **PIECE** | `(ram, 0xd8c316, 6)` | `(ram, 0xd8c318, 4), (ram, 0xd8c316, 2)` | Concatenate two values into a larger one |
| 433 | `0x4f8674` | **PIECE** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c316, 6), (ram, 0xd8c314, 2)` | Concatenate two values into a larger one |
| 434 | `0x4f8674` | **COPY** | `(ram, 0xd8c314, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 435 | `0x4f8674` | **COPY** | `(ram, 0xd8c316, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 436 | `0x4f8674` | **COPY** | `(ram, 0xd8c318, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 437 | `0x4f8674` | **COPY** | `(ram, 0xd8c31a, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 438 | `0x4f8674` | **PIECE** | `(ram, 0xd8c310, 4)` | `(ram, 0xd8c312, 2), (ram, 0xd8c310, 2)` | Concatenate two values into a larger one |
| 439 | `0x4f8674` | **PIECE** | `(ram, 0xd8c30e, 6)` | `(ram, 0xd8c310, 4), (ram, 0xd8c30e, 2)` | Concatenate two values into a larger one |
| 440 | `0x4f8674` | **PIECE** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30e, 6), (ram, 0xd8c30c, 2)` | Concatenate two values into a larger one |
| 441 | `0x4f8674` | **COPY** | `(ram, 0xd8c30c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 442 | `0x4f8674` | **COPY** | `(ram, 0xd8c30e, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 443 | `0x4f8674` | **COPY** | `(ram, 0xd8c310, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 444 | `0x4f8674` | **COPY** | `(ram, 0xd8c312, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 445 | `0x4f8674` | **PIECE** | `(ram, 0xd8c328, 4)` | `(ram, 0xd8c32a, 2), (ram, 0xd8c328, 2)` | Concatenate two values into a larger one |
| 446 | `0x4f8674` | **PIECE** | `(ram, 0xd8c326, 6)` | `(ram, 0xd8c328, 4), (ram, 0xd8c326, 2)` | Concatenate two values into a larger one |
| 447 | `0x4f8674` | **PIECE** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c326, 6), (ram, 0xd8c324, 2)` | Concatenate two values into a larger one |
| 448 | `0x4f8674` | **COPY** | `(ram, 0xd8c324, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 449 | `0x4f8674` | **COPY** | `(ram, 0xd8c326, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 450 | `0x4f8674` | **COPY** | `(ram, 0xd8c328, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 451 | `0x4f8674` | **COPY** | `(ram, 0xd8c32a, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 452 | `0x4f8674` | **PIECE** | `(ram, 0xd8c320, 4)` | `(ram, 0xd8c322, 2), (ram, 0xd8c320, 2)` | Concatenate two values into a larger one |
| 453 | `0x4f8674` | **PIECE** | `(ram, 0xd8c31e, 6)` | `(ram, 0xd8c320, 4), (ram, 0xd8c31e, 2)` | Concatenate two values into a larger one |
| 454 | `0x4f8674` | **PIECE** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31e, 6), (ram, 0xd8c31c, 2)` | Concatenate two values into a larger one |
| 455 | `0x4f8674` | **COPY** | `(ram, 0xd8c31c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 456 | `0x4f8674` | **COPY** | `(ram, 0xd8c31e, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 457 | `0x4f8674` | **COPY** | `(ram, 0xd8c320, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 458 | `0x4f8674` | **COPY** | `(ram, 0xd8c322, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 459 | `0x4f8678` | **PIECE** | `(ram, 0xd8c330, 4)` | `(ram, 0xd8c332, 2), (ram, 0xd8c330, 2)` | Concatenate two values into a larger one |
| 460 | `0x4f8678` | **PIECE** | `(ram, 0xd8c32e, 6)` | `(ram, 0xd8c330, 4), (ram, 0xd8c32e, 2)` | Concatenate two values into a larger one |
| 461 | `0x4f8678` | **PIECE** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32e, 6), (ram, 0xd8c32c, 2)` | Concatenate two values into a larger one |
| 462 | `0x4f8678` | **COPY** | `(ram, 0xd8c32c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 463 | `0x4f8678` | **COPY** | `(ram, 0xd8c32e, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 464 | `0x4f8678` | **COPY** | `(ram, 0xd8c330, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 465 | `0x4f8678` | **COPY** | `(ram, 0xd8c332, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 466 | `0x4f8680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 467 | `0x4f8680` | **COPY** | `(ram, 0xd8c2f8, 8)` | `(ram, 0xd8c2f8, 8)` | Direct copy/assignment of a value |
| 468 | `0x4f8680` | **COPY** | `(ram, 0xd8c300, 8)` | `(ram, 0xd8c300, 8)` | Direct copy/assignment of a value |
| 469 | `0x4f8680` | **COPY** | `(ram, 0xd8c308, 4)` | `(ram, 0xd8c308, 4)` | Direct copy/assignment of a value |
| 470 | `0x4f8680` | **COPY** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8)` | Direct copy/assignment of a value |
| 471 | `0x4f8680` | **COPY** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8)` | Direct copy/assignment of a value |
| 472 | `0x4f8680` | **COPY** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8)` | Direct copy/assignment of a value |
| 473 | `0x4f8680` | **COPY** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8)` | Direct copy/assignment of a value |
| 474 | `0x4f8680` | **COPY** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8)` | Direct copy/assignment of a value |
| 475 | `0x4f8680` | **COPY** | `(ram, 0xd8c334, 8)` | `(ram, 0xd8c334, 8)` | Direct copy/assignment of a value |
| 476 | `0x4f8680` | **COPY** | `(ram, 0xd8c33c, 8)` | `(ram, 0xd8c33c, 8)` | Direct copy/assignment of a value |
| 477 | `0x4f8680` | **COPY** | `(ram, 0xd8c344, 4)` | `(ram, 0xd8c344, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1263 | 1307 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 26

## Decompiler AST

Nodes: 958 | Edges: 957

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f850c | — |
| stmt_0 | StmtNode | store | 0x4f851c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f851c | 1 |
| expr_3 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f851c | 2 |
| expr_5 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f851c | 3 |
| expr_7 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f851c | 4 |
| expr_9 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f851c | 5 |
| expr_11 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f851c | 6 |
| expr_13 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f851c | 7 |
| expr_15 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f851c | 8 |
| expr_17 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f851c | 9 |
| expr_19 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f851c | 10 |
| expr_21 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x15, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f851c | 11 |
| expr_23 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f851c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f851c | 13 |
| expr_27 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4f8520 | 14 |
| expr_29 | ExprNode | None (ram, 0x32d040, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f8520 | 15 |
| expr_31 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f8520 | 16 |
| expr_33 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f8520 | 17 |
| expr_35 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x17, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8520 | 18 |
| expr_37 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f8520 | 19 |
| expr_39 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x17, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f8520 | 20 |
| expr_41 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x17, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f8520 | 21 |
| expr_43 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x17, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8520 | 22 |
| expr_45 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x17, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f8520 | 23 |
| expr_47 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x17, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8520 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x17, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f8520 | 25 |
| expr_51 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x17, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f8524 | 26 |
| expr_53 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f8524 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x99c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4f8528 | 28 |
| expr_57 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f8528 | 29 |
| expr_59 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x20, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f8528 | 30 |
| expr_61 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x20, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f8528 | 31 |
| expr_63 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x20, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f8528 | 32 |
| expr_65 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x20, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f8528 | 33 |
| expr_67 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x20, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f8528 | 34 |
| expr_69 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f8528 | 35 |
| expr_71 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x20, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f8528 | 36 |
| expr_73 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f8528 | 37 |
| expr_75 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x20, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f8528 | 38 |
| expr_77 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x20, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f8528 | 39 |
| expr_79 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x20, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f8530 | 40 |
| expr_81 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f8530 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000159, 8), (const, 0x2, 8), (const, 0x99c, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4f8534 | 42 |
| expr_85 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f8534 | 43 |
| expr_87 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x2a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f8534 | 44 |
| expr_89 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x2a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f8534 | 45 |
| expr_91 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x2a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f8534 | 46 |
| expr_93 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x2a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f8534 | 47 |
| expr_95 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x2a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f8534 | 48 |
| expr_97 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x2a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f8534 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x2a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f8534 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x2a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f8534 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x2a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f8534 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x2a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f8534 | 53 |
| expr_107 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x2a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f853c | 54 |
| expr_109 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f853c | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000169, 8), (const, 0x3, 8), (const, 0x99c, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4f8540 | 56 |
| expr_113 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f8540 | 57 |
| expr_115 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f8540 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x34, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f8540 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x34, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f8540 | 60 |
| expr_121 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x34, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f8540 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x34, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f8540 | 62 |
| expr_125 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x34, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f8540 | 63 |
| expr_127 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x34, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f8540 | 64 |
| expr_129 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x34, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f8540 | 65 |
| expr_131 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x34, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f8540 | 66 |
| expr_133 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x34, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f8540 | 67 |
| expr_135 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x34, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f8548 | 68 |
| expr_137 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f8548 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000179, 8), (const, 0x4, 8), (const, 0x99c, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4f854c | 70 |
| expr_141 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f854c | 71 |
| expr_143 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x3e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f854c | 72 |
| expr_145 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x3e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f854c | 73 |
| expr_147 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x3e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f854c | 74 |
| expr_149 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x3e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f854c | 75 |
| expr_151 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x3e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f854c | 76 |
| expr_153 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x3e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f854c | 77 |
| expr_155 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x3e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f854c | 78 |
| expr_157 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x3e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f854c | 79 |
| expr_159 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x3e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f854c | 80 |
| expr_161 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x3e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f854c | 81 |
| expr_163 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x3e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f8554 | 82 |
| expr_165 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f8554 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000189, 8), (const, 0x5, 8), (const, 0x99c, 8) | — | — |
| stmt_168 | StmtNode | call | 0x4f8558 | 84 |
| expr_169 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f8558 | 85 |
| expr_171 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x48, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f8558 | 86 |
| expr_173 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x48, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f8558 | 87 |
| expr_175 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x48, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f8558 | 88 |
| expr_177 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x48, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f8558 | 89 |
| expr_179 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x48, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f8558 | 90 |
| expr_181 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x48, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f8558 | 91 |
| expr_183 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x48, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f8558 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x48, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f8558 | 93 |
| expr_187 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x48, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f8558 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x48, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f8558 | 95 |
| expr_191 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x48, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f8560 | 96 |
| expr_193 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f8560 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000199, 8), (const, 0x6, 8), (const, 0x99c, 8) | — | — |
| stmt_196 | StmtNode | call | 0x4f8564 | 98 |
| expr_197 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f8564 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x52, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f8564 | 100 |
| expr_201 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x52, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f8564 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x52, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f8564 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x52, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f8564 | 103 |
| expr_207 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x52, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f8564 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x52, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f8564 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x52, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f8564 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x52, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f8564 | 107 |
| expr_215 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x52, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f8564 | 108 |
| expr_217 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x52, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f8564 | 109 |
| expr_219 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x52, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f856c | 110 |
| expr_221 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f856c | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a9, 8), (const, 0x7, 8), (const, 0x99c, 8) | — | — |
| stmt_224 | StmtNode | call | 0x4f8570 | 112 |
| expr_225 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f8570 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x5c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f8570 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x5c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f8570 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x5c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f8570 | 116 |
| expr_233 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x5c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f8570 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x5c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f8570 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x5c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f8570 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f8570 | 120 |
| expr_241 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x5c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f8570 | 121 |
| expr_243 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x5c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f8570 | 122 |
| expr_245 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x5c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f8570 | 123 |
| expr_247 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x5c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f8578 | 124 |
| expr_249 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f8578 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001b9, 8), (const, 0x8, 8), (const, 0x99c, 8) | — | — |
| stmt_252 | StmtNode | call | 0x4f857c | 126 |
| expr_253 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f857c | 127 |
| expr_255 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x66, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f857c | 128 |
| expr_257 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x66, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f857c | 129 |
| expr_259 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x66, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f857c | 130 |
| expr_261 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x66, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f857c | 131 |
| expr_263 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x66, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f857c | 132 |
| expr_265 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x66, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f857c | 133 |
| expr_267 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x66, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f857c | 134 |
| expr_269 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x66, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f857c | 135 |
| expr_271 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x66, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f857c | 136 |
| expr_273 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x66, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f857c | 137 |
| expr_275 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x66, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f8584 | 138 |
| expr_277 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f8584 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c9, 8), (const, 0x9, 8), (const, 0x99c, 8) | — | — |
| stmt_280 | StmtNode | call | 0x4f8588 | 140 |
| expr_281 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f8588 | 141 |
| expr_283 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x70, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f8588 | 142 |
| expr_285 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x70, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f8588 | 143 |
| expr_287 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x70, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f8588 | 144 |
| expr_289 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x70, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f8588 | 145 |
| expr_291 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x70, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f8588 | 146 |
| expr_293 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x70, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f8588 | 147 |
| expr_295 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x70, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f8588 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x70, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f8588 | 149 |
| expr_299 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x70, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f8588 | 150 |
| expr_301 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x70, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f8588 | 151 |
| expr_303 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x70, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f8590 | 152 |
| expr_305 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f8590 | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001d9, 8), (const, 0xa, 8), (const, 0x99c, 8) | — | — |
| stmt_308 | StmtNode | call | 0x4f8594 | 154 |
| expr_309 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f8594 | 155 |
| expr_311 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x7a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f8594 | 156 |
| expr_313 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x7a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f8594 | 157 |
| expr_315 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x7a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f8594 | 158 |
| expr_317 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x7a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f8594 | 159 |
| expr_319 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x7a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f8594 | 160 |
| expr_321 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x7a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f8594 | 161 |
| expr_323 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x7a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f8594 | 162 |
| expr_325 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x7a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f8594 | 163 |
| expr_327 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x7a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f8594 | 164 |
| expr_329 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x7a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f8594 | 165 |
| expr_331 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x7a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f859c | 166 |
| expr_333 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f859c | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e9, 8), (const, 0xb, 8), (const, 0x99c, 8) | — | — |
| stmt_336 | StmtNode | call | 0x4f85a0 | 168 |
| expr_337 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f85a0 | 169 |
| expr_339 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x84, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f85a0 | 170 |
| expr_341 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x84, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f85a0 | 171 |
| expr_343 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x84, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f85a0 | 172 |
| expr_345 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x84, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f85a0 | 173 |
| expr_347 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x84, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f85a0 | 174 |
| expr_349 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x84, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f85a0 | 175 |
| expr_351 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x84, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f85a0 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x84, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f85a0 | 177 |
| expr_355 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x84, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f85a0 | 178 |
| expr_357 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x84, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f85a0 | 179 |
| expr_359 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x84, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f85a8 | 180 |
| expr_361 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f85a8 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001f9, 8), (const, 0xc, 8), (const, 0x99c, 8) | — | — |
| stmt_364 | StmtNode | call | 0x4f85ac | 182 |
| expr_365 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f85ac | 183 |
| expr_367 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x8e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f85ac | 184 |
| expr_369 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x8e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f85ac | 185 |
| expr_371 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x8e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f85ac | 186 |
| expr_373 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x8e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f85ac | 187 |
| expr_375 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x8e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f85ac | 188 |
| expr_377 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x8e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f85ac | 189 |
| expr_379 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x8e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f85ac | 190 |
| expr_381 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x8e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f85ac | 191 |
| expr_383 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x8e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f85ac | 192 |
| expr_385 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x8e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4f85ac | 193 |
| expr_387 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x8e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f85b4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f85b4 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000209, 8), (const, 0xd, 8), (const, 0x99c, 8) | — | — |
| stmt_392 | StmtNode | call | 0x4f85b8 | 196 |
| expr_393 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f85b8 | 197 |
| expr_395 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0x98, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f85b8 | 198 |
| expr_397 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0x98, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f85b8 | 199 |
| expr_399 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0x98, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f85b8 | 200 |
| expr_401 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x98, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f85b8 | 201 |
| expr_403 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x98, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f85b8 | 202 |
| expr_405 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x98, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f85b8 | 203 |
| expr_407 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x98, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4f85b8 | 204 |
| expr_409 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x98, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4f85b8 | 205 |
| expr_411 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0x98, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4f85b8 | 206 |
| expr_413 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0x98, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4f85b8 | 207 |
| expr_415 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0x98, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4f85c0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4f85c0 | 209 |
| expr_419 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000219, 8), (const, 0xe, 8), (const, 0x99c, 8) | — | — |
| stmt_420 | StmtNode | call | 0x4f85c4 | 210 |
| expr_421 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4f85c4 | 211 |
| expr_423 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0xa2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4f85c4 | 212 |
| expr_425 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0xa2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4f85c4 | 213 |
| expr_427 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0xa2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4f85c4 | 214 |
| expr_429 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0xa2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4f85c4 | 215 |
| expr_431 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0xa2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4f85c4 | 216 |
| expr_433 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0xa2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4f85c4 | 217 |
| expr_435 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0xa2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4f85c4 | 218 |
| expr_437 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0xa2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4f85c4 | 219 |
| expr_439 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0xa2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4f85c4 | 220 |
| expr_441 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0xa2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4f85c4 | 221 |
| expr_443 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0xa2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4f85cc | 222 |
| expr_445 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4f85cc | 223 |
| expr_447 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000229, 8), (const, 0xf, 8), (const, 0x99c, 8) | — | — |
| stmt_448 | StmtNode | call | 0x4f85d0 | 224 |
| expr_449 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4f85d0 | 225 |
| expr_451 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0xac, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4f85d0 | 226 |
| expr_453 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0xac, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4f85d0 | 227 |
| expr_455 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0xac, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4f85d0 | 228 |
| expr_457 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0xac, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4f85d0 | 229 |
| expr_459 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0xac, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4f85d0 | 230 |
| expr_461 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0xac, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4f85d0 | 231 |
| expr_463 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0xac, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4f85d0 | 232 |
| expr_465 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0xac, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4f85d0 | 233 |
| expr_467 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0xac, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4f85d0 | 234 |
| expr_469 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0xac, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4f85d0 | 235 |
| expr_471 | ExprNode | (ram, 0xd8c344, 4) (ram, 0xd8c344, 4), (const, 0xac, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4f85d8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4f85d8 | 237 |
| expr_475 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000239, 8), (const, 0x10, 8), (const, 0x99c... | — | — |
| stmt_476 | StmtNode | call | 0x4f85dc | 238 |
| expr_477 | ExprNode | None (ram, 0x32d040, 8), (unique, 0x24100, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4f85dc | 239 |
| expr_479 | ExprNode | (ram, 0xd8c2f8, 8) (ram, 0xd8c2f8, 8), (const, 0xb6, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4f85dc | 240 |
| expr_481 | ExprNode | (ram, 0xd8c300, 8) (ram, 0xd8c300, 8), (const, 0xb6, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4f85dc | 241 |
| expr_483 | ExprNode | (ram, 0xd8c308, 4) (ram, 0xd8c308, 4), (const, 0xb6, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4f85dc | 242 |
| expr_485 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0xb6, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4f85dc | 243 |
| expr_487 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0xb6, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4f85dc | 244 |
| expr_489 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0xb6, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4f85dc | 245 |
| expr_491 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0xb6, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x4f85dc | 246 |
| expr_493 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0xb6, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4f85dc | 247 |
| expr_495 | ExprNode | (ram, 0xd8c334, 8) (ram, 0xd8c334, 8), (const, 0xb6, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x4f85dc | 248 |
| expr_497 | ExprNode | (ram, 0xd8c33c, 8) (ram, 0xd8c33c, 8), (const, 0xb6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f851c | *((unique, 0x10000141, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | exact |
| 1 | 0x4f851c | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x15, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x15, 4) | inferred |
| 2 | 0x4f851c | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x15, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x15, 4) | inferred |
| 3 | 0x4f851c | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x15, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x15, 4) | inferred |
| 4 | 0x4f851c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x15, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x15, 4) | inferred |
| 5 | 0x4f851c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x15, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x15, 4) | inferred |
| 6 | 0x4f851c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x15, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x15, 4) | inferred |
| 7 | 0x4f851c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x15, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x15, 4) | inferred |
| 8 | 0x4f851c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x15, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x15, 4) | inferred |
| 9 | 0x4f851c | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x15, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x15, 4) | inferred |
| 10 | 0x4f851c | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x15, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x15, 4) | inferred |
| 11 | 0x4f851c | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x15, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x15, 4) | inferred |
| 12 | 0x4f851c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4f851c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f8520 | (ram, 0x32d040, 8)((register, 0x4000, 8)) |  | (ram, 0x32d040, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4f8520 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x17, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x17, 4) | inferred |
| 16 | 0x4f8520 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x17, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x17, 4) | inferred |
| 17 | 0x4f8520 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x17, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x17, 4) | inferred |
| 18 | 0x4f8520 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x17, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x17, 4) | inferred |
| 19 | 0x4f8520 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x17, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x17, 4) | inferred |
| 20 | 0x4f8520 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x17, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x17, 4) | inferred |
| 21 | 0x4f8520 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x17, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x17, 4) | inferred |
| 22 | 0x4f8520 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x17, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x17, 4) | inferred |
| 23 | 0x4f8520 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x17, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x17, 4) | inferred |
| 24 | 0x4f8520 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x17, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x17, 4) | inferred |
| 25 | 0x4f8520 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x17, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x17, 4) | inferred |
| 26 | 0x4f8524 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4f8524 | (unique, 0x23700, 8) = ptradd((unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x99c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x99c, 8) | inferred |
| 28 | 0x4f8528 | (ram, 0x32d040, 8)((unique, 0x23700, 8)) |  | (ram, 0x32d040, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4f8528 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x20, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x20, 4) | inferred |
| 30 | 0x4f8528 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x20, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x20, 4) | inferred |
| 31 | 0x4f8528 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x20, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x20, 4) | inferred |
| 32 | 0x4f8528 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x20, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x20, 4) | inferred |
| 33 | 0x4f8528 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x20, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x20, 4) | inferred |
| 34 | 0x4f8528 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x20, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x20, 4) | inferred |
| 35 | 0x4f8528 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x20, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x20, 4) | inferred |
| 36 | 0x4f8528 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x20, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x20, 4) | inferred |
| 37 | 0x4f8528 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x20, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x20, 4) | inferred |
| 38 | 0x4f8528 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x20, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x20, 4) | inferred |
| 39 | 0x4f8528 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x20, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x20, 4) | inferred |
| 40 | 0x4f8530 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4f8530 | (unique, 0x24100, 8) = ptradd((unique, 0x10000159, 8), (const, 0x2, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000159, 8), (const, 0x2, 8), (const, 0x99c, 8) | inferred |
| 42 | 0x4f8534 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x4f8534 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x2a, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x2a, 4) | inferred |
| 44 | 0x4f8534 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x2a, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x2a, 4) | inferred |
| 45 | 0x4f8534 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x2a, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x2a, 4) | inferred |
| 46 | 0x4f8534 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x2a, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x2a, 4) | inferred |
| 47 | 0x4f8534 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x2a, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x2a, 4) | inferred |
| 48 | 0x4f8534 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x2a, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x2a, 4) | inferred |
| 49 | 0x4f8534 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x2a, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x2a, 4) | inferred |
| 50 | 0x4f8534 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x2a, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x2a, 4) | inferred |
| 51 | 0x4f8534 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x2a, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x2a, 4) | inferred |
| 52 | 0x4f8534 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x2a, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x2a, 4) | inferred |
| 53 | 0x4f8534 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x2a, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x2a, 4) | inferred |
| 54 | 0x4f853c | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4f853c | (unique, 0x24100, 8) = ptradd((unique, 0x10000169, 8), (const, 0x3, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000169, 8), (const, 0x3, 8), (const, 0x99c, 8) | inferred |
| 56 | 0x4f8540 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 57 | 0x4f8540 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x34, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x34, 4) | inferred |
| 58 | 0x4f8540 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x34, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x34, 4) | inferred |
| 59 | 0x4f8540 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x34, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x34, 4) | inferred |
| 60 | 0x4f8540 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x34, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x34, 4) | inferred |
| 61 | 0x4f8540 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x34, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x34, 4) | inferred |
| 62 | 0x4f8540 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x34, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x34, 4) | inferred |
| 63 | 0x4f8540 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x34, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x34, 4) | inferred |
| 64 | 0x4f8540 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x34, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x34, 4) | inferred |
| 65 | 0x4f8540 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x34, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x34, 4) | inferred |
| 66 | 0x4f8540 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x34, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x34, 4) | inferred |
| 67 | 0x4f8540 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x34, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x34, 4) | inferred |
| 68 | 0x4f8548 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 69 | 0x4f8548 | (unique, 0x24100, 8) = ptradd((unique, 0x10000179, 8), (const, 0x4, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000179, 8), (const, 0x4, 8), (const, 0x99c, 8) | inferred |
| 70 | 0x4f854c | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 71 | 0x4f854c | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x3e, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x3e, 4) | inferred |
| 72 | 0x4f854c | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x3e, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x3e, 4) | inferred |
| 73 | 0x4f854c | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x3e, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x3e, 4) | inferred |
| 74 | 0x4f854c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x3e, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x3e, 4) | inferred |
| 75 | 0x4f854c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x3e, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x3e, 4) | inferred |
| 76 | 0x4f854c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x3e, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x3e, 4) | inferred |
| 77 | 0x4f854c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x3e, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x3e, 4) | inferred |
| 78 | 0x4f854c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x3e, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x3e, 4) | inferred |
| 79 | 0x4f854c | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x3e, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x3e, 4) | inferred |
| 80 | 0x4f854c | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x3e, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x3e, 4) | inferred |
| 81 | 0x4f854c | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x3e, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x3e, 4) | inferred |
| 82 | 0x4f8554 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4f8554 | (unique, 0x24100, 8) = ptradd((unique, 0x10000189, 8), (const, 0x5, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000189, 8), (const, 0x5, 8), (const, 0x99c, 8) | inferred |
| 84 | 0x4f8558 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 85 | 0x4f8558 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x48, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x48, 4) | inferred |
| 86 | 0x4f8558 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x48, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x48, 4) | inferred |
| 87 | 0x4f8558 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x48, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x48, 4) | inferred |
| 88 | 0x4f8558 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x48, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x48, 4) | inferred |
| 89 | 0x4f8558 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x48, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x48, 4) | inferred |
| 90 | 0x4f8558 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x48, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x48, 4) | inferred |
| 91 | 0x4f8558 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x48, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x48, 4) | inferred |
| 92 | 0x4f8558 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x48, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x48, 4) | inferred |
| 93 | 0x4f8558 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x48, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x48, 4) | inferred |
| 94 | 0x4f8558 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x48, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x48, 4) | inferred |
| 95 | 0x4f8558 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x48, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x48, 4) | inferred |
| 96 | 0x4f8560 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 97 | 0x4f8560 | (unique, 0x24100, 8) = ptradd((unique, 0x10000199, 8), (const, 0x6, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000199, 8), (const, 0x6, 8), (const, 0x99c, 8) | inferred |
| 98 | 0x4f8564 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 99 | 0x4f8564 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x52, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x52, 4) | inferred |
| 100 | 0x4f8564 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x52, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x52, 4) | inferred |
| 101 | 0x4f8564 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x52, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x52, 4) | inferred |
| 102 | 0x4f8564 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x52, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x52, 4) | inferred |
| 103 | 0x4f8564 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x52, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x52, 4) | inferred |
| 104 | 0x4f8564 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x52, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x52, 4) | inferred |
| 105 | 0x4f8564 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x52, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x52, 4) | inferred |
| 106 | 0x4f8564 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x52, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x52, 4) | inferred |
| 107 | 0x4f8564 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x52, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x52, 4) | inferred |
| 108 | 0x4f8564 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x52, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x52, 4) | inferred |
| 109 | 0x4f8564 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x52, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x52, 4) | inferred |
| 110 | 0x4f856c | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4f856c | (unique, 0x24100, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x7, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a9, 8), (const, 0x7, 8), (const, 0x99c, 8) | inferred |
| 112 | 0x4f8570 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 113 | 0x4f8570 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x5c, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x5c, 4) | inferred |
| 114 | 0x4f8570 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x5c, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x5c, 4) | inferred |
| 115 | 0x4f8570 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x5c, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x5c, 4) | inferred |
| 116 | 0x4f8570 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x5c, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x5c, 4) | inferred |
| 117 | 0x4f8570 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x5c, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x5c, 4) | inferred |
| 118 | 0x4f8570 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x5c, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x5c, 4) | inferred |
| 119 | 0x4f8570 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x5c, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x5c, 4) | inferred |
| 120 | 0x4f8570 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x5c, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x5c, 4) | inferred |
| 121 | 0x4f8570 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x5c, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x5c, 4) | inferred |
| 122 | 0x4f8570 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x5c, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x5c, 4) | inferred |
| 123 | 0x4f8570 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x5c, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x5c, 4) | inferred |
| 124 | 0x4f8578 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4f8578 | (unique, 0x24100, 8) = ptradd((unique, 0x100001b9, 8), (const, 0x8, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8), (const, 0x99c, 8) | inferred |
| 126 | 0x4f857c | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 127 | 0x4f857c | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x66, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x66, 4) | inferred |
| 128 | 0x4f857c | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x66, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x66, 4) | inferred |
| 129 | 0x4f857c | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x66, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x66, 4) | inferred |
| 130 | 0x4f857c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x66, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x66, 4) | inferred |
| 131 | 0x4f857c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x66, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x66, 4) | inferred |
| 132 | 0x4f857c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x66, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x66, 4) | inferred |
| 133 | 0x4f857c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x66, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x66, 4) | inferred |
| 134 | 0x4f857c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x66, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x66, 4) | inferred |
| 135 | 0x4f857c | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x66, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x66, 4) | inferred |
| 136 | 0x4f857c | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x66, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x66, 4) | inferred |
| 137 | 0x4f857c | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x66, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x66, 4) | inferred |
| 138 | 0x4f8584 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4f8584 | (unique, 0x24100, 8) = ptradd((unique, 0x100001c9, 8), (const, 0x9, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c9, 8), (const, 0x9, 8), (const, 0x99c, 8) | inferred |
| 140 | 0x4f8588 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 141 | 0x4f8588 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x70, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x70, 4) | inferred |
| 142 | 0x4f8588 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x70, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x70, 4) | inferred |
| 143 | 0x4f8588 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x70, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x70, 4) | inferred |
| 144 | 0x4f8588 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x70, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x70, 4) | inferred |
| 145 | 0x4f8588 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x70, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x70, 4) | inferred |
| 146 | 0x4f8588 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x70, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x70, 4) | inferred |
| 147 | 0x4f8588 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x70, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x70, 4) | inferred |
| 148 | 0x4f8588 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x70, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x70, 4) | inferred |
| 149 | 0x4f8588 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x70, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x70, 4) | inferred |
| 150 | 0x4f8588 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x70, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x70, 4) | inferred |
| 151 | 0x4f8588 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x70, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x70, 4) | inferred |
| 152 | 0x4f8590 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4f8590 | (unique, 0x24100, 8) = ptradd((unique, 0x100001d9, 8), (const, 0xa, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d9, 8), (const, 0xa, 8), (const, 0x99c, 8) | inferred |
| 154 | 0x4f8594 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 155 | 0x4f8594 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x7a, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x7a, 4) | inferred |
| 156 | 0x4f8594 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x7a, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x7a, 4) | inferred |
| 157 | 0x4f8594 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x7a, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x7a, 4) | inferred |
| 158 | 0x4f8594 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x7a, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x7a, 4) | inferred |
| 159 | 0x4f8594 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x7a, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x7a, 4) | inferred |
| 160 | 0x4f8594 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x7a, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x7a, 4) | inferred |
| 161 | 0x4f8594 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x7a, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x7a, 4) | inferred |
| 162 | 0x4f8594 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x7a, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x7a, 4) | inferred |
| 163 | 0x4f8594 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x7a, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x7a, 4) | inferred |
| 164 | 0x4f8594 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x7a, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x7a, 4) | inferred |
| 165 | 0x4f8594 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x7a, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x7a, 4) | inferred |
| 166 | 0x4f859c | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 167 | 0x4f859c | (unique, 0x24100, 8) = ptradd((unique, 0x100001e9, 8), (const, 0xb, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e9, 8), (const, 0xb, 8), (const, 0x99c, 8) | inferred |
| 168 | 0x4f85a0 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 169 | 0x4f85a0 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x84, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x84, 4) | inferred |
| 170 | 0x4f85a0 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x84, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x84, 4) | inferred |
| 171 | 0x4f85a0 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x84, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x84, 4) | inferred |
| 172 | 0x4f85a0 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x84, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x84, 4) | inferred |
| 173 | 0x4f85a0 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x84, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x84, 4) | inferred |
| 174 | 0x4f85a0 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x84, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x84, 4) | inferred |
| 175 | 0x4f85a0 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x84, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x84, 4) | inferred |
| 176 | 0x4f85a0 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x84, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x84, 4) | inferred |
| 177 | 0x4f85a0 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x84, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x84, 4) | inferred |
| 178 | 0x4f85a0 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x84, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x84, 4) | inferred |
| 179 | 0x4f85a0 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x84, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x84, 4) | inferred |
| 180 | 0x4f85a8 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 181 | 0x4f85a8 | (unique, 0x24100, 8) = ptradd((unique, 0x100001f9, 8), (const, 0xc, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x100001f9, 8), (const, 0xc, 8), (const, 0x99c, 8) | inferred |
| 182 | 0x4f85ac | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 183 | 0x4f85ac | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x8e, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x8e, 4) | inferred |
| 184 | 0x4f85ac | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x8e, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x8e, 4) | inferred |
| 185 | 0x4f85ac | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x8e, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x8e, 4) | inferred |
| 186 | 0x4f85ac | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x8e, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x8e, 4) | inferred |
| 187 | 0x4f85ac | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x8e, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x8e, 4) | inferred |
| 188 | 0x4f85ac | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x8e, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x8e, 4) | inferred |
| 189 | 0x4f85ac | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x8e, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x8e, 4) | inferred |
| 190 | 0x4f85ac | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x8e, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x8e, 4) | inferred |
| 191 | 0x4f85ac | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x8e, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x8e, 4) | inferred |
| 192 | 0x4f85ac | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x8e, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x8e, 4) | inferred |
| 193 | 0x4f85ac | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x8e, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x8e, 4) | inferred |
| 194 | 0x4f85b4 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 195 | 0x4f85b4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000209, 8), (const, 0xd, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000209, 8), (const, 0xd, 8), (const, 0x99c, 8) | inferred |
| 196 | 0x4f85b8 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 197 | 0x4f85b8 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x98, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x98, 4) | inferred |
| 198 | 0x4f85b8 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x98, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x98, 4) | inferred |
| 199 | 0x4f85b8 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x98, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x98, 4) | inferred |
| 200 | 0x4f85b8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x98, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x98, 4) | inferred |
| 201 | 0x4f85b8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x98, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x98, 4) | inferred |
| 202 | 0x4f85b8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x98, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x98, 4) | inferred |
| 203 | 0x4f85b8 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x98, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x98, 4) | inferred |
| 204 | 0x4f85b8 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x98, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x98, 4) | inferred |
| 205 | 0x4f85b8 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x98, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x98, 4) | inferred |
| 206 | 0x4f85b8 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x98, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x98, 4) | inferred |
| 207 | 0x4f85b8 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x98, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x98, 4) | inferred |
| 208 | 0x4f85c0 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 209 | 0x4f85c0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000219, 8), (const, 0xe, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000219, 8), (const, 0xe, 8), (const, 0x99c, 8) | inferred |
| 210 | 0x4f85c4 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 211 | 0x4f85c4 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xa2, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xa2, 4) | inferred |
| 212 | 0x4f85c4 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xa2, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xa2, 4) | inferred |
| 213 | 0x4f85c4 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xa2, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xa2, 4) | inferred |
| 214 | 0x4f85c4 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xa2, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xa2, 4) | inferred |
| 215 | 0x4f85c4 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xa2, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xa2, 4) | inferred |
| 216 | 0x4f85c4 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xa2, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xa2, 4) | inferred |
| 217 | 0x4f85c4 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xa2, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xa2, 4) | inferred |
| 218 | 0x4f85c4 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xa2, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xa2, 4) | inferred |
| 219 | 0x4f85c4 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xa2, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xa2, 4) | inferred |
| 220 | 0x4f85c4 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xa2, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xa2, 4) | inferred |
| 221 | 0x4f85c4 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xa2, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xa2, 4) | inferred |
| 222 | 0x4f85cc | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 223 | 0x4f85cc | (unique, 0x24100, 8) = ptradd((unique, 0x10000229, 8), (const, 0xf, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000229, 8), (const, 0xf, 8), (const, 0x99c, 8) | inferred |
| 224 | 0x4f85d0 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 225 | 0x4f85d0 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xac, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xac, 4) | inferred |
| 226 | 0x4f85d0 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xac, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xac, 4) | inferred |
| 227 | 0x4f85d0 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xac, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xac, 4) | inferred |
| 228 | 0x4f85d0 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xac, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xac, 4) | inferred |
| 229 | 0x4f85d0 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xac, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xac, 4) | inferred |
| 230 | 0x4f85d0 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xac, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xac, 4) | inferred |
| 231 | 0x4f85d0 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xac, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xac, 4) | inferred |
| 232 | 0x4f85d0 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xac, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xac, 4) | inferred |
| 233 | 0x4f85d0 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xac, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xac, 4) | inferred |
| 234 | 0x4f85d0 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xac, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xac, 4) | inferred |
| 235 | 0x4f85d0 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xac, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xac, 4) | inferred |
| 236 | 0x4f85d8 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 237 | 0x4f85d8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000239, 8), (const, 0x10, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000239, 8), (const, 0x10, 8), (const, 0x99c, 8) | inferred |
| 238 | 0x4f85dc | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 239 | 0x4f85dc | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xb6, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xb6, 4) | inferred |
| 240 | 0x4f85dc | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xb6, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xb6, 4) | inferred |
| 241 | 0x4f85dc | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xb6, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xb6, 4) | inferred |
| 242 | 0x4f85dc | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xb6, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xb6, 4) | inferred |
| 243 | 0x4f85dc | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xb6, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xb6, 4) | inferred |
| 244 | 0x4f85dc | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xb6, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xb6, 4) | inferred |
| 245 | 0x4f85dc | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xb6, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xb6, 4) | inferred |
| 246 | 0x4f85dc | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xb6, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xb6, 4) | inferred |
| 247 | 0x4f85dc | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xb6, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xb6, 4) | inferred |
| 248 | 0x4f85dc | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xb6, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xb6, 4) | inferred |
| 249 | 0x4f85dc | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xb6, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xb6, 4) | inferred |
| 250 | 0x4f85e4 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4f85e4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000249, 8), (const, 0x11, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000249, 8), (const, 0x11, 8), (const, 0x99c, 8) | inferred |
| 252 | 0x4f85e8 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 253 | 0x4f85e8 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xc0, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xc0, 4) | inferred |
| 254 | 0x4f85e8 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xc0, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xc0, 4) | inferred |
| 255 | 0x4f85e8 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xc0, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xc0, 4) | inferred |
| 256 | 0x4f85e8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xc0, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xc0, 4) | inferred |
| 257 | 0x4f85e8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xc0, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xc0, 4) | inferred |
| 258 | 0x4f85e8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xc0, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xc0, 4) | inferred |
| 259 | 0x4f85e8 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xc0, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xc0, 4) | inferred |
| 260 | 0x4f85e8 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xc0, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xc0, 4) | inferred |
| 261 | 0x4f85e8 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xc0, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xc0, 4) | inferred |
| 262 | 0x4f85e8 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xc0, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xc0, 4) | inferred |
| 263 | 0x4f85e8 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xc0, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xc0, 4) | inferred |
| 264 | 0x4f85f0 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 265 | 0x4f85f0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000259, 8), (const, 0x12, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000259, 8), (const, 0x12, 8), (const, 0x99c, 8) | inferred |
| 266 | 0x4f85f4 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 267 | 0x4f85f4 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xca, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xca, 4) | inferred |
| 268 | 0x4f85f4 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xca, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xca, 4) | inferred |
| 269 | 0x4f85f4 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xca, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xca, 4) | inferred |
| 270 | 0x4f85f4 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xca, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xca, 4) | inferred |
| 271 | 0x4f85f4 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xca, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xca, 4) | inferred |
| 272 | 0x4f85f4 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xca, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xca, 4) | inferred |
| 273 | 0x4f85f4 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xca, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xca, 4) | inferred |
| 274 | 0x4f85f4 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xca, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xca, 4) | inferred |
| 275 | 0x4f85f4 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xca, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xca, 4) | inferred |
| 276 | 0x4f85f4 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xca, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xca, 4) | inferred |
| 277 | 0x4f85f4 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xca, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xca, 4) | inferred |
| 278 | 0x4f85fc | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 279 | 0x4f85fc | (unique, 0x24100, 8) = ptradd((unique, 0x10000269, 8), (const, 0x13, 8), (const, 0x99c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000269, 8), (const, 0x13, 8), (const, 0x99c, 8) | inferred |
| 280 | 0x4f8600 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 281 | 0x4f8600 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xd4, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xd4, 4) | inferred |
| 282 | 0x4f8600 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xd4, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xd4, 4) | inferred |
| 283 | 0x4f8600 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xd4, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xd4, 4) | inferred |
| 284 | 0x4f8600 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xd4, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xd4, 4) | inferred |
| 285 | 0x4f8600 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xd4, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xd4, 4) | inferred |
| 286 | 0x4f8600 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xd4, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xd4, 4) | inferred |
| 287 | 0x4f8600 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xd4, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xd4, 4) | inferred |
| 288 | 0x4f8600 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xd4, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xd4, 4) | inferred |
| 289 | 0x4f8600 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xd4, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xd4, 4) | inferred |
| 290 | 0x4f8600 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xd4, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xd4, 4) | inferred |
| 291 | 0x4f8600 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xd4, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xd4, 4) | inferred |
| 292 | 0x4f8608 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1b4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xc1b4, 8) | inferred |
| 293 | 0x4f860c | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 294 | 0x4f860c | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xde, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xde, 4) | inferred |
| 295 | 0x4f860c | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xde, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xde, 4) | inferred |
| 296 | 0x4f860c | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xde, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xde, 4) | inferred |
| 297 | 0x4f860c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xde, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xde, 4) | inferred |
| 298 | 0x4f860c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xde, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xde, 4) | inferred |
| 299 | 0x4f860c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xde, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xde, 4) | inferred |
| 300 | 0x4f860c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xde, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xde, 4) | inferred |
| 301 | 0x4f860c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xde, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xde, 4) | inferred |
| 302 | 0x4f860c | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xde, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xde, 4) | inferred |
| 303 | 0x4f860c | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xde, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xde, 4) | inferred |
| 304 | 0x4f860c | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xde, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xde, 4) | inferred |
| 305 | 0x4f8614 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb50, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xcb50, 8) | inferred |
| 306 | 0x4f8618 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 307 | 0x4f8618 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xe8, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xe8, 4) | inferred |
| 308 | 0x4f8618 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xe8, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xe8, 4) | inferred |
| 309 | 0x4f8618 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xe8, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xe8, 4) | inferred |
| 310 | 0x4f8618 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xe8, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xe8, 4) | inferred |
| 311 | 0x4f8618 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xe8, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xe8, 4) | inferred |
| 312 | 0x4f8618 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xe8, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xe8, 4) | inferred |
| 313 | 0x4f8618 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xe8, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xe8, 4) | inferred |
| 314 | 0x4f8618 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xe8, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xe8, 4) | inferred |
| 315 | 0x4f8618 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xe8, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xe8, 4) | inferred |
| 316 | 0x4f8618 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xe8, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xe8, 4) | inferred |
| 317 | 0x4f8618 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xe8, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xe8, 4) | inferred |
| 318 | 0x4f8620 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4ec, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xd4ec, 8) | inferred |
| 319 | 0x4f8624 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 320 | 0x4f8624 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xf2, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xf2, 4) | inferred |
| 321 | 0x4f8624 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xf2, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xf2, 4) | inferred |
| 322 | 0x4f8624 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xf2, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xf2, 4) | inferred |
| 323 | 0x4f8624 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xf2, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xf2, 4) | inferred |
| 324 | 0x4f8624 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xf2, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xf2, 4) | inferred |
| 325 | 0x4f8624 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xf2, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xf2, 4) | inferred |
| 326 | 0x4f8624 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xf2, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xf2, 4) | inferred |
| 327 | 0x4f8624 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xf2, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xf2, 4) | inferred |
| 328 | 0x4f8624 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xf2, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xf2, 4) | inferred |
| 329 | 0x4f8624 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xf2, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xf2, 4) | inferred |
| 330 | 0x4f8624 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xf2, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xf2, 4) | inferred |
| 331 | 0x4f862c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xde88, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xde88, 8) | inferred |
| 332 | 0x4f8630 | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 333 | 0x4f8630 | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0xfc, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0xfc, 4) | inferred |
| 334 | 0x4f8630 | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0xfc, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0xfc, 4) | inferred |
| 335 | 0x4f8630 | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0xfc, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0xfc, 4) | inferred |
| 336 | 0x4f8630 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0xfc, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0xfc, 4) | inferred |
| 337 | 0x4f8630 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0xfc, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0xfc, 4) | inferred |
| 338 | 0x4f8630 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0xfc, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0xfc, 4) | inferred |
| 339 | 0x4f8630 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0xfc, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0xfc, 4) | inferred |
| 340 | 0x4f8630 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0xfc, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0xfc, 4) | inferred |
| 341 | 0x4f8630 | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0xfc, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0xfc, 4) | inferred |
| 342 | 0x4f8630 | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0xfc, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0xfc, 4) | inferred |
| 343 | 0x4f8630 | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0xfc, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0xfc, 4) | inferred |
| 344 | 0x4f8638 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xe824, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xe824, 8) | inferred |
| 345 | 0x4f863c | (ram, 0x32d040, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d040, 8), (unique, 0x24100, 8) | inferred |
| 346 | 0x4f863c | (ram, 0xd8c2f8, 8) = indirect((ram, 0xd8c2f8, 8), (const, 0x106, 4)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8), (const, 0x106, 4) | inferred |
| 347 | 0x4f863c | (ram, 0xd8c300, 8) = indirect((ram, 0xd8c300, 8), (const, 0x106, 4)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8), (const, 0x106, 4) | inferred |
| 348 | 0x4f863c | (ram, 0xd8c308, 4) = indirect((ram, 0xd8c308, 4), (const, 0x106, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4), (const, 0x106, 4) | inferred |
| 349 | 0x4f863c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x106, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x106, 4) | inferred |
| 350 | 0x4f863c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x106, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x106, 4) | inferred |
| 351 | 0x4f863c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x106, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x106, 4) | inferred |
| 352 | 0x4f863c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x106, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x106, 4) | inferred |
| 353 | 0x4f863c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x106, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x106, 4) | inferred |
| 354 | 0x4f863c | (ram, 0xd8c334, 8) = indirect((ram, 0xd8c334, 8), (const, 0x106, 4)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8), (const, 0x106, 4) | inferred |
| 355 | 0x4f863c | (ram, 0xd8c33c, 8) = indirect((ram, 0xd8c33c, 8), (const, 0x106, 4)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8), (const, 0x106, 4) | inferred |
| 356 | 0x4f863c | (ram, 0xd8c344, 4) = indirect((ram, 0xd8c344, 4), (const, 0x106, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4), (const, 0x106, 4) | inferred |
| 357 | 0x4f8664 | (ram, 0xd8c30a, 2) = piece((ram, 0xd8c30b, 1), (ram, 0xd8c30a, 1)) | (ram, 0xd8c30a, 2) | (ram, 0xd8c30b, 1), (ram, 0xd8c30a, 1) | inferred |
| 358 | 0x4f8664 | (ram, 0xd8c309, 3) = piece((ram, 0xd8c30a, 2), (ram, 0xd8c309, 1)) | (ram, 0xd8c309, 3) | (ram, 0xd8c30a, 2), (ram, 0xd8c309, 1) | inferred |
| 359 | 0x4f8664 | (ram, 0xd8c308, 4) = piece((ram, 0xd8c309, 3), (ram, 0xd8c308, 1)) | (ram, 0xd8c308, 4) | (ram, 0xd8c309, 3), (ram, 0xd8c308, 1) | inferred |
| 360 | 0x4f8664 | (ram, 0xd8c308, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c308, 1) | (const, 0x0, 1) | inferred |
| 361 | 0x4f8664 | (ram, 0xd8c309, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c309, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x4f8664 | (ram, 0xd8c30a, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c30a, 1) | (const, 0x0, 1) | inferred |
| 363 | 0x4f8664 | (ram, 0xd8c30b, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c30b, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x4f8668 | (ram, 0xd8c2fe, 2) = piece((ram, 0xd8c2ff, 1), (ram, 0xd8c2fe, 1)) | (ram, 0xd8c2fe, 2) | (ram, 0xd8c2ff, 1), (ram, 0xd8c2fe, 1) | inferred |
| 365 | 0x4f8668 | (ram, 0xd8c2fd, 3) = piece((ram, 0xd8c2fe, 2), (ram, 0xd8c2fd, 1)) | (ram, 0xd8c2fd, 3) | (ram, 0xd8c2fe, 2), (ram, 0xd8c2fd, 1) | inferred |
| 366 | 0x4f8668 | (ram, 0xd8c2fc, 4) = piece((ram, 0xd8c2fd, 3), (ram, 0xd8c2fc, 1)) | (ram, 0xd8c2fc, 4) | (ram, 0xd8c2fd, 3), (ram, 0xd8c2fc, 1) | inferred |
| 367 | 0x4f8668 | (ram, 0xd8c2fb, 5) = piece((ram, 0xd8c2fc, 4), (ram, 0xd8c2fb, 1)) | (ram, 0xd8c2fb, 5) | (ram, 0xd8c2fc, 4), (ram, 0xd8c2fb, 1) | inferred |
| 368 | 0x4f8668 | (ram, 0xd8c2fa, 6) = piece((ram, 0xd8c2fb, 5), (ram, 0xd8c2fa, 1)) | (ram, 0xd8c2fa, 6) | (ram, 0xd8c2fb, 5), (ram, 0xd8c2fa, 1) | inferred |
| 369 | 0x4f8668 | (ram, 0xd8c2f9, 7) = piece((ram, 0xd8c2fa, 6), (ram, 0xd8c2f9, 1)) | (ram, 0xd8c2f9, 7) | (ram, 0xd8c2fa, 6), (ram, 0xd8c2f9, 1) | inferred |
| 370 | 0x4f8668 | (ram, 0xd8c2f8, 8) = piece((ram, 0xd8c2f9, 7), (ram, 0xd8c2f8, 1)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f9, 7), (ram, 0xd8c2f8, 1) | inferred |
| 371 | 0x4f8668 | (ram, 0xd8c2f8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2f8, 1) | (const, 0x0, 1) | inferred |
| 372 | 0x4f8668 | (ram, 0xd8c2f9, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2f9, 1) | (const, 0x0, 1) | inferred |
| 373 | 0x4f8668 | (ram, 0xd8c2fa, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2fa, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x4f8668 | (ram, 0xd8c2fb, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2fb, 1) | (const, 0x0, 1) | inferred |
| 375 | 0x4f8668 | (ram, 0xd8c2fc, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2fc, 1) | (const, 0x0, 1) | inferred |
| 376 | 0x4f8668 | (ram, 0xd8c2fd, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2fd, 1) | (const, 0x0, 1) | inferred |
| 377 | 0x4f8668 | (ram, 0xd8c2fe, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2fe, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x4f8668 | (ram, 0xd8c2ff, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c2ff, 1) | (const, 0x0, 1) | inferred |
| 379 | 0x4f8668 | (ram, 0xd8c306, 2) = piece((ram, 0xd8c307, 1), (ram, 0xd8c306, 1)) | (ram, 0xd8c306, 2) | (ram, 0xd8c307, 1), (ram, 0xd8c306, 1) | inferred |
| 380 | 0x4f8668 | (ram, 0xd8c305, 3) = piece((ram, 0xd8c306, 2), (ram, 0xd8c305, 1)) | (ram, 0xd8c305, 3) | (ram, 0xd8c306, 2), (ram, 0xd8c305, 1) | inferred |
| 381 | 0x4f8668 | (ram, 0xd8c304, 4) = piece((ram, 0xd8c305, 3), (ram, 0xd8c304, 1)) | (ram, 0xd8c304, 4) | (ram, 0xd8c305, 3), (ram, 0xd8c304, 1) | inferred |
| 382 | 0x4f8668 | (ram, 0xd8c303, 5) = piece((ram, 0xd8c304, 4), (ram, 0xd8c303, 1)) | (ram, 0xd8c303, 5) | (ram, 0xd8c304, 4), (ram, 0xd8c303, 1) | inferred |
| 383 | 0x4f8668 | (ram, 0xd8c302, 6) = piece((ram, 0xd8c303, 5), (ram, 0xd8c302, 1)) | (ram, 0xd8c302, 6) | (ram, 0xd8c303, 5), (ram, 0xd8c302, 1) | inferred |
| 384 | 0x4f8668 | (ram, 0xd8c301, 7) = piece((ram, 0xd8c302, 6), (ram, 0xd8c301, 1)) | (ram, 0xd8c301, 7) | (ram, 0xd8c302, 6), (ram, 0xd8c301, 1) | inferred |
| 385 | 0x4f8668 | (ram, 0xd8c300, 8) = piece((ram, 0xd8c301, 7), (ram, 0xd8c300, 1)) | (ram, 0xd8c300, 8) | (ram, 0xd8c301, 7), (ram, 0xd8c300, 1) | inferred |
| 386 | 0x4f8668 | (ram, 0xd8c300, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c300, 1) | (const, 0x0, 1) | inferred |
| 387 | 0x4f8668 | (ram, 0xd8c301, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c301, 1) | (const, 0x0, 1) | inferred |
| 388 | 0x4f8668 | (ram, 0xd8c302, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c302, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x4f8668 | (ram, 0xd8c303, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c303, 1) | (const, 0x0, 1) | inferred |
| 390 | 0x4f8668 | (ram, 0xd8c304, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c304, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x4f8668 | (ram, 0xd8c305, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c305, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x4f8668 | (ram, 0xd8c306, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c306, 1) | (const, 0x0, 1) | inferred |
| 393 | 0x4f8668 | (ram, 0xd8c307, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c307, 1) | (const, 0x0, 1) | inferred |
| 394 | 0x4f866c | (ram, 0xd8c346, 2) = piece((ram, 0xd8c347, 1), (ram, 0xd8c346, 1)) | (ram, 0xd8c346, 2) | (ram, 0xd8c347, 1), (ram, 0xd8c346, 1) | inferred |
| 395 | 0x4f866c | (ram, 0xd8c345, 3) = piece((ram, 0xd8c346, 2), (ram, 0xd8c345, 1)) | (ram, 0xd8c345, 3) | (ram, 0xd8c346, 2), (ram, 0xd8c345, 1) | inferred |
| 396 | 0x4f866c | (ram, 0xd8c344, 4) = piece((ram, 0xd8c345, 3), (ram, 0xd8c344, 1)) | (ram, 0xd8c344, 4) | (ram, 0xd8c345, 3), (ram, 0xd8c344, 1) | inferred |
| 397 | 0x4f866c | (ram, 0xd8c344, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c344, 1) | (const, 0x0, 1) | inferred |
| 398 | 0x4f866c | (ram, 0xd8c345, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c345, 1) | (const, 0x0, 1) | inferred |
| 399 | 0x4f866c | (ram, 0xd8c346, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c346, 1) | (const, 0x0, 1) | inferred |
| 400 | 0x4f866c | (ram, 0xd8c347, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c347, 1) | (const, 0x0, 1) | inferred |
| 401 | 0x4f8670 | (ram, 0xd8c33a, 2) = piece((ram, 0xd8c33b, 1), (ram, 0xd8c33a, 1)) | (ram, 0xd8c33a, 2) | (ram, 0xd8c33b, 1), (ram, 0xd8c33a, 1) | inferred |
| 402 | 0x4f8670 | (ram, 0xd8c339, 3) = piece((ram, 0xd8c33a, 2), (ram, 0xd8c339, 1)) | (ram, 0xd8c339, 3) | (ram, 0xd8c33a, 2), (ram, 0xd8c339, 1) | inferred |
| 403 | 0x4f8670 | (ram, 0xd8c338, 4) = piece((ram, 0xd8c339, 3), (ram, 0xd8c338, 1)) | (ram, 0xd8c338, 4) | (ram, 0xd8c339, 3), (ram, 0xd8c338, 1) | inferred |
| 404 | 0x4f8670 | (ram, 0xd8c337, 5) = piece((ram, 0xd8c338, 4), (ram, 0xd8c337, 1)) | (ram, 0xd8c337, 5) | (ram, 0xd8c338, 4), (ram, 0xd8c337, 1) | inferred |
| 405 | 0x4f8670 | (ram, 0xd8c336, 6) = piece((ram, 0xd8c337, 5), (ram, 0xd8c336, 1)) | (ram, 0xd8c336, 6) | (ram, 0xd8c337, 5), (ram, 0xd8c336, 1) | inferred |
| 406 | 0x4f8670 | (ram, 0xd8c335, 7) = piece((ram, 0xd8c336, 6), (ram, 0xd8c335, 1)) | (ram, 0xd8c335, 7) | (ram, 0xd8c336, 6), (ram, 0xd8c335, 1) | inferred |
| 407 | 0x4f8670 | (ram, 0xd8c334, 8) = piece((ram, 0xd8c335, 7), (ram, 0xd8c334, 1)) | (ram, 0xd8c334, 8) | (ram, 0xd8c335, 7), (ram, 0xd8c334, 1) | inferred |
| 408 | 0x4f8670 | (ram, 0xd8c334, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c334, 1) | (const, 0x0, 1) | inferred |
| 409 | 0x4f8670 | (ram, 0xd8c335, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c335, 1) | (const, 0x0, 1) | inferred |
| 410 | 0x4f8670 | (ram, 0xd8c336, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c336, 1) | (const, 0x0, 1) | inferred |
| 411 | 0x4f8670 | (ram, 0xd8c337, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c337, 1) | (const, 0x0, 1) | inferred |
| 412 | 0x4f8670 | (ram, 0xd8c338, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c338, 1) | (const, 0x0, 1) | inferred |
| 413 | 0x4f8670 | (ram, 0xd8c339, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c339, 1) | (const, 0x0, 1) | inferred |
| 414 | 0x4f8670 | (ram, 0xd8c33a, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c33a, 1) | (const, 0x0, 1) | inferred |
| 415 | 0x4f8670 | (ram, 0xd8c33b, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c33b, 1) | (const, 0x0, 1) | inferred |
| 416 | 0x4f8670 | (ram, 0xd8c342, 2) = piece((ram, 0xd8c343, 1), (ram, 0xd8c342, 1)) | (ram, 0xd8c342, 2) | (ram, 0xd8c343, 1), (ram, 0xd8c342, 1) | inferred |
| 417 | 0x4f8670 | (ram, 0xd8c341, 3) = piece((ram, 0xd8c342, 2), (ram, 0xd8c341, 1)) | (ram, 0xd8c341, 3) | (ram, 0xd8c342, 2), (ram, 0xd8c341, 1) | inferred |
| 418 | 0x4f8670 | (ram, 0xd8c340, 4) = piece((ram, 0xd8c341, 3), (ram, 0xd8c340, 1)) | (ram, 0xd8c340, 4) | (ram, 0xd8c341, 3), (ram, 0xd8c340, 1) | inferred |
| 419 | 0x4f8670 | (ram, 0xd8c33f, 5) = piece((ram, 0xd8c340, 4), (ram, 0xd8c33f, 1)) | (ram, 0xd8c33f, 5) | (ram, 0xd8c340, 4), (ram, 0xd8c33f, 1) | inferred |
| 420 | 0x4f8670 | (ram, 0xd8c33e, 6) = piece((ram, 0xd8c33f, 5), (ram, 0xd8c33e, 1)) | (ram, 0xd8c33e, 6) | (ram, 0xd8c33f, 5), (ram, 0xd8c33e, 1) | inferred |
| 421 | 0x4f8670 | (ram, 0xd8c33d, 7) = piece((ram, 0xd8c33e, 6), (ram, 0xd8c33d, 1)) | (ram, 0xd8c33d, 7) | (ram, 0xd8c33e, 6), (ram, 0xd8c33d, 1) | inferred |
| 422 | 0x4f8670 | (ram, 0xd8c33c, 8) = piece((ram, 0xd8c33d, 7), (ram, 0xd8c33c, 1)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33d, 7), (ram, 0xd8c33c, 1) | inferred |
| 423 | 0x4f8670 | (ram, 0xd8c33c, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c33c, 1) | (const, 0x0, 1) | inferred |
| 424 | 0x4f8670 | (ram, 0xd8c33d, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c33d, 1) | (const, 0x0, 1) | inferred |
| 425 | 0x4f8670 | (ram, 0xd8c33e, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c33e, 1) | (const, 0x0, 1) | inferred |
| 426 | 0x4f8670 | (ram, 0xd8c33f, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c33f, 1) | (const, 0x0, 1) | inferred |
| 427 | 0x4f8670 | (ram, 0xd8c340, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c340, 1) | (const, 0x0, 1) | inferred |
| 428 | 0x4f8670 | (ram, 0xd8c341, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c341, 1) | (const, 0x0, 1) | inferred |
| 429 | 0x4f8670 | (ram, 0xd8c342, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c342, 1) | (const, 0x0, 1) | inferred |
| 430 | 0x4f8670 | (ram, 0xd8c343, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c343, 1) | (const, 0x0, 1) | inferred |
| 431 | 0x4f8674 | (ram, 0xd8c318, 4) = piece((ram, 0xd8c31a, 2), (ram, 0xd8c318, 2)) | (ram, 0xd8c318, 4) | (ram, 0xd8c31a, 2), (ram, 0xd8c318, 2) | inferred |
| 432 | 0x4f8674 | (ram, 0xd8c316, 6) = piece((ram, 0xd8c318, 4), (ram, 0xd8c316, 2)) | (ram, 0xd8c316, 6) | (ram, 0xd8c318, 4), (ram, 0xd8c316, 2) | inferred |
| 433 | 0x4f8674 | (ram, 0xd8c314, 8) = piece((ram, 0xd8c316, 6), (ram, 0xd8c314, 2)) | (ram, 0xd8c314, 8) | (ram, 0xd8c316, 6), (ram, 0xd8c314, 2) | inferred |
| 434 | 0x4f8674 | (ram, 0xd8c314, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c314, 2) | (const, 0x1, 2) | inferred |
| 435 | 0x4f8674 | (ram, 0xd8c316, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c316, 2) | (const, 0x1, 2) | inferred |
| 436 | 0x4f8674 | (ram, 0xd8c318, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c318, 2) | (const, 0x1, 2) | inferred |
| 437 | 0x4f8674 | (ram, 0xd8c31a, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c31a, 2) | (const, 0x1, 2) | inferred |
| 438 | 0x4f8674 | (ram, 0xd8c310, 4) = piece((ram, 0xd8c312, 2), (ram, 0xd8c310, 2)) | (ram, 0xd8c310, 4) | (ram, 0xd8c312, 2), (ram, 0xd8c310, 2) | inferred |
| 439 | 0x4f8674 | (ram, 0xd8c30e, 6) = piece((ram, 0xd8c310, 4), (ram, 0xd8c30e, 2)) | (ram, 0xd8c30e, 6) | (ram, 0xd8c310, 4), (ram, 0xd8c30e, 2) | inferred |
| 440 | 0x4f8674 | (ram, 0xd8c30c, 8) = piece((ram, 0xd8c30e, 6), (ram, 0xd8c30c, 2)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30e, 6), (ram, 0xd8c30c, 2) | inferred |
| 441 | 0x4f8674 | (ram, 0xd8c30c, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c30c, 2) | (const, 0x1, 2) | inferred |
| 442 | 0x4f8674 | (ram, 0xd8c30e, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c30e, 2) | (const, 0x1, 2) | inferred |
| 443 | 0x4f8674 | (ram, 0xd8c310, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c310, 2) | (const, 0x1, 2) | inferred |
| 444 | 0x4f8674 | (ram, 0xd8c312, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c312, 2) | (const, 0x1, 2) | inferred |
| 445 | 0x4f8674 | (ram, 0xd8c328, 4) = piece((ram, 0xd8c32a, 2), (ram, 0xd8c328, 2)) | (ram, 0xd8c328, 4) | (ram, 0xd8c32a, 2), (ram, 0xd8c328, 2) | inferred |
| 446 | 0x4f8674 | (ram, 0xd8c326, 6) = piece((ram, 0xd8c328, 4), (ram, 0xd8c326, 2)) | (ram, 0xd8c326, 6) | (ram, 0xd8c328, 4), (ram, 0xd8c326, 2) | inferred |
| 447 | 0x4f8674 | (ram, 0xd8c324, 8) = piece((ram, 0xd8c326, 6), (ram, 0xd8c324, 2)) | (ram, 0xd8c324, 8) | (ram, 0xd8c326, 6), (ram, 0xd8c324, 2) | inferred |
| 448 | 0x4f8674 | (ram, 0xd8c324, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c324, 2) | (const, 0x1, 2) | inferred |
| 449 | 0x4f8674 | (ram, 0xd8c326, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c326, 2) | (const, 0x1, 2) | inferred |
| 450 | 0x4f8674 | (ram, 0xd8c328, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c328, 2) | (const, 0x1, 2) | inferred |
| 451 | 0x4f8674 | (ram, 0xd8c32a, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c32a, 2) | (const, 0x1, 2) | inferred |
| 452 | 0x4f8674 | (ram, 0xd8c320, 4) = piece((ram, 0xd8c322, 2), (ram, 0xd8c320, 2)) | (ram, 0xd8c320, 4) | (ram, 0xd8c322, 2), (ram, 0xd8c320, 2) | inferred |
| 453 | 0x4f8674 | (ram, 0xd8c31e, 6) = piece((ram, 0xd8c320, 4), (ram, 0xd8c31e, 2)) | (ram, 0xd8c31e, 6) | (ram, 0xd8c320, 4), (ram, 0xd8c31e, 2) | inferred |
| 454 | 0x4f8674 | (ram, 0xd8c31c, 8) = piece((ram, 0xd8c31e, 6), (ram, 0xd8c31c, 2)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31e, 6), (ram, 0xd8c31c, 2) | inferred |
| 455 | 0x4f8674 | (ram, 0xd8c31c, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c31c, 2) | (const, 0x1, 2) | inferred |
| 456 | 0x4f8674 | (ram, 0xd8c31e, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c31e, 2) | (const, 0x1, 2) | inferred |
| 457 | 0x4f8674 | (ram, 0xd8c320, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c320, 2) | (const, 0x1, 2) | inferred |
| 458 | 0x4f8674 | (ram, 0xd8c322, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c322, 2) | (const, 0x1, 2) | inferred |
| 459 | 0x4f8678 | (ram, 0xd8c330, 4) = piece((ram, 0xd8c332, 2), (ram, 0xd8c330, 2)) | (ram, 0xd8c330, 4) | (ram, 0xd8c332, 2), (ram, 0xd8c330, 2) | inferred |
| 460 | 0x4f8678 | (ram, 0xd8c32e, 6) = piece((ram, 0xd8c330, 4), (ram, 0xd8c32e, 2)) | (ram, 0xd8c32e, 6) | (ram, 0xd8c330, 4), (ram, 0xd8c32e, 2) | inferred |
| 461 | 0x4f8678 | (ram, 0xd8c32c, 8) = piece((ram, 0xd8c32e, 6), (ram, 0xd8c32c, 2)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32e, 6), (ram, 0xd8c32c, 2) | inferred |
| 462 | 0x4f8678 | (ram, 0xd8c32c, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c32c, 2) | (const, 0x1, 2) | inferred |
| 463 | 0x4f8678 | (ram, 0xd8c32e, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c32e, 2) | (const, 0x1, 2) | inferred |
| 464 | 0x4f8678 | (ram, 0xd8c330, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c330, 2) | (const, 0x1, 2) | inferred |
| 465 | 0x4f8678 | (ram, 0xd8c332, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c332, 2) | (const, 0x1, 2) | inferred |
| 466 | 0x4f8680 | return  |  | (const, 0x0, 8) | inferred |
| 467 | 0x4f8680 | (ram, 0xd8c2f8, 8) = copy((ram, 0xd8c2f8, 8)) | (ram, 0xd8c2f8, 8) | (ram, 0xd8c2f8, 8) | inferred |
| 468 | 0x4f8680 | (ram, 0xd8c300, 8) = copy((ram, 0xd8c300, 8)) | (ram, 0xd8c300, 8) | (ram, 0xd8c300, 8) | inferred |
| 469 | 0x4f8680 | (ram, 0xd8c308, 4) = copy((ram, 0xd8c308, 4)) | (ram, 0xd8c308, 4) | (ram, 0xd8c308, 4) | inferred |
| 470 | 0x4f8680 | (ram, 0xd8c30c, 8) = copy((ram, 0xd8c30c, 8)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8) | inferred |
| 471 | 0x4f8680 | (ram, 0xd8c314, 8) = copy((ram, 0xd8c314, 8)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8) | inferred |
| 472 | 0x4f8680 | (ram, 0xd8c31c, 8) = copy((ram, 0xd8c31c, 8)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8) | inferred |
| 473 | 0x4f8680 | (ram, 0xd8c324, 8) = copy((ram, 0xd8c324, 8)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8) | inferred |
| 474 | 0x4f8680 | (ram, 0xd8c32c, 8) = copy((ram, 0xd8c32c, 8)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8) | inferred |
| 475 | 0x4f8680 | (ram, 0xd8c334, 8) = copy((ram, 0xd8c334, 8)) | (ram, 0xd8c334, 8) | (ram, 0xd8c334, 8) | inferred |
| 476 | 0x4f8680 | (ram, 0xd8c33c, 8) = copy((ram, 0xd8c33c, 8)) | (ram, 0xd8c33c, 8) | (ram, 0xd8c33c, 8) | inferred |
| 477 | 0x4f8680 | (ram, 0xd8c344, 4) = copy((ram, 0xd8c344, 4)) | (ram, 0xd8c344, 4) | (ram, 0xd8c344, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f850c\n0x4f8680"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f850c | 0x4f8680 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f850c\n0x4f8683"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f850c | 0x4f8683 | 94 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000141, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDecisionMakerTypes["CDecisionMakerTypes"]
    CDecisionMakerTypes_caller["CDecisionMakerTypes"]
    CDecisionMakerTypes_caller --> CDecisionMakerTypes
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMakerTypes -->|"call"| CDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8520` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8528` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8534` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8540` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f854c` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8558` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8564` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8570` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f857c` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8588` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8594` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85a0` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85ac` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85b8` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85c4` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85d0` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85dc` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85e8` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f85f4` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8600` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f860c` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8618` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8624` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f8630` | No | Yes | CDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x4f863c` | No | Yes | CDecisionMaker |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbc0` | — | — | DATA | No | Yes |
| `0x31962c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x872a68` | — | — | INDIRECTION | No | Yes |
| `0x8b8be8` | — | — | DATA | No | Yes |
| `0x4f750c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | WRITE | Yes | Yes |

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

