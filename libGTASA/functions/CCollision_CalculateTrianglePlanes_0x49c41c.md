# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CCollision::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c41c` |
| **Signature** | `void CalculateTrianglePlanes(CCollisionData * pColData)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x49c41c` .. `0x49c563` |

## Function Metadata

**Comment:**

Collision.cpp:967
DWARF DIE: 49d3d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c41c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void CalculateTrianglePlanes(CCollisionData * pColData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLinkPtr @ 0x31cb30 | CCollisionData
 * CALLEE: RemoveTrianglePlanes @ 0x330900 | CCollisionData
 * CALLEE: CalculateTrianglePlanes @ 0x31b4d0 | CCollisionData
 * CALLEE: SetLinkPtr @ 0x328960 | CCollisionData
 * TYPE: CLink<CCollisionData_*> * * | CLink<CCollisionData_*>
 * TYPE: CCollisionData * | CCollisionData
 */

/* Collision.cpp:967
   DWARF DIE: 49d3d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::CalculateTrianglePlanes(CCollisionData *pColData)

{
  CLink<CCollisionData_*> **ppCVar1;
  CLink<CCollisionData_*> **ppCVar2;
  CLink<CCollisionData_*> *pCVar3;
  
                    /* Unresolved local var: CLink<CCollisionData_*> * pLink@[???] */
  pCVar3 = ms_colModelCache.m_firstFreeLink.m_pNext;
  if (pColData->m_nNoOfTriangles == 0) {
    return;
  }
  if (pColData->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0) {
    pCVar3 = CCollisionData::GetLinkPtr(pColData);
                    /* Begin: inline void Remove(CLink<CCollisionData_*> * this) */
                    /* Begin: inline void Insert(CLink<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink) */
    pCVar3->m_pNext->m_pPrev = pCVar3->m_pPrev;
    pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
    pCVar3->m_pNext = ms_colModelCache.m_firstLink.m_pNext;
    (ms_colModelCache.m_firstLink.m_pNext)->m_pPrev = pCVar3;
    pCVar3->m_pPrev = &ms_colModelCache.m_firstLink;
    ms_colModelCache.m_firstLink.m_pNext = pCVar3;
    return;
  }
                    /* Begin: inline CLink<CCollisionData_*> * Insert(CLinkList<CCollisionData_*> *
                       this, CCollisionData * * item)
                       Unresolved local var: CLink<CCollisionData_*> * pNewLink@[???] */
  if (ms_colModelCache.m_firstFreeLink.m_pNext != &ms_colModelCache.m_lastFreeLink) {
    ppCVar1 = &(ms_colModelCache.m_firstFreeLink.m_pNext)->m_pPrev;
                    /* Begin: inline void Remove(CLink<CCollisionData_*> * this) */
    ppCVar2 = &(ms_colModelCache.m_firstFreeLink.m_pNext)->m_pNext;
    (ms_colModelCache.m_firstFreeLink.m_pNext)->item = pColData;
    (*ppCVar2)->m_pPrev = *ppCVar1;
    pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink) */
    pCVar3->m_pNext = ms_colModelCache.m_firstLink.m_pNext;
    (ms_colModelCache.m_firstLink.m_pNext)->m_pPrev = pCVar3;
    pCVar3->m_pPrev = &ms_colModelCache.m_firstLink;
    ms_colModelCache.m_firstLink.m_pNext = pCVar3;
    if (pCVar3 != (CLink<CCollisionData_*> *)0x0) goto LAB_0049c544;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: CLink<CCollisionData_*> * pOldLink@[???] */
  pCVar3 = ms_colModelCache.m_lastLink.m_pPrev;
  CCollisionData::RemoveTrianglePlanes((ms_colModelCache.m_lastLink.m_pPrev)->item);
                    /* Begin: inline void Remove(CLinkList<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink)
                       Begin: inline void Remove(CLink<CCollisionData_*> * this) */
                    /* Begin: inline CLink<CCollisionData_*> * Insert(CLinkList<CCollisionData_*> *
                       this, CCollisionData * * item)
                       Unresolved local var: CLink<CCollisionData_*> * pNewLink@[???] */
  pCVar3->m_pNext->m_pPrev = pCVar3->m_pPrev;
  pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink) */
  pCVar3->m_pNext = ms_colModelCache.m_firstFreeLink.m_pNext;
  (ms_colModelCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar3;
  pCVar3->m_pPrev = &ms_colModelCache.m_firstFreeLink;
  ms_colModelCache.m_firstFreeLink.m_pNext = pCVar3;
  if (pCVar3 == &ms_colModelCache.m_lastFreeLink) {
    pCVar3 = (CLink<CCollisionData_*> *)0x0;
  }
  else {
                    /* Begin: inline void Remove(CLink<CCollisionData_*> * this) */
    pCVar3->item = pColData;
    pCVar3->m_pNext->m_pPrev = pCVar3->m_pPrev;
    pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink) */
    pCVar3->m_pNext = ms_colModelCache.m_firstLink.m_pNext;
    (ms_colModelCache.m_firstLink.m_pNext)->m_pPrev = pCVar3;
    pCVar3->m_pPrev = &ms_colModelCache.m_firstLink;
    ms_colModelCache.m_firstLink.m_pNext = pCVar3;
  }
LAB_0049c544:
  CCollisionData::CalculateTrianglePlanes(pColData);
  CCollisionData::SetLinkPtr(pColData,pCVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c41c` | **COPY** | `(unique, 0x100001e6, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 1 | `0x49c430` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x49c430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c434` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x49c434` | **CBRANCH** | `` | `(ram, 0x49c478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49c438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x49c438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c43c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x49c43c` | **CBRANCH** | `` | `(ram, 0x49c488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x49c444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cb30, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x49c444` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49c444` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49c444` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49c448` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x49c448` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x49c448` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c448` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 18 | `0x49c450` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49c450` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49c450` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49c450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c454` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x49c454` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 24 | `0x49c454` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c454` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 27 | `0x49c45c` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49c45c` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49c45c` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49c45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8)` | Store value to memory address |
| 32 | `0x49c464` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49c464` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49c464` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49c464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49c46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x49c46c` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49c46c` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49c46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72ed0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ee, 8)` | Store value to memory address |
| 41 | `0x49c470` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x49c470` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x49c470` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49c470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49c470` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x49c478` | **COPY** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8)` | Direct copy/assignment of a value |
| 47 | `0x49c478` | **COPY** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 48 | `0x49c478` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 49 | `0x49c484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x49c484` | **COPY** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8)` | Direct copy/assignment of a value |
| 51 | `0x49c484` | **COPY** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 52 | `0x49c484` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 53 | `0x49c484` | **COPY** | `(ram, 0xa72ed0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x49c484` | **COPY** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 55 | `0x49c484` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 56 | `0x49c484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x49c498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72f00, 8), (unique, 0x10000066, 8)` | Integer inequality comparison (!=) |
| 58 | `0x49c498` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49c498` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49c49c` | **CBRANCH** | `` | `(ram, 0x49c4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x49c4a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x49c4a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x49c4a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xa72f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49c4a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa72f00, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49c4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x49c4a4` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49c4a4` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x49c4a4` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49c4a4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(ram, 0xa72f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49c4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 71 | `0x49c4a8` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49c4a8` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49c4a8` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49c4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49c4ac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 76 | `0x49c4ac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 77 | `0x49c4ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49c4ac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49c4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 80 | `0x49c4b0` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49c4b0` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49c4b0` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49c4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49c4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8)` | Store value to memory address |
| 85 | `0x49c4b8` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49c4b8` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49c4b8` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49c4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e6, 8)` | Store value to memory address |
| 90 | `0x49c4c0` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49c4c0` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49c4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72ed0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49c4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8)` | Store value to memory address |
| 94 | `0x49c4c4` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49c4c4` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49c4c4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49c4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x49c4c4` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x49c4c8` | **COPY** | `(ram, 0xa72ed0, 8)` | `(unique, 0x100001e6, 8)` | Direct copy/assignment of a value |
| 100 | `0x49c4cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x49c4cc` | **CBRANCH** | `` | `(ram, 0x49c544, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x49c4d0` | **MULTIEQUAL** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x49c4d0` | **MULTIEQUAL** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x49c4d0` | **MULTIEQUAL** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (ram, 0xa72f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x49c4d0` | **COPY** | `(unique, 0x100001de, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 106 | `0x49c4d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 107 | `0x49c4d4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(ram, 0xa72ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49c4d8` | **CALL** | `` | `(ram, 0x330900, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x49c4d8` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x49c4d8` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x49c4d8` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x49c4dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 113 | `0x49c4dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 114 | `0x49c4dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x49c4dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x49c4e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001de, 8), (unique, 0x10000076, 8)` | Integer equality comparison (==) |
| 117 | `0x49c4e0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x49c4e0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x49c4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 120 | `0x49c4e4` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x49c4e4` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x49c4e4` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49c4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x49c4e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 125 | `0x49c4e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 126 | `0x49c4e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49c4e8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x49c4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 129 | `0x49c4ec` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x49c4ec` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x49c4ec` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x49c4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x49c4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8)` | Store value to memory address |
| 134 | `0x49c4f8` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x49c4f8` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49c4f8` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x49c4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49c500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001de, 8)` | Store value to memory address |
| 139 | `0x49c500` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x49c500` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x49c500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49c504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 143 | `0x49c504` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x49c504` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x49c504` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x49c504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49c504` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x49c508` | **COPY** | `(ram, 0xa72f00, 8)` | `(unique, 0x100001de, 8)` | Direct copy/assignment of a value |
| 149 | `0x49c50c` | **CBRANCH** | `` | `(ram, 0x49c540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x49c510` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 151 | `0x49c510` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 152 | `0x49c510` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x49c510` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49c514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 155 | `0x49c514` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x49c514` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49c514` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49c514` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x49c518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 160 | `0x49c518` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x49c518` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x49c518` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49c518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x49c51c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 165 | `0x49c51c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 166 | `0x49c51c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x49c51c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x49c520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 169 | `0x49c520` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x49c520` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49c520` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x49c520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49c528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8)` | Store value to memory address |
| 174 | `0x49c528` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x49c528` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x49c528` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x49c528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x49c530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001de, 8)` | Store value to memory address |
| 179 | `0x49c530` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x49c530` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x49c530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72ed0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x49c534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fe, 8)` | Store value to memory address |
| 183 | `0x49c534` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x49c534` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x49c534` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x49c534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x49c534` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x49c538` | **COPY** | `(ram, 0xa72ed0, 8)` | `(unique, 0x100001de, 8)` | Direct copy/assignment of a value |
| 189 | `0x49c53c` | **BRANCH** | `` | `(ram, 0x49c544, 1)` | Unconditional jump to target address |
| 190 | `0x49c540` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x49c544` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001de, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x49c544` | **MULTIEQUAL** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x49c544` | **MULTIEQUAL** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x49c544` | **MULTIEQUAL** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (ram, 0xa72f00, 8), (ram, 0xa72f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x49c548` | **CALL** | `` | `(ram, 0x31b4d0, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x49c548` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49c548` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49c548` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x49c560` | **CALL** | `` | `(ram, 0x328960, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 200 | `0x49c560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x49c560` | **INDIRECT** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49c560` | **COPY** | `(ram, 0xa72ed0, 8)` | `(ram, 0xa72ed0, 8)` | Direct copy/assignment of a value |
| 203 | `0x49c560` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49c560` | **COPY** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 205 | `0x49c560` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x49c560` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar2 | (unique, 0x48500, 8) | ? | — | 115 | 535 | 420 |
| ppCVar1 | (unique, 0xef00, 8) | ? | — | 113 | 534 | 421 |
| pCVar3 | (unique, 0x100001de, 8) | ? | — | 160 | 566 | 406 |
| pCVar3 | (unique, 0x100001e6, 8) | ? | — | 137 | 567 | 430 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 37 | 532 | 495 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 250 | 370 | 120 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 252 | 370 | 118 |
| pColData | (register, 0x4000, 8) | ? | — | 37 | 523 | 486 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColData | CCollisionData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | 0x49c544 | CALL@0x49c560 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 53

## Decompiler AST

Nodes: 425 | Edges: 424

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c41c | — |
| block_1 | BlockNode | B1 | 0x49c478 | — |
| block_2 | BlockNode | B2 | 0x49c438 | — |
| block_3 | BlockNode | B3 | 0x49c440 | — |
| block_4 | BlockNode | B4 | 0x49c488 | — |
| block_5 | BlockNode | B5 | 0x49c4a0 | — |
| block_6 | BlockNode | B6 | 0x49c4d0 | — |
| block_7 | BlockNode | B7 | 0x49c540 | — |
| block_8 | BlockNode | B8 | 0x49c510 | — |
| block_9 | BlockNode | B9 | 0x49c544 | — |
| stmt_0 | StmtNode | assignment | 0x49c41c | 0 |
| expr_1 | ExprNode | (unique, 0x100001e6, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49c430 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c430 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c434 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x49c434 | 4 |
| expr_9 | ExprNode | None (ram, 0x49c478, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x49c438 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c438 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c43c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x49c43c | 8 |
| expr_17 | ExprNode | None (ram, 0x49c488, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x49c444 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31cb30, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c444 | 10 |
| expr_21 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c444 | 11 |
| expr_23 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c444 | 12 |
| expr_25 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | load | 0x49c448 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x49c448 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c448 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c448 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x49c450 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c450 | 18 |
| expr_37 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c450 | 19 |
| expr_39 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c450 | 20 |
| expr_41 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c450 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x49c454 | 22 |
| expr_45 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x49c454 | 23 |
| expr_47 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c454 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c454 | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x49c45c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c45c | 27 |
| expr_55 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c45c | 28 |
| expr_57 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c45c | 29 |
| expr_59 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c45c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | store | 0x49c464 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c464 | 32 |
| expr_65 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c464 | 33 |
| expr_67 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c464 | 34 |
| expr_69 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c464 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | store | 0x49c46c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c46c | 37 |
| expr_75 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c46c | 38 |
| expr_77 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c46c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72ed0, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x49c470 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c470 | 41 |
| expr_83 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c470 | 42 |
| expr_85 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c470 | 43 |
| expr_87 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c470 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c470 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000036, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c478 | 46 |
| expr_93 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c478 | 47 |
| expr_95 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c478 | 48 |
| expr_97 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_98 | StmtNode | return | 0x49c484 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c484 | 50 |
| expr_101 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c484 | 51 |
| expr_103 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c484 | 52 |
| expr_105 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c484 | 53 |
| expr_107 | ExprNode | (ram, 0xa72ed0, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49c484 | 54 |
| expr_109 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c484 | 55 |
| expr_111 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_112 | StmtNode | return | 0x49c484 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c498 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0xa72f00, 8), (unique, 0x10000066, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49c498 | 58 |
| expr_117 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49c498 | 59 |
| expr_119 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x48, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x49c49c | 60 |
| expr_121 | ExprNode | None (ram, 0x49c4d0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x49c4a0 | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x49c4a0 | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c4a0 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (ram, 0xa72f00, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49c4a0 | 64 |
| expr_129 | ExprNode | (unique, 0x48500, 8) (ram, 0xa72f00, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | store | 0x49c4a4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49c4a4 | 66 |
| expr_133 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c4a4 | 67 |
| expr_135 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c4a4 | 68 |
| expr_137 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c4a4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ee, 8) (ram, 0xa72f00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x49c4a8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x49c4a8 | 71 |
| expr_143 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49c4a8 | 72 |
| expr_145 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x79, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c4a8 | 73 |
| expr_147 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49c4a8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x49c4ac | 75 |
| expr_151 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | load | 0x49c4ac | 76 |
| expr_153 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49c4ac | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49c4ac | 78 |
| expr_157 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001e6, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | store | 0x49c4b0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49c4b0 | 80 |
| expr_161 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x81, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49c4b0 | 81 |
| expr_163 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x81, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49c4b0 | 82 |
| expr_165 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x81, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49c4b0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | store | 0x49c4b8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49c4b8 | 85 |
| expr_171 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49c4b8 | 86 |
| expr_173 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49c4b8 | 87 |
| expr_175 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49c4b8 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | store | 0x49c4c0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49c4c0 | 90 |
| expr_181 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x89, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49c4c0 | 91 |
| expr_183 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x89, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49c4c0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72ed0, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x49c4c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49c4c4 | 94 |
| expr_189 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x8b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49c4c4 | 95 |
| expr_191 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49c4c4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49c4c4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49c4c4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000003e, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49c4c8 | 99 |
| expr_199 | ExprNode | (ram, 0xa72ed0, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49c4cc | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x49c4cc | 101 |
| expr_203 | ExprNode | None (ram, 0x49c544, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x49c4d0 | 102 |
| expr_205 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49c4d0 | 103 |
| expr_207 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49c4d0 | 104 |
| expr_209 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (ram, 0xa72f00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49c4d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001de, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x49c4d4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49c4d4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000012e, 8) (ram, 0xa72ee0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x49c4d8 | 108 |
| expr_217 | ExprNode | None (ram, 0x330900, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49c4d8 | 109 |
| expr_219 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0x95, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49c4d8 | 110 |
| expr_221 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x95, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49c4d8 | 111 |
| expr_223 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x95, 4) | — | — |
| stmt_224 | StmtNode | load | 0x49c4dc | 112 |
| expr_225 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_226 | StmtNode | load | 0x49c4dc | 113 |
| expr_227 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x49c4dc | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49c4dc | 115 |
| expr_231 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x49c4e0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x100001de, 8), (unique, 0x10000076, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49c4e0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49c4e0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x48, 8) | — | — |
| stmt_238 | StmtNode | store | 0x49c4e4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x49c4e4 | 120 |
| expr_241 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xa6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49c4e4 | 121 |
| expr_243 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xa6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49c4e4 | 122 |
| expr_245 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xa6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49c4e4 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x49c4e8 | 124 |
| expr_249 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_250 | StmtNode | load | 0x49c4e8 | 125 |
| expr_251 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49c4e8 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49c4e8 | 127 |
| expr_255 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | store | 0x49c4ec | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49c4ec | 129 |
| expr_259 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49c4ec | 130 |
| expr_261 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xae, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49c4ec | 131 |
| expr_263 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49c4ec | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | store | 0x49c4f8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49c4f8 | 134 |
| expr_269 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xb9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49c4f8 | 135 |
| expr_271 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49c4f8 | 136 |
| expr_273 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49c4f8 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | store | 0x49c500 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001de, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49c500 | 139 |
| expr_279 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xbd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49c500 | 140 |
| expr_281 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xbd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49c500 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72f00, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x49c504 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x49c504 | 143 |
| expr_287 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xbf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49c504 | 144 |
| expr_289 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xbf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49c504 | 145 |
| expr_291 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49c504 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49c504 | 147 |
| expr_295 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x49c508 | 148 |
| expr_297 | ExprNode | (ram, 0xa72f00, 8) (unique, 0x100001de, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x49c50c | 149 |
| expr_299 | ExprNode | None (ram, 0x49c540, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x49c510 | 150 |
| expr_301 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_302 | StmtNode | load | 0x49c510 | 151 |
| expr_303 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49c510 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49c510 | 153 |
| expr_307 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | store | 0x49c514 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49c514 | 155 |
| expr_311 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49c514 | 156 |
| expr_313 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49c514 | 157 |
| expr_315 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49c514 | 158 |
| expr_317 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x49c518 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x49c518 | 160 |
| expr_321 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xcc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49c518 | 161 |
| expr_323 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xcc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49c518 | 162 |
| expr_325 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xcc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49c518 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x49c51c | 164 |
| expr_329 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_330 | StmtNode | load | 0x49c51c | 165 |
| expr_331 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49c51c | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x49c51c | 167 |
| expr_335 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | store | 0x49c520 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49c520 | 169 |
| expr_339 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49c520 | 170 |
| expr_341 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49c520 | 171 |
| expr_343 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xd4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49c520 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | store | 0x49c528 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49c528 | 174 |
| expr_349 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xd8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49c528 | 175 |
| expr_351 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xd8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x49c528 | 176 |
| expr_353 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xd8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49c528 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | store | 0x49c530 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001de, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x49c530 | 179 |
| expr_359 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xdc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49c530 | 180 |
| expr_361 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xdc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49c530 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72ed0, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x49c534 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x49c534 | 183 |
| expr_367 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xde, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49c534 | 184 |
| expr_369 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xde, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49c534 | 185 |
| expr_371 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x49c534 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x49c534 | 187 |
| expr_375 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000046, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49c538 | 188 |
| expr_377 | ExprNode | (ram, 0xa72ed0, 8) (unique, 0x100001de, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x49c53c | 189 |
| expr_379 | ExprNode | None (ram, 0x49c544, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x49c540 | 190 |
| expr_381 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49c544 | 191 |
| expr_383 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001e6, 8), (unique, 0x100001de, 8), (regi... | — | — |
| stmt_384 | StmtNode | assignment | 0x49c544 | 192 |
| expr_385 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49c544 | 193 |
| expr_387 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x49c544 | 194 |
| expr_389 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (ram, 0xa72f00, 8), (ram, 0xa72f00, 8) | — | — |
| stmt_390 | StmtNode | call | 0x49c548 | 195 |
| expr_391 | ExprNode | None (ram, 0x31b4d0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x49c548 | 196 |
| expr_393 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xe4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49c548 | 197 |
| expr_395 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xe4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49c548 | 198 |
| expr_397 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xe4, 4) | — | — |
| stmt_398 | StmtNode | call | 0x49c560 | 199 |
| expr_399 | ExprNode | None (ram, 0x328960, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_400 | StmtNode | return | 0x49c560 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49c560 | 201 |
| expr_403 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8), (const, 0xfa, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49c560 | 202 |
| expr_405 | ExprNode | (ram, 0xa72ed0, 8) (ram, 0xa72ed0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x49c560 | 203 |
| expr_407 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0xfa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49c560 | 204 |
| expr_409 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x49c560 | 205 |
| expr_411 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0xfa, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49c560 | 206 |
| expr_413 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c41c | (unique, 0x100001e6, 8) = copy((ram, 0xa72f00, 8)) | (unique, 0x100001e6, 8) | (ram, 0xa72f00, 8) | inferred |
| 1 | 0x49c430 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x49c430 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x49c434 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 4 | 0x49c434 | if ((unique, 0x31500, 1)) goto (ram, 0x49c478, 1) |  | (ram, 0x49c478, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x49c438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x49c438 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x49c43c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c43c | if ((unique, 0x31600, 1)) goto (ram, 0x49c488, 1) |  | (ram, 0x49c488, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x49c444 | (register, 0x4000, 8) = (ram, 0x31cb30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31cb30, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x49c444 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x25, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x49c444 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x25, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x25, 4) | inferred |
| 12 | 0x49c444 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x25, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x25, 4) | inferred |
| 13 | 0x49c448 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x49c448 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x49c448 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x49c448 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x49c450 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 18 | 0x49c450 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x2e, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x49c450 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x2e, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x49c450 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x2e, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x2e, 4) | inferred |
| 21 | 0x49c450 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 22 | 0x49c454 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x49c454 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 24 | 0x49c454 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x49c454 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x49c45c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 27 | 0x49c45c | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x38, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x38, 4) | inferred |
| 28 | 0x49c45c | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x38, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x38, 4) | inferred |
| 29 | 0x49c45c | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x38, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x38, 4) | inferred |
| 30 | 0x49c45c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 31 | 0x49c464 | *((unique, 0xc200, 8)) = (ram, 0xa72ed0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8) | exact |
| 32 | 0x49c464 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x3c, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x49c464 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x3c, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x49c464 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x3c, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x3c, 4) | inferred |
| 35 | 0x49c464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x49c46c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 37 | 0x49c46c | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x40, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x40, 4) | inferred |
| 38 | 0x49c46c | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x40, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x40, 4) | inferred |
| 39 | 0x49c46c | (unique, 0xc200, 8) = ptrsub((ram, 0xa72ed0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72ed0, 8), (const, 0x8, 8) | inferred |
| 40 | 0x49c470 | *((unique, 0xc200, 8)) = (unique, 0x100001ee, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ee, 8) | exact |
| 41 | 0x49c470 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x42, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x42, 4) | inferred |
| 42 | 0x49c470 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x42, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x42, 4) | inferred |
| 43 | 0x49c470 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 44 | 0x49c470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x49c470 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 4)) | (unique, 0x100001ee, 8) | (unique, 0x10000036, 8), (const, 0x0, 4) | inferred |
| 46 | 0x49c478 | (ram, 0xa72ed0, 8) = copy((ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8) | inferred |
| 47 | 0x49c478 | (ram, 0xa72ee0, 8) = copy((ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8) | inferred |
| 48 | 0x49c478 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |
| 49 | 0x49c484 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x49c484 | (ram, 0xa72ed0, 8) = copy((ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8) | inferred |
| 51 | 0x49c484 | (ram, 0xa72ee0, 8) = copy((ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8) | inferred |
| 52 | 0x49c484 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |
| 53 | 0x49c484 | (ram, 0xa72ed0, 8) = copy((register, 0x4000, 8)) | (ram, 0xa72ed0, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x49c484 | (ram, 0xa72ee0, 8) = copy((ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8) | inferred |
| 55 | 0x49c484 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |
| 56 | 0x49c484 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x49c498 | (register, 0x108, 1) = int_notequal((ram, 0xa72f00, 8), (unique, 0x10000066, 8)) | (register, 0x108, 1) | (ram, 0xa72f00, 8), (unique, 0x10000066, 8) | inferred |
| 58 | 0x49c498 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 59 | 0x49c498 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x48, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x48, 8) | inferred |
| 60 | 0x49c49c | if ((register, 0x108, 1)) goto (ram, 0x49c4d0, 1) |  | (ram, 0x49c4d0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x49c4a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x49c4a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x49c4a0 | (unique, 0xef00, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xa72f00, 8), (const, 0x8, 8) | inferred |
| 64 | 0x49c4a0 | (unique, 0x48500, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xa72f00, 8), (const, 0x10, 8) | inferred |
| 65 | 0x49c4a4 | *((unique, 0x100000ee, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (register, 0x4000, 8) | exact |
| 66 | 0x49c4a4 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x77, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x77, 4) | inferred |
| 67 | 0x49c4a4 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x77, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x77, 4) | inferred |
| 68 | 0x49c4a4 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x77, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x77, 4) | inferred |
| 69 | 0x49c4a4 | (unique, 0x100000ee, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (ram, 0xa72f00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x49c4a8 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 71 | 0x49c4a8 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x79, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x79, 4) | inferred |
| 72 | 0x49c4a8 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x79, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x79, 4) | inferred |
| 73 | 0x49c4a8 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x79, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x79, 4) | inferred |
| 74 | 0x49c4a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 75 | 0x49c4ac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 76 | 0x49c4ac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 77 | 0x49c4ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 78 | 0x49c4ac | (unique, 0x48500, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100001e6, 8), (const, 0x10, 8) | inferred |
| 79 | 0x49c4b0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 80 | 0x49c4b0 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x81, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x81, 4) | inferred |
| 81 | 0x49c4b0 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x81, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x81, 4) | inferred |
| 82 | 0x49c4b0 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x81, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x81, 4) | inferred |
| 83 | 0x49c4b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 84 | 0x49c4b8 | *((unique, 0xc200, 8)) = (ram, 0xa72ed0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8) | exact |
| 85 | 0x49c4b8 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x85, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x85, 4) | inferred |
| 86 | 0x49c4b8 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x85, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x85, 4) | inferred |
| 87 | 0x49c4b8 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x85, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x85, 4) | inferred |
| 88 | 0x49c4b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x10, 8) | inferred |
| 89 | 0x49c4c0 | *((unique, 0xc200, 8)) = (unique, 0x100001e6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e6, 8) | exact |
| 90 | 0x49c4c0 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x89, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x89, 4) | inferred |
| 91 | 0x49c4c0 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x89, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x89, 4) | inferred |
| 92 | 0x49c4c0 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72ed0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72ed0, 8), (const, 0x8, 8) | inferred |
| 93 | 0x49c4c4 | *((unique, 0xc200, 8)) = (unique, 0x100001f6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8) | exact |
| 94 | 0x49c4c4 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x8b, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x8b, 4) | inferred |
| 95 | 0x49c4c4 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x8b, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x8b, 4) | inferred |
| 96 | 0x49c4c4 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 97 | 0x49c4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 98 | 0x49c4c4 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 4)) | (unique, 0x100001f6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 4) | inferred |
| 99 | 0x49c4c8 | (ram, 0xa72ed0, 8) = copy((unique, 0x100001e6, 8)) | (ram, 0xa72ed0, 8) | (unique, 0x100001e6, 8) | inferred |
| 100 | 0x49c4cc | (unique, 0x31400, 1) = int_notequal((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 101 | 0x49c4cc | if ((unique, 0x31400, 1)) goto (ram, 0x49c544, 1) |  | (ram, 0x49c544, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x49c4d0 | (ram, 0xa72ed0, 8) = phi((ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8) | inferred |
| 103 | 0x49c4d0 | (ram, 0xa72ee0, 8) = phi((ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | inferred |
| 104 | 0x49c4d0 | (ram, 0xa72f00, 8) = phi((ram, 0xa72f00, 8), (ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (ram, 0xa72f00, 8) | inferred |
| 105 | 0x49c4d0 | (unique, 0x100001de, 8) = copy((ram, 0xa72ee0, 8)) | (unique, 0x100001de, 8) | (ram, 0xa72ee0, 8) | inferred |
| 106 | 0x49c4d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 107 | 0x49c4d4 | (unique, 0x1000012e, 8) = ptrsub((ram, 0xa72ee0, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (ram, 0xa72ee0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x49c4d8 | (ram, 0x330900, 8)((register, 0x4000, 8)) |  | (ram, 0x330900, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x49c4d8 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0x95, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0x95, 4) | inferred |
| 110 | 0x49c4d8 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x95, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x95, 4) | inferred |
| 111 | 0x49c4d8 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x95, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x95, 4) | inferred |
| 112 | 0x49c4dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 113 | 0x49c4dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 114 | 0x49c4dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 115 | 0x49c4dc | (unique, 0x48500, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 116 | 0x49c4e0 | (register, 0x108, 1) = int_equal((unique, 0x100001de, 8), (unique, 0x10000076, 8)) | (register, 0x108, 1) | (unique, 0x100001de, 8), (unique, 0x10000076, 8) | inferred |
| 117 | 0x49c4e0 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 118 | 0x49c4e0 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x48, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x48, 8) | inferred |
| 119 | 0x49c4e4 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 120 | 0x49c4e4 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xa6, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xa6, 4) | inferred |
| 121 | 0x49c4e4 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xa6, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xa6, 4) | inferred |
| 122 | 0x49c4e4 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xa6, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xa6, 4) | inferred |
| 123 | 0x49c4e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 124 | 0x49c4e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 125 | 0x49c4e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 126 | 0x49c4e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 127 | 0x49c4e8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 128 | 0x49c4ec | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 129 | 0x49c4ec | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xae, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xae, 4) | inferred |
| 130 | 0x49c4ec | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xae, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xae, 4) | inferred |
| 131 | 0x49c4ec | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xae, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xae, 4) | inferred |
| 132 | 0x49c4ec | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 133 | 0x49c4f8 | *((unique, 0xc200, 8)) = (ram, 0xa72f00, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8) | exact |
| 134 | 0x49c4f8 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xb9, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xb9, 4) | inferred |
| 135 | 0x49c4f8 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xb9, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xb9, 4) | inferred |
| 136 | 0x49c4f8 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xb9, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xb9, 4) | inferred |
| 137 | 0x49c4f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 138 | 0x49c500 | *((unique, 0xc200, 8)) = (unique, 0x100001de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001de, 8) | exact |
| 139 | 0x49c500 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xbd, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xbd, 4) | inferred |
| 140 | 0x49c500 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xbd, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xbd, 4) | inferred |
| 141 | 0x49c500 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72f00, 8), (const, 0x8, 8) | inferred |
| 142 | 0x49c504 | *((unique, 0xc200, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8) | exact |
| 143 | 0x49c504 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xbf, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xbf, 4) | inferred |
| 144 | 0x49c504 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xbf, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xbf, 4) | inferred |
| 145 | 0x49c504 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 146 | 0x49c504 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 147 | 0x49c504 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x30, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x30, 8) | inferred |
| 148 | 0x49c508 | (ram, 0xa72f00, 8) = copy((unique, 0x100001de, 8)) | (ram, 0xa72f00, 8) | (unique, 0x100001de, 8) | inferred |
| 149 | 0x49c50c | if ((register, 0x108, 1)) goto (ram, 0x49c540, 1) |  | (ram, 0x49c540, 1), (register, 0x108, 1) | inferred |
| 150 | 0x49c510 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 151 | 0x49c510 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 152 | 0x49c510 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 153 | 0x49c510 | (unique, 0x48500, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 154 | 0x49c514 | *((unique, 0x1000019e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (register, 0x4000, 8) | exact |
| 155 | 0x49c514 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xca, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xca, 4) | inferred |
| 156 | 0x49c514 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xca, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xca, 4) | inferred |
| 157 | 0x49c514 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xca, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xca, 4) | inferred |
| 158 | 0x49c514 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 159 | 0x49c518 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 160 | 0x49c518 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xcc, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xcc, 4) | inferred |
| 161 | 0x49c518 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xcc, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xcc, 4) | inferred |
| 162 | 0x49c518 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xcc, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xcc, 4) | inferred |
| 163 | 0x49c518 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 164 | 0x49c51c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 165 | 0x49c51c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 166 | 0x49c51c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 167 | 0x49c51c | (unique, 0x48500, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 168 | 0x49c520 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 169 | 0x49c520 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xd4, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xd4, 4) | inferred |
| 170 | 0x49c520 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xd4, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xd4, 4) | inferred |
| 171 | 0x49c520 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xd4, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xd4, 4) | inferred |
| 172 | 0x49c520 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 173 | 0x49c528 | *((unique, 0xc200, 8)) = (ram, 0xa72ed0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72ed0, 8) | exact |
| 174 | 0x49c528 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xd8, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xd8, 4) | inferred |
| 175 | 0x49c528 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xd8, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xd8, 4) | inferred |
| 176 | 0x49c528 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xd8, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xd8, 4) | inferred |
| 177 | 0x49c528 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 178 | 0x49c530 | *((unique, 0xc200, 8)) = (unique, 0x100001de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001de, 8) | exact |
| 179 | 0x49c530 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xdc, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xdc, 4) | inferred |
| 180 | 0x49c530 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xdc, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xdc, 4) | inferred |
| 181 | 0x49c530 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72ed0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72ed0, 8), (const, 0x8, 8) | inferred |
| 182 | 0x49c534 | *((unique, 0xc200, 8)) = (unique, 0x100001fe, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fe, 8) | exact |
| 183 | 0x49c534 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xde, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xde, 4) | inferred |
| 184 | 0x49c534 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xde, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xde, 4) | inferred |
| 185 | 0x49c534 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 186 | 0x49c534 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 187 | 0x49c534 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 4)) | (unique, 0x100001fe, 8) | (unique, 0x10000046, 8), (const, 0x0, 4) | inferred |
| 188 | 0x49c538 | (ram, 0xa72ed0, 8) = copy((unique, 0x100001de, 8)) | (ram, 0xa72ed0, 8) | (unique, 0x100001de, 8) | inferred |
| 189 | 0x49c53c | branch((ram, 0x49c544, 1)) |  | (ram, 0x49c544, 1) | inferred |
| 190 | 0x49c540 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x49c544 | (register, 0x40a0, 8) = phi((unique, 0x100001e6, 8), (unique, 0x100001de, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100001e6, 8), (unique, 0x100001de, 8), (register, 0x40a0... | inferred |
| 192 | 0x49c544 | (ram, 0xa72ed0, 8) = phi((ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8), (ram, 0xa72ed0, 8) | inferred |
| 193 | 0x49c544 | (ram, 0xa72ee0, 8) = phi((ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | inferred |
| 194 | 0x49c544 | (ram, 0xa72f00, 8) = phi((ram, 0xa72f00, 8), (ram, 0xa72f00, 8), (ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (ram, 0xa72f00, 8), (ram, 0xa72f00, 8) | inferred |
| 195 | 0x49c548 | (ram, 0x31b4d0, 8)((register, 0x4000, 8)) |  | (ram, 0x31b4d0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x49c548 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xe4, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xe4, 4) | inferred |
| 197 | 0x49c548 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xe4, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xe4, 4) | inferred |
| 198 | 0x49c548 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xe4, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xe4, 4) | inferred |
| 199 | 0x49c560 | (ram, 0x328960, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x328960, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 200 | 0x49c560 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x49c560 | (ram, 0xa72ed0, 8) = indirect((ram, 0xa72ed0, 8), (const, 0xfa, 4)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8), (const, 0xfa, 4) | inferred |
| 202 | 0x49c560 | (ram, 0xa72ed0, 8) = copy((ram, 0xa72ed0, 8)) | (ram, 0xa72ed0, 8) | (ram, 0xa72ed0, 8) | inferred |
| 203 | 0x49c560 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0xfa, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0xfa, 4) | inferred |
| 204 | 0x49c560 | (ram, 0xa72ee0, 8) = copy((ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8) | inferred |
| 205 | 0x49c560 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0xfa, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0xfa, 4) | inferred |
| 206 | 0x49c560 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49c41c\n0x49c434"]
    BB1["Block 1\n0x49c478\n0x49c484"]
    BB2["Block 2\n0x49c438\n0x49c43c"]
    BB3["Block 3\n0x49c440\n0x49c484"]
    BB4["Block 4\n0x49c488\n0x49c49c"]
    BB5["Block 5\n0x49c4a0\n0x49c4cc"]
    BB6["Block 6\n0x49c4d0\n0x49c50c"]
    BB7["Block 7\n0x49c540\n0x49c540"]
    BB8["Block 8\n0x49c510\n0x49c53c"]
    BB9["Block 9\n0x49c544\n0x49c560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c41c | 0x49c434 | 0 | 2 |
| 1 | 0x49c478 | 0x49c484 | 1 | 0 |
| 2 | 0x49c438 | 0x49c43c | 1 | 2 |
| 3 | 0x49c440 | 0x49c484 | 1 | 0 |
| 4 | 0x49c488 | 0x49c49c | 1 | 2 |
| 5 | 0x49c4a0 | 0x49c4cc | 1 | 2 |
| 6 | 0x49c4d0 | 0x49c50c | 2 | 2 |
| 7 | 0x49c540 | 0x49c540 | 1 | 1 |
| 8 | 0x49c510 | 0x49c53c | 1 | 1 |
| 9 | 0x49c544 | 0x49c560 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x49c41c\n0x49c437"]
    BB1["Block 1\n0x49c438\n0x49c43f"]
    BB2["Block 2\n0x49c440\n0x49c477"]
    BB3["Block 3\n0x49c478\n0x49c487"]
    BB4["Block 4\n0x49c488\n0x49c49f"]
    BB5["Block 5\n0x49c4a0\n0x49c4cf"]
    BB6["Block 6\n0x49c4d0\n0x49c50f"]
    BB7["Block 7\n0x49c510\n0x49c53f"]
    BB8["Block 8\n0x49c540\n0x49c543"]
    BB9["Block 9\n0x49c544\n0x49c563"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c41c | 0x49c437 | 7 |
| 1 | 0x49c438 | 0x49c43f | 2 |
| 2 | 0x49c440 | 0x49c477 | 14 |
| 3 | 0x49c478 | 0x49c487 | 4 |
| 4 | 0x49c488 | 0x49c49f | 6 |
| 5 | 0x49c4a0 | 0x49c4cf | 12 |
| 6 | 0x49c4d0 | 0x49c50f | 16 |
| 7 | 0x49c510 | 0x49c53f | 12 |
| 8 | 0x49c540 | 0x49c543 | 1 |
| 9 | 0x49c544 | 0x49c563 | 8 |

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
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColData | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330900, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b4d0, 8) |
| call_arg | callee: (ram, 0x328960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> CalculateTrianglePlanes
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> CalculateTrianglePlanes
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> CalculateTrianglePlanes
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> CalculateTrianglePlanes
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> CalculateTrianglePlanes
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> CalculateTrianglePlanes
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> CalculateTrianglePlanes
    SphereVsEntity_caller["SphereVsEntity"]
    SphereVsEntity_caller --> CalculateTrianglePlanes
    GetLinkPtr_callee["GetLinkPtr"]
    CalculateTrianglePlanes -->|"call"| GetLinkPtr_callee
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    CalculateTrianglePlanes -->|"call"| RemoveTrianglePlanes_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CalculateTrianglePlanes -->|"call"| CalculateTrianglePlanes_callee
    SetLinkPtr_callee["SetLinkPtr"]
    CalculateTrianglePlanes -->|"call"| SetLinkPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c40c` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `CalculateTrianglePlanes` | `CCollision` | `0x330b70` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `SphereVsEntity` | `CCollision` | `0x4a3934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLinkPtr` | `CCollisionData` | `0x31cb30` | `0x49c444` | No | Yes | GetLinkPtr |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x330900` | `0x49c4d8` | No | Yes | RemoveTrianglePlanes |
| `CalculateTrianglePlanes` | `CCollisionData` | `0x31b4d0` | `0x49c548` | No | Yes | CalculateTrianglePlanes |
| `SetLinkPtr` | `CCollisionData` | `0x328960` | `0x49c560` | No | Yes | SetLinkPtr |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949668` | — | — | DATA | No | Yes |
| `0x330b7c` | CCollision::CalculateTrianglePlanes | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d70` | — | — | INDIRECTION | No | Yes |
| `0x8b0e00` | — | — | DATA | No | Yes |
| `0x49eb80` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ee48` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f454` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ff84` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0fd4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1914` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3aa0` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c414` | CCollision::CalculateTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCollision::CalculateTrianglePlanes | CCollision | WRITE | Yes | Yes |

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

