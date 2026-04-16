# Function: `ReStart`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::ReStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba508` |
| **Signature** | `void ReStart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6ba508` .. `0x6ba6b3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3059
DWARF DIE: de3aaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba508
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: void ReStart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: RemoveDecisionMaker @ 0x6ba100 | CDecisionMakerTypes
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* PedIntelligence.cpp:3059
   DWARF DIE: de3aaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDecisionMakerTypesFileLoader::ReStart(void)

{
  CDecisionMakerTypes *pCVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int8 i@[???]
                       Begin: inline void UnloadDecisionMaker(int iDecisionMakerIndex)
                       Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,10);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0xb);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0xc);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0xd);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0xe);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0xf);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0x10);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0x11);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0x12);
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes::m_pPedDecisionTypes,0x13);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba520` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6ba520` | **CBRANCH** | `` | `(ram, 0x6ba538, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ba520` | **COPY** | `(unique, 0x100001a8, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 3 | `0x6ba528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 4 | `0x6ba528` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6ba530` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6ba530` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6ba534` | **COPY** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x6ba538` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100001a8, 8), (unique, 0x100001b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6ba540` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xa, 4)` | Direct function call |
| 10 | `0x6ba540` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6ba548` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x6ba548` | **CBRANCH** | `` | `(ram, 0x6ba560, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6ba548` | **COPY** | `(unique, 0x10000198, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 14 | `0x6ba550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 15 | `0x6ba550` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6ba558` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x6ba558` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6ba55c` | **COPY** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x6ba560` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000198, 8), (unique, 0x100001a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6ba568` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xb, 4)` | Direct function call |
| 21 | `0x6ba568` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ba570` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x6ba570` | **CBRANCH** | `` | `(ram, 0x6ba588, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ba570` | **COPY** | `(unique, 0x10000188, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 25 | `0x6ba578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 26 | `0x6ba578` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ba580` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x6ba580` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ba584` | **COPY** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x6ba588` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000188, 8), (unique, 0x10000190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6ba590` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xc, 4)` | Direct function call |
| 32 | `0x6ba590` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ba598` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x6ba598` | **CBRANCH** | `` | `(ram, 0x6ba5b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ba598` | **COPY** | `(unique, 0x10000178, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 36 | `0x6ba5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 37 | `0x6ba5a0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6ba5a8` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x6ba5a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6ba5ac` | **COPY** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x6ba5b0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000178, 8), (unique, 0x10000180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6ba5b8` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xd, 4)` | Direct function call |
| 43 | `0x6ba5b8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ba5c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x6ba5c0` | **CBRANCH** | `` | `(ram, 0x6ba5d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ba5c0` | **COPY** | `(unique, 0x10000168, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 47 | `0x6ba5c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 48 | `0x6ba5c8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6ba5d0` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x6ba5d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6ba5d4` | **COPY** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ba5d8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6ba5e0` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xe, 4)` | Direct function call |
| 54 | `0x6ba5e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ba5e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x6ba5e8` | **CBRANCH** | `` | `(ram, 0x6ba600, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6ba5e8` | **COPY** | `(unique, 0x10000158, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 58 | `0x6ba5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 59 | `0x6ba5f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6ba5f8` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x6ba5f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6ba5fc` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x6ba600` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6ba608` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xf, 4)` | Direct function call |
| 65 | `0x6ba608` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6ba610` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x6ba610` | **CBRANCH** | `` | `(ram, 0x6ba628, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6ba610` | **COPY** | `(unique, 0x10000148, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 69 | `0x6ba618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 70 | `0x6ba618` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6ba620` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x6ba620` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ba624` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x6ba628` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000148, 8), (unique, 0x10000150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6ba630` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x10, 4)` | Direct function call |
| 76 | `0x6ba630` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6ba638` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x6ba638` | **CBRANCH** | `` | `(ram, 0x6ba650, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6ba638` | **COPY** | `(unique, 0x10000138, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 80 | `0x6ba640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 81 | `0x6ba640` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ba648` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6ba648` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6ba64c` | **COPY** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x6ba650` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000138, 8), (unique, 0x10000140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6ba658` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x11, 4)` | Direct function call |
| 87 | `0x6ba658` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6ba660` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x6ba660` | **CBRANCH** | `` | `(ram, 0x6ba678, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6ba660` | **COPY** | `(unique, 0x10000128, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 91 | `0x6ba668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 92 | `0x6ba668` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6ba670` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x6ba670` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ba674` | **COPY** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x6ba678` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6ba680` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x12, 4)` | Direct function call |
| 98 | `0x6ba680` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6ba688` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x6ba688` | **CBRANCH** | `` | `(ram, 0x6ba6a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6ba688` | **COPY** | `(unique, 0x10000118, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 102 | `0x6ba690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 103 | `0x6ba690` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6ba698` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x6ba698` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6ba69c` | **COPY** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x6ba6a0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6ba6b0` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x13, 4)` | Direct function call |
| 109 | `0x6ba6b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x6ba6b0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ba6b0` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 28 | 764 | 736 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 44 | 762 | 718 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 60 | 760 | 700 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 758 | 680 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 94 | 756 | 662 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 112 | 754 | 642 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 130 | 752 | 622 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 146 | 750 | 604 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 162 | 748 | 586 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 178 | 746 | 568 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba508 | — |
| block_1 | BlockNode | B1 | 0x6ba524 | — |
| block_2 | BlockNode | B2 | 0x6ba538 | — |
| block_3 | BlockNode | B3 | 0x6ba54c | — |
| block_4 | BlockNode | B4 | 0x6ba560 | — |
| block_5 | BlockNode | B5 | 0x6ba574 | — |
| block_6 | BlockNode | B6 | 0x6ba588 | — |
| block_7 | BlockNode | B7 | 0x6ba59c | — |
| block_8 | BlockNode | B8 | 0x6ba5b0 | — |
| block_9 | BlockNode | B9 | 0x6ba5c4 | — |
| block_10 | BlockNode | B10 | 0x6ba5d8 | — |
| block_11 | BlockNode | B11 | 0x6ba5ec | — |
| block_12 | BlockNode | B12 | 0x6ba600 | — |
| block_13 | BlockNode | B13 | 0x6ba614 | — |
| block_14 | BlockNode | B14 | 0x6ba628 | — |
| block_15 | BlockNode | B15 | 0x6ba63c | — |
| block_16 | BlockNode | B16 | 0x6ba650 | — |
| block_17 | BlockNode | B17 | 0x6ba664 | — |
| block_18 | BlockNode | B18 | 0x6ba678 | — |
| block_19 | BlockNode | B19 | 0x6ba68c | — |
| block_20 | BlockNode | B20 | 0x6ba6a0 | — |
| stmt_0 | StmtNode | assignment | 0x6ba520 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ba520 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ba538, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba520 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a8, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6ba528 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba528 | 4 |
| expr_9 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6ba530 | 5 |
| expr_11 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba530 | 6 |
| expr_13 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ba534 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba538 | 8 |
| expr_17 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100001a8, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6ba540 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ba540 | 10 |
| expr_21 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ba548 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6ba548 | 12 |
| expr_25 | ExprNode | None (ram, 0x6ba560, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ba548 | 13 |
| expr_27 | ExprNode | (unique, 0x10000198, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6ba550 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ba550 | 15 |
| expr_31 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6ba558 | 16 |
| expr_33 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ba558 | 17 |
| expr_35 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ba55c | 18 |
| expr_37 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ba560 | 19 |
| expr_39 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000198, 8), (unique, 0x100001a0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6ba568 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xb, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ba568 | 21 |
| expr_43 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ba570 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ba570 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ba588, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ba570 | 24 |
| expr_49 | ExprNode | (unique, 0x10000188, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6ba578 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ba578 | 26 |
| expr_53 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6ba580 | 27 |
| expr_55 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ba580 | 28 |
| expr_57 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ba584 | 29 |
| expr_59 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ba588 | 30 |
| expr_61 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000188, 8), (unique, 0x10000190, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6ba590 | 31 |
| expr_63 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ba590 | 32 |
| expr_65 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ba598 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ba598 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ba5b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ba598 | 35 |
| expr_71 | ExprNode | (unique, 0x10000178, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6ba5a0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ba5a0 | 37 |
| expr_75 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6ba5a8 | 38 |
| expr_77 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ba5a8 | 39 |
| expr_79 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ba5ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ba5b0 | 41 |
| expr_83 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000178, 8), (unique, 0x10000180, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6ba5b8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ba5b8 | 43 |
| expr_87 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ba5c0 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6ba5c0 | 45 |
| expr_91 | ExprNode | None (ram, 0x6ba5d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ba5c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000168, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6ba5c8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ba5c8 | 48 |
| expr_97 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6ba5d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ba5d0 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x61, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ba5d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ba5d8 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000168, 8), (unique, 0x10000170, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6ba5e0 | 53 |
| expr_107 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xe, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ba5e0 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x69, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ba5e8 | 55 |
| expr_111 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ba5e8 | 56 |
| expr_113 | ExprNode | None (ram, 0x6ba600, 1), (unique, 0x31400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ba5e8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000158, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6ba5f0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ba5f0 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | call | 0x6ba5f8 | 60 |
| expr_121 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ba5f8 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ba5fc | 62 |
| expr_125 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ba600 | 63 |
| expr_127 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000158, 8), (unique, 0x10000160, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6ba608 | 64 |
| expr_129 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ba608 | 65 |
| expr_131 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x7b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ba610 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6ba610 | 67 |
| expr_135 | ExprNode | None (ram, 0x6ba628, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ba610 | 68 |
| expr_137 | ExprNode | (unique, 0x10000148, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6ba618 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ba618 | 70 |
| expr_141 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | call | 0x6ba620 | 71 |
| expr_143 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ba620 | 72 |
| expr_145 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x85, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ba624 | 73 |
| expr_147 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ba628 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000148, 8), (unique, 0x10000150, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6ba630 | 75 |
| expr_151 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x10, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ba630 | 76 |
| expr_153 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ba638 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6ba638 | 78 |
| expr_157 | ExprNode | None (ram, 0x6ba650, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ba638 | 79 |
| expr_159 | ExprNode | (unique, 0x10000138, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6ba640 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ba640 | 81 |
| expr_163 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6ba648 | 82 |
| expr_165 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ba648 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x95, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ba64c | 84 |
| expr_169 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ba650 | 85 |
| expr_171 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000138, 8), (unique, 0x10000140, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6ba658 | 86 |
| expr_173 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x11, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ba658 | 87 |
| expr_175 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ba660 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6ba660 | 89 |
| expr_179 | ExprNode | None (ram, 0x6ba678, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ba660 | 90 |
| expr_181 | ExprNode | (unique, 0x10000128, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6ba668 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ba668 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xa2, 4) | — | — |
| stmt_186 | StmtNode | call | 0x6ba670 | 93 |
| expr_187 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ba670 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xa5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ba674 | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ba678 | 96 |
| expr_193 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000128, 8), (unique, 0x10000130, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6ba680 | 97 |
| expr_195 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x12, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ba680 | 98 |
| expr_197 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ba688 | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6ba688 | 100 |
| expr_201 | ExprNode | None (ram, 0x6ba6a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ba688 | 101 |
| expr_203 | ExprNode | (unique, 0x10000118, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_204 | StmtNode | call | 0x6ba690 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ba690 | 103 |
| expr_207 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xb2, 4) | — | — |
| stmt_208 | StmtNode | call | 0x6ba698 | 104 |
| expr_209 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ba698 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xb5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ba69c | 106 |
| expr_213 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ba6a0 | 107 |
| expr_215 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6ba6b0 | 108 |
| expr_217 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x13, 4) | — | — |
| stmt_218 | StmtNode | return | 0x6ba6b0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ba6b0 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xc7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ba6b0 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba520 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ba520 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba538, 1) |  | (ram, 0x6ba538, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x6ba520 | (unique, 0x100001a8, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100001a8, 8) | (ram, 0xd8c170, 8) | inferred |
| 3 | 0x6ba528 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 4 | 0x6ba528 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x6ba530 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6ba530 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x6ba534 | (unique, 0x100001b0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6ba538 | (ram, 0xd8c170, 8) = phi((unique, 0x100001a8, 8), (unique, 0x100001b0, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100001a8, 8), (unique, 0x100001b0, 8) | inferred |
| 9 | 0x6ba540 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0xa, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xa, 4) | inferred |
| 10 | 0x6ba540 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x25, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x25, 4) | inferred |
| 11 | 0x6ba548 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ba548 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba560, 1) |  | (ram, 0x6ba560, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x6ba548 | (unique, 0x10000198, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000198, 8) | (ram, 0xd8c170, 8) | inferred |
| 14 | 0x6ba550 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 15 | 0x6ba550 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2c, 4) | inferred |
| 16 | 0x6ba558 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6ba558 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x6ba55c | (unique, 0x100001a0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x6ba560 | (ram, 0xd8c170, 8) = phi((unique, 0x10000198, 8), (unique, 0x100001a0, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000198, 8), (unique, 0x100001a0, 8) | inferred |
| 20 | 0x6ba568 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0xb, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xb, 4) | inferred |
| 21 | 0x6ba568 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x35, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x35, 4) | inferred |
| 22 | 0x6ba570 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ba570 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba588, 1) |  | (ram, 0x6ba588, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x6ba570 | (unique, 0x10000188, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000188, 8) | (ram, 0xd8c170, 8) | inferred |
| 25 | 0x6ba578 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 26 | 0x6ba578 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3c, 4) | inferred |
| 27 | 0x6ba580 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6ba580 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x6ba584 | (unique, 0x10000190, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6ba588 | (ram, 0xd8c170, 8) = phi((unique, 0x10000188, 8), (unique, 0x10000190, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000188, 8), (unique, 0x10000190, 8) | inferred |
| 31 | 0x6ba590 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0xc, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xc, 4) | inferred |
| 32 | 0x6ba590 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x47, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x47, 4) | inferred |
| 33 | 0x6ba598 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ba598 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba5b0, 1) |  | (ram, 0x6ba5b0, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x6ba598 | (unique, 0x10000178, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000178, 8) | (ram, 0xd8c170, 8) | inferred |
| 36 | 0x6ba5a0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 37 | 0x6ba5a0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x4e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x4e, 4) | inferred |
| 38 | 0x6ba5a8 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6ba5a8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x51, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x51, 4) | inferred |
| 40 | 0x6ba5ac | (unique, 0x10000180, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x6ba5b0 | (ram, 0xd8c170, 8) = phi((unique, 0x10000178, 8), (unique, 0x10000180, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000178, 8), (unique, 0x10000180, 8) | inferred |
| 42 | 0x6ba5b8 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0xd, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xd, 4) | inferred |
| 43 | 0x6ba5b8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x57, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x57, 4) | inferred |
| 44 | 0x6ba5c0 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ba5c0 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba5d8, 1) |  | (ram, 0x6ba5d8, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x6ba5c0 | (unique, 0x10000168, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000168, 8) | (ram, 0xd8c170, 8) | inferred |
| 47 | 0x6ba5c8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 48 | 0x6ba5c8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5e, 4) | inferred |
| 49 | 0x6ba5d0 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6ba5d0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x61, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x61, 4) | inferred |
| 51 | 0x6ba5d4 | (unique, 0x10000170, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6ba5d8 | (ram, 0xd8c170, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000170, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000168, 8), (unique, 0x10000170, 8) | inferred |
| 53 | 0x6ba5e0 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0xe, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xe, 4) | inferred |
| 54 | 0x6ba5e0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x69, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x69, 4) | inferred |
| 55 | 0x6ba5e8 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6ba5e8 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba600, 1) |  | (ram, 0x6ba600, 1), (unique, 0x31400, 1) | inferred |
| 57 | 0x6ba5e8 | (unique, 0x10000158, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000158, 8) | (ram, 0xd8c170, 8) | inferred |
| 58 | 0x6ba5f0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 59 | 0x6ba5f0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x70, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x70, 4) | inferred |
| 60 | 0x6ba5f8 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x6ba5f8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x73, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x73, 4) | inferred |
| 62 | 0x6ba5fc | (unique, 0x10000160, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x6ba600 | (ram, 0xd8c170, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8) | inferred |
| 64 | 0x6ba608 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0xf, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0xf, 4) | inferred |
| 65 | 0x6ba608 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x7b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x7b, 4) | inferred |
| 66 | 0x6ba610 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ba610 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba628, 1) |  | (ram, 0x6ba628, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x6ba610 | (unique, 0x10000148, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000148, 8) | (ram, 0xd8c170, 8) | inferred |
| 69 | 0x6ba618 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 70 | 0x6ba618 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x82, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x82, 4) | inferred |
| 71 | 0x6ba620 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x6ba620 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x85, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x85, 4) | inferred |
| 73 | 0x6ba624 | (unique, 0x10000150, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x6ba628 | (ram, 0xd8c170, 8) = phi((unique, 0x10000148, 8), (unique, 0x10000150, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000148, 8), (unique, 0x10000150, 8) | inferred |
| 75 | 0x6ba630 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0x10, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x10, 4) | inferred |
| 76 | 0x6ba630 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x8b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x8b, 4) | inferred |
| 77 | 0x6ba638 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ba638 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba650, 1) |  | (ram, 0x6ba650, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x6ba638 | (unique, 0x10000138, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000138, 8) | (ram, 0xd8c170, 8) | inferred |
| 80 | 0x6ba640 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 81 | 0x6ba640 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x92, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x92, 4) | inferred |
| 82 | 0x6ba648 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6ba648 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x95, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x95, 4) | inferred |
| 84 | 0x6ba64c | (unique, 0x10000140, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x6ba650 | (ram, 0xd8c170, 8) = phi((unique, 0x10000138, 8), (unique, 0x10000140, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000138, 8), (unique, 0x10000140, 8) | inferred |
| 86 | 0x6ba658 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0x11, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x11, 4) | inferred |
| 87 | 0x6ba658 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x9b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x9b, 4) | inferred |
| 88 | 0x6ba660 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6ba660 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba678, 1) |  | (ram, 0x6ba678, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x6ba660 | (unique, 0x10000128, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000128, 8) | (ram, 0xd8c170, 8) | inferred |
| 91 | 0x6ba668 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 92 | 0x6ba668 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xa2, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xa2, 4) | inferred |
| 93 | 0x6ba670 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x6ba670 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xa5, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xa5, 4) | inferred |
| 95 | 0x6ba674 | (unique, 0x10000130, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6ba678 | (ram, 0xd8c170, 8) = phi((unique, 0x10000128, 8), (unique, 0x10000130, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000128, 8), (unique, 0x10000130, 8) | inferred |
| 97 | 0x6ba680 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0x12, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x12, 4) | inferred |
| 98 | 0x6ba680 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xab, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xab, 4) | inferred |
| 99 | 0x6ba688 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6ba688 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba6a0, 1) |  | (ram, 0x6ba6a0, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x6ba688 | (unique, 0x10000118, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000118, 8) | (ram, 0xd8c170, 8) | inferred |
| 102 | 0x6ba690 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 103 | 0x6ba690 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xb2, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xb2, 4) | inferred |
| 104 | 0x6ba698 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6ba698 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xb5, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xb5, 4) | inferred |
| 106 | 0x6ba69c | (unique, 0x10000120, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x6ba6a0 | (ram, 0xd8c170, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 108 | 0x6ba6b0 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (const, 0x13, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (const, 0x13, 4) | inferred |
| 109 | 0x6ba6b0 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x6ba6b0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xc7, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xc7, 4) | inferred |
| 111 | 0x6ba6b0 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba508\n0x6ba520"]
    BB1["Block 1\n0x6ba524\n0x6ba534"]
    BB2["Block 2\n0x6ba538\n0x6ba548"]
    BB3["Block 3\n0x6ba54c\n0x6ba55c"]
    BB4["Block 4\n0x6ba560\n0x6ba570"]
    BB5["Block 5\n0x6ba574\n0x6ba584"]
    BB6["Block 6\n0x6ba588\n0x6ba598"]
    BB7["Block 7\n0x6ba59c\n0x6ba5ac"]
    BB8["Block 8\n0x6ba5b0\n0x6ba5c0"]
    BB9["Block 9\n0x6ba5c4\n0x6ba5d4"]
    BB10["Block 10\n0x6ba5d8\n0x6ba5e8"]
    BB11["Block 11\n0x6ba5ec\n0x6ba5fc"]
    BB12["Block 12\n0x6ba600\n0x6ba610"]
    BB13["Block 13\n0x6ba614\n0x6ba624"]
    BB14["Block 14\n0x6ba628\n0x6ba638"]
    BB15["Block 15\n0x6ba63c\n0x6ba64c"]
    BB16["Block 16\n0x6ba650\n0x6ba660"]
    BB17["Block 17\n0x6ba664\n0x6ba674"]
    BB18["Block 18\n0x6ba678\n0x6ba688"]
    BB19["Block 19\n0x6ba68c\n0x6ba69c"]
    BB20["Block 20\n0x6ba6a0\n0x6ba6b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba508 | 0x6ba520 | 0 | 2 |
| 1 | 0x6ba524 | 0x6ba534 | 1 | 1 |
| 2 | 0x6ba538 | 0x6ba548 | 2 | 2 |
| 3 | 0x6ba54c | 0x6ba55c | 1 | 1 |
| 4 | 0x6ba560 | 0x6ba570 | 2 | 2 |
| 5 | 0x6ba574 | 0x6ba584 | 1 | 1 |
| 6 | 0x6ba588 | 0x6ba598 | 2 | 2 |
| 7 | 0x6ba59c | 0x6ba5ac | 1 | 1 |
| 8 | 0x6ba5b0 | 0x6ba5c0 | 2 | 2 |
| 9 | 0x6ba5c4 | 0x6ba5d4 | 1 | 1 |
| 10 | 0x6ba5d8 | 0x6ba5e8 | 2 | 2 |
| 11 | 0x6ba5ec | 0x6ba5fc | 1 | 1 |
| 12 | 0x6ba600 | 0x6ba610 | 2 | 2 |
| 13 | 0x6ba614 | 0x6ba624 | 1 | 1 |
| 14 | 0x6ba628 | 0x6ba638 | 2 | 2 |
| 15 | 0x6ba63c | 0x6ba64c | 1 | 1 |
| 16 | 0x6ba650 | 0x6ba660 | 2 | 2 |
| 17 | 0x6ba664 | 0x6ba674 | 1 | 1 |
| 18 | 0x6ba678 | 0x6ba688 | 2 | 2 |
| 19 | 0x6ba68c | 0x6ba69c | 1 | 1 |
| 20 | 0x6ba6a0 | 0x6ba6b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba508\n0x6ba523"]
    BB1["Block 1\n0x6ba524\n0x6ba537"]
    BB2["Block 2\n0x6ba538\n0x6ba54b"]
    BB3["Block 3\n0x6ba54c\n0x6ba55f"]
    BB4["Block 4\n0x6ba560\n0x6ba573"]
    BB5["Block 5\n0x6ba574\n0x6ba587"]
    BB6["Block 6\n0x6ba588\n0x6ba59b"]
    BB7["Block 7\n0x6ba59c\n0x6ba5af"]
    BB8["Block 8\n0x6ba5b0\n0x6ba5c3"]
    BB9["Block 9\n0x6ba5c4\n0x6ba5d7"]
    BB10["Block 10\n0x6ba5d8\n0x6ba5eb"]
    BB11["Block 11\n0x6ba5ec\n0x6ba5ff"]
    BB12["Block 12\n0x6ba600\n0x6ba613"]
    BB13["Block 13\n0x6ba614\n0x6ba627"]
    BB14["Block 14\n0x6ba628\n0x6ba63b"]
    BB15["Block 15\n0x6ba63c\n0x6ba64f"]
    BB16["Block 16\n0x6ba650\n0x6ba663"]
    BB17["Block 17\n0x6ba664\n0x6ba677"]
    BB18["Block 18\n0x6ba678\n0x6ba68b"]
    BB19["Block 19\n0x6ba68c\n0x6ba69f"]
    BB20["Block 20\n0x6ba6a0\n0x6ba6b3"]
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
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba508 | 0x6ba523 | 7 |
| 1 | 0x6ba524 | 0x6ba537 | 5 |
| 2 | 0x6ba538 | 0x6ba54b | 5 |
| 3 | 0x6ba54c | 0x6ba55f | 5 |
| 4 | 0x6ba560 | 0x6ba573 | 5 |
| 5 | 0x6ba574 | 0x6ba587 | 5 |
| 6 | 0x6ba588 | 0x6ba59b | 5 |
| 7 | 0x6ba59c | 0x6ba5af | 5 |
| 8 | 0x6ba5b0 | 0x6ba5c3 | 5 |
| 9 | 0x6ba5c4 | 0x6ba5d7 | 5 |
| 10 | 0x6ba5d8 | 0x6ba5eb | 5 |
| 11 | 0x6ba5ec | 0x6ba5ff | 5 |
| 12 | 0x6ba600 | 0x6ba613 | 5 |
| 13 | 0x6ba614 | 0x6ba627 | 5 |
| 14 | 0x6ba628 | 0x6ba63b | 5 |
| 15 | 0x6ba63c | 0x6ba64f | 5 |
| 16 | 0x6ba650 | 0x6ba663 | 5 |
| 17 | 0x6ba664 | 0x6ba677 | 5 |
| 18 | 0x6ba678 | 0x6ba68b | 5 |
| 19 | 0x6ba68c | 0x6ba69f | 5 |
| 20 | 0x6ba6a0 | 0x6ba6b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |

## Call Graph

```mermaid
flowchart LR
    ReStart["ReStart"]
    ReStart_caller["ReStart"]
    ReStart_caller --> ReStart
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
    operator_new_callee["operator.new"]
    ReStart -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ReStart -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    ReStart -->|"call"| RemoveDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReStart` | `CDecisionMakerTypesFileLoader` | `0x3209f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba528` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba530` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba540` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba550` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba558` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba568` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba578` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba580` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba590` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba5a0` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba5a8` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba5b8` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba5c8` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba5d0` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba5e0` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba5f0` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba5f8` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba608` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba618` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba620` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba630` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba640` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba648` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba658` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba668` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba670` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba680` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba690` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba698` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba6b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415a8` | — | — | DATA | No | Yes |
| `0x3209fc` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x87da90` | — | — | INDIRECTION | No | Yes |
| `0x8e6268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

