# Function: `Init`

> **Qualified Name:** `CCollision::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c2c0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x49c2c0` .. `0x49c373` |

## Function Metadata

**Comment:**

Collision.cpp:812
DWARF DIE: 49d20c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c2c0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: Initialise @ 0x31c0d0 | CColStore
 * TYPE: long * | long
 * TYPE: CLink<CCollisionData_*> * | CLink<CCollisionData_*>
 */

/* Collision.cpp:812
   DWARF DIE: 49d20c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::Init(void)

{
  long *plVar1;
  CLink<CCollisionData_*> *pCVar2;
  CLink<CCollisionData_*> *pCVar3;
  long lVar4;
  long lVar5;
  
                    /* Begin: inline void Init(CLinkList<CCollisionData_*> * this, int32 size) */
  pCVar2 = operator_new__(0x4b0);
  ms_colModelCache.m_lastFreeLink.m_pPrev = pCVar2 + 0x31;
                    /* Begin: inline void Insert(CLink<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink) */
  pCVar2[0x30].m_pNext = ms_colModelCache.m_lastFreeLink.m_pPrev;
  pCVar3 = pCVar2 + 0x30;
  ms_colModelCache.m_firstLink.m_pNext = &ms_colModelCache.m_lastLink;
  pCVar2[0x31].m_pNext = &ms_colModelCache.m_lastFreeLink;
  lVar4 = 0x30;
  ms_colModelCache.m_lastLink.m_pPrev = &ms_colModelCache.m_firstLink;
  ms_colModelCache.m_pStore = pCVar2;
  pCVar2[0x31].m_pPrev = &ms_colModelCache.m_firstFreeLink;
  pCVar2[0x31].m_pPrev = pCVar3;
  lVar5 = 0x478;
  pCVar2[0x30].m_pPrev = &ms_colModelCache.m_firstFreeLink;
  ms_colModelCache.m_firstFreeLink.m_pNext = pCVar3;
  do {
    pCVar2 = ms_colModelCache.m_pStore;
    lVar4 = lVar4 + -1;
    plVar1 = (long *)((long)&(ms_colModelCache.m_pStore)->item + lVar5);
    *plVar1 = (long)pCVar3;
    lVar5 = lVar5 + -0x18;
    pCVar3 = pCVar2 + lVar4;
    pCVar2 = (CLink<CCollisionData_*> *)(plVar1 + -2);
    (ms_colModelCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xa72ef0;
    ms_colModelCache.m_firstFreeLink.m_pNext = pCVar2;
  } while ((int)lVar5 != -8);
  ms_collisionInMemory = LEVEL_GENERIC;
  CColStore::Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x4b0, 8)` | Direct function call |
| 1 | `0x49c2cc` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x49c2cc` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x49c2cc` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x49c2cc` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x49c2cc` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x49c2cc` | **INDIRECT** | `(ram, 0xa72f28, 4)` | `(ram, 0xa72f28, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x49c2d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x49c2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 9 | `0x49c2dc` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x49c2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c2e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x49c2ec` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c2ec` | **PTRSUB** | `(ram, 0xa72ed0, 8)` | `(unique, 0x1000002a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 15 | `0x49c2fc` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x49c2fc` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(unique, 0x23700, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x49c2fc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c2fc` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x49c2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c2fc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c304` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 22 | `0x49c30c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c30c` | **PTRSUB** | `(ram, 0xa72ee0, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 25 | `0x49c310` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49c310` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x49c310` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49c310` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(unique, 0x10000132, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49c310` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c310` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x49c310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c310` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c310` | **COPY** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x49c314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x49c314` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49c314` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49c314` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49c314` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49c314` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x49c314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c318` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x478, 8)` | Direct copy/assignment of a value |
| 42 | `0x49c320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004a, 8)` | Store value to memory address |
| 43 | `0x49c320` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x49c320` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x49c320` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x49c320` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x49c320` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49c320` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x49c320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49c320` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49c324` | **COPY** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x49c328` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x49c328` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x49c328` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x49c328` | **MULTIEQUAL** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x49c328` | **MULTIEQUAL** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x49c328` | **MULTIEQUAL** | `(ram, 0xa72f00, 8)` | `(unique, 0x10000122, 8), (unique, 0x1000012a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x49c328` | **MULTIEQUAL** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (ram, 0xa72f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x49c328` | **MULTIEQUAL** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (ram, 0xa72f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x49c328` | **COPY** | `(unique, 0x10000112, 8)` | `(ram, 0xa72f20, 8)` | Direct copy/assignment of a value |
| 61 | `0x49c32c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 62 | `0x49c330` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(ram, 0xa72f20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49c330` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (register, 0x4060, 8)` | Integer addition |
| 64 | `0x49c330` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 65 | `0x49c330` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 66 | `0x49c334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000152, 8)` | Store value to memory address |
| 67 | `0x49c334` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x49c334` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49c334` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49c334` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49c334` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49c334` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x49c33c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 74 | `0x49c340` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000112, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x49c344` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x49c344` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 77 | `0x49c348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 78 | `0x49c348` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x49c34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 80 | `0x49c34c` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49c34c` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49c34c` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49c34c` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49c34c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49c354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xa72ef0, 8)` | Store value to memory address |
| 86 | `0x49c354` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49c354` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49c354` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49c354` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49c354` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x49c35c` | **CBRANCH** | `` | `(ram, 0x49c328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x49c35c` | **COPY** | `(unique, 0x1000012a, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 93 | `0x49c368` | **COPY** | `(ram, 0xa72f28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x49c370` | **CALL** | `` | `(ram, 0x31c0d0, 8)` | Direct function call |
| 95 | `0x49c370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x49c370` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x49c370` | **COPY** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8)` | Direct copy/assignment of a value |
| 98 | `0x49c370` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x49c370` | **COPY** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 100 | `0x49c370` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(unique, 0x1000012a, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49c370` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 102 | `0x49c370` | **INDIRECT** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49c370` | **COPY** | `(ram, 0xa72f10, 8)` | `(ram, 0xa72f10, 8)` | Direct copy/assignment of a value |
| 104 | `0x49c370` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x49c370` | **COPY** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8)` | Direct copy/assignment of a value |
| 106 | `0x49c370` | **INDIRECT** | `(ram, 0xa72f28, 4)` | `(ram, 0xa72f28, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49c370` | **COPY** | `(ram, 0xa72f28, 4)` | `(ram, 0xa72f28, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (unique, 0x24100, 8) | ? | — | 90 | 313 | 223 |
| pCVar2 | (unique, 0x10000112, 8) | ? | — | 302 | 306 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 9 | 310 | 301 |
| pCVar2 | (register, 0x4080, 8) | ? | — | 108 | 315 | 207 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 70 | 308 | 238 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 175 | 314 | 139 |
| pCVar3 | (register, 0x4070, 8) | ? | — | 175 | 302 | 127 |
| lVar4 | (register, 0x4050, 8) | ? | — | 81 | 178 | 97 |
| lVar4 | (register, 0x4050, 8) | ? | — | 62 | 178 | 116 |
| lVar4 | (register, 0x4050, 8) | ? | — | 81 | 302 | 221 |
| lVar5 | (register, 0x4060, 8) | ? | — | 93 | 301 | 208 |
| lVar5 | (register, 0x4060, 8) | ? | — | 71 | 186 | 115 |
| lVar5 | (register, 0x4060, 8) | ? | — | 93 | 186 | 93 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4048, 8) | 0x49c328 | CAST@0x49c334 |
| lVar4 | (register, 0x4050, 8) | 0x49c328 | INT_ADD@0x49c32c |
| lVar5 | (register, 0x4060, 8) | 0x49c328 | INT_ADD@0x49c330, INT_ADD@0x49c33c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c2c0 | — |
| block_1 | BlockNode | B1 | 0x49c328 | — |
| block_2 | BlockNode | B2 | 0x49c360 | — |
| stmt_0 | StmtNode | call | 0x49c2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x4b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c2cc | 1 |
| expr_3 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c2cc | 2 |
| expr_5 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c2cc | 3 |
| expr_7 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c2cc | 4 |
| expr_9 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c2cc | 5 |
| expr_11 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c2cc | 6 |
| expr_13 | ExprNode | (ram, 0xa72f28, 4) (ram, 0xa72f28, 4), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c2d8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x49c2dc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c2dc | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18... | — | — |
| stmt_20 | StmtNode | assignment | 0x49c2dc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c2ec | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c2ec | 13 |
| expr_27 | ExprNode | (ram, 0xa72ed0, 8) (unique, 0x1000002a, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | store | 0x49c2fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c2fc | 15 |
| expr_31 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c2fc | 16 |
| expr_33 | ExprNode | (ram, 0xa72f10, 8) (unique, 0x23700, 8), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c2fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c2fc | 18 |
| expr_37 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18... | — | — |
| stmt_38 | StmtNode | assignment | 0x49c2fc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c2fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c304 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c30c | 22 |
| expr_45 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c30c | 23 |
| expr_47 | ExprNode | (ram, 0xa72ee0, 8) (unique, 0x1000013a, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x49c310 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c310 | 25 |
| expr_51 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c310 | 26 |
| expr_53 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c310 | 27 |
| expr_55 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c310 | 28 |
| expr_57 | ExprNode | (ram, 0xa72f20, 8) (unique, 0x10000132, 8), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c310 | 29 |
| expr_59 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c310 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18... | — | — |
| stmt_62 | StmtNode | assignment | 0x49c310 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c310 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c310 | 33 |
| expr_67 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x49c314 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c314 | 35 |
| expr_71 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c314 | 36 |
| expr_73 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c314 | 37 |
| expr_75 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c314 | 38 |
| expr_77 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c314 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18... | — | — |
| stmt_80 | StmtNode | assignment | 0x49c314 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c318 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (const, 0x478, 8) | — | — |
| stmt_84 | StmtNode | store | 0x49c320 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c320 | 43 |
| expr_87 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c320 | 44 |
| expr_89 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c320 | 45 |
| expr_91 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c320 | 46 |
| expr_93 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c320 | 47 |
| expr_95 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c320 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18... | — | — |
| stmt_98 | StmtNode | assignment | 0x49c320 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c320 | 50 |
| expr_101 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c324 | 51 |
| expr_103 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c328 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c328 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49c328 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c328 | 55 |
| expr_111 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49c328 | 56 |
| expr_113 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c328 | 57 |
| expr_115 | ExprNode | (ram, 0xa72f00, 8) (unique, 0x10000122, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49c328 | 58 |
| expr_117 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (ram, 0xa72f10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49c328 | 59 |
| expr_119 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (ram, 0xa72f20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49c328 | 60 |
| expr_121 | ExprNode | (unique, 0x10000112, 8) (ram, 0xa72f20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49c32c | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49c330 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e2, 8) (ram, 0xa72f20, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c330 | 63 |
| expr_127 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (register, 0x4060, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49c330 | 64 |
| expr_129 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49c330 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_132 | StmtNode | store | 0x49c334 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000152, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c334 | 67 |
| expr_135 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x5a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c334 | 68 |
| expr_137 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x5a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c334 | 69 |
| expr_139 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x5a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49c334 | 70 |
| expr_141 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x5a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49c334 | 71 |
| expr_143 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x5a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49c334 | 72 |
| expr_145 | ExprNode | (unique, 0x10000152, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c33c | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49c340 | 74 |
| expr_149 | ExprNode | (register, 0x4070, 8) (unique, 0x10000112, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x49c344 | 75 |
| expr_151 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_152 | StmtNode | assignment | 0x49c344 | 76 |
| expr_153 | ExprNode | (register, 0x4080, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49c348 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49c348 | 78 |
| expr_157 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x49c34c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49c34c | 80 |
| expr_161 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x6c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49c34c | 81 |
| expr_163 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x6c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49c34c | 82 |
| expr_165 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x6c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49c34c | 83 |
| expr_167 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x6c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49c34c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72f00, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x49c354 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xa72ef0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49c354 | 86 |
| expr_173 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x70, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49c354 | 87 |
| expr_175 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49c354 | 88 |
| expr_177 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x70, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49c354 | 89 |
| expr_179 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x70, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49c354 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_182 | StmtNode | branch | 0x49c35c | 91 |
| expr_183 | ExprNode | None (ram, 0x49c328, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x49c35c | 92 |
| expr_185 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4080, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49c368 | 93 |
| expr_187 | ExprNode | (ram, 0xa72f28, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x49c370 | 94 |
| expr_189 | ExprNode | None (ram, 0x31c0d0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x49c370 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49c370 | 96 |
| expr_193 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x82, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49c370 | 97 |
| expr_195 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49c370 | 98 |
| expr_197 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49c370 | 99 |
| expr_199 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49c370 | 100 |
| expr_201 | ExprNode | (ram, 0xa72f00, 8) (unique, 0x1000012a, 8), (const, 0x82, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49c370 | 101 |
| expr_203 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49c370 | 102 |
| expr_205 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8), (const, 0x82, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49c370 | 103 |
| expr_207 | ExprNode | (ram, 0xa72f10, 8) (ram, 0xa72f10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49c370 | 104 |
| expr_209 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x82, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49c370 | 105 |
| expr_211 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49c370 | 106 |
| expr_213 | ExprNode | (ram, 0xa72f28, 4) (ram, 0xa72f28, 4), (const, 0x82, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49c370 | 107 |
| expr_215 | ExprNode | (ram, 0xa72f28, 4) (ram, 0xa72f28, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c2cc | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x4b0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x4b0, 8) | inferred |
| 1 | 0x49c2cc | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x9, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x9, 4) | inferred |
| 2 | 0x49c2cc | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x9, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x9, 4) | inferred |
| 3 | 0x49c2cc | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x9, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x9, 4) | inferred |
| 4 | 0x49c2cc | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x9, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x9, 4) | inferred |
| 5 | 0x49c2cc | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x9, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x9, 4) | inferred |
| 6 | 0x49c2cc | (ram, 0xa72f28, 4) = indirect((ram, 0xa72f28, 4), (const, 0x9, 4)) | (ram, 0xa72f28, 4) | (ram, 0xa72f28, 4), (const, 0x9, 4) | inferred |
| 7 | 0x49c2d8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 8 | 0x49c2dc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 9 | 0x49c2dc | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 10 | 0x49c2dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 11 | 0x49c2e0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 12 | 0x49c2ec | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 13 | 0x49c2ec | (ram, 0xa72ed0, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x18, 8)) | (ram, 0xa72ed0, 8) | (unique, 0x1000002a, 8), (const, 0x18, 8) | inferred |
| 14 | 0x49c2fc | *((unique, 0xc200, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005a, 8) | exact |
| 15 | 0x49c2fc | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x34, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x34, 4) | inferred |
| 16 | 0x49c2fc | (ram, 0xa72f10, 8) = indirect((unique, 0x23700, 8), (const, 0x34, 4)) | (ram, 0xa72f10, 8) | (unique, 0x23700, 8), (const, 0x34, 4) | inferred |
| 17 | 0x49c2fc | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 18 | 0x49c2fc | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 19 | 0x49c2fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x10, 8) | inferred |
| 20 | 0x49c2fc | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x48, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x48, 8) | inferred |
| 21 | 0x49c304 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 22 | 0x49c30c | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 23 | 0x49c30c | (ram, 0xa72ee0, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 4)) | (ram, 0xa72ee0, 8) | (unique, 0x1000013a, 8), (const, 0x0, 4) | inferred |
| 24 | 0x49c310 | *((unique, 0xc200, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8) | exact |
| 25 | 0x49c310 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x44, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x44, 4) | inferred |
| 26 | 0x49c310 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x44, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x44, 4) | inferred |
| 27 | 0x49c310 | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x44, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x44, 4) | inferred |
| 28 | 0x49c310 | (ram, 0xa72f20, 8) = indirect((unique, 0x10000132, 8), (const, 0x44, 4)) | (ram, 0xa72f20, 8) | (unique, 0x10000132, 8), (const, 0x44, 4) | inferred |
| 29 | 0x49c310 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 30 | 0x49c310 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 31 | 0x49c310 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x49c310 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x30, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x30, 8) | inferred |
| 33 | 0x49c310 | (unique, 0x10000132, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x49c314 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x49c314 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x46, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x46, 4) | inferred |
| 36 | 0x49c314 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x46, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x46, 4) | inferred |
| 37 | 0x49c314 | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x46, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x46, 4) | inferred |
| 38 | 0x49c314 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x46, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x46, 4) | inferred |
| 39 | 0x49c314 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 40 | 0x49c314 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 41 | 0x49c318 | (register, 0x4060, 8) = copy((const, 0x478, 8)) | (register, 0x4060, 8) | (const, 0x478, 8) | inferred |
| 42 | 0x49c320 | *((unique, 0xc200, 8)) = (unique, 0x1000004a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004a, 8) | exact |
| 43 | 0x49c320 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x4c, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x4c, 4) | inferred |
| 44 | 0x49c320 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x4c, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x4c, 4) | inferred |
| 45 | 0x49c320 | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x4c, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x4c, 4) | inferred |
| 46 | 0x49c320 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x4c, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x4c, 4) | inferred |
| 47 | 0x49c320 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 48 | 0x49c320 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 49 | 0x49c320 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 50 | 0x49c320 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x30, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x30, 8) | inferred |
| 51 | 0x49c324 | (unique, 0x10000122, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x49c328 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 53 | 0x49c328 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 54 | 0x49c328 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 55 | 0x49c328 | (ram, 0xa72ed0, 8) = phi((ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8) | inferred |
| 56 | 0x49c328 | (ram, 0xa72ee0, 8) = phi((ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | inferred |
| 57 | 0x49c328 | (ram, 0xa72f00, 8) = phi((unique, 0x10000122, 8), (unique, 0x1000012a, 8)) | (ram, 0xa72f00, 8) | (unique, 0x10000122, 8), (unique, 0x1000012a, 8) | inferred |
| 58 | 0x49c328 | (ram, 0xa72f10, 8) = phi((ram, 0xa72f10, 8), (ram, 0xa72f10, 8)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (ram, 0xa72f10, 8) | inferred |
| 59 | 0x49c328 | (ram, 0xa72f20, 8) = phi((ram, 0xa72f20, 8), (ram, 0xa72f20, 8)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (ram, 0xa72f20, 8) | inferred |
| 60 | 0x49c328 | (unique, 0x10000112, 8) = copy((ram, 0xa72f20, 8)) | (unique, 0x10000112, 8) | (ram, 0xa72f20, 8) | inferred |
| 61 | 0x49c32c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 62 | 0x49c330 | (unique, 0x100000e2, 8) = ptrsub((ram, 0xa72f20, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (ram, 0xa72f20, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49c330 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (register, 0x4060, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (register, 0x4060, 8) | exact |
| 64 | 0x49c330 | (unique, 0x10000142, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000e2, 8) | inferred |
| 65 | 0x49c330 | (unique, 0x24100, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014a, 8) | inferred |
| 66 | 0x49c334 | *((unique, 0x24100, 8)) = (unique, 0x10000152, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000152, 8) | exact |
| 67 | 0x49c334 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x5a, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x5a, 4) | inferred |
| 68 | 0x49c334 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x5a, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x5a, 4) | inferred |
| 69 | 0x49c334 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x5a, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x5a, 4) | inferred |
| 70 | 0x49c334 | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x5a, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x5a, 4) | inferred |
| 71 | 0x49c334 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x5a, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x5a, 4) | inferred |
| 72 | 0x49c334 | (unique, 0x10000152, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000152, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x49c33c | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffe8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 74 | 0x49c340 | (register, 0x4070, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4070, 8) | (unique, 0x10000112, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 75 | 0x49c344 | (unique, 0x1000015a, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 76 | 0x49c344 | (register, 0x4080, 8) = cast((unique, 0x1000015a, 8)) | (register, 0x4080, 8) | (unique, 0x1000015a, 8) | inferred |
| 77 | 0x49c348 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0xfffffff8, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0xfffffff8, 4) | inferred |
| 78 | 0x49c348 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 79 | 0x49c34c | *((unique, 0xc200, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | exact |
| 80 | 0x49c34c | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x6c, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x6c, 4) | inferred |
| 81 | 0x49c34c | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x6c, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x6c, 4) | inferred |
| 82 | 0x49c34c | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x6c, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x6c, 4) | inferred |
| 83 | 0x49c34c | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x6c, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x6c, 4) | inferred |
| 84 | 0x49c34c | (unique, 0xc200, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72f00, 8), (const, 0x8, 8) | inferred |
| 85 | 0x49c354 | *((unique, 0xcb00, 8)) = (const, 0xa72ef0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xa72ef0, 8) | exact |
| 86 | 0x49c354 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x70, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x70, 4) | inferred |
| 87 | 0x49c354 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x70, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x70, 4) | inferred |
| 88 | 0x49c354 | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x70, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x70, 4) | inferred |
| 89 | 0x49c354 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x70, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x70, 4) | inferred |
| 90 | 0x49c354 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 91 | 0x49c35c | if ((register, 0x108, 1)) goto (ram, 0x49c328, 1) |  | (ram, 0x49c328, 1), (register, 0x108, 1) | inferred |
| 92 | 0x49c35c | (unique, 0x1000012a, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000012a, 8) | (register, 0x4080, 8) | inferred |
| 93 | 0x49c368 | (ram, 0xa72f28, 4) = copy((const, 0x0, 4)) | (ram, 0xa72f28, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x49c370 | (ram, 0x31c0d0, 8)() |  | (ram, 0x31c0d0, 8) | inferred |
| 95 | 0x49c370 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x49c370 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x82, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x82, 4) | inferred |
| 97 | 0x49c370 | (ram, 0xa72ed0, 8) = copy((ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8) | inferred |
| 98 | 0x49c370 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x82, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x82, 4) | inferred |
| 99 | 0x49c370 | (ram, 0xa72ee0, 8) = copy((ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8) | inferred |
| 100 | 0x49c370 | (ram, 0xa72f00, 8) = indirect((unique, 0x1000012a, 8), (const, 0x82, 4)) | (ram, 0xa72f00, 8) | (unique, 0x1000012a, 8), (const, 0x82, 4) | inferred |
| 101 | 0x49c370 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |
| 102 | 0x49c370 | (ram, 0xa72f10, 8) = indirect((ram, 0xa72f10, 8), (const, 0x82, 4)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8), (const, 0x82, 4) | inferred |
| 103 | 0x49c370 | (ram, 0xa72f10, 8) = copy((ram, 0xa72f10, 8)) | (ram, 0xa72f10, 8) | (ram, 0xa72f10, 8) | inferred |
| 104 | 0x49c370 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x82, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x82, 4) | inferred |
| 105 | 0x49c370 | (ram, 0xa72f20, 8) = copy((ram, 0xa72f20, 8)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8) | inferred |
| 106 | 0x49c370 | (ram, 0xa72f28, 4) = indirect((ram, 0xa72f28, 4), (const, 0x82, 4)) | (ram, 0xa72f28, 4) | (ram, 0xa72f28, 4), (const, 0x82, 4) | inferred |
| 107 | 0x49c370 | (ram, 0xa72f28, 4) = copy((ram, 0xa72f28, 4)) | (ram, 0xa72f28, 4) | (ram, 0xa72f28, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x49c2c0\n0x49c324"]
    BB1["Block 1\n0x49c328\n0x49c35c"]
    BB2["Block 2\n0x49c360\n0x49c370"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c2c0 | 0x49c324 | 0 | 1 |
| 1 | 0x49c328 | 0x49c35c | 2 | 2 |
| 2 | 0x49c360 | 0x49c370 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x49c2c0\n0x49c327"]
    BB1["Block 1\n0x49c328\n0x49c35f"]
    BB2["Block 2\n0x49c360\n0x49c373"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c2c0 | 0x49c327 | 26 |
| 1 | 0x49c328 | 0x49c35f | 14 |
| 2 | 0x49c360 | 0x49c373 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31c0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
    Initialise_callee["Initialise"]
    Init -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCollision` | `0x324670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x49c2cc` | No | Yes | operator.new[] |
| `Initialise` | `CColStore` | `0x31c0d0` | `0x49c370` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433e8` | — | — | DATA | No | Yes |
| `0x32467c` | CCollision::Init | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d48` | — | — | INDIRECTION | No | Yes |
| `0x8b0d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCollision::Init | CCollision | WRITE | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

