# Function: `InitAlphaEntityList`

> **Qualified Name:** `CVisibilityPlugins::InitAlphaEntityList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fba24` |
| **Signature** | `void InitAlphaEntityList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7fba24` .. `0x7fbb47` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1702
DWARF DIE: 12ef9b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fba24
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void InitAlphaEntityList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:1702
   DWARF DIE: 12ef9b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::InitAlphaEntityList(void)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
  while (pCVar1 = m_alphaEntityList.m_firstLink.m_pNext,
        m_alphaEntityList.m_firstLink.m_pNext != &m_alphaEntityList.m_lastLink) {
                    /* Begin: inline void Clear(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline void Remove(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink)
                       Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    (m_alphaEntityList.m_firstLink.m_pNext)->m_pNext->m_pPrev =
         (m_alphaEntityList.m_firstLink.m_pNext)->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar1->m_pNext = m_alphaEntityList.m_firstFreeLink.m_pNext;
    (m_alphaEntityList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &m_alphaEntityList.m_firstFreeLink;
    m_alphaEntityList.m_firstFreeLink.m_pNext = pCVar1;
  }
  while (pCVar1 = m_alphaBoatAtomicList.m_firstLink.m_pNext,
        m_alphaBoatAtomicList.m_firstLink.m_pNext != &m_alphaBoatAtomicList.m_lastLink) {
                    /* Begin: inline void Clear(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline void Remove(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink)
                       Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    (m_alphaBoatAtomicList.m_firstLink.m_pNext)->m_pNext->m_pPrev =
         (m_alphaBoatAtomicList.m_firstLink.m_pNext)->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar1->m_pNext = m_alphaBoatAtomicList.m_firstFreeLink.m_pNext;
    (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &m_alphaBoatAtomicList.m_firstFreeLink;
    m_alphaBoatAtomicList.m_firstFreeLink.m_pNext = pCVar1;
  }
  while (pCVar1 = m_alphaUnderwaterEntityList.m_firstLink.m_pNext,
        m_alphaUnderwaterEntityList.m_firstLink.m_pNext != &m_alphaUnderwaterEntityList.m_lastLink)
  {
                    /* Begin: inline void Clear(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline void Remove(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink)
                       Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    (m_alphaUnderwaterEntityList.m_firstLink.m_pNext)->m_pNext->m_pPrev =
         (m_alphaUnderwaterEntityList.m_firstLink.m_pNext)->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar1->m_pNext = m_alphaUnderwaterEntityList.m_firstFreeLink.m_pNext;
    (m_alphaUnderwaterEntityList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &m_alphaUnderwaterEntityList.m_firstFreeLink;
    m_alphaUnderwaterEntityList.m_firstFreeLink.m_pNext = pCVar1;
  }
  while (pCVar1 = m_alphaReallyDrawLastList.m_firstLink.m_pNext,
        m_alphaReallyDrawLastList.m_firstLink.m_pNext != &m_alphaReallyDrawLastList.m_lastLink) {
                    /* Begin: inline void Clear(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline void Remove(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink)
                       Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    (m_alphaReallyDrawLastList.m_firstLink.m_pNext)->m_pNext->m_pPrev =
         (m_alphaReallyDrawLastList.m_firstLink.m_pNext)->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar1->m_pNext = m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext;
    (m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &m_alphaReallyDrawLastList.m_firstFreeLink;
    m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext = pCVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fba2c` | **BRANCH** | `` | `(ram, 0x7fba5c, 1)` | Unconditional jump to target address |
| 1 | `0x7fba30` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x7fba30` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x7fba30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28798, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fba30` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28798, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fba34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 6 | `0x7fba34` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fba34` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fba34` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7fba34` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fba34` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7fba34` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7fba34` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fba34` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fba34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fba38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x7fba38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x7fba38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000208, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fba38` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000208, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fba3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7fba3c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7fba3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fba48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe287e8, 8)` | Store value to memory address |
| 30 | `0x7fba48` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7fba48` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7fba48` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7fba48` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7fba48` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fba48` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fba48` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7fba48` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7fba48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fba50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000208, 8)` | Store value to memory address |
| 40 | `0x7fba50` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7fba50` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7fba50` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fba50` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fba50` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fba50` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fba50` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fba50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe287e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fba54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 49 | `0x7fba54` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7fba54` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7fba54` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fba54` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fba54` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7fba54` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fba54` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fba54` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fba54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7fba54` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7fba58` | **COPY** | `(ram, 0xe287e8, 8)` | `(unique, 0x10000208, 8)` | Direct copy/assignment of a value |
| 60 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7fba5c` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7fba5c` | **COPY** | `(unique, 0x10000208, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 69 | `0x7fba64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28798, 8), (unique, 0x10000048, 8)` | Integer inequality comparison (!=) |
| 70 | `0x7fba64` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fba64` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7fba68` | **CBRANCH** | `` | `(ram, 0x7fba30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7fba78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 74 | `0x7fba78` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 75 | `0x7fba78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe286f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7fba78` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe286f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7fba7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 78 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7fba7c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7fba7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7fba80` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x7fba80` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 89 | `0x7fba80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7fba80` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000200, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7fba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 92 | `0x7fba84` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fba84` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fba84` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fba84` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fba84` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fba84` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7fba84` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7fba84` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7fba84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fba90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28740, 8)` | Store value to memory address |
| 102 | `0x7fba90` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7fba90` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7fba90` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7fba90` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7fba90` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fba90` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7fba90` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7fba90` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7fba90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7fba98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000200, 8)` | Store value to memory address |
| 112 | `0x7fba98` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7fba98` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7fba98` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7fba98` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7fba98` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fba98` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fba98` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fba98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28740, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7fba9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 121 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7fba9c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7fba9c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7fba9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7fba9c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7fbaa0` | **COPY** | `(ram, 0xe28740, 8)` | `(unique, 0x10000200, 8)` | Direct copy/assignment of a value |
| 132 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7fbaa4` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7fbaa4` | **COPY** | `(unique, 0x10000200, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 141 | `0x7fbaac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe286f0, 8), (unique, 0x10000028, 8)` | Integer inequality comparison (!=) |
| 142 | `0x7fbaac` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7fbaac` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7fbab0` | **CBRANCH** | `` | `(ram, 0x7fba78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7fbac0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 146 | `0x7fbac0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 147 | `0x7fbac0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28840, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7fbac0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28840, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7fbac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 150 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7fbac4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7fbac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7fbac8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 160 | `0x7fbac8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 161 | `0x7fbac8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7fbac8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7fbacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 164 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7fbacc` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7fbacc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7fbad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28890, 8)` | Store value to memory address |
| 174 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7fbad8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7fbad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7fbae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000210, 8)` | Store value to memory address |
| 184 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7fbae0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7fbae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28890, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7fbae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 193 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7fbae4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7fbae4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7fbae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7fbae4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7fbae8` | **COPY** | `(ram, 0xe28890, 8)` | `(unique, 0x10000210, 8)` | Direct copy/assignment of a value |
| 204 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7fbaec` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7fbaec` | **COPY** | `(unique, 0x10000210, 8)` | `(ram, 0xe28840, 8)` | Direct copy/assignment of a value |
| 213 | `0x7fbaf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28840, 8), (unique, 0x10000068, 8)` | Integer inequality comparison (!=) |
| 214 | `0x7fbaf4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7fbaf4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7fbaf8` | **CBRANCH** | `` | `(ram, 0x7fbac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7fbb08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 218 | `0x7fbb08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 219 | `0x7fbb08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe288e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7fbb08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe288e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7fbb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 222 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7fbb0c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7fbb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7fbb10` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 232 | `0x7fbb10` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 233 | `0x7fbb10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7fbb10` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000218, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7fbb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 236 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7fbb14` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7fbb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7fbb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28938, 8)` | Store value to memory address |
| 246 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7fbb20` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7fbb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7fbb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000218, 8)` | Store value to memory address |
| 256 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7fbb28` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7fbb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28938, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7fbb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000098, 8)` | Store value to memory address |
| 265 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7fbb2c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7fbb2c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7fbb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7fbb2c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7fbb30` | **COPY** | `(ram, 0xe28938, 8)` | `(unique, 0x10000218, 8)` | Direct copy/assignment of a value |
| 276 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7fbb34` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7fbb34` | **COPY** | `(unique, 0x10000218, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 285 | `0x7fbb3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe288e8, 8), (unique, 0x10000088, 8)` | Integer inequality comparison (!=) |
| 286 | `0x7fbb3c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7fbb3c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7fbb40` | **CBRANCH** | `` | `(ram, 0x7fbb08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7fbb44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x7fbb44` | **COPY** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 291 | `0x7fbb44` | **COPY** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 292 | `0x7fbb44` | **COPY** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 293 | `0x7fbb44` | **COPY** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8)` | Direct copy/assignment of a value |
| 294 | `0x7fbb44` | **COPY** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8)` | Direct copy/assignment of a value |
| 295 | `0x7fbb44` | **COPY** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8)` | Direct copy/assignment of a value |
| 296 | `0x7fbb44` | **COPY** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 297 | `0x7fbb44` | **COPY** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000200, 8) | ? | — | 198 | 582 | 384 |
| pCVar1 | (unique, 0x10000208, 8) | ? | — | 233 | 583 | 350 |
| pCVar1 | (unique, 0x10000210, 8) | ? | — | 163 | 584 | 421 |
| pCVar1 | (unique, 0x10000218, 8) | ? | — | 128 | 585 | 457 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 28

## Decompiler AST

Nodes: 607 | Edges: 606

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fba24 | — |
| block_1 | BlockNode | B1 | 0x7fba5c | — |
| block_2 | BlockNode | B2 | 0x7fba30 | — |
| block_3 | BlockNode | B3 | 0x7fbaa4 | — |
| block_4 | BlockNode | B4 | 0x7fba78 | — |
| block_5 | BlockNode | B5 | 0x7fbaec | — |
| block_6 | BlockNode | B6 | 0x7fbac0 | — |
| block_7 | BlockNode | B7 | 0x7fbb34 | — |
| block_8 | BlockNode | B8 | 0x7fbb08 | — |
| block_9 | BlockNode | B9 | 0x7fbb44 | — |
| stmt_0 | StmtNode | branch | 0x7fba2c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fba5c, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7fba30 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7fba30 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fba30 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28798, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fba30 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28798, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7fba34 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fba34 | 6 |
| expr_13 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xd2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fba34 | 7 |
| expr_15 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xd2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fba34 | 8 |
| expr_17 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xd2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fba34 | 9 |
| expr_19 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xd2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fba34 | 10 |
| expr_21 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xd2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fba34 | 11 |
| expr_23 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xd2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fba34 | 12 |
| expr_25 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xd2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fba34 | 13 |
| expr_27 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xd2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fba34 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7fba38 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7fba38 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fba38 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000208, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fba38 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000208, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7fba3c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fba3c | 20 |
| expr_41 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xda, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fba3c | 21 |
| expr_43 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xda, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fba3c | 22 |
| expr_45 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xda, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fba3c | 23 |
| expr_47 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xda, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fba3c | 24 |
| expr_49 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xda, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fba3c | 25 |
| expr_51 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xda, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fba3c | 26 |
| expr_53 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xda, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fba3c | 27 |
| expr_55 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xda, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fba3c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7fba48 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe287e8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fba48 | 30 |
| expr_61 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xe5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fba48 | 31 |
| expr_63 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xe5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fba48 | 32 |
| expr_65 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xe5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fba48 | 33 |
| expr_67 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xe5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fba48 | 34 |
| expr_69 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xe5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fba48 | 35 |
| expr_71 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xe5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fba48 | 36 |
| expr_73 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xe5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fba48 | 37 |
| expr_75 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xe5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fba48 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7fba50 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000208, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fba50 | 40 |
| expr_81 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xe9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fba50 | 41 |
| expr_83 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xe9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fba50 | 42 |
| expr_85 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xe9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fba50 | 43 |
| expr_87 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xe9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fba50 | 44 |
| expr_89 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xe9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fba50 | 45 |
| expr_91 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xe9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fba50 | 46 |
| expr_93 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xe9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fba50 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0xe287e8, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7fba54 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fba54 | 49 |
| expr_99 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xeb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fba54 | 50 |
| expr_101 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xeb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fba54 | 51 |
| expr_103 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xeb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fba54 | 52 |
| expr_105 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xeb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fba54 | 53 |
| expr_107 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xeb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fba54 | 54 |
| expr_109 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xeb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fba54 | 55 |
| expr_111 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xeb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fba54 | 56 |
| expr_113 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fba54 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fba54 | 58 |
| expr_117 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x50, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fba58 | 59 |
| expr_119 | ExprNode | (ram, 0xe287e8, 8) (unique, 0x10000208, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fba5c | 60 |
| expr_121 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fba5c | 61 |
| expr_123 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (ram, 0xe28740, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fba5c | 62 |
| expr_125 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fba5c | 63 |
| expr_127 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fba5c | 64 |
| expr_129 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fba5c | 65 |
| expr_131 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (ram, 0xe28890, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fba5c | 66 |
| expr_133 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fba5c | 67 |
| expr_135 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (ram, 0xe28938, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fba5c | 68 |
| expr_137 | ExprNode | (unique, 0x10000208, 8) (ram, 0xe28798, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fba64 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (ram, 0xe28798, 8), (unique, 0x10000048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fba64 | 70 |
| expr_141 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fba64 | 71 |
| expr_143 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7fba68 | 72 |
| expr_145 | ExprNode | None (ram, 0x7fba30, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7fba78 | 73 |
| expr_147 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7fba78 | 74 |
| expr_149 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fba78 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (ram, 0xe286f0, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fba78 | 76 |
| expr_153 | ExprNode | (unique, 0x48500, 8) (ram, 0xe286f0, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x7fba7c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fba7c | 78 |
| expr_157 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xaf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fba7c | 79 |
| expr_159 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xaf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fba7c | 80 |
| expr_161 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xaf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fba7c | 81 |
| expr_163 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xaf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fba7c | 82 |
| expr_165 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xaf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fba7c | 83 |
| expr_167 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fba7c | 84 |
| expr_169 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xaf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fba7c | 85 |
| expr_171 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fba7c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7fba80 | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7fba80 | 88 |
| expr_177 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fba80 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fba80 | 90 |
| expr_181 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000200, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7fba84 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fba84 | 92 |
| expr_185 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xb7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fba84 | 93 |
| expr_187 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xb7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fba84 | 94 |
| expr_189 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xb7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fba84 | 95 |
| expr_191 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xb7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fba84 | 96 |
| expr_193 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xb7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fba84 | 97 |
| expr_195 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xb7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fba84 | 98 |
| expr_197 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xb7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fba84 | 99 |
| expr_199 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xb7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fba84 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7fba90 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28740, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fba90 | 102 |
| expr_205 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xc2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fba90 | 103 |
| expr_207 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xc2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fba90 | 104 |
| expr_209 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xc2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fba90 | 105 |
| expr_211 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xc2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fba90 | 106 |
| expr_213 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xc2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fba90 | 107 |
| expr_215 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xc2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fba90 | 108 |
| expr_217 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xc2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fba90 | 109 |
| expr_219 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xc2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fba90 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7fba98 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fba98 | 112 |
| expr_225 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xc6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fba98 | 113 |
| expr_227 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xc6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fba98 | 114 |
| expr_229 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xc6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fba98 | 115 |
| expr_231 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xc6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fba98 | 116 |
| expr_233 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xc6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fba98 | 117 |
| expr_235 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xc6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fba98 | 118 |
| expr_237 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xc6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fba98 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28740, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7fba9c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000038, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fba9c | 121 |
| expr_243 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xc8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fba9c | 122 |
| expr_245 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xc8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fba9c | 123 |
| expr_247 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xc8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fba9c | 124 |
| expr_249 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xc8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fba9c | 125 |
| expr_251 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0xc8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fba9c | 126 |
| expr_253 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xc8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fba9c | 127 |
| expr_255 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xc8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fba9c | 128 |
| expr_257 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fba9c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fba9c | 130 |
| expr_261 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x50, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fbaa0 | 131 |
| expr_263 | ExprNode | (ram, 0xe28740, 8) (unique, 0x10000200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fbaa4 | 132 |
| expr_265 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fbaa4 | 133 |
| expr_267 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (ram, 0xe28740, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fbaa4 | 134 |
| expr_269 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fbaa4 | 135 |
| expr_271 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fbaa4 | 136 |
| expr_273 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fbaa4 | 137 |
| expr_275 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (ram, 0xe28890, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fbaa4 | 138 |
| expr_277 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fbaa4 | 139 |
| expr_279 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (ram, 0xe28938, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fbaa4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000200, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fbaac | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (ram, 0xe286f0, 8), (unique, 0x10000028, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fbaac | 142 |
| expr_285 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fbaac | 143 |
| expr_287 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x7fbab0 | 144 |
| expr_289 | ExprNode | None (ram, 0x7fba78, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x7fbac0 | 145 |
| expr_291 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7fbac0 | 146 |
| expr_293 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fbac0 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28840, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fbac0 | 148 |
| expr_297 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28840, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | store | 0x7fbac4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fbac4 | 150 |
| expr_301 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x8c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fbac4 | 151 |
| expr_303 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x8c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fbac4 | 152 |
| expr_305 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x8c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fbac4 | 153 |
| expr_307 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x8c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fbac4 | 154 |
| expr_309 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x8c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fbac4 | 155 |
| expr_311 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x8c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fbac4 | 156 |
| expr_313 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x8c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fbac4 | 157 |
| expr_315 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x8c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fbac4 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7fbac8 | 159 |
| expr_319 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7fbac8 | 160 |
| expr_321 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fbac8 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fbac8 | 162 |
| expr_325 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000210, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | store | 0x7fbacc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fbacc | 164 |
| expr_329 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x94, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fbacc | 165 |
| expr_331 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x94, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fbacc | 166 |
| expr_333 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x94, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fbacc | 167 |
| expr_335 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x94, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fbacc | 168 |
| expr_337 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x94, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fbacc | 169 |
| expr_339 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x94, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fbacc | 170 |
| expr_341 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x94, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fbacc | 171 |
| expr_343 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x94, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fbacc | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | store | 0x7fbad8 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28890, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fbad8 | 174 |
| expr_349 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x9f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fbad8 | 175 |
| expr_351 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x9f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fbad8 | 176 |
| expr_353 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x9f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fbad8 | 177 |
| expr_355 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x9f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fbad8 | 178 |
| expr_357 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x9f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fbad8 | 179 |
| expr_359 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x9f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fbad8 | 180 |
| expr_361 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x9f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fbad8 | 181 |
| expr_363 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x9f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fbad8 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | store | 0x7fbae0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000210, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fbae0 | 184 |
| expr_369 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xa3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fbae0 | 185 |
| expr_371 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xa3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fbae0 | 186 |
| expr_373 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xa3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fbae0 | 187 |
| expr_375 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xa3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fbae0 | 188 |
| expr_377 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xa3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fbae0 | 189 |
| expr_379 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xa3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fbae0 | 190 |
| expr_381 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xa3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fbae0 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28890, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7fbae4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000078, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fbae4 | 193 |
| expr_387 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xa5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fbae4 | 194 |
| expr_389 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xa5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fbae4 | 195 |
| expr_391 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xa5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fbae4 | 196 |
| expr_393 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0xa5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fbae4 | 197 |
| expr_395 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xa5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fbae4 | 198 |
| expr_397 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0xa5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7fbae4 | 199 |
| expr_399 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0xa5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fbae4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xe28820, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7fbae4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7fbae4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x50, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7fbae8 | 203 |
| expr_407 | ExprNode | (ram, 0xe28890, 8) (unique, 0x10000210, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7fbaec | 204 |
| expr_409 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fbaec | 205 |
| expr_411 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (ram, 0xe28740, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7fbaec | 206 |
| expr_413 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fbaec | 207 |
| expr_415 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7fbaec | 208 |
| expr_417 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fbaec | 209 |
| expr_419 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (ram, 0xe28890, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fbaec | 210 |
| expr_421 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fbaec | 211 |
| expr_423 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (ram, 0xe28938, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7fbaec | 212 |
| expr_425 | ExprNode | (unique, 0x10000210, 8) (ram, 0xe28840, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7fbaf4 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (ram, 0xe28840, 8), (unique, 0x10000068, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7fbaf4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xe28820, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7fbaf4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x7fbaf8 | 216 |
| expr_433 | ExprNode | None (ram, 0x7fbac0, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | load | 0x7fbb08 | 217 |
| expr_435 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7fbb08 | 218 |
| expr_437 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7fbb08 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (ram, 0xe288e8, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7fbb08 | 220 |
| expr_441 | ExprNode | (unique, 0x48500, 8) (ram, 0xe288e8, 8), (const, 0x20, 8) | — | — |
| stmt_442 | StmtNode | store | 0x7fbb0c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7fbb0c | 222 |
| expr_445 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x69, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7fbb0c | 223 |
| expr_447 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x69, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7fbb0c | 224 |
| expr_449 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x69, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7fbb0c | 225 |
| expr_451 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x69, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7fbb0c | 226 |
| expr_453 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x69, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7fbb0c | 227 |
| expr_455 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x69, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7fbb0c | 228 |
| expr_457 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x69, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7fbb0c | 229 |
| expr_459 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x69, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7fbb0c | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | load | 0x7fbb10 | 231 |
| expr_463 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_464 | StmtNode | load | 0x7fbb10 | 232 |
| expr_465 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7fbb10 | 233 |
| expr_467 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000218, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7fbb10 | 234 |
| expr_469 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000218, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | store | 0x7fbb14 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7fbb14 | 236 |
| expr_473 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x71, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7fbb14 | 237 |
| expr_475 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x71, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7fbb14 | 238 |
| expr_477 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x71, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7fbb14 | 239 |
| expr_479 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x71, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7fbb14 | 240 |
| expr_481 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x71, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7fbb14 | 241 |
| expr_483 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x71, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7fbb14 | 242 |
| expr_485 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x71, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7fbb14 | 243 |
| expr_487 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x71, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7fbb14 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fba2c | branch((ram, 0x7fba5c, 1)) |  | (ram, 0x7fba5c, 1) | inferred |
| 1 | 0x7fba30 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x7fba30 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x7fba30 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28798, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28798, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7fba30 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28798, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28798, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7fba34 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 6 | 0x7fba34 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xd2, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xd2, 4) | inferred |
| 7 | 0x7fba34 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xd2, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xd2, 4) | inferred |
| 8 | 0x7fba34 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xd2, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xd2, 4) | inferred |
| 9 | 0x7fba34 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xd2, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xd2, 4) | inferred |
| 10 | 0x7fba34 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xd2, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xd2, 4) | inferred |
| 11 | 0x7fba34 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xd2, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xd2, 4) | inferred |
| 12 | 0x7fba34 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xd2, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xd2, 4) | inferred |
| 13 | 0x7fba34 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xd2, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xd2, 4) | inferred |
| 14 | 0x7fba34 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 15 | 0x7fba38 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x7fba38 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x7fba38 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000208, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7fba38 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000208, 8), (const, 0x20, 8) | inferred |
| 19 | 0x7fba3c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x7fba3c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xda, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xda, 4) | inferred |
| 21 | 0x7fba3c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xda, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xda, 4) | inferred |
| 22 | 0x7fba3c | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xda, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xda, 4) | inferred |
| 23 | 0x7fba3c | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xda, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xda, 4) | inferred |
| 24 | 0x7fba3c | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xda, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xda, 4) | inferred |
| 25 | 0x7fba3c | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xda, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xda, 4) | inferred |
| 26 | 0x7fba3c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xda, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xda, 4) | inferred |
| 27 | 0x7fba3c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xda, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xda, 4) | inferred |
| 28 | 0x7fba3c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 29 | 0x7fba48 | *((unique, 0xc200, 8)) = (ram, 0xe287e8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe287e8, 8) | exact |
| 30 | 0x7fba48 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xe5, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xe5, 4) | inferred |
| 31 | 0x7fba48 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xe5, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xe5, 4) | inferred |
| 32 | 0x7fba48 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xe5, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xe5, 4) | inferred |
| 33 | 0x7fba48 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xe5, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xe5, 4) | inferred |
| 34 | 0x7fba48 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xe5, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xe5, 4) | inferred |
| 35 | 0x7fba48 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xe5, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xe5, 4) | inferred |
| 36 | 0x7fba48 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xe5, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xe5, 4) | inferred |
| 37 | 0x7fba48 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xe5, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xe5, 4) | inferred |
| 38 | 0x7fba48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x20, 8) | inferred |
| 39 | 0x7fba50 | *((unique, 0xc200, 8)) = (unique, 0x10000208, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000208, 8) | exact |
| 40 | 0x7fba50 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xe9, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xe9, 4) | inferred |
| 41 | 0x7fba50 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xe9, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xe9, 4) | inferred |
| 42 | 0x7fba50 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xe9, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xe9, 4) | inferred |
| 43 | 0x7fba50 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xe9, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xe9, 4) | inferred |
| 44 | 0x7fba50 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xe9, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xe9, 4) | inferred |
| 45 | 0x7fba50 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xe9, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xe9, 4) | inferred |
| 46 | 0x7fba50 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xe9, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xe9, 4) | inferred |
| 47 | 0x7fba50 | (unique, 0xc200, 8) = ptrsub((ram, 0xe287e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe287e8, 8), (const, 0x18, 8) | inferred |
| 48 | 0x7fba54 | *((unique, 0xc200, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | exact |
| 49 | 0x7fba54 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xeb, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xeb, 4) | inferred |
| 50 | 0x7fba54 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xeb, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xeb, 4) | inferred |
| 51 | 0x7fba54 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xeb, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xeb, 4) | inferred |
| 52 | 0x7fba54 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xeb, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xeb, 4) | inferred |
| 53 | 0x7fba54 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xeb, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xeb, 4) | inferred |
| 54 | 0x7fba54 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xeb, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xeb, 4) | inferred |
| 55 | 0x7fba54 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xeb, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xeb, 4) | inferred |
| 56 | 0x7fba54 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 57 | 0x7fba54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x18, 8) | inferred |
| 58 | 0x7fba54 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x50, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x50, 8) | inferred |
| 59 | 0x7fba58 | (ram, 0xe287e8, 8) = copy((unique, 0x10000208, 8)) | (ram, 0xe287e8, 8) | (unique, 0x10000208, 8) | inferred |
| 60 | 0x7fba5c | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 61 | 0x7fba5c | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 62 | 0x7fba5c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 63 | 0x7fba5c | (ram, 0xe287e8, 8) = phi((ram, 0xe287e8, 8), (ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | inferred |
| 64 | 0x7fba5c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 65 | 0x7fba5c | (ram, 0xe28890, 8) = phi((ram, 0xe28890, 8), (ram, 0xe28890, 8)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (ram, 0xe28890, 8) | inferred |
| 66 | 0x7fba5c | (ram, 0xe288e8, 8) = phi((ram, 0xe288e8, 8), (ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | inferred |
| 67 | 0x7fba5c | (ram, 0xe28938, 8) = phi((ram, 0xe28938, 8), (ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (ram, 0xe28938, 8) | inferred |
| 68 | 0x7fba5c | (unique, 0x10000208, 8) = copy((ram, 0xe28798, 8)) | (unique, 0x10000208, 8) | (ram, 0xe28798, 8) | inferred |
| 69 | 0x7fba64 | (register, 0x108, 1) = int_notequal((ram, 0xe28798, 8), (unique, 0x10000048, 8)) | (register, 0x108, 1) | (ram, 0xe28798, 8), (unique, 0x10000048, 8) | inferred |
| 70 | 0x7fba64 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 71 | 0x7fba64 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x28, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x28, 8) | inferred |
| 72 | 0x7fba68 | if ((register, 0x108, 1)) goto (ram, 0x7fba30, 1) |  | (ram, 0x7fba30, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7fba78 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 74 | 0x7fba78 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 75 | 0x7fba78 | (unique, 0xef00, 8) = ptrsub((ram, 0xe286f0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe286f0, 8), (const, 0x18, 8) | inferred |
| 76 | 0x7fba78 | (unique, 0x48500, 8) = ptrsub((ram, 0xe286f0, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe286f0, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7fba7c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 78 | 0x7fba7c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xaf, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xaf, 4) | inferred |
| 79 | 0x7fba7c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xaf, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xaf, 4) | inferred |
| 80 | 0x7fba7c | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xaf, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xaf, 4) | inferred |
| 81 | 0x7fba7c | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xaf, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xaf, 4) | inferred |
| 82 | 0x7fba7c | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xaf, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xaf, 4) | inferred |
| 83 | 0x7fba7c | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xaf, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xaf, 4) | inferred |
| 84 | 0x7fba7c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xaf, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xaf, 4) | inferred |
| 85 | 0x7fba7c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xaf, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xaf, 4) | inferred |
| 86 | 0x7fba7c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 87 | 0x7fba80 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x7fba80 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 89 | 0x7fba80 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | inferred |
| 90 | 0x7fba80 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000200, 8), (const, 0x20, 8) | inferred |
| 91 | 0x7fba84 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 92 | 0x7fba84 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xb7, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xb7, 4) | inferred |
| 93 | 0x7fba84 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xb7, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xb7, 4) | inferred |
| 94 | 0x7fba84 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xb7, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xb7, 4) | inferred |
| 95 | 0x7fba84 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xb7, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xb7, 4) | inferred |
| 96 | 0x7fba84 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xb7, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xb7, 4) | inferred |
| 97 | 0x7fba84 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xb7, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xb7, 4) | inferred |
| 98 | 0x7fba84 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xb7, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xb7, 4) | inferred |
| 99 | 0x7fba84 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xb7, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xb7, 4) | inferred |
| 100 | 0x7fba84 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 101 | 0x7fba90 | *((unique, 0xc200, 8)) = (ram, 0xe28740, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28740, 8) | exact |
| 102 | 0x7fba90 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xc2, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xc2, 4) | inferred |
| 103 | 0x7fba90 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xc2, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xc2, 4) | inferred |
| 104 | 0x7fba90 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xc2, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xc2, 4) | inferred |
| 105 | 0x7fba90 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xc2, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xc2, 4) | inferred |
| 106 | 0x7fba90 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xc2, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xc2, 4) | inferred |
| 107 | 0x7fba90 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xc2, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xc2, 4) | inferred |
| 108 | 0x7fba90 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xc2, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xc2, 4) | inferred |
| 109 | 0x7fba90 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xc2, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xc2, 4) | inferred |
| 110 | 0x7fba90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x20, 8) | inferred |
| 111 | 0x7fba98 | *((unique, 0xc200, 8)) = (unique, 0x10000200, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000200, 8) | exact |
| 112 | 0x7fba98 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xc6, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xc6, 4) | inferred |
| 113 | 0x7fba98 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xc6, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xc6, 4) | inferred |
| 114 | 0x7fba98 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xc6, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xc6, 4) | inferred |
| 115 | 0x7fba98 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xc6, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xc6, 4) | inferred |
| 116 | 0x7fba98 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xc6, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xc6, 4) | inferred |
| 117 | 0x7fba98 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xc6, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xc6, 4) | inferred |
| 118 | 0x7fba98 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xc6, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xc6, 4) | inferred |
| 119 | 0x7fba98 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe28740, 8), (const, 0x18, 8) | inferred |
| 120 | 0x7fba9c | *((unique, 0xc200, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000038, 8) | exact |
| 121 | 0x7fba9c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xc8, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xc8, 4) | inferred |
| 122 | 0x7fba9c | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xc8, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xc8, 4) | inferred |
| 123 | 0x7fba9c | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xc8, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xc8, 4) | inferred |
| 124 | 0x7fba9c | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xc8, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xc8, 4) | inferred |
| 125 | 0x7fba9c | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0xc8, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0xc8, 4) | inferred |
| 126 | 0x7fba9c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xc8, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xc8, 4) | inferred |
| 127 | 0x7fba9c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xc8, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xc8, 4) | inferred |
| 128 | 0x7fba9c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 129 | 0x7fba9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | inferred |
| 130 | 0x7fba9c | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x50, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x50, 8) | inferred |
| 131 | 0x7fbaa0 | (ram, 0xe28740, 8) = copy((unique, 0x10000200, 8)) | (ram, 0xe28740, 8) | (unique, 0x10000200, 8) | inferred |
| 132 | 0x7fbaa4 | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 133 | 0x7fbaa4 | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 134 | 0x7fbaa4 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 135 | 0x7fbaa4 | (ram, 0xe287e8, 8) = phi((ram, 0xe287e8, 8), (ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | inferred |
| 136 | 0x7fbaa4 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 137 | 0x7fbaa4 | (ram, 0xe28890, 8) = phi((ram, 0xe28890, 8), (ram, 0xe28890, 8)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (ram, 0xe28890, 8) | inferred |
| 138 | 0x7fbaa4 | (ram, 0xe288e8, 8) = phi((ram, 0xe288e8, 8), (ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | inferred |
| 139 | 0x7fbaa4 | (ram, 0xe28938, 8) = phi((ram, 0xe28938, 8), (ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (ram, 0xe28938, 8) | inferred |
| 140 | 0x7fbaa4 | (unique, 0x10000200, 8) = copy((ram, 0xe286f0, 8)) | (unique, 0x10000200, 8) | (ram, 0xe286f0, 8) | inferred |
| 141 | 0x7fbaac | (register, 0x108, 1) = int_notequal((ram, 0xe286f0, 8), (unique, 0x10000028, 8)) | (register, 0x108, 1) | (ram, 0xe286f0, 8), (unique, 0x10000028, 8) | inferred |
| 142 | 0x7fbaac | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 143 | 0x7fbaac | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x28, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x28, 8) | inferred |
| 144 | 0x7fbab0 | if ((register, 0x108, 1)) goto (ram, 0x7fba78, 1) |  | (ram, 0x7fba78, 1), (register, 0x108, 1) | inferred |
| 145 | 0x7fbac0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 146 | 0x7fbac0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 147 | 0x7fbac0 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28840, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28840, 8), (const, 0x18, 8) | inferred |
| 148 | 0x7fbac0 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28840, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28840, 8), (const, 0x20, 8) | inferred |
| 149 | 0x7fbac4 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 150 | 0x7fbac4 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x8c, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x8c, 4) | inferred |
| 151 | 0x7fbac4 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x8c, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x8c, 4) | inferred |
| 152 | 0x7fbac4 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x8c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x8c, 4) | inferred |
| 153 | 0x7fbac4 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x8c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x8c, 4) | inferred |
| 154 | 0x7fbac4 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x8c, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x8c, 4) | inferred |
| 155 | 0x7fbac4 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x8c, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x8c, 4) | inferred |
| 156 | 0x7fbac4 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x8c, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x8c, 4) | inferred |
| 157 | 0x7fbac4 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x8c, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x8c, 4) | inferred |
| 158 | 0x7fbac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 159 | 0x7fbac8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 160 | 0x7fbac8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 161 | 0x7fbac8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 162 | 0x7fbac8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000210, 8), (const, 0x20, 8) | inferred |
| 163 | 0x7fbacc | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 164 | 0x7fbacc | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x94, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x94, 4) | inferred |
| 165 | 0x7fbacc | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x94, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x94, 4) | inferred |
| 166 | 0x7fbacc | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x94, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x94, 4) | inferred |
| 167 | 0x7fbacc | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x94, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x94, 4) | inferred |
| 168 | 0x7fbacc | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x94, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x94, 4) | inferred |
| 169 | 0x7fbacc | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x94, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x94, 4) | inferred |
| 170 | 0x7fbacc | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x94, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x94, 4) | inferred |
| 171 | 0x7fbacc | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x94, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x94, 4) | inferred |
| 172 | 0x7fbacc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 173 | 0x7fbad8 | *((unique, 0xc200, 8)) = (ram, 0xe28890, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28890, 8) | exact |
| 174 | 0x7fbad8 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x9f, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x9f, 4) | inferred |
| 175 | 0x7fbad8 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x9f, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x9f, 4) | inferred |
| 176 | 0x7fbad8 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x9f, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x9f, 4) | inferred |
| 177 | 0x7fbad8 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x9f, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x9f, 4) | inferred |
| 178 | 0x7fbad8 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x9f, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x9f, 4) | inferred |
| 179 | 0x7fbad8 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x9f, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x9f, 4) | inferred |
| 180 | 0x7fbad8 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x9f, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x9f, 4) | inferred |
| 181 | 0x7fbad8 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x9f, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x9f, 4) | inferred |
| 182 | 0x7fbad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x20, 8) | inferred |
| 183 | 0x7fbae0 | *((unique, 0xc200, 8)) = (unique, 0x10000210, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000210, 8) | exact |
| 184 | 0x7fbae0 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xa3, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xa3, 4) | inferred |
| 185 | 0x7fbae0 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xa3, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xa3, 4) | inferred |
| 186 | 0x7fbae0 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xa3, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xa3, 4) | inferred |
| 187 | 0x7fbae0 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xa3, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xa3, 4) | inferred |
| 188 | 0x7fbae0 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xa3, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xa3, 4) | inferred |
| 189 | 0x7fbae0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xa3, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xa3, 4) | inferred |
| 190 | 0x7fbae0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xa3, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xa3, 4) | inferred |
| 191 | 0x7fbae0 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28890, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe28890, 8), (const, 0x18, 8) | inferred |
| 192 | 0x7fbae4 | *((unique, 0xc200, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000078, 8) | exact |
| 193 | 0x7fbae4 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xa5, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xa5, 4) | inferred |
| 194 | 0x7fbae4 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xa5, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xa5, 4) | inferred |
| 195 | 0x7fbae4 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xa5, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xa5, 4) | inferred |
| 196 | 0x7fbae4 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0xa5, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0xa5, 4) | inferred |
| 197 | 0x7fbae4 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xa5, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xa5, 4) | inferred |
| 198 | 0x7fbae4 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0xa5, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0xa5, 4) | inferred |
| 199 | 0x7fbae4 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0xa5, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0xa5, 4) | inferred |
| 200 | 0x7fbae4 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xe28820, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xe28820, 8) | inferred |
| 201 | 0x7fbae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 202 | 0x7fbae4 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x50, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x50, 8) | inferred |
| 203 | 0x7fbae8 | (ram, 0xe28890, 8) = copy((unique, 0x10000210, 8)) | (ram, 0xe28890, 8) | (unique, 0x10000210, 8) | inferred |
| 204 | 0x7fbaec | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 205 | 0x7fbaec | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 206 | 0x7fbaec | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 207 | 0x7fbaec | (ram, 0xe287e8, 8) = phi((ram, 0xe287e8, 8), (ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | inferred |
| 208 | 0x7fbaec | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 209 | 0x7fbaec | (ram, 0xe28890, 8) = phi((ram, 0xe28890, 8), (ram, 0xe28890, 8)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (ram, 0xe28890, 8) | inferred |
| 210 | 0x7fbaec | (ram, 0xe288e8, 8) = phi((ram, 0xe288e8, 8), (ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | inferred |
| 211 | 0x7fbaec | (ram, 0xe28938, 8) = phi((ram, 0xe28938, 8), (ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (ram, 0xe28938, 8) | inferred |
| 212 | 0x7fbaec | (unique, 0x10000210, 8) = copy((ram, 0xe28840, 8)) | (unique, 0x10000210, 8) | (ram, 0xe28840, 8) | inferred |
| 213 | 0x7fbaf4 | (register, 0x108, 1) = int_notequal((ram, 0xe28840, 8), (unique, 0x10000068, 8)) | (register, 0x108, 1) | (ram, 0xe28840, 8), (unique, 0x10000068, 8) | inferred |
| 214 | 0x7fbaf4 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xe28820, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xe28820, 8) | inferred |
| 215 | 0x7fbaf4 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x28, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x28, 8) | inferred |
| 216 | 0x7fbaf8 | if ((register, 0x108, 1)) goto (ram, 0x7fbac0, 1) |  | (ram, 0x7fbac0, 1), (register, 0x108, 1) | inferred |
| 217 | 0x7fbb08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 218 | 0x7fbb08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 219 | 0x7fbb08 | (unique, 0xef00, 8) = ptrsub((ram, 0xe288e8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe288e8, 8), (const, 0x18, 8) | inferred |
| 220 | 0x7fbb08 | (unique, 0x48500, 8) = ptrsub((ram, 0xe288e8, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe288e8, 8), (const, 0x20, 8) | inferred |
| 221 | 0x7fbb0c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 222 | 0x7fbb0c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x69, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x69, 4) | inferred |
| 223 | 0x7fbb0c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x69, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x69, 4) | inferred |
| 224 | 0x7fbb0c | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x69, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x69, 4) | inferred |
| 225 | 0x7fbb0c | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x69, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x69, 4) | inferred |
| 226 | 0x7fbb0c | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x69, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x69, 4) | inferred |
| 227 | 0x7fbb0c | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x69, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x69, 4) | inferred |
| 228 | 0x7fbb0c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x69, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x69, 4) | inferred |
| 229 | 0x7fbb0c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x69, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x69, 4) | inferred |
| 230 | 0x7fbb0c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 231 | 0x7fbb10 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 232 | 0x7fbb10 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 233 | 0x7fbb10 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 234 | 0x7fbb10 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000218, 8), (const, 0x20, 8) | inferred |
| 235 | 0x7fbb14 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 236 | 0x7fbb14 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x71, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x71, 4) | inferred |
| 237 | 0x7fbb14 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x71, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x71, 4) | inferred |
| 238 | 0x7fbb14 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x71, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x71, 4) | inferred |
| 239 | 0x7fbb14 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x71, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x71, 4) | inferred |
| 240 | 0x7fbb14 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x71, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x71, 4) | inferred |
| 241 | 0x7fbb14 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x71, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x71, 4) | inferred |
| 242 | 0x7fbb14 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x71, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x71, 4) | inferred |
| 243 | 0x7fbb14 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x71, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x71, 4) | inferred |
| 244 | 0x7fbb14 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 245 | 0x7fbb20 | *((unique, 0xc200, 8)) = (ram, 0xe28938, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe28938, 8) | exact |
| 246 | 0x7fbb20 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x7c, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x7c, 4) | inferred |
| 247 | 0x7fbb20 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x7c, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x7c, 4) | inferred |
| 248 | 0x7fbb20 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x7c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x7c, 4) | inferred |
| 249 | 0x7fbb20 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x7c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x7c, 4) | inferred |
| 250 | 0x7fbb20 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x7c, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x7c, 4) | inferred |
| 251 | 0x7fbb20 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x7c, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x7c, 4) | inferred |
| 252 | 0x7fbb20 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x7c, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x7c, 4) | inferred |
| 253 | 0x7fbb20 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x7c, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x7c, 4) | inferred |
| 254 | 0x7fbb20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x20, 8) | inferred |
| 255 | 0x7fbb28 | *((unique, 0xc200, 8)) = (unique, 0x10000218, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000218, 8) | exact |
| 256 | 0x7fbb28 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x80, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x80, 4) | inferred |
| 257 | 0x7fbb28 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x80, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x80, 4) | inferred |
| 258 | 0x7fbb28 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x80, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x80, 4) | inferred |
| 259 | 0x7fbb28 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x80, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x80, 4) | inferred |
| 260 | 0x7fbb28 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x80, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x80, 4) | inferred |
| 261 | 0x7fbb28 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x80, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x80, 4) | inferred |
| 262 | 0x7fbb28 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x80, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x80, 4) | inferred |
| 263 | 0x7fbb28 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28938, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe28938, 8), (const, 0x18, 8) | inferred |
| 264 | 0x7fbb2c | *((unique, 0xc200, 8)) = (unique, 0x10000098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000098, 8) | exact |
| 265 | 0x7fbb2c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x82, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x82, 4) | inferred |
| 266 | 0x7fbb2c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x82, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x82, 4) | inferred |
| 267 | 0x7fbb2c | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x82, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x82, 4) | inferred |
| 268 | 0x7fbb2c | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x82, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x82, 4) | inferred |
| 269 | 0x7fbb2c | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x82, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x82, 4) | inferred |
| 270 | 0x7fbb2c | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x82, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x82, 4) | inferred |
| 271 | 0x7fbb2c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x82, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x82, 4) | inferred |
| 272 | 0x7fbb2c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 273 | 0x7fbb2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 274 | 0x7fbb2c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x50, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x50, 8) | inferred |
| 275 | 0x7fbb30 | (ram, 0xe28938, 8) = copy((unique, 0x10000218, 8)) | (ram, 0xe28938, 8) | (unique, 0x10000218, 8) | inferred |
| 276 | 0x7fbb34 | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 277 | 0x7fbb34 | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 278 | 0x7fbb34 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 279 | 0x7fbb34 | (ram, 0xe287e8, 8) = phi((ram, 0xe287e8, 8), (ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | inferred |
| 280 | 0x7fbb34 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 281 | 0x7fbb34 | (ram, 0xe28890, 8) = phi((ram, 0xe28890, 8), (ram, 0xe28890, 8)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (ram, 0xe28890, 8) | inferred |
| 282 | 0x7fbb34 | (ram, 0xe288e8, 8) = phi((ram, 0xe288e8, 8), (ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | inferred |
| 283 | 0x7fbb34 | (ram, 0xe28938, 8) = phi((ram, 0xe28938, 8), (ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (ram, 0xe28938, 8) | inferred |
| 284 | 0x7fbb34 | (unique, 0x10000218, 8) = copy((ram, 0xe288e8, 8)) | (unique, 0x10000218, 8) | (ram, 0xe288e8, 8) | inferred |
| 285 | 0x7fbb3c | (register, 0x108, 1) = int_notequal((ram, 0xe288e8, 8), (unique, 0x10000088, 8)) | (register, 0x108, 1) | (ram, 0xe288e8, 8), (unique, 0x10000088, 8) | inferred |
| 286 | 0x7fbb3c | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 287 | 0x7fbb3c | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x28, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x28, 8) | inferred |
| 288 | 0x7fbb40 | if ((register, 0x108, 1)) goto (ram, 0x7fbb08, 1) |  | (ram, 0x7fbb08, 1), (register, 0x108, 1) | inferred |
| 289 | 0x7fbb44 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x7fbb44 | (ram, 0xe286f0, 8) = copy((ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8) | inferred |
| 291 | 0x7fbb44 | (ram, 0xe28740, 8) = copy((ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8) | inferred |
| 292 | 0x7fbb44 | (ram, 0xe28798, 8) = copy((ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8) | inferred |
| 293 | 0x7fbb44 | (ram, 0xe287e8, 8) = copy((ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8) | inferred |
| 294 | 0x7fbb44 | (ram, 0xe28840, 8) = copy((ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8) | inferred |
| 295 | 0x7fbb44 | (ram, 0xe28890, 8) = copy((ram, 0xe28890, 8)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8) | inferred |
| 296 | 0x7fbb44 | (ram, 0xe288e8, 8) = copy((ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8) | inferred |
| 297 | 0x7fbb44 | (ram, 0xe28938, 8) = copy((ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7fba24\n0x7fba2c"]
    BB1["Block 1\n0x7fba5c\n0x7fba68"]
    BB2["Block 2\n0x7fba30\n0x7fba58"]
    BB3["Block 3\n0x7fbaa4\n0x7fbab0"]
    BB4["Block 4\n0x7fba78\n0x7fbaa0"]
    BB5["Block 5\n0x7fbaec\n0x7fbaf8"]
    BB6["Block 6\n0x7fbac0\n0x7fbae8"]
    BB7["Block 7\n0x7fbb34\n0x7fbb40"]
    BB8["Block 8\n0x7fbb08\n0x7fbb30"]
    BB9["Block 9\n0x7fbb44\n0x7fbb44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fba24 | 0x7fba2c | 0 | 1 |
| 1 | 0x7fba5c | 0x7fba68 | 2 | 2 |
| 2 | 0x7fba30 | 0x7fba58 | 1 | 1 |
| 3 | 0x7fbaa4 | 0x7fbab0 | 2 | 2 |
| 4 | 0x7fba78 | 0x7fbaa0 | 1 | 1 |
| 5 | 0x7fbaec | 0x7fbaf8 | 2 | 2 |
| 6 | 0x7fbac0 | 0x7fbae8 | 1 | 1 |
| 7 | 0x7fbb34 | 0x7fbb40 | 2 | 2 |
| 8 | 0x7fbb08 | 0x7fbb30 | 1 | 1 |
| 9 | 0x7fbb44 | 0x7fbb44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7fba24\n0x7fba2f"]
    BB1["Block 1\n0x7fba30\n0x7fba5b"]
    BB2["Block 2\n0x7fba5c\n0x7fba6b"]
    BB3["Block 3\n0x7fba6c\n0x7fba77"]
    BB4["Block 4\n0x7fba78\n0x7fbaa3"]
    BB5["Block 5\n0x7fbaa4\n0x7fbab3"]
    BB6["Block 6\n0x7fbab4\n0x7fbabf"]
    BB7["Block 7\n0x7fbac0\n0x7fbaeb"]
    BB8["Block 8\n0x7fbaec\n0x7fbafb"]
    BB9["Block 9\n0x7fbafc\n0x7fbb07"]
    BB10["Block 10\n0x7fbb08\n0x7fbb33"]
    BB11["Block 11\n0x7fbb34\n0x7fbb43"]
    BB12["Block 12\n0x7fbb44\n0x7fbb47"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fba24 | 0x7fba2f | 3 |
| 1 | 0x7fba30 | 0x7fba5b | 11 |
| 2 | 0x7fba5c | 0x7fba6b | 4 |
| 3 | 0x7fba6c | 0x7fba77 | 3 |
| 4 | 0x7fba78 | 0x7fbaa3 | 11 |
| 5 | 0x7fbaa4 | 0x7fbab3 | 4 |
| 6 | 0x7fbab4 | 0x7fbabf | 3 |
| 7 | 0x7fbac0 | 0x7fbaeb | 11 |
| 8 | 0x7fbaec | 0x7fbafb | 4 |
| 9 | 0x7fbafc | 0x7fbb07 | 3 |
| 10 | 0x7fbb08 | 0x7fbb33 | 11 |
| 11 | 0x7fbb34 | 0x7fbb43 | 4 |
| 12 | 0x7fbb44 | 0x7fbb47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAlphaEntityList["InitAlphaEntityList"]
    InitAlphaEntityList_caller["InitAlphaEntityList"]
    InitAlphaEntityList_caller --> InitAlphaEntityList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitAlphaEntityList` | `CVisibilityPlugins` | `0x319f30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e048` | — | — | DATA | No | Yes |
| `0x319f3c` | CVisibilityPlugins::InitAlphaEntityList | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887918` | — | — | INDIRECTION | No | Yes |
| `0x90f800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CVisibilityPlugins::InitAlphaEntityList | CVisibilityPlugins | DATA | Yes | Yes |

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

