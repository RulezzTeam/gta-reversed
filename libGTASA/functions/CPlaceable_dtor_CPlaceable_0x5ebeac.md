# Function: `~CPlaceable`

> **Qualified Name:** `CPlaceable::~CPlaceable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebeac` |
| **Signature** | `void ~CPlaceable(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5ebeac` .. `0x5ebf5b` |

## Function Metadata

**Comment:**

Placeable.cpp:394
DWARF DIE: a36a9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPlaceable(CPlaceable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebeac
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void ~CPlaceable(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CMatrixLink * | CMatrixLink
 */

/* Placeable.cpp:394
   DWARF DIE: a36a9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPlaceable(CPlaceable * this) */

void __thiscall CPlaceable::~CPlaceable(CPlaceable *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CMatrixLink *pCVar4;
  float fVar5;
  
                    /* Begin: inline void ~CPlaceable(CPlaceable * this) */
  pCVar4 = (CMatrixLink *)this->m_pMat;
  this->_vptr_CPlaceable = (_func_int **)&PTR__CPlaceable_00930098;
  if (pCVar4 != (CMatrixLink *)0x0) {
                    /* Begin: inline void RemoveMatrix(CPlaceable * this)
                       Unresolved local var: CMatrixLink * pLink@[???]
                       Begin: inline void CSimpleTransform(CSimpleTransform * this, CMatrix * m) */
    fVar2 = (pCVar4->matrix).tx;
    fVar3 = (pCVar4->matrix).ty;
    fVar1 = (pCVar4->matrix).tz;
    fVar5 = atan2f(-(pCVar4->matrix).xy,(pCVar4->matrix).yy);
    (this->m_transform).m_translate.super_RwV3d.x = fVar2;
    (this->m_transform).m_translate.super_RwV3d.y = fVar3;
    (this->m_transform).m_translate.super_RwV3d.z = fVar1;
    (this->m_transform).m_heading = fVar5;
    this->m_pMat = (CMatrix *)0x0;
                    /* Begin: inline void MoveToFreeList(CMatrixLinkList * this, CMatrixLink *
                       pLink)
                       Begin: inline void Remove(CMatrixLink * this) */
    pCVar4->pPlaceable = (CPlaceable *)0x0;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
    pCVar4->m_pNext->m_pPrev = pCVar4->m_pPrev;
    pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
    pCVar4->m_pNext = gMatrixList.m_firstFreeLink.m_pNext;
    (gMatrixList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar4;
    pCVar4->m_pPrev = &gMatrixList.m_firstFreeLink;
    numMatrices = numMatrices + -1;
    gMatrixList.m_firstFreeLink.m_pNext = pCVar4;
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebec4` | **LOAD** | `(unique, 0x100001df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ebec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebec4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 3 | `0x5ebed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000037, 8), (unique, 0x100001e7, 8)` | Store value to memory address |
| 4 | `0x5ebed0` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ebed0` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ebed0` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x930098, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ebed0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ebed0` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 9 | `0x5ebed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5ebed4` | **CBRANCH** | `` | `(ram, 0x5ebf48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ebed4` | **COPY** | `(unique, 0x100001cf, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 12 | `0x5ebed8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x5ebed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x5ebed8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ebed8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ebed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ebed8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ebedc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ebedc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ebedc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ebedc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ebedc` | **LOAD** | `(unique, 0x10000187, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 23 | `0x5ebedc` | **LOAD** | `(unique, 0x1000018b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 24 | `0x5ebee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5ebee0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ebee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ebee4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 28 | `0x5ebee8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 29 | `0x5ebee8` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ebee8` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ebeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x10000187, 4)` | Store value to memory address |
| 32 | `0x5ebeec` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ebeec` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ebeec` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ebeec` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ebeec` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ebeec` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ebeec` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ebeec` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5ebeec` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ebeec` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ebeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000018b, 4)` | Store value to memory address |
| 43 | `0x5ebef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x5ebef0` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ebef0` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ebef0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ebef0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ebef0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ebef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ebef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x5ebef4` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ebef4` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ebef4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5ebef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ebef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x5ebef8` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ebef8` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5ebef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ebefc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x5ebefc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 61 | `0x5ebefc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ebefc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5ebf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x5ebf00` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ebf00` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5ebf00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5ebf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 68 | `0x5ebf08` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ebf08` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ebf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ebf0c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x5ebf0c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 73 | `0x5ebf0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5ebf0c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5ebf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 76 | `0x5ebf14` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ebf14` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ebf14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5ebf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8)` | Store value to memory address |
| 80 | `0x5ebf20` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ebf20` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5ebf20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5ebf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 84 | `0x5ebf28` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ebf28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3a58, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5ebf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000027, 8)` | Store value to memory address |
| 87 | `0x5ebf2c` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5ebf2c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ebf2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5ebf2c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5ebf40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcc3ad0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x5ebf44` | **COPY** | `(unique, 0x100001d7, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 93 | `0x5ebf48` | **MULTIEQUAL** | `(ram, 0xcc3a58, 8)` | `(unique, 0x100001cf, 8), (unique, 0x100001d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5ebf48` | **MULTIEQUAL** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5ebf58` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x5ebf58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x5ebf58` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5ebf58` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 99 | `0x5ebf58` | **INDIRECT** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ebf58` | **COPY** | `(ram, 0xcc3ad0, 4)` | `(ram, 0xcc3ad0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 57 | 69 | 12 |
| this | (register, 0x4000, 8) | ? | — | 146 | 329 | 183 |
| fVar2 | (unique, 0x10000187, 4) | ? | — | 67 | 323 | 256 |
| fVar3 | (unique, 0x1000018b, 4) | ? | — | 324 | 333 | 9 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 40 | 336 | 296 |
| fVar5 | (register, 0x5000, 4) | ? | — | 65 | 71 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 32

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebeac | — |
| block_1 | BlockNode | B1 | 0x5ebed8 | — |
| block_2 | BlockNode | B2 | 0x5ebf48 | — |
| stmt_0 | StmtNode | load | 0x5ebec4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebec4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ebec4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001df, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5ebed0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000037, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ebed0 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ebed0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebed0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x930098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebed0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebed0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000017, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ebed4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5ebed4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5ebf48, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ebed4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001cf, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5ebed8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5ebed8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebed8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ebed8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ebed8 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003f, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ebed8 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004f, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ebedc | 18 |
| expr_37 | ExprNode | (unique, 0x10000167, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ebedc | 19 |
| expr_39 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ebedc | 20 |
| expr_41 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ebedc | 21 |
| expr_43 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5ebedc | 22 |
| expr_45 | ExprNode | (unique, 0x10000187, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5ebedc | 23 |
| expr_47 | ExprNode | (unique, 0x1000018b, 4) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5ebee0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ebee0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ebee0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ebee4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5ebee8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5ebee8 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ebee8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5ebeec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x10000187, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ebeec | 32 |
| expr_65 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ebeec | 33 |
| expr_67 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ebeec | 34 |
| expr_69 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ebeec | 35 |
| expr_71 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ebeec | 36 |
| expr_73 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ebeec | 37 |
| expr_75 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ebeec | 38 |
| expr_77 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ebeec | 39 |
| expr_79 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ebeec | 40 |
| expr_81 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ebeec | 41 |
| expr_83 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5ebeec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000018b, 4) | — | — |
| stmt_86 | StmtNode | store | 0x5ebef0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ebef0 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ebef0 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ebef0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ebef0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ebef0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ebef0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5ebef4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ebef4 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x47, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ebef4 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x47, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ebef4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ebef4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5ebef8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ebef8 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x4a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ebef8 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x4a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ebef8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5ebefc | 59 |
| expr_119 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5ebefc | 60 |
| expr_121 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ebefc | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ebefc | 62 |
| expr_125 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5ebf00 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ebf00 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x53, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ebf00 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ebf00 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5ebf08 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ebf08 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x56, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ebf08 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x56, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ebf08 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5ebf0c | 71 |
| expr_143 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5ebf0c | 72 |
| expr_145 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ebf0c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ebf0c | 74 |
| expr_149 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5ebf14 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ebf14 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x60, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ebf14 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x60, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ebf14 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5ebf20 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ebf20 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x6b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ebf20 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x6b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ebf20 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5ebf28 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ebf28 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x6f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ebf28 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3a58, 8), (const, 0x58, 8) | — | — |
| stmt_172 | StmtNode | store | 0x5ebf2c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000027, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ebf2c | 87 |
| expr_175 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ebf2c | 88 |
| expr_177 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ebf2c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ebf2c | 90 |
| expr_181 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x1a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ebf40 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcc3ad0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ebf44 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ebf48 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3a58, 8) (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ebf48 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_190 | StmtNode | call | 0x5ebf58 | 95 |
| expr_191 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x5ebf58 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ebf58 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ebf58 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ebf58 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ebf58 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3ad0, 4) (ram, 0xcc3ad0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebec4 | (unique, 0x100001df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ebec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ebec4 | (register, 0x40a0, 8) = cast((unique, 0x100001df, 8)) | (register, 0x40a0, 8) | (unique, 0x100001df, 8) | inferred |
| 3 | 0x5ebed0 | *((unique, 0x10000037, 8)) = (unique, 0x100001e7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000037, 8), (unique, 0x100001e7, 8) | exact |
| 4 | 0x5ebed0 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x27, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x27, 4) | inferred |
| 5 | 0x5ebed0 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x27, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x27, 4) | inferred |
| 6 | 0x5ebed0 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x930098, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x930098, 8) | inferred |
| 7 | 0x5ebed0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ebed0 | (unique, 0x100001e7, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000017, 8) | inferred |
| 9 | 0x5ebed4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ebed4 | if ((unique, 0x31600, 1)) goto (ram, 0x5ebf48, 1) |  | (ram, 0x5ebf48, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5ebed4 | (unique, 0x100001cf, 8) = copy((ram, 0xcc3a58, 8)) | (unique, 0x100001cf, 8) | (ram, 0xcc3a58, 8) | inferred |
| 12 | 0x5ebed8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x5ebed8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x5ebed8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5ebed8 | (unique, 0x1000004f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5ebed8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003f, 8), (const, 0x10, 8) | inferred |
| 17 | 0x5ebed8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004f, 8), (const, 0x14, 8) | inferred |
| 18 | 0x5ebedc | (unique, 0x10000167, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ebedc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x30, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5ebedc | (unique, 0x10000177, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ebedc | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x34, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x34, 8) | inferred |
| 22 | 0x5ebedc | (unique, 0x10000187, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000187, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 23 | 0x5ebedc | (unique, 0x1000018b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018b, 4) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 24 | 0x5ebee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5ebee0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5ebee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x38, 8) | inferred |
| 27 | 0x5ebee4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x5ebee8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x5ebee8 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x41, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x41, 4) | inferred |
| 30 | 0x5ebee8 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x41, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x41, 4) | inferred |
| 31 | 0x5ebeec | *((unique, 0x100001a7, 8)) = (unique, 0x10000187, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x10000187, 4) | exact |
| 32 | 0x5ebeec | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x43, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x43, 4) | inferred |
| 33 | 0x5ebeec | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x43, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x43, 4) | inferred |
| 34 | 0x5ebeec | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5ebeec | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ebeec | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5ebeec | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5ebeec | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5ebeec | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5ebeec | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5ebeec | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x4, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5ebeec | *((unique, 0x100001c7, 8)) = (unique, 0x1000018b, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000018b, 4) | exact |
| 43 | 0x5ebef0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x5ebef0 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x45, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x45, 4) | inferred |
| 45 | 0x5ebef0 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x45, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x45, 4) | inferred |
| 46 | 0x5ebef0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5ebef0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5ebef0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5ebef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5ebef4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 51 | 0x5ebef4 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x47, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x47, 4) | inferred |
| 52 | 0x5ebef4 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x47, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x47, 4) | inferred |
| 53 | 0x5ebef4 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5ebef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0xc, 8) | inferred |
| 55 | 0x5ebef8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x5ebef8 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x4a, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x4a, 4) | inferred |
| 57 | 0x5ebef8 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x4a, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x4a, 4) | inferred |
| 58 | 0x5ebef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x5ebefc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x5ebefc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 61 | 0x5ebefc | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 62 | 0x5ebefc | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 63 | 0x5ebf00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x5ebf00 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x53, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x53, 4) | inferred |
| 65 | 0x5ebf00 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x53, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x53, 4) | inferred |
| 66 | 0x5ebf00 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 67 | 0x5ebf08 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 68 | 0x5ebf08 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x56, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x56, 4) | inferred |
| 69 | 0x5ebf08 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x56, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x56, 4) | inferred |
| 70 | 0x5ebf08 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 71 | 0x5ebf0c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x5ebf0c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 73 | 0x5ebf0c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 74 | 0x5ebf0c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 75 | 0x5ebf14 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 76 | 0x5ebf14 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x60, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x60, 4) | inferred |
| 77 | 0x5ebf14 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x60, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x60, 4) | inferred |
| 78 | 0x5ebf14 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 79 | 0x5ebf20 | *((unique, 0xc200, 8)) = (ram, 0xcc3a58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8) | exact |
| 80 | 0x5ebf20 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x6b, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x6b, 4) | inferred |
| 81 | 0x5ebf20 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x6b, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x6b, 4) | inferred |
| 82 | 0x5ebf20 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 83 | 0x5ebf28 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 84 | 0x5ebf28 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x6f, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x6f, 4) | inferred |
| 85 | 0x5ebf28 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3a58, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3a58, 8), (const, 0x58, 8) | inferred |
| 86 | 0x5ebf2c | *((unique, 0xc200, 8)) = (unique, 0x10000027, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000027, 8) | exact |
| 87 | 0x5ebf2c | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x71, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x71, 4) | inferred |
| 88 | 0x5ebf2c | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 89 | 0x5ebf2c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 90 | 0x5ebf2c | (unique, 0x10000027, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x1a0, 8)) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x1a0, 8) | inferred |
| 91 | 0x5ebf40 | (unique, 0x78c00, 4) = (ram, 0xcc3ad0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xcc3ad0, 4), (const, 0xffffffff, 4) | exact |
| 92 | 0x5ebf44 | (unique, 0x100001d7, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001d7, 8) | (register, 0x40a0, 8) | inferred |
| 93 | 0x5ebf48 | (ram, 0xcc3a58, 8) = phi((unique, 0x100001cf, 8), (unique, 0x100001d7, 8)) | (ram, 0xcc3a58, 8) | (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | inferred |
| 94 | 0x5ebf48 | (ram, 0xcc3ad0, 4) = phi((ram, 0xcc3ad0, 4), (unique, 0x78c00, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (unique, 0x78c00, 4) | inferred |
| 95 | 0x5ebf58 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x5ebf58 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x5ebf58 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x92, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x92, 4) | inferred |
| 98 | 0x5ebf58 | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |
| 99 | 0x5ebf58 | (ram, 0xcc3ad0, 4) = indirect((ram, 0xcc3ad0, 4), (const, 0x92, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4), (const, 0x92, 4) | inferred |
| 100 | 0x5ebf58 | (ram, 0xcc3ad0, 4) = copy((ram, 0xcc3ad0, 4)) | (ram, 0xcc3ad0, 4) | (ram, 0xcc3ad0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebeac\n0x5ebed4"]
    BB1["Block 1\n0x5ebed8\n0x5ebf44"]
    BB2["Block 2\n0x5ebf48\n0x5ebf58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebeac | 0x5ebed4 | 0 | 2 |
| 1 | 0x5ebed8 | 0x5ebf44 | 1 | 1 |
| 2 | 0x5ebf48 | 0x5ebf58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebeac\n0x5ebed7"]
    BB1["Block 1\n0x5ebed8\n0x5ebf47"]
    BB2["Block 2\n0x5ebf48\n0x5ebf5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebeac | 0x5ebed7 | 11 |
| 1 | 0x5ebed8 | 0x5ebf47 | 28 |
| 2 | 0x5ebf48 | 0x5ebf5b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000037, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlaceable["~CPlaceable"]
    atan2f_callee["atan2f"]
    _CPlaceable -->|"call"| atan2f_callee
    operator_delete_callee["operator.delete"]
    _CPlaceable -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5ebee8` | No | Yes | atan2f |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5ebf58` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879010` | — | — | INDIRECTION | No | Yes |
| `0x8d2338` | — | — | DATA | No | Yes |
| `0x9300a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlaceable::~CPlaceable | CPlaceable | WRITE | Yes | Yes |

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
