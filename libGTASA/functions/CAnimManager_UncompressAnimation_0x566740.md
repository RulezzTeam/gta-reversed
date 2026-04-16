# Function: `UncompressAnimation`

> **Qualified Name:** `CAnimManager::UncompressAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566740` |
| **Signature** | `void UncompressAnimation(CAnimBlendHierarchy * pAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x566740` .. `0x5668ab` |

## Function Metadata

**Comment:**

AnimManager.cpp:79
DWARF DIE: 844bd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566740
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void UncompressAnimation(CAnimBlendHierarchy * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcTotalTimeCompressed @ 0x329090 | CAnimBlendHierarchy
 * CALLEE: RemoveUncompressedData @ 0x327ba0 | CAnimBlendHierarchy
 * CALLEE: Uncompress @ 0x32b400 | CAnimBlendHierarchy
 * TYPE: CLink<CAnimBlendHierarchy_*> * | CLink<CAnimBlendHierarchy_*>
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimManager.cpp:79
   DWARF DIE: 844bd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::UncompressAnimation(CAnimBlendHierarchy *pAnim)

{
  CLink<CAnimBlendHierarchy_*> **ppCVar1;
  CLink<CAnimBlendHierarchy_*> **ppCVar2;
  CLink<CAnimBlendHierarchy_*> *pCVar3;
  
                    /* Unresolved local var: CLink<CAnimBlendHierarchy_*> * pLink@[???] */
  pCVar3 = ms_animCache.m_firstFreeLink.m_pNext;
  if (pAnim->m_bRunCompressed != false) {
    if (pAnim->m_fTotalTime != 0.0) {
      return;
    }
    CAnimBlendHierarchy::CalcTotalTimeCompressed(pAnim);
    return;
  }
  if (pAnim->m_bIsCompressed == false) {
    pCVar3 = pAnim->m_pLink;
    if (pCVar3 == (CLink<CAnimBlendHierarchy_*> *)0x0) {
      return;
    }
                    /* Begin: inline void Remove(CLink<CAnimBlendHierarchy_*> * this) */
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
    pCVar3->m_pNext->m_pPrev = pCVar3->m_pPrev;
    pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
    pCVar3->m_pNext = ms_animCache.m_firstLink.m_pNext;
    (ms_animCache.m_firstLink.m_pNext)->m_pPrev = pCVar3;
    pCVar3->m_pPrev = &ms_animCache.m_firstLink;
    ms_animCache.m_firstLink.m_pNext = pCVar3;
    return;
  }
                    /* Begin: inline CLink<CAnimBlendHierarchy_*> *
                       Insert(CLinkList<CAnimBlendHierarchy_*> * this, CAnimBlendHierarchy * * item)
                       Unresolved local var: CLink<CAnimBlendHierarchy_*> * pNewLink@[???] */
  if (ms_animCache.m_firstFreeLink.m_pNext != &ms_animCache.m_lastFreeLink) {
    ppCVar1 = &(ms_animCache.m_firstFreeLink.m_pNext)->m_pPrev;
                    /* Begin: inline void Remove(CLink<CAnimBlendHierarchy_*> * this) */
    ppCVar2 = &(ms_animCache.m_firstFreeLink.m_pNext)->m_pNext;
    (ms_animCache.m_firstFreeLink.m_pNext)->item = pAnim;
    (*ppCVar2)->m_pPrev = *ppCVar1;
    pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
    pCVar3->m_pNext = ms_animCache.m_firstLink.m_pNext;
    (ms_animCache.m_firstLink.m_pNext)->m_pPrev = pCVar3;
    pCVar3->m_pPrev = &ms_animCache.m_firstLink;
    ms_animCache.m_firstLink.m_pNext = pCVar3;
    if (pCVar3 != (CLink<CAnimBlendHierarchy_*> *)0x0) goto LAB_00566894;
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: CLink<CAnimBlendHierarchy_*> * pOldLink@[???] */
  pCVar3 = ms_animCache.m_lastLink.m_pPrev;
  CAnimBlendHierarchy::RemoveUncompressedData((ms_animCache.m_lastLink.m_pPrev)->item);
                    /* Begin: inline void Remove(CLinkList<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink)
                       Begin: inline void Remove(CLink<CAnimBlendHierarchy_*> * this) */
  pCVar3->m_pNext->m_pPrev = pCVar3->m_pPrev;
  pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
  pCVar3->m_pNext = ms_animCache.m_firstFreeLink.m_pNext;
  (ms_animCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar3;
  pCVar3->m_pPrev = &ms_animCache.m_firstFreeLink;
  ms_animCache.m_firstFreeLink.m_pNext = pCVar3;
  pCVar3->item->m_pLink = (CLink<CAnimBlendHierarchy_*> *)0x0;
  pCVar3 = ms_animCache.m_firstFreeLink.m_pNext;
                    /* Begin: inline CLink<CAnimBlendHierarchy_*> *
                       Insert(CLinkList<CAnimBlendHierarchy_*> * this, CAnimBlendHierarchy * * item)
                       Unresolved local var: CLink<CAnimBlendHierarchy_*> * pNewLink@[???] */
  if (ms_animCache.m_firstFreeLink.m_pNext == &ms_animCache.m_lastFreeLink) {
    pCVar3 = (CLink<CAnimBlendHierarchy_*> *)0x0;
  }
  else {
    ppCVar1 = &(ms_animCache.m_firstFreeLink.m_pNext)->m_pPrev;
                    /* Begin: inline void Remove(CLink<CAnimBlendHierarchy_*> * this) */
    ppCVar2 = &(ms_animCache.m_firstFreeLink.m_pNext)->m_pNext;
    (ms_animCache.m_firstFreeLink.m_pNext)->item = pAnim;
    (*ppCVar2)->m_pPrev = *ppCVar1;
    pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
    pCVar3->m_pNext = ms_animCache.m_firstLink.m_pNext;
    (ms_animCache.m_firstLink.m_pNext)->m_pPrev = pCVar3;
    pCVar3->m_pPrev = &ms_animCache.m_firstLink;
    ms_animCache.m_firstLink.m_pNext = pCVar3;
  }
LAB_00566894:
  pAnim->m_pLink = pCVar3;
  CAnimBlendHierarchy::Uncompress(pAnim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566740` | **COPY** | `(unique, 0x1000020d, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 1 | `0x566754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x566754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x566758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x566758` | **CBRANCH** | `` | `(ram, 0x56677c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56675c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x56675c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x566760` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8 | `0x566764` | **CBRANCH** | `` | `(ram, 0x566880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x566778` | **CALL** | `` | `(ram, 0x329090, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x566778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x566778` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x566778` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 13 | `0x566778` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x566778` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 15 | `0x566778` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x566778` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 17 | `0x56677c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x56677c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x566780` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x566780` | **CBRANCH** | `` | `(ram, 0x566848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x566794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xca88f0, 8), (unique, 0x10000063, 8)` | Integer inequality comparison (!=) |
| 22 | `0x566794` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x566794` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x566798` | **CBRANCH** | `` | `(ram, 0x5667cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56679c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x56679c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x56679c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xca88f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x56679c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xca88f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5667a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x5667a0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5667a0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5667a0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5667a0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(ram, 0xca88f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5667a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 35 | `0x5667a4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5667a4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5667a4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5667a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5667a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x5667a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 41 | `0x5667a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5667a8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000020d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5667ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 44 | `0x5667ac` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5667ac` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5667ac` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5667ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5667b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8)` | Store value to memory address |
| 49 | `0x5667b4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5667b4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5667b4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5667b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5667bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020d, 8)` | Store value to memory address |
| 54 | `0x5667bc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5667bc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5667bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5667c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000225, 8)` | Store value to memory address |
| 58 | `0x5667c0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5667c0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5667c0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5667c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5667c0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x5667c4` | **COPY** | `(ram, 0xca88c0, 8)` | `(unique, 0x1000020d, 8)` | Direct copy/assignment of a value |
| 64 | `0x5667c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5667c8` | **CBRANCH** | `` | `(ram, 0x566894, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5667cc` | **MULTIEQUAL** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (ram, 0xca88c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5667cc` | **MULTIEQUAL** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (ram, 0xca88d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5667cc` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (ram, 0xca88f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5667cc` | **COPY** | `(unique, 0x10000205, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 70 | `0x5667d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 71 | `0x5667d0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(ram, 0xca88d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5667d4` | **CALL** | `` | `(ram, 0x327ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x5667d4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5667d4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5667d4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5667d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x5667d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 78 | `0x5667d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5667d8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5667dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 81 | `0x5667dc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5667dc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5667dc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5667dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5667e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x5667e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 87 | `0x5667e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5667e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5667e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 90 | `0x5667e4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5667e4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5667e4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5667e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5667f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88f0, 8)` | Store value to memory address |
| 95 | `0x5667f0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5667f0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5667f0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5667f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5667f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000205, 8)` | Store value to memory address |
| 100 | `0x5667f8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5667f8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5667f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5667fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 104 | `0x5667fc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5667fc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5667fc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5667fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5667fc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x566800` | **COPY** | `(ram, 0xca88f0, 8)` | `(unique, 0x10000205, 8)` | Direct copy/assignment of a value |
| 110 | `0x566804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 111 | `0x566804` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x566808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x566808` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x566808` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x566808` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x566808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x566808` | **COPY** | `(unique, 0x10000215, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 118 | `0x566810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca88f0, 8), (unique, 0x10000073, 8)` | Integer equality comparison (==) |
| 119 | `0x566810` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x566810` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x566814` | **CBRANCH** | `` | `(ram, 0x566890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x566818` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x566818` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 124 | `0x566818` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xca88f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x566818` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xca88f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x56681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4000, 8)` | Store value to memory address |
| 127 | `0x56681c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56681c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x56681c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x56681c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(ram, 0xca88f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x566820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 132 | `0x566820` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x566820` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x566820` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x566820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x566824` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 137 | `0x566824` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 138 | `0x566824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x566824` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000215, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x566828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 141 | `0x566828` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x566828` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x566828` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x566828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x566830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8)` | Store value to memory address |
| 146 | `0x566830` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x566830` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x566830` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x566830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x566838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000215, 8)` | Store value to memory address |
| 151 | `0x566838` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x566838` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x566838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x56683c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000022d, 8)` | Store value to memory address |
| 155 | `0x56683c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x56683c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x56683c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x56683c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x56683c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x566840` | **COPY** | `(ram, 0xca88c0, 8)` | `(unique, 0x10000215, 8)` | Direct copy/assignment of a value |
| 161 | `0x566844` | **BRANCH** | `` | `(ram, 0x566894, 1)` | Unconditional jump to target address |
| 162 | `0x566848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x566848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x56684c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x56684c` | **CBRANCH** | `` | `(ram, 0x566880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x566850` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 167 | `0x566850` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 168 | `0x566850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x566850` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x566858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 171 | `0x566858` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x566858` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x566858` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x566858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x56685c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 176 | `0x56685c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 177 | `0x56685c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x56685c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x566864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 180 | `0x566864` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x566864` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x566864` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x566864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x56686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8)` | Store value to memory address |
| 185 | `0x56686c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x56686c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x56686c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x56686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x566874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 190 | `0x566874` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x566874` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x566874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x566878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 194 | `0x566878` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x566878` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x566878` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x566878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x566878` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x566880` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 200 | `0x566880` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 201 | `0x566880` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 202 | `0x56688c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x56688c` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 204 | `0x56688c` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 205 | `0x56688c` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 206 | `0x56688c` | **COPY** | `(ram, 0xca88c0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 207 | `0x56688c` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 208 | `0x56688c` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 209 | `0x56688c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 210 | `0x56688c` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 211 | `0x56688c` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 212 | `0x56688c` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 213 | `0x56688c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x566890` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x566894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 216 | `0x566894` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000020d, 8), (unique, 0x10000215, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x566894` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x566894` | **MULTIEQUAL** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (ram, 0xca88c0, 8), (ram, 0xca88c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x566894` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x566894` | **MULTIEQUAL** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (ram, 0xca88d0, 8), (ram, 0xca88d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x566894` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x566894` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (ram, 0xca88f0, 8), (ram, 0xca88f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x566894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5668a8` | **CALL** | `` | `(ram, 0x32b400, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x5668a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x5668a8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5668a8` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 228 | `0x5668a8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5668a8` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 230 | `0x5668a8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5668a8` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000205, 8) | ? | — | 190 | 649 | 459 |
| pCVar3 | (unique, 0x1000020d, 8) | ? | — | 147 | 650 | 503 |
| pCVar3 | (unique, 0x10000215, 8) | ? | — | 237 | 651 | 414 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 244 | 395 | 151 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 267 | 395 | 128 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 269 | 636 | 367 |
| pAnim | (register, 0x4000, 8) | ? | — | 72 | 631 | 559 |
| ppCVar2 | (unique, 0x48500, 8) | ? | — | 125 | 589 | 464 |
| ppCVar2 | (unique, 0x48500, 8) | ? | — | 215 | 612 | 397 |
| ppCVar1 | (unique, 0xef00, 8) | ? | — | 123 | 588 | 465 |
| ppCVar1 | (unique, 0xef00, 8) | ? | — | 213 | 611 | 398 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x566894 | STORE@0x566894 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 58

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566740 | — |
| block_1 | BlockNode | B1 | 0x56675c | — |
| block_2 | BlockNode | B2 | 0x566768 | — |
| block_3 | BlockNode | B3 | 0x566880 | — |
| block_4 | BlockNode | B4 | 0x56677c | — |
| block_5 | BlockNode | B5 | 0x566848 | — |
| block_6 | BlockNode | B6 | 0x566850 | — |
| block_7 | BlockNode | B7 | 0x566880 | — |
| block_8 | BlockNode | B8 | 0x566784 | — |
| block_9 | BlockNode | B9 | 0x56679c | — |
| block_10 | BlockNode | B10 | 0x5667cc | — |
| block_11 | BlockNode | B11 | 0x566890 | — |
| block_12 | BlockNode | B12 | 0x566818 | — |
| block_13 | BlockNode | B13 | 0x566894 | — |
| stmt_0 | StmtNode | assignment | 0x566740 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020d, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x566754 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566754 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x566758 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x566758 | 4 |
| expr_9 | ExprNode | None (ram, 0x56677c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x56675c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56675c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566760 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x566764 | 8 |
| expr_17 | ExprNode | None (ram, 0x566880, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | call | 0x566778 | 9 |
| expr_19 | ExprNode | None (ram, 0x329090, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x566778 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x566778 | 11 |
| expr_23 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x566778 | 12 |
| expr_25 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x566778 | 13 |
| expr_27 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x566778 | 14 |
| expr_29 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x566778 | 15 |
| expr_31 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x566778 | 16 |
| expr_33 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x56677c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56677c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x566780 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x566780 | 20 |
| expr_41 | ExprNode | None (ram, 0x566848, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x566794 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xca88f0, 8), (unique, 0x10000063, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566794 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x566794 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x566798 | 24 |
| expr_49 | ExprNode | None (ram, 0x5667cc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x56679c | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x56679c | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56679c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (ram, 0xca88f0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56679c | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (ram, 0xca88f0, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5667a0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5667a0 | 30 |
| expr_61 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x81, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5667a0 | 31 |
| expr_63 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x81, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5667a0 | 32 |
| expr_65 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x81, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5667a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ab, 8) (ram, 0xca88f0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5667a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5667a4 | 35 |
| expr_71 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x83, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5667a4 | 36 |
| expr_73 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x83, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5667a4 | 37 |
| expr_75 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x83, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5667a4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5667a8 | 39 |
| expr_79 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5667a8 | 40 |
| expr_81 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5667a8 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5667a8 | 42 |
| expr_85 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000020d, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5667ac | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5667ac | 44 |
| expr_89 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5667ac | 45 |
| expr_91 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5667ac | 46 |
| expr_93 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5667ac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5667b4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5667b4 | 49 |
| expr_99 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5667b4 | 50 |
| expr_101 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x8f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5667b4 | 51 |
| expr_103 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5667b4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5667bc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5667bc | 54 |
| expr_109 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5667bc | 55 |
| expr_111 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5667bc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88c0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5667c0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000225, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5667c0 | 58 |
| expr_117 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5667c0 | 59 |
| expr_119 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5667c0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5667c0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5667c0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000033, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5667c4 | 63 |
| expr_127 | ExprNode | (ram, 0xca88c0, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5667c8 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5667c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x566894, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5667cc | 66 |
| expr_133 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (ram, 0xca88c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5667cc | 67 |
| expr_135 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (ram, 0xca88d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5667cc | 68 |
| expr_137 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (ram, 0xca88f0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5667cc | 69 |
| expr_139 | ExprNode | (unique, 0x10000205, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5667d0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5667d0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000eb, 8) (ram, 0xca88d0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5667d4 | 72 |
| expr_145 | ExprNode | None (ram, 0x327ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5667d4 | 73 |
| expr_147 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5667d4 | 74 |
| expr_149 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5667d4 | 75 |
| expr_151 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | load | 0x5667d8 | 76 |
| expr_153 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5667d8 | 77 |
| expr_155 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5667d8 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5667d8 | 79 |
| expr_159 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5667dc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5667dc | 81 |
| expr_163 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5667dc | 82 |
| expr_165 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5667dc | 83 |
| expr_167 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5667dc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5667e0 | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5667e0 | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5667e0 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5667e0 | 88 |
| expr_177 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5667e4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5667e4 | 90 |
| expr_181 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xaf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5667e4 | 91 |
| expr_183 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xaf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5667e4 | 92 |
| expr_185 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xaf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5667e4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5667f0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88f0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5667f0 | 95 |
| expr_191 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xba, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5667f0 | 96 |
| expr_193 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xba, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5667f0 | 97 |
| expr_195 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xba, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5667f0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5667f8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000205, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5667f8 | 100 |
| expr_201 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xbe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5667f8 | 101 |
| expr_203 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xbe, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5667f8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88f0, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x5667fc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5667fc | 104 |
| expr_209 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xc0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5667fc | 105 |
| expr_211 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xc0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5667fc | 106 |
| expr_213 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5667fc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5667fc | 108 |
| expr_217 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x566800 | 109 |
| expr_219 | ExprNode | (ram, 0xca88f0, 8) (unique, 0x10000205, 8) | — | — |
| stmt_220 | StmtNode | load | 0x566804 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x566804 | 111 |
| expr_223 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x566808 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x566808 | 113 |
| expr_227 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xc7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x566808 | 114 |
| expr_229 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xc7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x566808 | 115 |
| expr_231 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xc7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x566808 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x566808 | 117 |
| expr_235 | ExprNode | (unique, 0x10000215, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x566810 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (ram, 0xca88f0, 8), (unique, 0x10000073, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x566810 | 119 |
| expr_239 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x566810 | 120 |
| expr_241 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x48, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x566814 | 121 |
| expr_243 | ExprNode | None (ram, 0x566890, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x566818 | 122 |
| expr_245 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x566818 | 123 |
| expr_247 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x566818 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (ram, 0xca88f0, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x566818 | 125 |
| expr_251 | ExprNode | (unique, 0x48500, 8) (ram, 0xca88f0, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | store | 0x56681c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56681c | 127 |
| expr_255 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xdb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56681c | 128 |
| expr_257 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xdb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56681c | 129 |
| expr_259 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xdb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56681c | 130 |
| expr_261 | ExprNode | (unique, 0x10000163, 8) (ram, 0xca88f0, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x566820 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x566820 | 132 |
| expr_265 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xdd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x566820 | 133 |
| expr_267 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xdd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x566820 | 134 |
| expr_269 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xdd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x566820 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x566824 | 136 |
| expr_273 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_274 | StmtNode | load | 0x566824 | 137 |
| expr_275 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x566824 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x566824 | 139 |
| expr_279 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000215, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | store | 0x566828 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x566828 | 141 |
| expr_283 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xe5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x566828 | 142 |
| expr_285 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xe5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x566828 | 143 |
| expr_287 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xe5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x566828 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | store | 0x566830 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x566830 | 146 |
| expr_293 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xe9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x566830 | 147 |
| expr_295 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xe9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x566830 | 148 |
| expr_297 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xe9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x566830 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | store | 0x566838 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000215, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x566838 | 151 |
| expr_303 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xed, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x566838 | 152 |
| expr_305 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xed, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x566838 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88c0, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x56683c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56683c | 155 |
| expr_311 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xef, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x56683c | 156 |
| expr_313 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xef, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x56683c | 157 |
| expr_315 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x56683c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56683c | 159 |
| expr_319 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000003b, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x566840 | 160 |
| expr_321 | ExprNode | (ram, 0xca88c0, 8) (unique, 0x10000215, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x566844 | 161 |
| expr_323 | ExprNode | None (ram, 0x566894, 1) | — | — |
| stmt_324 | StmtNode | load | 0x566848 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x566848 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x56684c | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x56684c | 165 |
| expr_331 | ExprNode | None (ram, 0x566880, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | load | 0x566850 | 166 |
| expr_333 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_334 | StmtNode | load | 0x566850 | 167 |
| expr_335 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x566850 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x566850 | 169 |
| expr_339 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | store | 0x566858 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x566858 | 171 |
| expr_343 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x118, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x566858 | 172 |
| expr_345 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x118, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x566858 | 173 |
| expr_347 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x118, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x566858 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x56685c | 175 |
| expr_351 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_352 | StmtNode | load | 0x56685c | 176 |
| expr_353 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x56685c | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x56685c | 178 |
| expr_357 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | store | 0x566864 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x566864 | 180 |
| expr_361 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x122, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x566864 | 181 |
| expr_363 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x122, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x566864 | 182 |
| expr_365 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x122, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x566864 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | store | 0x56686c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x56686c | 185 |
| expr_371 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x126, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56686c | 186 |
| expr_373 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x126, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x56686c | 187 |
| expr_375 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x126, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x56686c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | store | 0x566874 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x566874 | 190 |
| expr_381 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x12a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x566874 | 191 |
| expr_383 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x12a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x566874 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88c0, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x566878 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x566878 | 194 |
| expr_389 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x12c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x566878 | 195 |
| expr_391 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x12c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x566878 | 196 |
| expr_393 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x566878 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x566878 | 198 |
| expr_397 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000043, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x566880 | 199 |
| expr_399 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x566880 | 200 |
| expr_401 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x566880 | 201 |
| expr_403 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x56688c | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x56688c | 203 |
| expr_407 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x56688c | 204 |
| expr_409 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x56688c | 205 |
| expr_411 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x56688c | 206 |
| expr_413 | ExprNode | (ram, 0xca88c0, 8) (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x56688c | 207 |
| expr_415 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x56688c | 208 |
| expr_417 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_418 | StmtNode | return | 0x56688c | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x56688c | 210 |
| expr_421 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x56688c | 211 |
| expr_423 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x56688c | 212 |
| expr_425 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_426 | StmtNode | return | 0x56688c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x566890 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x566894 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x566894 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020d, 8), (unique, 0x10000215, 8), (regi... | — | — |
| stmt_434 | StmtNode | assignment | 0x566894 | 217 |
| expr_435 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0xf4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x566894 | 218 |
| expr_437 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (ram, 0xca88c0, 8), (ram, 0xca88c0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x566894 | 219 |
| expr_439 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0xf4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x566894 | 220 |
| expr_441 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (ram, 0xca88d0, 8), (ram, 0xca88d0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x566894 | 221 |
| expr_443 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xf4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x566894 | 222 |
| expr_445 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (ram, 0xca88f0, 8), (ram, 0xca88f0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x566894 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | call | 0x5668a8 | 224 |
| expr_449 | ExprNode | None (ram, 0x32b400, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | return | 0x5668a8 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5668a8 | 226 |
| expr_453 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x109, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5668a8 | 227 |
| expr_455 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5668a8 | 228 |
| expr_457 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x109, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5668a8 | 229 |
| expr_459 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5668a8 | 230 |
| expr_461 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x109, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5668a8 | 231 |
| expr_463 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566740 | (unique, 0x1000020d, 8) = copy((ram, 0xca88f0, 8)) | (unique, 0x1000020d, 8) | (ram, 0xca88f0, 8) | inferred |
| 1 | 0x566754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x566754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 3 | 0x566758 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x566758 | if ((unique, 0x31500, 1)) goto (ram, 0x56677c, 1) |  | (ram, 0x56677c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x56675c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x56675c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x566760 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x566764 | if ((register, 0x101, 1)) goto (ram, 0x566880, 1) |  | (ram, 0x566880, 1), (register, 0x101, 1) | inferred |
| 9 | 0x566778 | (ram, 0x329090, 8)((register, 0x4000, 8)) |  | (ram, 0x329090, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x566778 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x566778 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x48, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x48, 4) | inferred |
| 12 | 0x566778 | (ram, 0xca88c0, 8) = copy((ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8) | inferred |
| 13 | 0x566778 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x48, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x48, 4) | inferred |
| 14 | 0x566778 | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 15 | 0x566778 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x48, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x48, 4) | inferred |
| 16 | 0x566778 | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 17 | 0x56677c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x56677c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 19 | 0x566780 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x566780 | if ((unique, 0x31500, 1)) goto (ram, 0x566848, 1) |  | (ram, 0x566848, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x566794 | (register, 0x108, 1) = int_notequal((ram, 0xca88f0, 8), (unique, 0x10000063, 8)) | (register, 0x108, 1) | (ram, 0xca88f0, 8), (unique, 0x10000063, 8) | inferred |
| 22 | 0x566794 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 23 | 0x566794 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x48, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x48, 8) | inferred |
| 24 | 0x566798 | if ((register, 0x108, 1)) goto (ram, 0x5667cc, 1) |  | (ram, 0x5667cc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x56679c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x56679c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x56679c | (unique, 0xef00, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xca88f0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x56679c | (unique, 0x48500, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xca88f0, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5667a0 | *((unique, 0x100000ab, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x4000, 8) | exact |
| 30 | 0x5667a0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x81, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x81, 4) | inferred |
| 31 | 0x5667a0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x81, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x81, 4) | inferred |
| 32 | 0x5667a0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x81, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x81, 4) | inferred |
| 33 | 0x5667a0 | (unique, 0x100000ab, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (ram, 0xca88f0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5667a4 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 35 | 0x5667a4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x83, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x83, 4) | inferred |
| 36 | 0x5667a4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x83, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x83, 4) | inferred |
| 37 | 0x5667a4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x83, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x83, 4) | inferred |
| 38 | 0x5667a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5667a8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x5667a8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 41 | 0x5667a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5667a8 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000020d, 8), (const, 0x10, 8) | inferred |
| 43 | 0x5667ac | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 44 | 0x5667ac | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x8b, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x8b, 4) | inferred |
| 45 | 0x5667ac | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x8b, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x8b, 4) | inferred |
| 46 | 0x5667ac | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x8b, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x8b, 4) | inferred |
| 47 | 0x5667ac | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 48 | 0x5667b4 | *((unique, 0xc200, 8)) = (ram, 0xca88c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8) | exact |
| 49 | 0x5667b4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x8f, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x8f, 4) | inferred |
| 50 | 0x5667b4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x8f, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x8f, 4) | inferred |
| 51 | 0x5667b4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x8f, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x8f, 4) | inferred |
| 52 | 0x5667b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5667bc | *((unique, 0xc200, 8)) = (unique, 0x1000020d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020d, 8) | exact |
| 54 | 0x5667bc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x93, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x93, 4) | inferred |
| 55 | 0x5667bc | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x93, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x93, 4) | inferred |
| 56 | 0x5667bc | (unique, 0xc200, 8) = ptrsub((ram, 0xca88c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xca88c0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5667c0 | *((unique, 0xc200, 8)) = (unique, 0x10000225, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000225, 8) | exact |
| 58 | 0x5667c0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x95, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x95, 4) | inferred |
| 59 | 0x5667c0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x95, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x95, 4) | inferred |
| 60 | 0x5667c0 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 61 | 0x5667c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5667c0 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 4)) | (unique, 0x10000225, 8) | (unique, 0x10000033, 8), (const, 0x0, 4) | inferred |
| 63 | 0x5667c4 | (ram, 0xca88c0, 8) = copy((unique, 0x1000020d, 8)) | (ram, 0xca88c0, 8) | (unique, 0x1000020d, 8) | inferred |
| 64 | 0x5667c8 | (unique, 0x31400, 1) = int_notequal((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5667c8 | if ((unique, 0x31400, 1)) goto (ram, 0x566894, 1) |  | (ram, 0x566894, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x5667cc | (ram, 0xca88c0, 8) = phi((ram, 0xca88c0, 8), (ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (ram, 0xca88c0, 8) | inferred |
| 67 | 0x5667cc | (ram, 0xca88d0, 8) = phi((ram, 0xca88d0, 8), (ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (ram, 0xca88d0, 8) | inferred |
| 68 | 0x5667cc | (ram, 0xca88f0, 8) = phi((ram, 0xca88f0, 8), (ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (ram, 0xca88f0, 8) | inferred |
| 69 | 0x5667cc | (unique, 0x10000205, 8) = copy((ram, 0xca88d0, 8)) | (unique, 0x10000205, 8) | (ram, 0xca88d0, 8) | inferred |
| 70 | 0x5667d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 71 | 0x5667d0 | (unique, 0x100000eb, 8) = ptrsub((ram, 0xca88d0, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (ram, 0xca88d0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5667d4 | (ram, 0x327ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x327ba0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x5667d4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x9f, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x9f, 4) | inferred |
| 74 | 0x5667d4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x9f, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x9f, 4) | inferred |
| 75 | 0x5667d4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x9f, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x9f, 4) | inferred |
| 76 | 0x5667d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x5667d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 78 | 0x5667d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5667d8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 80 | 0x5667dc | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 81 | 0x5667dc | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xa7, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xa7, 4) | inferred |
| 82 | 0x5667dc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xa7, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xa7, 4) | inferred |
| 83 | 0x5667dc | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xa7, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xa7, 4) | inferred |
| 84 | 0x5667dc | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5667e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x5667e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 87 | 0x5667e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5667e0 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 89 | 0x5667e4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 90 | 0x5667e4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xaf, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xaf, 4) | inferred |
| 91 | 0x5667e4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xaf, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xaf, 4) | inferred |
| 92 | 0x5667e4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xaf, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xaf, 4) | inferred |
| 93 | 0x5667e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 94 | 0x5667f0 | *((unique, 0xc200, 8)) = (ram, 0xca88f0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88f0, 8) | exact |
| 95 | 0x5667f0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xba, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xba, 4) | inferred |
| 96 | 0x5667f0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xba, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xba, 4) | inferred |
| 97 | 0x5667f0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xba, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xba, 4) | inferred |
| 98 | 0x5667f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 99 | 0x5667f8 | *((unique, 0xc200, 8)) = (unique, 0x10000205, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000205, 8) | exact |
| 100 | 0x5667f8 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xbe, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xbe, 4) | inferred |
| 101 | 0x5667f8 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xbe, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xbe, 4) | inferred |
| 102 | 0x5667f8 | (unique, 0xc200, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xca88f0, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5667fc | *((unique, 0xc200, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8) | exact |
| 104 | 0x5667fc | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xc0, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xc0, 4) | inferred |
| 105 | 0x5667fc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xc0, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xc0, 4) | inferred |
| 106 | 0x5667fc | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 107 | 0x5667fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5667fc | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x30, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x30, 8) | inferred |
| 109 | 0x566800 | (ram, 0xca88f0, 8) = copy((unique, 0x10000205, 8)) | (ram, 0xca88f0, 8) | (unique, 0x10000205, 8) | inferred |
| 110 | 0x566804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 111 | 0x566804 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 112 | 0x566808 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 113 | 0x566808 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xc7, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xc7, 4) | inferred |
| 114 | 0x566808 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xc7, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xc7, 4) | inferred |
| 115 | 0x566808 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xc7, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xc7, 4) | inferred |
| 116 | 0x566808 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 117 | 0x566808 | (unique, 0x10000215, 8) = copy((ram, 0xca88f0, 8)) | (unique, 0x10000215, 8) | (ram, 0xca88f0, 8) | inferred |
| 118 | 0x566810 | (register, 0x108, 1) = int_equal((ram, 0xca88f0, 8), (unique, 0x10000073, 8)) | (register, 0x108, 1) | (ram, 0xca88f0, 8), (unique, 0x10000073, 8) | inferred |
| 119 | 0x566810 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 120 | 0x566810 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x48, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x48, 8) | inferred |
| 121 | 0x566814 | if ((register, 0x108, 1)) goto (ram, 0x566890, 1) |  | (ram, 0x566890, 1), (register, 0x108, 1) | inferred |
| 122 | 0x566818 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x566818 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 124 | 0x566818 | (unique, 0xef00, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xca88f0, 8), (const, 0x8, 8) | inferred |
| 125 | 0x566818 | (unique, 0x48500, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xca88f0, 8), (const, 0x10, 8) | inferred |
| 126 | 0x56681c | *((unique, 0x10000163, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4000, 8) | exact |
| 127 | 0x56681c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xdb, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xdb, 4) | inferred |
| 128 | 0x56681c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xdb, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xdb, 4) | inferred |
| 129 | 0x56681c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xdb, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xdb, 4) | inferred |
| 130 | 0x56681c | (unique, 0x10000163, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (ram, 0xca88f0, 8), (const, 0x0, 8) | inferred |
| 131 | 0x566820 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 132 | 0x566820 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xdd, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xdd, 4) | inferred |
| 133 | 0x566820 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xdd, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xdd, 4) | inferred |
| 134 | 0x566820 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xdd, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xdd, 4) | inferred |
| 135 | 0x566820 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 136 | 0x566824 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 137 | 0x566824 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 138 | 0x566824 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 139 | 0x566824 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000215, 8), (const, 0x10, 8) | inferred |
| 140 | 0x566828 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 141 | 0x566828 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xe5, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xe5, 4) | inferred |
| 142 | 0x566828 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xe5, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xe5, 4) | inferred |
| 143 | 0x566828 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xe5, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xe5, 4) | inferred |
| 144 | 0x566828 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 145 | 0x566830 | *((unique, 0xc200, 8)) = (ram, 0xca88c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8) | exact |
| 146 | 0x566830 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xe9, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xe9, 4) | inferred |
| 147 | 0x566830 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xe9, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xe9, 4) | inferred |
| 148 | 0x566830 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xe9, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xe9, 4) | inferred |
| 149 | 0x566830 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x10, 8) | inferred |
| 150 | 0x566838 | *((unique, 0xc200, 8)) = (unique, 0x10000215, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000215, 8) | exact |
| 151 | 0x566838 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xed, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xed, 4) | inferred |
| 152 | 0x566838 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xed, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xed, 4) | inferred |
| 153 | 0x566838 | (unique, 0xc200, 8) = ptrsub((ram, 0xca88c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xca88c0, 8), (const, 0x8, 8) | inferred |
| 154 | 0x56683c | *((unique, 0xc200, 8)) = (unique, 0x1000022d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000022d, 8) | exact |
| 155 | 0x56683c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xef, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xef, 4) | inferred |
| 156 | 0x56683c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xef, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xef, 4) | inferred |
| 157 | 0x56683c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 158 | 0x56683c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 159 | 0x56683c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (unique, 0x1000003b, 8), (const, 0x0, 4) | inferred |
| 160 | 0x566840 | (ram, 0xca88c0, 8) = copy((unique, 0x10000215, 8)) | (ram, 0xca88c0, 8) | (unique, 0x10000215, 8) | inferred |
| 161 | 0x566844 | branch((ram, 0x566894, 1)) |  | (ram, 0x566894, 1) | inferred |
| 162 | 0x566848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x566848 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x56684c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 165 | 0x56684c | if ((unique, 0x31600, 1)) goto (ram, 0x566880, 1) |  | (ram, 0x566880, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x566850 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 167 | 0x566850 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 168 | 0x566850 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 169 | 0x566850 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 170 | 0x566858 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 171 | 0x566858 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x118, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x118, 4) | inferred |
| 172 | 0x566858 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x118, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x118, 4) | inferred |
| 173 | 0x566858 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x118, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x118, 4) | inferred |
| 174 | 0x566858 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 175 | 0x56685c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 176 | 0x56685c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 177 | 0x56685c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 178 | 0x56685c | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 179 | 0x566864 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 180 | 0x566864 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x122, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x122, 4) | inferred |
| 181 | 0x566864 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x122, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x122, 4) | inferred |
| 182 | 0x566864 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x122, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x122, 4) | inferred |
| 183 | 0x566864 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 184 | 0x56686c | *((unique, 0xc200, 8)) = (ram, 0xca88c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88c0, 8) | exact |
| 185 | 0x56686c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x126, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x126, 4) | inferred |
| 186 | 0x56686c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x126, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x126, 4) | inferred |
| 187 | 0x56686c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x126, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x126, 4) | inferred |
| 188 | 0x56686c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 189 | 0x566874 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 190 | 0x566874 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x12a, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x12a, 4) | inferred |
| 191 | 0x566874 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x12a, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x12a, 4) | inferred |
| 192 | 0x566874 | (unique, 0xc200, 8) = ptrsub((ram, 0xca88c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xca88c0, 8), (const, 0x8, 8) | inferred |
| 193 | 0x566878 | *((unique, 0xc200, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | exact |
| 194 | 0x566878 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x12c, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x12c, 4) | inferred |
| 195 | 0x566878 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x12c, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x12c, 4) | inferred |
| 196 | 0x566878 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 197 | 0x566878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 198 | 0x566878 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (unique, 0x10000043, 8), (const, 0x0, 4) | inferred |
| 199 | 0x566880 | (ram, 0xca88c0, 8) = copy((ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8) | inferred |
| 200 | 0x566880 | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 201 | 0x566880 | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 202 | 0x56688c | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x56688c | (ram, 0xca88c0, 8) = copy((ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8) | inferred |
| 204 | 0x56688c | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 205 | 0x56688c | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 206 | 0x56688c | (ram, 0xca88c0, 8) = copy((register, 0x4040, 8)) | (ram, 0xca88c0, 8) | (register, 0x4040, 8) | inferred |
| 207 | 0x56688c | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 208 | 0x56688c | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 209 | 0x56688c | return  |  | (const, 0x0, 8) | inferred |
| 210 | 0x56688c | (ram, 0xca88c0, 8) = copy((ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8) | inferred |
| 211 | 0x56688c | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 212 | 0x56688c | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 213 | 0x56688c | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x566890 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x566894 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 216 | 0x566894 | (register, 0x4040, 8) = phi((unique, 0x1000020d, 8), (unique, 0x10000215, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000020d, 8), (unique, 0x10000215, 8), (register, 0x4040... | inferred |
| 217 | 0x566894 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xf4, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xf4, 4) | inferred |
| 218 | 0x566894 | (ram, 0xca88c0, 8) = phi((ram, 0xca88c0, 8), (ram, 0xca88c0, 8), (ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (ram, 0xca88c0, 8), (ram, 0xca88c0, 8) | inferred |
| 219 | 0x566894 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xf4, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xf4, 4) | inferred |
| 220 | 0x566894 | (ram, 0xca88d0, 8) = phi((ram, 0xca88d0, 8), (ram, 0xca88d0, 8), (ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (ram, 0xca88d0, 8), (ram, 0xca88d0, 8) | inferred |
| 221 | 0x566894 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xf4, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xf4, 4) | inferred |
| 222 | 0x566894 | (ram, 0xca88f0, 8) = phi((ram, 0xca88f0, 8), (ram, 0xca88f0, 8), (ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (ram, 0xca88f0, 8), (ram, 0xca88f0, 8) | inferred |
| 223 | 0x566894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 224 | 0x5668a8 | (ram, 0x32b400, 8)((register, 0x4000, 8)) |  | (ram, 0x32b400, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x5668a8 | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x5668a8 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x109, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x109, 4) | inferred |
| 227 | 0x5668a8 | (ram, 0xca88c0, 8) = copy((ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8) | inferred |
| 228 | 0x5668a8 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x109, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x109, 4) | inferred |
| 229 | 0x5668a8 | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 230 | 0x5668a8 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x109, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x109, 4) | inferred |
| 231 | 0x5668a8 | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x566740\n0x566758"]
    BB1["Block 1\n0x56675c\n0x566764"]
    BB2["Block 2\n0x566768\n0x566778"]
    BB3["Block 3\n0x566880\n0x56688c"]
    BB4["Block 4\n0x56677c\n0x566780"]
    BB5["Block 5\n0x566848\n0x56684c"]
    BB6["Block 6\n0x566850\n0x56688c"]
    BB7["Block 7\n0x566880\n0x56688c"]
    BB8["Block 8\n0x566784\n0x566798"]
    BB9["Block 9\n0x56679c\n0x5667c8"]
    BB10["Block 10\n0x5667cc\n0x566814"]
    BB11["Block 11\n0x566890\n0x566890"]
    BB12["Block 12\n0x566818\n0x566844"]
    BB13["Block 13\n0x566894\n0x5668a8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566740 | 0x566758 | 0 | 2 |
| 1 | 0x56675c | 0x566764 | 1 | 2 |
| 2 | 0x566768 | 0x566778 | 1 | 0 |
| 3 | 0x566880 | 0x56688c | 1 | 0 |
| 4 | 0x56677c | 0x566780 | 1 | 2 |
| 5 | 0x566848 | 0x56684c | 1 | 2 |
| 6 | 0x566850 | 0x56688c | 1 | 0 |
| 7 | 0x566880 | 0x56688c | 1 | 0 |
| 8 | 0x566784 | 0x566798 | 1 | 2 |
| 9 | 0x56679c | 0x5667c8 | 1 | 2 |
| 10 | 0x5667cc | 0x566814 | 2 | 2 |
| 11 | 0x566890 | 0x566890 | 1 | 1 |
| 12 | 0x566818 | 0x566844 | 1 | 1 |
| 13 | 0x566894 | 0x5668a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x566740\n0x56675b"]
    BB1["Block 1\n0x56675c\n0x566767"]
    BB2["Block 2\n0x566768\n0x56677b"]
    BB3["Block 3\n0x56677c\n0x566783"]
    BB4["Block 4\n0x566784\n0x56679b"]
    BB5["Block 5\n0x56679c\n0x5667cb"]
    BB6["Block 6\n0x5667cc\n0x566817"]
    BB7["Block 7\n0x566818\n0x566847"]
    BB8["Block 8\n0x566848\n0x56684f"]
    BB9["Block 9\n0x566850\n0x56687f"]
    BB10["Block 10\n0x566880\n0x56688f"]
    BB11["Block 11\n0x566890\n0x566893"]
    BB12["Block 12\n0x566894\n0x5668ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566740 | 0x56675b | 7 |
| 1 | 0x56675c | 0x566767 | 3 |
| 2 | 0x566768 | 0x56677b | 5 |
| 3 | 0x56677c | 0x566783 | 2 |
| 4 | 0x566784 | 0x56679b | 6 |
| 5 | 0x56679c | 0x5667cb | 12 |
| 6 | 0x5667cc | 0x566817 | 19 |
| 7 | 0x566818 | 0x566847 | 12 |
| 8 | 0x566848 | 0x56684f | 2 |
| 9 | 0x566850 | 0x56687f | 12 |
| 10 | 0x566880 | 0x56688f | 4 |
| 11 | 0x566890 | 0x566893 | 1 |
| 12 | 0x566894 | 0x5668ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329090, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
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
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    UncompressAnimation["UncompressAnimation"]
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> UncompressAnimation
    UncompressAnimation_caller["UncompressAnimation"]
    UncompressAnimation_caller --> UncompressAnimation
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> UncompressAnimation
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> UncompressAnimation
    CalcTotalTimeCompressed_callee["CalcTotalTimeCompressed"]
    UncompressAnimation -->|"call"| CalcTotalTimeCompressed_callee
    RemoveUncompressedData_callee["RemoveUncompressedData"]
    UncompressAnimation -->|"call"| RemoveUncompressedData_callee
    Uncompress_callee["Uncompress"]
    UncompressAnimation -->|"call"| Uncompress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x566f3c` |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` |
| `AddAnimation` | `CAnimManager` | `0x566c14` |
| `BlendAnimation` | `CAnimManager` | `0x566d8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcTotalTimeCompressed` | `CAnimBlendHierarchy` | `0x329090` | `0x566778` | No | Yes | CalcTotalTimeCompressed |
| `RemoveUncompressedData` | `CAnimBlendHierarchy` | `0x327ba0` | `0x5667d4` | No | Yes | RemoveUncompressedData |
| `Uncompress` | `CAnimBlendHierarchy` | `0x32b400` | `0x5668a8` | No | Yes | Uncompress |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948730` | — | — | DATA | No | Yes |
| `0x32ed0c` | CAnimManager::UncompressAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875eb0` | — | — | INDIRECTION | No | Yes |
| `0x8c58e0` | — | — | DATA | No | Yes |
| `0x566c58` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566ecc` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566f0c` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567174` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::UncompressAnimation | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

