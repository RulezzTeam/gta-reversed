# Function: `AllocateStaticMatrix`

> **Qualified Name:** `CPlaceable::AllocateStaticMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec354` |
| **Signature** | `void AllocateStaticMatrix(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x5ec354` .. `0x5ec4cb` |

## Function Metadata

**Comment:**

Placeable.cpp:513
DWARF DIE: a37181
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateStaticMatrix(CPlaceable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ec354
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void AllocateStaticMatrix(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * TYPE: float | float
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: CPlaceable * | CPlaceable
 */

/* Placeable.cpp:513
   DWARF DIE: a37181
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateStaticMatrix(CPlaceable * this) */

void __thiscall CPlaceable::AllocateStaticMatrix(CPlaceable *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CMatrixLink *pCVar4;
  CMatrixLink *pCVar5;
  CPlaceable *pCVar6;
  float fVar7;
  
                    /* Unresolved local var: CMatrixLink * pLink@[???] */
  pCVar5 = gMatrixList.m_firstFreeLink.m_pNext;
  pCVar4 = (CMatrixLink *)this->m_pMat;
  if (pCVar4 != (CMatrixLink *)0x0) {
                    /* Begin: inline void MoveToList2(CMatrixLinkList * this, CMatrixLink * pLink)
                       Begin: inline void Remove(CMatrixLink * this) */
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
    pCVar4->m_pNext->m_pPrev = pCVar4->m_pPrev;
    pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
    pCVar4->m_pNext = gMatrixList.m_firstLink2.m_pNext;
    (gMatrixList.m_firstLink2.m_pNext)->m_pPrev = pCVar4;
    pCVar4->m_pPrev = &gMatrixList.m_firstLink2;
    gMatrixList.m_firstLink2.m_pNext = pCVar4;
    return;
  }
                    /* Begin: inline CMatrixLink * AddToList2(CMatrixLinkList * this)
                       Unresolved local var: CMatrixLink * pNewLink@[???] */
  if (gMatrixList.m_firstFreeLink.m_pNext != &gMatrixList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CMatrixLink * this) */
    (gMatrixList.m_firstFreeLink.m_pNext)->m_pNext->m_pPrev =
         (gMatrixList.m_firstFreeLink.m_pNext)->m_pPrev;
    pCVar5->m_pPrev->m_pNext = pCVar5->m_pNext;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
    pCVar5->m_pNext = gMatrixList.m_firstLink2.m_pNext;
    (gMatrixList.m_firstLink2.m_pNext)->m_pPrev = pCVar5;
    pCVar5->m_pPrev = &gMatrixList.m_firstLink2;
    gMatrixList.m_firstLink2.m_pNext = pCVar5;
    if (pCVar5 != (CMatrixLink *)0x0) goto LAB_005ec4a8;
  }
  pCVar6 = (gMatrixList.m_lastLink1.m_pPrev)->pPlaceable;
                    /* Begin: inline void RemoveMatrix(CPlaceable * this)
                       Unresolved local var: CMatrixLink * pLink@[???] */
  pCVar5 = (CMatrixLink *)pCVar6->m_pMat;
                    /* Begin: inline void CSimpleTransform(CSimpleTransform * this, CMatrix * m) */
  fVar2 = (pCVar5->matrix).tx;
  fVar3 = (pCVar5->matrix).ty;
  fVar1 = (pCVar5->matrix).tz;
  fVar7 = atan2f(-(pCVar5->matrix).xy,(pCVar5->matrix).yy);
  (pCVar6->m_transform).m_translate.super_RwV3d.x = fVar2;
  (pCVar6->m_transform).m_translate.super_RwV3d.y = fVar3;
  (pCVar6->m_transform).m_translate.super_RwV3d.z = fVar1;
  (pCVar6->m_transform).m_heading = fVar7;
  pCVar6->m_pMat = (CMatrix *)0x0;
                    /* Begin: inline void MoveToFreeList(CMatrixLinkList * this, CMatrixLink *
                       pLink)
                       Begin: inline void Remove(CMatrixLink * this) */
  pCVar5->pPlaceable = (CPlaceable *)0x0;
                    /* Begin: inline CMatrixLink * AddToList2(CMatrixLinkList * this)
                       Unresolved local var: CMatrixLink * pNewLink@[???] */
  pCVar5->m_pNext->m_pPrev = pCVar5->m_pPrev;
  pCVar5->m_pPrev->m_pNext = pCVar5->m_pNext;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
  pCVar5->m_pNext = gMatrixList.m_firstFreeLink.m_pNext;
  (gMatrixList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar5;
  pCVar5->m_pPrev = &gMatrixList.m_firstFreeLink;
  gMatrixList.m_firstFreeLink.m_pNext = pCVar5;
  if (pCVar5 == &gMatrixList.m_lastFreeLink) {
    pCVar5 = (CMatrixLink *)0x0;
  }
  else {
                    /* Begin: inline void Remove(CMatrixLink * this) */
    pCVar5->m_pNext->m_pPrev = pCVar5->m_pPrev;
    pCVar5->m_pPrev->m_pNext = pCVar5->m_pNext;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
    pCVar5->m_pNext = gMatrixList.m_firstLink2.m_pNext;
    (gMatrixList.m_firstLink2.m_pNext)->m_pPrev = pCVar5;
    pCVar5->m_pPrev = &gMatrixList.m_firstLink2;
    gMatrixList.m_firstLink2.m_pNext = pCVar5;
  }
LAB_005ec4a8:
  pCVar5->pPlaceable = this;
  this->m_pMat = &pCVar5->matrix;
  CMatrix::SetUnity(&pCVar5->matrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec354` | **COPY** | `(unique, 0x1000033c, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 1 | `0x5ec370` | **LOAD** | `(unique, 0x1000038c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5ec370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ec370` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 4 | `0x5ec374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5ec374` | **CBRANCH** | `` | `(ram, 0x5ec3c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5ec378` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5ec378` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x5ec378` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ec378` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ec380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 11 | `0x5ec380` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5ec380` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ec380` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5ec380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ec384` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x5ec384` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x5ec384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ec384` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ec38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x5ec38c` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ec38c` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ec38c` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ec38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ec398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8)` | Store value to memory address |
| 25 | `0x5ec398` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ec398` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ec398` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ec398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ec3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 30 | `0x5ec3a0` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ec3a0` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ec3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3988, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ec3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002c, 8)` | Store value to memory address |
| 34 | `0x5ec3a4` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ec3a4` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ec3a4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ec3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ec3a4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ec3a8` | **COPY** | `(ram, 0xcc3988, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 40 | `0x5ec3c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5ec3c0` | **COPY** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8)` | Direct copy/assignment of a value |
| 42 | `0x5ec3c0` | **COPY** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 43 | `0x5ec3c0` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 44 | `0x5ec3d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc3a58, 8), (unique, 0x1000006c, 8)` | Integer inequality comparison (!=) |
| 45 | `0x5ec3d4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ec3d4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ec3d8` | **CBRANCH** | `` | `(ram, 0x5ec40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5ec3dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x5ec3dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 50 | `0x5ec3dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3a58, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5ec3dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3a58, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5ec3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 53 | `0x5ec3e0` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ec3e0` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ec3e0` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ec3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5ec3e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x5ec3e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 59 | `0x5ec3e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000033c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5ec3e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000033c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ec3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 62 | `0x5ec3e8` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5ec3e8` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5ec3e8` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ec3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5ec3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8)` | Store value to memory address |
| 67 | `0x5ec3f4` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5ec3f4` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ec3f4` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ec3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ec3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033c, 8)` | Store value to memory address |
| 72 | `0x5ec3fc` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5ec3fc` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5ec3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3988, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5ec400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 76 | `0x5ec400` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ec400` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ec400` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5ec400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5ec400` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5ec404` | **COPY** | `(ram, 0xcc3988, 8)` | `(unique, 0x1000033c, 8)` | Direct copy/assignment of a value |
| 82 | `0x5ec408` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x5ec408` | **CBRANCH** | `` | `(ram, 0x5ec4a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5ec408` | **COPY** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8)` | Direct copy/assignment of a value |
| 85 | `0x5ec408` | **COPY** | `(unique, 0x10000354, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 86 | `0x5ec408` | **COPY** | `(unique, 0x1000036c, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 87 | `0x5ec40c` | **MULTIEQUAL** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (ram, 0xcc3918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5ec40c` | **MULTIEQUAL** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (ram, 0xcc3988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5ec40c` | **MULTIEQUAL** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (ram, 0xcc3a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5ec410` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x5ec410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3918, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5ec414` | **LOAD** | `(unique, 0x10000394, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x5ec414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5ec414` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 95 | `0x5ec418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 96 | `0x5ec418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x5ec418` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5ec418` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5ec418` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000144, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5ec418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000154, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5ec41c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5ec41c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5ec41c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5ec41c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5ec41c` | **LOAD** | `(unique, 0x100002f4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 106 | `0x5ec41c` | **LOAD** | `(unique, 0x100002f8, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 107 | `0x5ec420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5ec420` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5ec420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5ec424` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 111 | `0x5ec428` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 112 | `0x5ec428` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ec428` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ec428` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ec42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x100002f4, 4)` | Store value to memory address |
| 116 | `0x5ec42c` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ec42c` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ec42c` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ec42c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5ec42c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5ec42c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5ec42c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5ec42c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5ec42c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5ec42c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5ec42c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5ec42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x100002f8, 4)` | Store value to memory address |
| 128 | `0x5ec430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 129 | `0x5ec430` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5ec430` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ec430` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ec430` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5ec430` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5ec430` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5ec430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5ec434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 137 | `0x5ec434` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5ec434` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5ec434` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5ec434` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5ec434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5ec438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 143 | `0x5ec438` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ec438` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ec438` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ec438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5ec43c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 148 | `0x5ec43c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 149 | `0x5ec43c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5ec43c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5ec440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x5ec440` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ec440` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ec440` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ec440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5ec444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x1000007c, 8)` | Integer equality comparison (==) |
| 157 | `0x5ec444` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5ec444` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5ec448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 160 | `0x5ec448` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ec448` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ec448` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ec448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5ec44c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 165 | `0x5ec44c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 166 | `0x5ec44c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5ec44c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5ec450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 169 | `0x5ec450` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5ec450` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5ec450` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5ec450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5ec45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8)` | Store value to memory address |
| 174 | `0x5ec45c` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ec45c` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ec45c` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ec45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5ec464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 179 | `0x5ec464` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ec464` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5ec464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3a58, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5ec468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 183 | `0x5ec468` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ec468` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5ec468` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5ec468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5ec468` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5ec470` | **CBRANCH** | `` | `(ram, 0x5ec4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5ec470` | **COPY** | `(unique, 0x10000384, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 190 | `0x5ec474` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 191 | `0x5ec474` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 192 | `0x5ec474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5ec474` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5ec478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 195 | `0x5ec478` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5ec478` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5ec478` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(unique, 0x10000384, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5ec478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5ec47c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 200 | `0x5ec47c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 201 | `0x5ec47c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5ec47c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5ec480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 204 | `0x5ec480` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5ec480` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5ec480` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5ec480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5ec48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8)` | Store value to memory address |
| 209 | `0x5ec48c` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5ec48c` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5ec48c` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5ec48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5ec494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 214 | `0x5ec494` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5ec494` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5ec494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3988, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5ec498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 218 | `0x5ec498` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5ec498` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ec498` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5ec498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5ec498` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5ec4a0` | **BRANCH** | `` | `(ram, 0x5ec4a8, 1)` | Unconditional jump to target address |
| 224 | `0x5ec4a0` | **COPY** | `(unique, 0x1000034c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 225 | `0x5ec4a0` | **COPY** | `(unique, 0x1000035c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 226 | `0x5ec4a0` | **COPY** | `(unique, 0x10000374, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 227 | `0x5ec4a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 228 | `0x5ec4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 229 | `0x5ec4a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000344, 8), (unique, 0x1000034c, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5ec4a8` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5ec4a8` | **MULTIEQUAL** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (ram, 0xcc3918, 8), (ram, 0xcc3918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5ec4a8` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5ec4a8` | **MULTIEQUAL** | `(ram, 0xcc3988, 8)` | `(unique, 0x10000354, 8), (unique, 0x1000035c, 8), (ram, 0xcc3988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5ec4a8` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5ec4a8` | **MULTIEQUAL** | `(ram, 0xcc3a58, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000374, 8), (unique, 0x10000384...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5ec4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5ec4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039c, 8)` | Store value to memory address |
| 238 | `0x5ec4ac` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5ec4ac` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5ec4ac` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5ec4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5ec4ac` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x5ec4c8` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x100003a4, 8)` | Direct function call |
| 244 | `0x5ec4c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x5ec4c8` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5ec4c8` | **COPY** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8)` | Direct copy/assignment of a value |
| 247 | `0x5ec4c8` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ec4c8` | **COPY** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 249 | `0x5ec4c8` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5ec4c8` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 251 | `0x5ec4c8` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 186 | 198 | 12 |
| fVar2 | (unique, 0x100002f4, 4) | ? | — | 196 | 652 | 456 |
| pCVar5 | (unique, 0x1000033c, 8) | ? | — | 158 | 664 | 506 |
| pCVar5 | (unique, 0x10000344, 8) | ? | — | 396 | 664 | 268 |
| pCVar5 | (unique, 0x1000034c, 8) | ? | — | 396 | 665 | 269 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 396 | 676 | 280 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 322 | 396 | 74 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 217 | 674 | 457 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 168 | 658 | 490 |
| fVar3 | (unique, 0x100002f8, 4) | ? | — | 653 | 662 | 9 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 37 | 673 | 636 |
| fVar7 | (register, 0x5000, 4) | ? | — | 194 | 200 | 6 |
| this | (register, 0x4000, 8) | ? | — | 289 | 636 | 347 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x40a0, 8) | 0x5ec4a8 | PTRSUB@0x5ec4a8, PTRSUB@0x5ec4ac, PTRSUB@0x5ec4c8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 72

## Decompiler AST

Nodes: 513 | Edges: 512

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ec354 | — |
| block_1 | BlockNode | B1 | 0x5ec3c4 | — |
| block_2 | BlockNode | B2 | 0x5ec3dc | — |
| block_3 | BlockNode | B3 | 0x5ec40c | — |
| block_4 | BlockNode | B4 | 0x5ec4a4 | — |
| block_5 | BlockNode | B5 | 0x5ec474 | — |
| block_6 | BlockNode | B6 | 0x5ec4a8 | — |
| block_7 | BlockNode | B7 | 0x5ec378 | — |
| stmt_0 | StmtNode | assignment | 0x5ec354 | 0 |
| expr_1 | ExprNode | (unique, 0x1000033c, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5ec370 | 1 |
| expr_3 | ExprNode | (unique, 0x1000038c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ec370 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ec370 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ec374 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5ec374 | 5 |
| expr_11 | ExprNode | None (ram, 0x5ec3c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5ec378 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5ec378 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ec378 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ec378 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5ec380 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ec380 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ec380 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ec380 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ec380 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5ec384 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5ec384 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ec384 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ec384 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5ec38c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ec38c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ec38c | 21 |
| expr_43 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ec38c | 22 |
| expr_45 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ec38c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5ec398 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ec398 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ec398 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ec398 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ec398 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5ec3a0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ec3a0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ec3a0 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ec3a0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3988, 8), (const, 0x58, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5ec3a4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ec3a4 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ec3a4 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ec3a4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ec3a4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ec3a4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0xd0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ec3a8 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3988, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | return | 0x5ec3c0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ec3c0 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ec3c0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ec3c0 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ec3d4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0xcc3a58, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ec3d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ec3d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x208, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5ec3d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x5ec40c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x5ec3dc | 48 |
| expr_97 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5ec3dc | 49 |
| expr_99 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ec3dc | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3a58, 8), (const, 0x58, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ec3dc | 51 |
| expr_103 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3a58, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5ec3e0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ec3e0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ec3e0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ec3e0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x87, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ec3e0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5ec3e4 | 57 |
| expr_115 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5ec3e4 | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ec3e4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000033c, 8), (const, 0x58, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ec3e4 | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000033c, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5ec3e8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ec3e8 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x8f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ec3e8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x8f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ec3e8 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ec3e8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5ec3f4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ec3f4 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x9a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ec3f4 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ec3f4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x9a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ec3f4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033c, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5ec3fc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ec3fc | 72 |
| expr_145 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ec3fc | 73 |
| expr_147 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ec3fc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3988, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5ec400 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ec400 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ec400 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ec400 | 78 |
| expr_157 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ec400 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033c, 8), (const, 0x58, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ec400 | 80 |
| expr_161 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0xd0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ec404 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3988, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ec408 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x5ec408 | 83 |
| expr_167 | ExprNode | None (ram, 0x5ec4a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ec408 | 84 |
| expr_169 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ec408 | 85 |
| expr_171 | ExprNode | (unique, 0x10000354, 8) (ram, 0xcc3988, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ec408 | 86 |
| expr_173 | ExprNode | (unique, 0x1000036c, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ec40c | 87 |
| expr_175 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (ram, 0xcc3918, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ec40c | 88 |
| expr_177 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (ram, 0xcc3988, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ec40c | 89 |
| expr_179 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (ram, 0xcc3a58, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5ec410 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ec410 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3918, 8), (const, 0x50, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5ec414 | 92 |
| expr_185 | ExprNode | (unique, 0x10000394, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ec414 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ec414 | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000394, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5ec418 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5ec418 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ec418 | 97 |
| expr_195 | ExprNode | (unique, 0x10000144, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ec418 | 98 |
| expr_197 | ExprNode | (unique, 0x10000154, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ec418 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000144, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ec418 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000154, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ec41c | 101 |
| expr_203 | ExprNode | (unique, 0x100002d4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ec41c | 102 |
| expr_205 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ec41c | 103 |
| expr_207 | ExprNode | (unique, 0x100002e4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ec41c | 104 |
| expr_209 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x34, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5ec41c | 105 |
| expr_211 | ExprNode | (unique, 0x100002f4, 4) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5ec41c | 106 |
| expr_213 | ExprNode | (unique, 0x100002f8, 4) (const, 0x1b1, 4), (unique, 0x100002ec, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5ec420 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ec420 | 108 |
| expr_217 | ExprNode | (unique, 0x10000174, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ec420 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ec424 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | call | 0x5ec428 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x5ec428 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xc2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ec428 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xc2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ec428 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xc2, 4) | — | — |
| stmt_230 | StmtNode | store | 0x5ec42c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x100002f4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ec42c | 116 |
| expr_233 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xc4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ec42c | 117 |
| expr_235 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ec42c | 118 |
| expr_237 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ec42c | 119 |
| expr_239 | ExprNode | (unique, 0x100002fc, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ec42c | 120 |
| expr_241 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ec42c | 121 |
| expr_243 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ec42c | 122 |
| expr_245 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ec42c | 123 |
| expr_247 | ExprNode | (unique, 0x1000031c, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ec42c | 124 |
| expr_249 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ec42c | 125 |
| expr_251 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ec42c | 126 |
| expr_253 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5ec42c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x100002f8, 4) | — | — |
| stmt_256 | StmtNode | store | 0x5ec430 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ec430 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xc6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ec430 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xc6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ec430 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xc6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ec430 | 132 |
| expr_265 | ExprNode | (unique, 0x10000194, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ec430 | 133 |
| expr_267 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ec430 | 134 |
| expr_269 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ec430 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bc, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x5ec434 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ec434 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xc8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ec434 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xc8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ec434 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xc8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ec434 | 140 |
| expr_281 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ec434 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | store | 0x5ec438 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ec438 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xcb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ec438 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xcb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ec438 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ec438 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | load | 0x5ec43c | 147 |
| expr_295 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5ec43c | 148 |
| expr_297 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ec43c | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ec43c | 150 |
| expr_301 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_302 | StmtNode | store | 0x5ec440 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ec440 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xd4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ec440 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xd4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ec440 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xd4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ec440 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ec444 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ec444 | 157 |
| expr_315 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ec444 | 158 |
| expr_317 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x208, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5ec448 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ec448 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xdf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ec448 | 161 |
| expr_323 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xdf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ec448 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xdf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ec448 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5ec44c | 164 |
| expr_329 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_330 | StmtNode | load | 0x5ec44c | 165 |
| expr_331 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ec44c | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ec44c | 167 |
| expr_335 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5ec450 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ec450 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xe7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ec450 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xe7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ec450 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xe7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ec450 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_346 | StmtNode | store | 0x5ec45c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ec45c | 174 |
| expr_349 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xf2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ec45c | 175 |
| expr_351 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xf2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ec45c | 176 |
| expr_353 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xf2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ec45c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_356 | StmtNode | store | 0x5ec464 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ec464 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xf6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ec464 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xf6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ec464 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3a58, 8), (const, 0x58, 8) | — | — |
| stmt_364 | StmtNode | store | 0x5ec468 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ec468 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xf8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ec468 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xf8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ec468 | 185 |
| expr_371 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ec468 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ec468 | 187 |
| expr_375 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x1a0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x5ec470 | 188 |
| expr_377 | ExprNode | None (ram, 0x5ec4a4, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ec470 | 189 |
| expr_379 | ExprNode | (unique, 0x10000384, 8) (register, 0x40a0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x5ec474 | 190 |
| expr_381 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5ec474 | 191 |
| expr_383 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ec474 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ec474 | 193 |
| expr_387 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_388 | StmtNode | store | 0x5ec478 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ec478 | 195 |
| expr_391 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x103, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ec478 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x103, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ec478 | 197 |
| expr_395 | ExprNode | (ram, 0xcc3a58, 8) (unique, 0x10000384, 8), (const, 0x103, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ec478 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_398 | StmtNode | load | 0x5ec47c | 199 |
| expr_399 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_400 | StmtNode | load | 0x5ec47c | 200 |
| expr_401 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ec47c | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ec47c | 202 |
| expr_405 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_406 | StmtNode | store | 0x5ec480 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ec480 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x10b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5ec480 | 205 |
| expr_411 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x10b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ec480 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x10b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ec480 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_416 | StmtNode | store | 0x5ec48c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ec48c | 209 |
| expr_419 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x116, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ec48c | 210 |
| expr_421 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x116, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ec48c | 211 |
| expr_423 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x116, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ec48c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_426 | StmtNode | store | 0x5ec494 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ec494 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x11a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5ec494 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x11a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5ec494 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3988, 8), (const, 0x58, 8) | — | — |
| stmt_434 | StmtNode | store | 0x5ec498 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5ec498 | 218 |
| expr_437 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x11c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5ec498 | 219 |
| expr_439 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x11c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5ec498 | 220 |
| expr_441 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5ec498 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5ec498 | 222 |
| expr_445 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0xd0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x5ec4a0 | 223 |
| expr_447 | ExprNode | None (ram, 0x5ec4a8, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x5ec4a0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000034c, 8) (register, 0x40a0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5ec4a0 | 225 |
| expr_451 | ExprNode | (unique, 0x1000035c, 8) (register, 0x40a0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5ec4a0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000374, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5ec4a4 | 227 |
| expr_455 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | store | 0x5ec4a8 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5ec4a8 | 229 |
| expr_459 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000344, 8), (unique, 0x1000034c, 8), (regi... | — | — |
| stmt_460 | StmtNode | assignment | 0x5ec4a8 | 230 |
| expr_461 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x121, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5ec4a8 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (ram, 0xcc3918, 8), (ram, 0xcc3918, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5ec4a8 | 232 |
| expr_465 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x121, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5ec4a8 | 233 |
| expr_467 | ExprNode | (ram, 0xcc3988, 8) (unique, 0x10000354, 8), (unique, 0x1000035c, 8), (ram, 0x... | — | — |
| stmt_468 | StmtNode | assignment | 0x5ec4a8 | 234 |
| expr_469 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x121, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5ec4a8 | 235 |
| expr_471 | ExprNode | (ram, 0xcc3a58, 8) (unique, 0x1000036c, 8), (unique, 0x10000374, 8), (unique,... | — | — |
| stmt_472 | StmtNode | assignment | 0x5ec4a8 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_474 | StmtNode | store | 0x5ec4ac | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039c, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5ec4ac | 238 |
| expr_477 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x123, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5ec4ac | 239 |
| expr_479 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x123, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5ec4ac | 240 |
| expr_481 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x123, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5ec4ac | 241 |
| expr_483 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5ec4ac | 242 |
| expr_485 | ExprNode | (unique, 0x1000039c, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_486 | StmtNode | call | 0x5ec4c8 | 243 |
| expr_487 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x100003a4, 8) | — | — |
| stmt_488 | StmtNode | return | 0x5ec4c8 | 244 |
| expr_489 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x5ec4c8 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ec354 | (unique, 0x1000033c, 8) = copy((ram, 0xcc3a58, 8)) | (unique, 0x1000033c, 8) | (ram, 0xcc3a58, 8) | inferred |
| 1 | 0x5ec370 | (unique, 0x1000038c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000038c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5ec370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5ec370 | (register, 0x4040, 8) = cast((unique, 0x1000038c, 8)) | (register, 0x4040, 8) | (unique, 0x1000038c, 8) | inferred |
| 4 | 0x5ec374 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5ec374 | if ((unique, 0x31600, 1)) goto (ram, 0x5ec3c4, 1) |  | (ram, 0x5ec3c4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5ec378 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5ec378 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x5ec378 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 9 | 0x5ec378 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 10 | 0x5ec380 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 11 | 0x5ec380 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x2f, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x5ec380 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x2f, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x5ec380 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x2f, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x5ec380 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 15 | 0x5ec384 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x5ec384 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x5ec384 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 18 | 0x5ec384 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 19 | 0x5ec38c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x5ec38c | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x39, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x39, 4) | inferred |
| 21 | 0x5ec38c | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x39, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x39, 4) | inferred |
| 22 | 0x5ec38c | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x39, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x39, 4) | inferred |
| 23 | 0x5ec38c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 24 | 0x5ec398 | *((unique, 0xc200, 8)) = (ram, 0xcc3988, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8) | exact |
| 25 | 0x5ec398 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x44, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x44, 4) | inferred |
| 26 | 0x5ec398 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x44, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x44, 4) | inferred |
| 27 | 0x5ec398 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x44, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x44, 4) | inferred |
| 28 | 0x5ec398 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 29 | 0x5ec3a0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 30 | 0x5ec3a0 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x48, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x48, 4) | inferred |
| 31 | 0x5ec3a0 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x48, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x48, 4) | inferred |
| 32 | 0x5ec3a0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3988, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3988, 8), (const, 0x58, 8) | inferred |
| 33 | 0x5ec3a4 | *((unique, 0xc200, 8)) = (unique, 0x1000002c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002c, 8) | exact |
| 34 | 0x5ec3a4 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x4a, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x5ec3a4 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x4a, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x5ec3a4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 37 | 0x5ec3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 38 | 0x5ec3a4 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0xd0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0xd0, 8) | inferred |
| 39 | 0x5ec3a8 | (ram, 0xcc3988, 8) = copy((register, 0x4040, 8)) | (ram, 0xcc3988, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x5ec3c0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5ec3c0 | (ram, 0xcc3918, 8) = copy((ram, 0xcc3918, 8)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8) | inferred |
| 42 | 0x5ec3c0 | (ram, 0xcc3988, 8) = copy((ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8) | inferred |
| 43 | 0x5ec3c0 | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |
| 44 | 0x5ec3d4 | (register, 0x108, 1) = int_notequal((ram, 0xcc3a58, 8), (unique, 0x1000006c, 8)) | (register, 0x108, 1) | (ram, 0xcc3a58, 8), (unique, 0x1000006c, 8) | inferred |
| 45 | 0x5ec3d4 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 46 | 0x5ec3d4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x208, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x208, 8) | inferred |
| 47 | 0x5ec3d8 | if ((register, 0x108, 1)) goto (ram, 0x5ec40c, 1) |  | (ram, 0x5ec40c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5ec3dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x5ec3dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 50 | 0x5ec3dc | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3a58, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3a58, 8), (const, 0x58, 8) | inferred |
| 51 | 0x5ec3dc | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3a58, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3a58, 8), (const, 0x60, 8) | inferred |
| 52 | 0x5ec3e0 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 53 | 0x5ec3e0 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x87, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x87, 4) | inferred |
| 54 | 0x5ec3e0 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x87, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x87, 4) | inferred |
| 55 | 0x5ec3e0 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x87, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x87, 4) | inferred |
| 56 | 0x5ec3e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 57 | 0x5ec3e4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x5ec3e4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 59 | 0x5ec3e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x1000033c, 8), (const, 0x58, 8) | inferred |
| 60 | 0x5ec3e4 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (unique, 0x1000033c, 8), (const, 0x60, 8) | inferred |
| 61 | 0x5ec3e8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 62 | 0x5ec3e8 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x8f, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x8f, 4) | inferred |
| 63 | 0x5ec3e8 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x8f, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x8f, 4) | inferred |
| 64 | 0x5ec3e8 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x8f, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x8f, 4) | inferred |
| 65 | 0x5ec3e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 66 | 0x5ec3f4 | *((unique, 0xc200, 8)) = (ram, 0xcc3988, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8) | exact |
| 67 | 0x5ec3f4 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x9a, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x9a, 4) | inferred |
| 68 | 0x5ec3f4 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x9a, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x9a, 4) | inferred |
| 69 | 0x5ec3f4 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x9a, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x9a, 4) | inferred |
| 70 | 0x5ec3f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8), (const, 0x60, 8) | inferred |
| 71 | 0x5ec3fc | *((unique, 0xc200, 8)) = (unique, 0x1000033c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033c, 8) | exact |
| 72 | 0x5ec3fc | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x9e, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x9e, 4) | inferred |
| 73 | 0x5ec3fc | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x9e, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x9e, 4) | inferred |
| 74 | 0x5ec3fc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3988, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3988, 8), (const, 0x58, 8) | inferred |
| 75 | 0x5ec400 | *((unique, 0xc200, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003c, 8) | exact |
| 76 | 0x5ec400 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xa0, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xa0, 4) | inferred |
| 77 | 0x5ec400 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xa0, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xa0, 4) | inferred |
| 78 | 0x5ec400 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 79 | 0x5ec400 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8), (const, 0x58, 8) | inferred |
| 80 | 0x5ec400 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0xd0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0xd0, 8) | inferred |
| 81 | 0x5ec404 | (ram, 0xcc3988, 8) = copy((unique, 0x1000033c, 8)) | (ram, 0xcc3988, 8) | (unique, 0x1000033c, 8) | inferred |
| 82 | 0x5ec408 | (unique, 0x31400, 1) = int_notequal((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5ec408 | if ((unique, 0x31400, 1)) goto (ram, 0x5ec4a8, 1) |  | (ram, 0x5ec4a8, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x5ec408 | (unique, 0x10000344, 8) = copy((unique, 0x1000033c, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8) | inferred |
| 85 | 0x5ec408 | (unique, 0x10000354, 8) = copy((ram, 0xcc3988, 8)) | (unique, 0x10000354, 8) | (ram, 0xcc3988, 8) | inferred |
| 86 | 0x5ec408 | (unique, 0x1000036c, 8) = copy((ram, 0xcc3a58, 8)) | (unique, 0x1000036c, 8) | (ram, 0xcc3a58, 8) | inferred |
| 87 | 0x5ec40c | (ram, 0xcc3918, 8) = phi((ram, 0xcc3918, 8), (ram, 0xcc3918, 8)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (ram, 0xcc3918, 8) | inferred |
| 88 | 0x5ec40c | (ram, 0xcc3988, 8) = phi((ram, 0xcc3988, 8), (ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (ram, 0xcc3988, 8) | inferred |
| 89 | 0x5ec40c | (ram, 0xcc3a58, 8) = phi((ram, 0xcc3a58, 8), (ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (ram, 0xcc3a58, 8) | inferred |
| 90 | 0x5ec410 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x5ec410 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3918, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3918, 8), (const, 0x50, 8) | inferred |
| 92 | 0x5ec414 | (unique, 0x10000394, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000394, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x5ec414 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 94 | 0x5ec414 | (register, 0x40a0, 8) = cast((unique, 0x10000394, 8)) | (register, 0x40a0, 8) | (unique, 0x10000394, 8) | inferred |
| 95 | 0x5ec418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 96 | 0x5ec418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x5ec418 | (unique, 0x10000144, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5ec418 | (unique, 0x10000154, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5ec418 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000144, 8), (const, 0x10, 8) | inferred |
| 100 | 0x5ec418 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000154, 8), (const, 0x14, 8) | inferred |
| 101 | 0x5ec41c | (unique, 0x100002d4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5ec41c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x30, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x30, 8) | inferred |
| 103 | 0x5ec41c | (unique, 0x100002e4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5ec41c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x34, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x34, 8) | inferred |
| 105 | 0x5ec41c | (unique, 0x100002f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f4, 4) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 106 | 0x5ec41c | (unique, 0x100002f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f8, 4) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 107 | 0x5ec420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5ec420 | (unique, 0x10000174, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5ec420 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x38, 8) | inferred |
| 110 | 0x5ec424 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x5ec428 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x5ec428 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xc2, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xc2, 4) | inferred |
| 113 | 0x5ec428 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xc2, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xc2, 4) | inferred |
| 114 | 0x5ec428 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xc2, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xc2, 4) | inferred |
| 115 | 0x5ec42c | *((unique, 0x10000314, 8)) = (unique, 0x100002f4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x100002f4, 4) | exact |
| 116 | 0x5ec42c | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xc4, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xc4, 4) | inferred |
| 117 | 0x5ec42c | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xc4, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xc4, 4) | inferred |
| 118 | 0x5ec42c | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xc4, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xc4, 4) | inferred |
| 119 | 0x5ec42c | (unique, 0x100002fc, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100002fc, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5ec42c | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5ec42c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5ec42c | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5ec42c | (unique, 0x1000031c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x1000031c, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 124 | 0x5ec42c | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5ec42c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5ec42c | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x4, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x4, 8) | inferred |
| 127 | 0x5ec42c | *((unique, 0x10000334, 8)) = (unique, 0x100002f8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x100002f8, 4) | exact |
| 128 | 0x5ec430 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 129 | 0x5ec430 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xc6, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xc6, 4) | inferred |
| 130 | 0x5ec430 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xc6, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xc6, 4) | inferred |
| 131 | 0x5ec430 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xc6, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xc6, 4) | inferred |
| 132 | 0x5ec430 | (unique, 0x10000194, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5ec430 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5ec430 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5ec430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5ec434 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 137 | 0x5ec434 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xc8, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xc8, 4) | inferred |
| 138 | 0x5ec434 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xc8, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xc8, 4) | inferred |
| 139 | 0x5ec434 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xc8, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xc8, 4) | inferred |
| 140 | 0x5ec434 | (unique, 0x100001a4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 141 | 0x5ec434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0xc, 8) | inferred |
| 142 | 0x5ec438 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 143 | 0x5ec438 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xcb, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xcb, 4) | inferred |
| 144 | 0x5ec438 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xcb, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xcb, 4) | inferred |
| 145 | 0x5ec438 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xcb, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xcb, 4) | inferred |
| 146 | 0x5ec438 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 147 | 0x5ec43c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 148 | 0x5ec43c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 149 | 0x5ec43c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 150 | 0x5ec43c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 151 | 0x5ec440 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 152 | 0x5ec440 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xd4, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xd4, 4) | inferred |
| 153 | 0x5ec440 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xd4, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xd4, 4) | inferred |
| 154 | 0x5ec440 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xd4, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xd4, 4) | inferred |
| 155 | 0x5ec440 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 156 | 0x5ec444 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (unique, 0x1000007c, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x1000007c, 8) | inferred |
| 157 | 0x5ec444 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 158 | 0x5ec444 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x208, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x208, 8) | inferred |
| 159 | 0x5ec448 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 160 | 0x5ec448 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xdf, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xdf, 4) | inferred |
| 161 | 0x5ec448 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xdf, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xdf, 4) | inferred |
| 162 | 0x5ec448 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xdf, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xdf, 4) | inferred |
| 163 | 0x5ec448 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 164 | 0x5ec44c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 165 | 0x5ec44c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 166 | 0x5ec44c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 167 | 0x5ec44c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 168 | 0x5ec450 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 169 | 0x5ec450 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xe7, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xe7, 4) | inferred |
| 170 | 0x5ec450 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xe7, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xe7, 4) | inferred |
| 171 | 0x5ec450 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xe7, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xe7, 4) | inferred |
| 172 | 0x5ec450 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 173 | 0x5ec45c | *((unique, 0xc200, 8)) = (ram, 0xcc3a58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8) | exact |
| 174 | 0x5ec45c | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xf2, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xf2, 4) | inferred |
| 175 | 0x5ec45c | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xf2, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xf2, 4) | inferred |
| 176 | 0x5ec45c | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xf2, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xf2, 4) | inferred |
| 177 | 0x5ec45c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 178 | 0x5ec464 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 179 | 0x5ec464 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xf6, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xf6, 4) | inferred |
| 180 | 0x5ec464 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xf6, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xf6, 4) | inferred |
| 181 | 0x5ec464 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3a58, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3a58, 8), (const, 0x58, 8) | inferred |
| 182 | 0x5ec468 | *((unique, 0xc200, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005c, 8) | exact |
| 183 | 0x5ec468 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xf8, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xf8, 4) | inferred |
| 184 | 0x5ec468 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xf8, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xf8, 4) | inferred |
| 185 | 0x5ec468 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 186 | 0x5ec468 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 187 | 0x5ec468 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x1a0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x1a0, 8) | inferred |
| 188 | 0x5ec470 | if ((register, 0x108, 1)) goto (ram, 0x5ec4a4, 1) |  | (ram, 0x5ec4a4, 1), (register, 0x108, 1) | inferred |
| 189 | 0x5ec470 | (unique, 0x10000384, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000384, 8) | (register, 0x40a0, 8) | inferred |
| 190 | 0x5ec474 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 191 | 0x5ec474 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 192 | 0x5ec474 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 193 | 0x5ec474 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 194 | 0x5ec478 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 195 | 0x5ec478 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x103, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x103, 4) | inferred |
| 196 | 0x5ec478 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x103, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x103, 4) | inferred |
| 197 | 0x5ec478 | (ram, 0xcc3a58, 8) = indirect((unique, 0x10000384, 8), (const, 0x103, 4)) | (ram, 0xcc3a58, 8) | (unique, 0x10000384, 8), (const, 0x103, 4) | inferred |
| 198 | 0x5ec478 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 199 | 0x5ec47c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 200 | 0x5ec47c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 201 | 0x5ec47c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 202 | 0x5ec47c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 203 | 0x5ec480 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 204 | 0x5ec480 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x10b, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x10b, 4) | inferred |
| 205 | 0x5ec480 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x10b, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x10b, 4) | inferred |
| 206 | 0x5ec480 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x10b, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x10b, 4) | inferred |
| 207 | 0x5ec480 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 208 | 0x5ec48c | *((unique, 0xc200, 8)) = (ram, 0xcc3988, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3988, 8) | exact |
| 209 | 0x5ec48c | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x116, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x116, 4) | inferred |
| 210 | 0x5ec48c | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x116, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x116, 4) | inferred |
| 211 | 0x5ec48c | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x116, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x116, 4) | inferred |
| 212 | 0x5ec48c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 213 | 0x5ec494 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 214 | 0x5ec494 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x11a, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x11a, 4) | inferred |
| 215 | 0x5ec494 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x11a, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x11a, 4) | inferred |
| 216 | 0x5ec494 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3988, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3988, 8), (const, 0x58, 8) | inferred |
| 217 | 0x5ec498 | *((unique, 0xc200, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004c, 8) | exact |
| 218 | 0x5ec498 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x11c, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x11c, 4) | inferred |
| 219 | 0x5ec498 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x11c, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x11c, 4) | inferred |
| 220 | 0x5ec498 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 221 | 0x5ec498 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 222 | 0x5ec498 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0xd0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0xd0, 8) | inferred |
| 223 | 0x5ec4a0 | branch((ram, 0x5ec4a8, 1)) |  | (ram, 0x5ec4a8, 1) | inferred |
| 224 | 0x5ec4a0 | (unique, 0x1000034c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000034c, 8) | (register, 0x40a0, 8) | inferred |
| 225 | 0x5ec4a0 | (unique, 0x1000035c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000035c, 8) | (register, 0x40a0, 8) | inferred |
| 226 | 0x5ec4a0 | (unique, 0x10000374, 8) = copy((ram, 0xcc3a58, 8)) | (unique, 0x10000374, 8) | (ram, 0xcc3a58, 8) | inferred |
| 227 | 0x5ec4a4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 228 | 0x5ec4a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 229 | 0x5ec4a8 | (register, 0x40a0, 8) = phi((unique, 0x10000344, 8), (unique, 0x1000034c, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000344, 8), (unique, 0x1000034c, 8), (register, 0x40a0... | inferred |
| 230 | 0x5ec4a8 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x121, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x121, 4) | inferred |
| 231 | 0x5ec4a8 | (ram, 0xcc3918, 8) = phi((ram, 0xcc3918, 8), (ram, 0xcc3918, 8), (ram, 0xcc3918, 8)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (ram, 0xcc3918, 8), (ram, 0xcc3918, 8) | inferred |
| 232 | 0x5ec4a8 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x121, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x121, 4) | inferred |
| 233 | 0x5ec4a8 | (ram, 0xcc3988, 8) = phi((unique, 0x10000354, 8), (unique, 0x1000035c, 8), (ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (unique, 0x10000354, 8), (unique, 0x1000035c, 8), (ram, 0xcc3988, 8) | inferred |
| 234 | 0x5ec4a8 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x121, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x121, 4) | inferred |
| 235 | 0x5ec4a8 | (ram, 0xcc3a58, 8) = phi((unique, 0x1000036c, 8), (unique, 0x10000374, 8), (unique, 0x10000384, 8)) | (ram, 0xcc3a58, 8) | (unique, 0x1000036c, 8), (unique, 0x10000374, 8), (unique, 0x100003... | inferred |
| 236 | 0x5ec4a8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 237 | 0x5ec4ac | *((unique, 0xc200, 8)) = (unique, 0x1000039c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039c, 8) | exact |
| 238 | 0x5ec4ac | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x123, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x123, 4) | inferred |
| 239 | 0x5ec4ac | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x123, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x123, 4) | inferred |
| 240 | 0x5ec4ac | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x123, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x123, 4) | inferred |
| 241 | 0x5ec4ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 242 | 0x5ec4ac | (unique, 0x1000039c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000039c, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 243 | 0x5ec4c8 | (ram, 0x32e580, 8)((unique, 0x100003a4, 8)) |  | (ram, 0x32e580, 8), (unique, 0x100003a4, 8) | inferred |
| 244 | 0x5ec4c8 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x5ec4c8 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x140, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x140, 4) | inferred |
| 246 | 0x5ec4c8 | (ram, 0xcc3918, 8) = copy((ram, 0xcc3918, 8)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8) | inferred |
| 247 | 0x5ec4c8 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x140, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x140, 4) | inferred |
| 248 | 0x5ec4c8 | (ram, 0xcc3988, 8) = copy((ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8) | inferred |
| 249 | 0x5ec4c8 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x140, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x140, 4) | inferred |
| 250 | 0x5ec4c8 | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |
| 251 | 0x5ec4c8 | (unique, 0x100003a4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100003a4, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec354\n0x5ec374"]
    BB1["Block 1\n0x5ec3c4\n0x5ec3d8"]
    BB2["Block 2\n0x5ec3dc\n0x5ec408"]
    BB3["Block 3\n0x5ec40c\n0x5ec470"]
    BB4["Block 4\n0x5ec4a4\n0x5ec4a4"]
    BB5["Block 5\n0x5ec474\n0x5ec4a0"]
    BB6["Block 6\n0x5ec4a8\n0x5ec4c8"]
    BB7["Block 7\n0x5ec378\n0x5ec3c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec354 | 0x5ec374 | 0 | 2 |
| 1 | 0x5ec3c4 | 0x5ec3d8 | 1 | 2 |
| 2 | 0x5ec3dc | 0x5ec408 | 1 | 2 |
| 3 | 0x5ec40c | 0x5ec470 | 2 | 2 |
| 4 | 0x5ec4a4 | 0x5ec4a4 | 1 | 1 |
| 5 | 0x5ec474 | 0x5ec4a0 | 1 | 1 |
| 6 | 0x5ec4a8 | 0x5ec4c8 | 3 | 0 |
| 7 | 0x5ec378 | 0x5ec3c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec354\n0x5ec377"]
    BB1["Block 1\n0x5ec378\n0x5ec3c3"]
    BB2["Block 2\n0x5ec3c4\n0x5ec3db"]
    BB3["Block 3\n0x5ec3dc\n0x5ec40b"]
    BB4["Block 4\n0x5ec40c\n0x5ec473"]
    BB5["Block 5\n0x5ec474\n0x5ec4a3"]
    BB6["Block 6\n0x5ec4a4\n0x5ec4a7"]
    BB7["Block 7\n0x5ec4a8\n0x5ec4cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ec354 | 0x5ec377 | 9 |
| 1 | 0x5ec378 | 0x5ec3c3 | 19 |
| 2 | 0x5ec3c4 | 0x5ec3db | 6 |
| 3 | 0x5ec3dc | 0x5ec40b | 12 |
| 4 | 0x5ec40c | 0x5ec473 | 26 |
| 5 | 0x5ec474 | 0x5ec4a3 | 12 |
| 6 | 0x5ec4a4 | 0x5ec4a7 | 1 |
| 7 | 0x5ec4a8 | 0x5ec4cb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x10000334, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateStaticMatrix["AllocateStaticMatrix"]
    AllocateStaticMatrix_caller["AllocateStaticMatrix"]
    AllocateStaticMatrix_caller --> AllocateStaticMatrix
    atan2f_callee["atan2f"]
    AllocateStaticMatrix -->|"call"| atan2f_callee
    SetUnity_callee["SetUnity"]
    AllocateStaticMatrix -->|"call"| SetUnity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateStaticMatrix` | `CPlaceable` | `0x31aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5ec428` | No | Yes | atan2f |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x5ec4c8` | No | Yes | SetUnity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5d8` | — | — | DATA | No | Yes |
| `0x31aa5c` | CPlaceable::AllocateStaticMatrix | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x879048` | — | — | INDIRECTION | No | Yes |
| `0x8d2428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlaceable::AllocateStaticMatrix | CPlaceable | WRITE | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
