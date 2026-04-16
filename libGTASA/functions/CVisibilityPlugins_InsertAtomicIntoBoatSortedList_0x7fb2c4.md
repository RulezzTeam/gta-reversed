# Function: `InsertAtomicIntoBoatSortedList`

> **Qualified Name:** `CVisibilityPlugins::InsertAtomicIntoBoatSortedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb2c4` |
| **Signature** | `bool InsertAtomicIntoBoatSortedList(RpAtomic * pAtomic, float dist)` |
| **Return Type** | `bool` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7fb2c4` .. `0x7fb35f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1728
DWARF DIE: 12eee98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb2c4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: bool InsertAtomicIntoBoatSortedList(RpAtomic * pAtomic, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: float | float
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:1728
   DWARF DIE: 12eee98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CVisibilityPlugins::InsertAtomicIntoBoatSortedList(RpAtomic *pAtomic,float dist)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar2;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar3;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar4;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar5;
  
                    /* Unresolved local var: AlphaObjectInfo info@[???] */
  pCVar4 = m_alphaBoatAtomicList.m_firstFreeLink.m_pNext;
                    /* Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
  pCVar5 = &m_alphaBoatAtomicList.m_lastLink;
  pCVar2 = m_alphaBoatAtomicList.m_firstLink.m_pNext;
  if (m_alphaBoatAtomicList.m_firstLink.m_pNext != &m_alphaBoatAtomicList.m_lastLink) {
    do {
      pCVar5 = pCVar2;
      if (dist <= (pCVar5->item).dist) break;
      ppCVar1 = &pCVar5->m_pNext;
      pCVar5 = &m_alphaBoatAtomicList.m_lastLink;
      pCVar2 = *ppCVar1;
    } while (*ppCVar1 != &m_alphaBoatAtomicList.m_lastLink);
  }
  if (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext != &m_alphaBoatAtomicList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    pCVar2 = (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->m_pPrev;
    pCVar3 = (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->m_pNext;
    ((m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->item).dist = dist;
    (pCVar4->item).pObj = pAtomic;
    (pCVar4->item).RenderFn = RenderAtomic;
    pCVar3->m_pPrev = pCVar2;
    pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
    pCVar5 = pCVar5->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar4->m_pNext = pCVar5->m_pNext;
    pCVar5->m_pNext->m_pPrev = pCVar4;
    pCVar4->m_pPrev = pCVar5;
    pCVar5->m_pNext = pCVar4;
    return pCVar4 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb2c4` | **COPY** | `(unique, 0x10000162, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fb2d0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe286f0, 8), (unique, 0x10000040, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7fb2d4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb2d4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb2d8` | **CBRANCH** | `` | `(ram, 0x7fb300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7fb2d8` | **COPY** | `(unique, 0x10000172, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7fb2e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7fb2e0` | **MULTIEQUAL** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000016a, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7fb2e0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fb2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fb2e0` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000017a, 8)` | Direct copy/assignment of a value |
| 13 | `0x7fb2e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7fb2e8` | **CBRANCH** | `` | `(ram, 0x7fb300, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7fb2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7fb2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fb2f0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fb2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fb2f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000058, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7fb2f4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fb2f4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fb2f8` | **CBRANCH** | `` | `(ram, 0x7fb2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7fb2f8` | **COPY** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 24 | `0x7fb300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7fb308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28740, 8), (unique, 0x10000068, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7fb308` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fb308` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fb30c` | **CBRANCH** | `` | `(ram, 0x7fb358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7fb318` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x7fb318` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 31 | `0x7fb318` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28740, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fb318` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28740, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fb31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x7fb31c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fb31c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fb31c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(ram, 0xe28740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fb31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7fb320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7fb324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x7fb324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 41 | `0x7fb324` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7fb324` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fb324` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fb324` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fb324` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x7fbb48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fb324` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7fb324` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fb324` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fb324` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fb328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 51 | `0x7fb328` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fb328` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fb328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fb32c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x7fb32c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 56 | `0x7fb32c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000162, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fb32c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000162, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7fb334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 59 | `0x7fb334` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fb334` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7fb334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fb338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7fb338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fb33c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7fb33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fb340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 67 | `0x7fb340` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fb340` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fb340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fb344` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x7fb344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7fb348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8)` | Store value to memory address |
| 73 | `0x7fb348` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fb348` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7fb348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7fb34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 77 | `0x7fb34c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fb34c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fb34c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fb350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8)` | Store value to memory address |
| 81 | `0x7fb350` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fb350` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7fb350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7fb354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x7fb354` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 86 | `0x7fb354` | **COPY** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 87 | `0x7fb354` | **COPY** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 88 | `0x7fb35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x7fb35c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x7fb35c` | **COPY** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 91 | `0x7fb35c` | **COPY** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 107 | 107 | 0 |
| dist | (register, 0x5000, 4) | ? | — | 93 | 200 | 107 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 184 | 244 | 60 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 184 | 249 | 65 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 184 | 263 | 79 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 184 | 279 | 95 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 123 | 269 | 146 |
| pCVar4 | (unique, 0x10000162, 8) | ? | — | 99 | 276 | 177 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 89 | 259 | 170 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 87 | 111 | 24 |
| pCVar2 | (unique, 0x1000016a, 8) | ? | — | 185 | 277 | 92 |
| pCVar2 | (unique, 0x10000172, 8) | ? | — | 185 | 278 | 93 |
| pCVar2 | (unique, 0x1000017a, 8) | ? | — | 185 | 279 | 94 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 44 | 248 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x7fb300 | PTRSUB@0x7fb338 |
| pCVar2 | (unique, 0x1000017a, 8) | 0x7fb2e0 | COPY@0x7fb2e0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb2c4 | — |
| block_1 | BlockNode | B1 | 0x7fb2e0 | — |
| block_2 | BlockNode | B2 | 0x7fb2ec | — |
| block_3 | BlockNode | B3 | 0x7fb300 | — |
| block_4 | BlockNode | B4 | 0x7fb358 | — |
| block_5 | BlockNode | B5 | 0x7fb310 | — |
| stmt_0 | StmtNode | assignment | 0x7fb2c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000162, 8) (ram, 0xe28740, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb2d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb2d0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000030, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb2d4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xe286f0, 8), (unique, 0x10000040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb2d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb2d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7fb2d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x7fb300, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb2d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000172, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fb2e0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb2e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb2e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb2e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb2e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fb2e4 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7fb2e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7fb300, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7fb2ec | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb2ec | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fb2f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb2f0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb2f4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb2f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb2f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7fb2f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7fb2e0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb2f8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb300 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb308 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xe28740, 8), (unique, 0x10000068, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb308 | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb308 | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7fb30c | 28 |
| expr_57 | ExprNode | None (ram, 0x7fb358, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7fb318 | 29 |
| expr_59 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7fb318 | 30 |
| expr_61 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb318 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28740, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb318 | 32 |
| expr_65 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28740, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7fb31c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb31c | 34 |
| expr_69 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb31c | 35 |
| expr_71 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb31c | 36 |
| expr_73 | ExprNode | (unique, 0x100000c0, 8) (ram, 0xe28740, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fb31c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb320 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7fb324 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x7fb324 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb324 | 41 |
| expr_83 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb324 | 42 |
| expr_85 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb324 | 43 |
| expr_87 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb324 | 44 |
| expr_89 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fb324 | 45 |
| expr_91 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x7fbb48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fb324 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fb324 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb324 | 48 |
| expr_97 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fb324 | 49 |
| expr_99 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7fb328 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fb328 | 51 |
| expr_103 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fb328 | 52 |
| expr_105 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fb328 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7fb32c | 54 |
| expr_109 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7fb32c | 55 |
| expr_111 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fb32c | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000162, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fb32c | 57 |
| expr_115 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000162, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7fb334 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fb334 | 59 |
| expr_119 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fb334 | 60 |
| expr_121 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fb334 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7fb338 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fb338 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7fb33c | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fb33c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7fb340 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fb340 | 67 |
| expr_135 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fb340 | 68 |
| expr_137 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fb340 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7fb344 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fb344 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7fb348 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fb348 | 73 |
| expr_147 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fb348 | 74 |
| expr_149 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fb348 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7fb34c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fb34c | 77 |
| expr_155 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fb34c | 78 |
| expr_157 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fb34c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7fb350 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fb350 | 81 |
| expr_163 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fb350 | 82 |
| expr_165 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fb350 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | return | 0x7fb354 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fb354 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fb354 | 86 |
| expr_173 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fb354 | 87 |
| expr_175 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8) | — | — |
| stmt_176 | StmtNode | return | 0x7fb35c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fb35c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fb35c | 90 |
| expr_181 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fb35c | 91 |
| expr_183 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb2c4 | (unique, 0x10000162, 8) = copy((ram, 0xe28740, 8)) | (unique, 0x10000162, 8) | (ram, 0xe28740, 8) | inferred |
| 1 | 0x7fb2d0 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 2 | 0x7fb2d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000030, 8), (const, 0x28, 8) | inferred |
| 3 | 0x7fb2d4 | (register, 0x108, 1) = int_notequal((ram, 0xe286f0, 8), (unique, 0x10000040, 8)) | (register, 0x108, 1) | (ram, 0xe286f0, 8), (unique, 0x10000040, 8) | inferred |
| 4 | 0x7fb2d4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 5 | 0x7fb2d4 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x28, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x28, 8) | inferred |
| 6 | 0x7fb2d8 | if ((register, 0x108, 1)) goto (ram, 0x7fb300, 1) |  | (ram, 0x7fb300, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7fb2d8 | (unique, 0x10000172, 8) = copy((ram, 0xe286f0, 8)) | (unique, 0x10000172, 8) | (ram, 0xe286f0, 8) | inferred |
| 8 | 0x7fb2e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7fb2e0 | (unique, 0x1000017a, 8) = phi((unique, 0x1000016a, 8), (unique, 0x10000172, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | inferred |
| 10 | 0x7fb2e0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7fb2e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7fb2e0 | (register, 0x4040, 8) = copy((unique, 0x1000017a, 8)) | (register, 0x4040, 8) | (unique, 0x1000017a, 8) | inferred |
| 13 | 0x7fb2e4 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x7fb2e8 | if ((register, 0x100, 1)) goto (ram, 0x7fb300, 1) |  | (ram, 0x7fb300, 1), (register, 0x100, 1) | inferred |
| 15 | 0x7fb2ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7fb2ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7fb2f0 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 18 | 0x7fb2f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | inferred |
| 19 | 0x7fb2f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000058, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000058, 8) | inferred |
| 20 | 0x7fb2f4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 21 | 0x7fb2f4 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x28, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x28, 8) | inferred |
| 22 | 0x7fb2f8 | if ((register, 0x108, 1)) goto (ram, 0x7fb2e0, 1) |  | (ram, 0x7fb2e0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7fb2f8 | (unique, 0x1000016a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x7fb300 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x7fb308 | (register, 0x108, 1) = int_notequal((ram, 0xe28740, 8), (unique, 0x10000068, 8)) | (register, 0x108, 1) | (ram, 0xe28740, 8), (unique, 0x10000068, 8) | inferred |
| 26 | 0x7fb308 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 27 | 0x7fb308 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x78, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x78, 8) | inferred |
| 28 | 0x7fb30c | if ((register, 0x108, 1)) goto (ram, 0x7fb358, 1) |  | (ram, 0x7fb358, 1), (register, 0x108, 1) | inferred |
| 29 | 0x7fb318 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x7fb318 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 31 | 0x7fb318 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28740, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7fb318 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28740, 8), (const, 0x20, 8) | inferred |
| 33 | 0x7fb31c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x7fb31c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x5d, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x5d, 4) | inferred |
| 35 | 0x7fb31c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x5d, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x7fb31c | (unique, 0x100000c0, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (ram, 0xe28740, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7fb31c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x10, 8) | inferred |
| 38 | 0x7fb320 | (register, 0x108, 1) = int_notequal((unique, 0x10000162, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7fb324 | *((unique, 0x10000151, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x4000, 8) | exact |
| 40 | 0x7fb324 | *((unique, 0x74100, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8) | exact |
| 41 | 0x7fb324 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x6b, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x6b, 4) | inferred |
| 42 | 0x7fb324 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x6d, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x6d, 4) | inferred |
| 43 | 0x7fb324 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x6b, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x6b, 4) | inferred |
| 44 | 0x7fb324 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x6d, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x6d, 4) | inferred |
| 45 | 0x7fb324 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbb48, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x7fbb48, 8) | inferred |
| 46 | 0x7fb324 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7fb324 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7fb324 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7fb324 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7fb328 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 51 | 0x7fb328 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x6f, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x6f, 4) | inferred |
| 52 | 0x7fb328 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x6f, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x6f, 4) | inferred |
| 53 | 0x7fb328 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 54 | 0x7fb32c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x7fb32c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 56 | 0x7fb32c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000162, 8), (const, 0x18, 8) | inferred |
| 57 | 0x7fb32c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000162, 8), (const, 0x20, 8) | inferred |
| 58 | 0x7fb334 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 59 | 0x7fb334 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x79, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x79, 4) | inferred |
| 60 | 0x7fb334 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x79, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x79, 4) | inferred |
| 61 | 0x7fb334 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 62 | 0x7fb338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7fb338 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 64 | 0x7fb33c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7fb33c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 66 | 0x7fb340 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 67 | 0x7fb340 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x7f, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x7f, 4) | inferred |
| 68 | 0x7fb340 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x7f, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x7f, 4) | inferred |
| 69 | 0x7fb340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7fb344 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x7fb344 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x7fb348 | *((unique, 0xc200, 8)) = (unique, 0x10000162, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8) | exact |
| 73 | 0x7fb348 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x83, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x83, 4) | inferred |
| 74 | 0x7fb348 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x83, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x83, 4) | inferred |
| 75 | 0x7fb348 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 76 | 0x7fb34c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 77 | 0x7fb34c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x85, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x85, 4) | inferred |
| 78 | 0x7fb34c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x85, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x85, 4) | inferred |
| 79 | 0x7fb34c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x18, 8) | inferred |
| 80 | 0x7fb350 | *((unique, 0xc200, 8)) = (unique, 0x10000162, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8) | exact |
| 81 | 0x7fb350 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x87, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x87, 4) | inferred |
| 82 | 0x7fb350 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x87, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x87, 4) | inferred |
| 83 | 0x7fb350 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7fb354 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x7fb354 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 86 | 0x7fb354 | (ram, 0xe286f0, 8) = copy((ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8) | inferred |
| 87 | 0x7fb354 | (ram, 0xe28740, 8) = copy((ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8) | inferred |
| 88 | 0x7fb35c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x7fb35c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x7fb35c | (ram, 0xe286f0, 8) = copy((ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8) | inferred |
| 91 | 0x7fb35c | (ram, 0xe28740, 8) = copy((ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb2c4\n0x7fb2d8"]
    BB1["Block 1\n0x7fb2e0\n0x7fb2e8"]
    BB2["Block 2\n0x7fb2ec\n0x7fb2f8"]
    BB3["Block 3\n0x7fb300\n0x7fb30c"]
    BB4["Block 4\n0x7fb358\n0x7fb35c"]
    BB5["Block 5\n0x7fb310\n0x7fb354"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb2c4 | 0x7fb2d8 | 0 | 2 |
| 1 | 0x7fb2e0 | 0x7fb2e8 | 2 | 2 |
| 2 | 0x7fb2ec | 0x7fb2f8 | 1 | 2 |
| 3 | 0x7fb300 | 0x7fb30c | 3 | 2 |
| 4 | 0x7fb358 | 0x7fb35c | 1 | 0 |
| 5 | 0x7fb310 | 0x7fb354 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb2c4\n0x7fb2db"]
    BB1["Block 1\n0x7fb2dc\n0x7fb2df"]
    BB2["Block 2\n0x7fb2e0\n0x7fb2eb"]
    BB3["Block 3\n0x7fb2ec\n0x7fb2fb"]
    BB4["Block 4\n0x7fb2fc\n0x7fb2ff"]
    BB5["Block 5\n0x7fb300\n0x7fb30f"]
    BB6["Block 6\n0x7fb310\n0x7fb357"]
    BB7["Block 7\n0x7fb358\n0x7fb35f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb2c4 | 0x7fb2db | 6 |
| 1 | 0x7fb2dc | 0x7fb2df | 1 |
| 2 | 0x7fb2e0 | 0x7fb2eb | 3 |
| 3 | 0x7fb2ec | 0x7fb2fb | 4 |
| 4 | 0x7fb2fc | 0x7fb2ff | 1 |
| 5 | 0x7fb300 | 0x7fb30f | 4 |
| 6 | 0x7fb310 | 0x7fb357 | 18 |
| 7 | 0x7fb358 | 0x7fb35f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887880` | — | — | INDIRECTION | No | Yes |
| `0x90f5e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CVisibilityPlugins::InsertAtomicIntoBoatSortedList | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

