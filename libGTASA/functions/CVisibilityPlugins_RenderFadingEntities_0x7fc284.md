# Function: `RenderFadingEntities`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc284` |
| **Signature** | `void RenderFadingEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x7fc284` .. `0x7fc397` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:2045
DWARF DIE: 12f0573
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc284
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderFadingEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkipBlendRender @ 0x32a480 | (global)
 * CALLEE: _rpSkipNonblendRender @ 0x32e940 | (global)
 * CALLEE: ? @ (unique, 0x48700, 8) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | CLinkList<CVisibilityPlugins::AlphaObjectInfo>
 */

/* VisibilityPlugins.cpp:2045
   DWARF DIE: 12f0573
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderFadingEntities(void)

{
  CLinkList<CVisibilityPlugins::AlphaObjectInfo> *pCVar1;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)m_alphaEntityList.m_lastLink.m_pPrev;
  if (MobileSettings::settings[0].value == 3) {
    _rpSkipBlendRender(true);
    _rpSkipNonblendRender(false);
                    /* Begin: inline void
                       RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetPrevious(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
    for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)
                  m_alphaEntityList.m_lastLink.m_pPrev; pCVar1 != &m_alphaEntityList;
        pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
      (*(pCVar1->m_firstLink).item.RenderFn)
                ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
    }
    _rpSkipBlendRender(false);
    _rpSkipNonblendRender(true);
                    /* Begin: inline void
                       RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetPrevious(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
    for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)
                  m_alphaEntityList.m_lastLink.m_pPrev; pCVar1 != &m_alphaEntityList;
        pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
      (*(pCVar1->m_firstLink).item.RenderFn)
                ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
    }
    _rpSkipNonblendRender(false);
  }
  else {
    for (; pCVar1 != &m_alphaEntityList;
        pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
      (*(pCVar1->m_firstLink).item.RenderFn)
                ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
    }
  }
                    /* Begin: inline void RenderBoatAlphaAtomics(void) */
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
                    /* Begin: inline void
                       RenderOrderedList(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * list)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetPrevious(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
  for (pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)
                m_alphaBoatAtomicList.m_lastLink.m_pPrev; pCVar1 != &m_alphaBoatAtomicList;
      pCVar1 = (CLinkList<CVisibilityPlugins::AlphaObjectInfo> *)(pCVar1->m_firstLink).m_pPrev) {
    (*(pCVar1->m_firstLink).item.RenderFn)
              ((pCVar1->m_firstLink).item.pObj,(pCVar1->m_firstLink).item.dist);
  }
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x7fc2a0` | **CBRANCH** | `` | `(ram, 0x7fc320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fc2a0` | **COPY** | `(unique, 0x10000317, 8)` | `(unique, 0x10000337, 8)` | Direct copy/assignment of a value |
| 3 | `0x7fc2a0` | **CAST** | `(unique, 0x10000337, 8)` | `(ram, 0xe287b8, 8)` | Type cast without changing bit representation |
| 4 | `0x7fc2a8` | **CALL** | `` | `(ram, 0x32a480, 8), (const, 0x1, 1)` | Direct function call |
| 5 | `0x7fc2a8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7fc2a8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fc2a8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fc2b0` | **CALL** | `` | `(ram, 0x32e940, 8), (const, 0x0, 1)` | Direct function call |
| 9 | `0x7fc2b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fc2b0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7fc2b0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7fc2c0` | **INT_NOTEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000b4, 8), (unique, 0x100000d7, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7fc2c0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fc2c4` | **CBRANCH** | `` | `(ram, 0x7fc2e0, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7fc2c4` | **MULTIEQUAL** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000031f, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7fc2c4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7fc2c4` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7fc2c4` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7fc2c4` | **COPY** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000347, 8)` | Direct copy/assignment of a value |
| 20 | `0x7fc2c4` | **CAST** | `(unique, 0x10000347, 8)` | `(ram, 0xe287b8, 8)` | Type cast without changing bit representation |
| 21 | `0x7fc2c8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 22 | `0x7fc2c8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 23 | `0x7fc2c8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fc2c8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fc2c8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fc2c8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fc2c8` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fc2c8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fc2cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7fc2cc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fc2cc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fc2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fc2d0` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x7fc2d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fc2d0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fc2d0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7fc2d4` | **LOAD** | `(unique, 0x1000034f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7fc2d4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fc2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fc2d4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 41 | `0x7fc2e4` | **CALL** | `` | `(ram, 0x32a480, 8), (const, 0x0, 1)` | Direct function call |
| 42 | `0x7fc2e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fc2e4` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fc2e4` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fc2ec` | **CALL** | `` | `(ram, 0x32e940, 8), (const, 0x1, 1)` | Direct function call |
| 46 | `0x7fc2ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fc2ec` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fc2ec` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7fc2f4` | **INT_NOTEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000bd, 8), (unique, 0x100000df, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7fc2f4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7fc2f8` | **CBRANCH** | `` | `(ram, 0x7fc314, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7fc2f8` | **MULTIEQUAL** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000327, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7fc2f8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7fc2f8` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7fc2f8` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7fc2f8` | **COPY** | `(unique, 0x10000327, 8)` | `(unique, 0x10000357, 8)` | Direct copy/assignment of a value |
| 57 | `0x7fc2f8` | **CAST** | `(unique, 0x10000357, 8)` | `(ram, 0xe287b8, 8)` | Type cast without changing bit representation |
| 58 | `0x7fc2fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 59 | `0x7fc2fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 60 | `0x7fc2fc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7fc2fc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fc2fc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7fc2fc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fc2fc` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7fc2fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fc300` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7fc300` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7fc300` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7fc300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fc304` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x7fc304` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7fc304` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fc304` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fc308` | **LOAD** | `(unique, 0x1000035f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7fc308` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7fc308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7fc308` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 78 | `0x7fc318` | **CALL** | `` | `(ram, 0x32e940, 8), (const, 0x0, 1)` | Direct function call |
| 79 | `0x7fc318` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7fc318` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7fc318` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fc31c` | **BRANCH** | `` | `(ram, 0x7fc34c, 1)` | Unconditional jump to target address |
| 83 | `0x7fc32c` | **INT_NOTEQUAL** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000ab, 8), (unique, 0x100000e7, 8)` | Integer inequality comparison (!=) |
| 84 | `0x7fc32c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7fc330` | **CBRANCH** | `` | `(ram, 0x7fc34c, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7fc330` | **MULTIEQUAL** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000030f, 8), (unique, 0x10000317, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7fc330` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7fc330` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7fc330` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7fc334` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 91 | `0x7fc334` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 92 | `0x7fc334` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7fc334` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7fc334` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7fc334` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7fc334` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7fc334` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7fc338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7fc338` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fc338` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fc338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7fc33c` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x7fc33c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7fc33c` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7fc33c` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7fc340` | **LOAD** | `(unique, 0x1000033f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x7fc340` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7fc340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7fc340` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 110 | `0x7fc348` | **COPY** | `(unique, 0x1000030f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 111 | `0x7fc34c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7fc34c` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7fc34c` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7fc354` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 115 | `0x7fc354` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7fc354` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fc354` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fc364` | **INT_NOTEQUAL** | `(unique, 0x100000ce, 1)` | `(unique, 0x100000c6, 8), (unique, 0x100000cf, 8)` | Integer inequality comparison (!=) |
| 119 | `0x7fc364` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7fc368` | **CBRANCH** | `` | `(ram, 0x7fc384, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7fc368` | **MULTIEQUAL** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000032f, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7fc368` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7fc368` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7fc368` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7fc368` | **COPY** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000367, 8)` | Direct copy/assignment of a value |
| 126 | `0x7fc368` | **CAST** | `(unique, 0x10000367, 8)` | `(ram, 0xe28710, 8)` | Type cast without changing bit representation |
| 127 | `0x7fc36c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 128 | `0x7fc36c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 129 | `0x7fc36c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7fc36c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7fc36c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7fc36c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7fc36c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7fc36c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7fc370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x7fc370` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7fc370` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7fc370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7fc374` | **CALLIND** | `` | `(unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x7fc374` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7fc374` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7fc374` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7fc378` | **LOAD** | `(unique, 0x1000036f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x7fc378` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7fc378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7fc378` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 147 | `0x7fc394` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 148 | `0x7fc394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x7fc394` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7fc394` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 151 | `0x7fc394` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fc394` | **COPY** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8)` | Direct copy/assignment of a value |
| 153 | `0x7fc394` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fc394` | **COPY** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000ab, 8) | ? | — | 212 | 890 | 678 |
| pCVar1 | (unique, 0x100000b4, 8) | ? | — | 53 | 876 | 823 |
| pCVar1 | (unique, 0x100000bd, 8) | ? | — | 100 | 883 | 783 |
| pCVar1 | (unique, 0x100000c6, 8) | ? | — | 152 | 897 | 745 |
| pCVar1 | (unique, 0x1000030f, 8) | ? | — | 784 | 915 | 131 |
| pCVar1 | (unique, 0x10000317, 8) | ? | — | 784 | 916 | 132 |
| pCVar1 | (unique, 0x1000031f, 8) | ? | — | 786 | 917 | 131 |
| pCVar1 | (unique, 0x10000327, 8) | ? | — | 788 | 918 | 130 |
| pCVar1 | (unique, 0x1000032f, 8) | ? | — | 790 | 919 | 129 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 786 | 923 | 137 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 788 | 925 | 137 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 790 | 927 | 137 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000ab, 8) | 0x7fc330 | INT_NOTEQUAL@0x7fc32c, PTRSUB@0x7fc334, PTRSUB@0x7fc334, PTRSUB@0x7fc338, PTRSUB@0x7fc340 |
| pCVar1 | (unique, 0x100000b4, 8) | 0x7fc2c4 | INT_NOTEQUAL@0x7fc2c0, PTRSUB@0x7fc2c8, PTRSUB@0x7fc2c8, PTRSUB@0x7fc2cc, PTRSUB@0x7fc2d4 |
| pCVar1 | (unique, 0x100000bd, 8) | 0x7fc2f8 | INT_NOTEQUAL@0x7fc2f4, PTRSUB@0x7fc2fc, PTRSUB@0x7fc2fc, PTRSUB@0x7fc300, PTRSUB@0x7fc308 |
| pCVar1 | (unique, 0x100000c6, 8) | 0x7fc368 | INT_NOTEQUAL@0x7fc364, PTRSUB@0x7fc36c, PTRSUB@0x7fc36c, PTRSUB@0x7fc370, PTRSUB@0x7fc378 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 40

## Decompiler AST

Nodes: 325 | Edges: 324

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc284 | — |
| block_1 | BlockNode | B1 | 0x7fc330 | — |
| block_2 | BlockNode | B2 | 0x7fc334 | — |
| block_3 | BlockNode | B3 | 0x7fc2a4 | — |
| block_4 | BlockNode | B4 | 0x7fc2c4 | — |
| block_5 | BlockNode | B5 | 0x7fc2c8 | — |
| block_6 | BlockNode | B6 | 0x7fc2e0 | — |
| block_7 | BlockNode | B7 | 0x7fc2f8 | — |
| block_8 | BlockNode | B8 | 0x7fc2fc | — |
| block_9 | BlockNode | B9 | 0x7fc314 | — |
| block_10 | BlockNode | B10 | 0x7fc34c | — |
| block_11 | BlockNode | B11 | 0x7fc368 | — |
| block_12 | BlockNode | B12 | 0x7fc36c | — |
| block_13 | BlockNode | B13 | 0x7fc384 | — |
| stmt_0 | StmtNode | assignment | 0x7fc29c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fc2a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fc320, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc2a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000337, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc2a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000337, 8) (ram, 0xe287b8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7fc2a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32a480, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc2a8 | 5 |
| expr_11 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc2a8 | 6 |
| expr_13 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc2a8 | 7 |
| expr_15 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7fc2b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e940, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc2b0 | 9 |
| expr_19 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc2b0 | 10 |
| expr_21 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc2b0 | 11 |
| expr_23 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc2c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x100000b4, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc2c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7fc2c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7fc2e0, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fc2c4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000031f, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc2c4 | 16 |
| expr_33 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc2c4 | 17 |
| expr_35 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (ram, 0xe28710, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc2c4 | 18 |
| expr_37 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc2c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000347, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc2c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000347, 8) (ram, 0xe287b8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7fc2c8 | 21 |
| expr_43 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7fc2c8 | 22 |
| expr_45 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc2c8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc2c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc2c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc2c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fc2c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fc2c8 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7fc2cc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fc2cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fc2cc | 31 |
| expr_63 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fc2cc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7fc2d0 | 33 |
| expr_67 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fc2d0 | 34 |
| expr_69 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fc2d0 | 35 |
| expr_71 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fc2d0 | 36 |
| expr_73 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7fc2d4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000034f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fc2d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fc2d4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fc2d4 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7fc2e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x32a480, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fc2e4 | 42 |
| expr_85 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fc2e4 | 43 |
| expr_87 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fc2e4 | 44 |
| expr_89 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7fc2ec | 45 |
| expr_91 | ExprNode | None (ram, 0x32e940, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fc2ec | 46 |
| expr_93 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fc2ec | 47 |
| expr_95 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fc2ec | 48 |
| expr_97 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fc2f4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000bd, 8), (unique, 0x100000df, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fc2f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7fc2f8 | 51 |
| expr_103 | ExprNode | None (ram, 0x7fc314, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fc2f8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000327, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fc2f8 | 53 |
| expr_107 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fc2f8 | 54 |
| expr_109 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (ram, 0xe28710, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fc2f8 | 55 |
| expr_111 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fc2f8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000357, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fc2f8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000357, 8) (ram, 0xe287b8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7fc2fc | 58 |
| expr_117 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7fc2fc | 59 |
| expr_119 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fc2fc | 60 |
| expr_121 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fc2fc | 61 |
| expr_123 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fc2fc | 62 |
| expr_125 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fc2fc | 63 |
| expr_127 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fc2fc | 64 |
| expr_129 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fc2fc | 65 |
| expr_131 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7fc300 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fc300 | 67 |
| expr_135 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fc300 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fc300 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | call | 0x7fc304 | 70 |
| expr_141 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fc304 | 71 |
| expr_143 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fc304 | 72 |
| expr_145 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x78, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fc304 | 73 |
| expr_147 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7fc308 | 74 |
| expr_149 | ExprNode | (unique, 0x1000035f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fc308 | 75 |
| expr_151 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fc308 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fc308 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7fc318 | 78 |
| expr_157 | ExprNode | None (ram, 0x32e940, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fc318 | 79 |
| expr_159 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x89, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fc318 | 80 |
| expr_161 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x89, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fc318 | 81 |
| expr_163 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x89, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7fc31c | 82 |
| expr_165 | ExprNode | None (ram, 0x7fc34c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fc32c | 83 |
| expr_167 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000ab, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fc32c | 84 |
| expr_169 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7fc330 | 85 |
| expr_171 | ExprNode | None (ram, 0x7fc34c, 1), (unique, 0x100000b3, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fc330 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000030f, 8), (unique, 0x10000317, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fc330 | 87 |
| expr_175 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fc330 | 88 |
| expr_177 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (ram, 0xe28710, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fc330 | 89 |
| expr_179 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7fc334 | 90 |
| expr_181 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7fc334 | 91 |
| expr_183 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fc334 | 92 |
| expr_185 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fc334 | 93 |
| expr_187 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fc334 | 94 |
| expr_189 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fc334 | 95 |
| expr_191 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fc334 | 96 |
| expr_193 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fc334 | 97 |
| expr_195 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7fc338 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fc338 | 99 |
| expr_199 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fc338 | 100 |
| expr_201 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fc338 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7fc33c | 102 |
| expr_205 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fc33c | 103 |
| expr_207 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xe8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fc33c | 104 |
| expr_209 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0xe8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fc33c | 105 |
| expr_211 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0xe8, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7fc340 | 106 |
| expr_213 | ExprNode | (unique, 0x1000033f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fc340 | 107 |
| expr_215 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fc340 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fc340 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fc348 | 110 |
| expr_221 | ExprNode | (unique, 0x1000030f, 8) (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fc34c | 111 |
| expr_223 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fc34c | 112 |
| expr_225 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (ram, 0xe28710, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fc34c | 113 |
| expr_227 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7fc354 | 114 |
| expr_229 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fc354 | 115 |
| expr_231 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x8e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fc354 | 116 |
| expr_233 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x8e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fc354 | 117 |
| expr_235 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x8e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fc364 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x100000c6, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fc364 | 119 |
| expr_239 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x7fc368 | 120 |
| expr_241 | ExprNode | None (ram, 0x7fc384, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fc368 | 121 |
| expr_243 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000032f, 8), (register, 0x40a0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fc368 | 122 |
| expr_245 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fc368 | 123 |
| expr_247 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (ram, 0xe28710, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fc368 | 124 |
| expr_249 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fc368 | 125 |
| expr_251 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000367, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fc368 | 126 |
| expr_253 | ExprNode | (unique, 0x10000367, 8) (ram, 0xe28710, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7fc36c | 127 |
| expr_255 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7fc36c | 128 |
| expr_257 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fc36c | 129 |
| expr_259 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fc36c | 130 |
| expr_261 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fc36c | 131 |
| expr_263 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fc36c | 132 |
| expr_265 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fc36c | 133 |
| expr_267 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fc36c | 134 |
| expr_269 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7fc370 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fc370 | 136 |
| expr_273 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fc370 | 137 |
| expr_275 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fc370 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | call | 0x7fc374 | 139 |
| expr_279 | ExprNode | None (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fc374 | 140 |
| expr_281 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xac, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fc374 | 141 |
| expr_283 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0xac, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fc374 | 142 |
| expr_285 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0xac, 4) | — | — |
| stmt_286 | StmtNode | load | 0x7fc378 | 143 |
| expr_287 | ExprNode | (unique, 0x1000036f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fc378 | 144 |
| expr_289 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fc378 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027f, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fc378 | 146 |
| expr_293 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_294 | StmtNode | call | 0x7fc394 | 147 |
| expr_295 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_296 | StmtNode | return | 0x7fc394 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fc394 | 149 |
| expr_299 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xc9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fc394 | 150 |
| expr_301 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fc394 | 151 |
| expr_303 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0xc9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fc394 | 152 |
| expr_305 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fc394 | 153 |
| expr_307 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0xc9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fc394 | 154 |
| expr_309 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc29c | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x3, 4) | inferred |
| 1 | 0x7fc2a0 | if ((register, 0x108, 1)) goto (ram, 0x7fc320, 1) |  | (ram, 0x7fc320, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7fc2a0 | (unique, 0x10000317, 8) = copy((unique, 0x10000337, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000337, 8) | inferred |
| 3 | 0x7fc2a0 | (unique, 0x10000337, 8) = cast((ram, 0xe287b8, 8)) | (unique, 0x10000337, 8) | (ram, 0xe287b8, 8) | inferred |
| 4 | 0x7fc2a8 | (ram, 0x32a480, 8)((const, 0x1, 1)) |  | (ram, 0x32a480, 8), (const, 0x1, 1) | inferred |
| 5 | 0x7fc2a8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x27, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x27, 4) | inferred |
| 6 | 0x7fc2a8 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x27, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x27, 4) | inferred |
| 7 | 0x7fc2a8 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x27, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x27, 4) | inferred |
| 8 | 0x7fc2b0 | (ram, 0x32e940, 8)((const, 0x0, 1)) |  | (ram, 0x32e940, 8), (const, 0x0, 1) | inferred |
| 9 | 0x7fc2b0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x7fc2b0 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x2b, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x7fc2b0 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x2b, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x7fc2c0 | (unique, 0x100000bc, 1) = int_notequal((unique, 0x100000b4, 8), (unique, 0x100000d7, 8)) | (unique, 0x100000bc, 1) | (unique, 0x100000b4, 8), (unique, 0x100000d7, 8) | inferred |
| 13 | 0x7fc2c0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 14 | 0x7fc2c4 | if ((unique, 0x100000bc, 1)) goto (ram, 0x7fc2e0, 1) |  | (ram, 0x7fc2e0, 1), (unique, 0x100000bc, 1) | inferred |
| 15 | 0x7fc2c4 | (unique, 0x100000b4, 8) = phi((unique, 0x1000031f, 8), (register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000031f, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x7fc2c4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 17 | 0x7fc2c4 | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 18 | 0x7fc2c4 | (ram, 0xe287b8, 8) = phi((ram, 0xe287b8, 8), (ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | inferred |
| 19 | 0x7fc2c4 | (unique, 0x1000031f, 8) = copy((unique, 0x10000347, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000347, 8) | inferred |
| 20 | 0x7fc2c4 | (unique, 0x10000347, 8) = cast((ram, 0xe287b8, 8)) | (unique, 0x10000347, 8) | (ram, 0xe287b8, 8) | inferred |
| 21 | 0x7fc2c8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 22 | 0x7fc2c8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 23 | 0x7fc2c8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7fc2c8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fc2c8 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7fc2c8 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7fc2c8 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7fc2c8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7fc2cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7fc2cc | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7fc2cc | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7fc2cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x10, 8) | inferred |
| 33 | 0x7fc2d0 | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x7fc2d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x49, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x49, 4) | inferred |
| 35 | 0x7fc2d0 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x49, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x49, 4) | inferred |
| 36 | 0x7fc2d0 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x49, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x49, 4) | inferred |
| 37 | 0x7fc2d4 | (unique, 0x1000034f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000034f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7fc2d4 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7fc2d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x18, 8) | inferred |
| 40 | 0x7fc2d4 | (register, 0x40a0, 8) = cast((unique, 0x1000034f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000034f, 8) | inferred |
| 41 | 0x7fc2e4 | (ram, 0x32a480, 8)((const, 0x0, 1)) |  | (ram, 0x32a480, 8), (const, 0x0, 1) | inferred |
| 42 | 0x7fc2e4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x7fc2e4 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x5a, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x5a, 4) | inferred |
| 44 | 0x7fc2e4 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x5a, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x5a, 4) | inferred |
| 45 | 0x7fc2ec | (ram, 0x32e940, 8)((const, 0x1, 1)) |  | (ram, 0x32e940, 8), (const, 0x1, 1) | inferred |
| 46 | 0x7fc2ec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5d, 4) | inferred |
| 47 | 0x7fc2ec | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x5d, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x5d, 4) | inferred |
| 48 | 0x7fc2ec | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x5d, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x5d, 4) | inferred |
| 49 | 0x7fc2f4 | (unique, 0x100000c5, 1) = int_notequal((unique, 0x100000bd, 8), (unique, 0x100000df, 8)) | (unique, 0x100000c5, 1) | (unique, 0x100000bd, 8), (unique, 0x100000df, 8) | inferred |
| 50 | 0x7fc2f4 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 51 | 0x7fc2f8 | if ((unique, 0x100000c5, 1)) goto (ram, 0x7fc314, 1) |  | (ram, 0x7fc314, 1), (unique, 0x100000c5, 1) | inferred |
| 52 | 0x7fc2f8 | (unique, 0x100000bd, 8) = phi((unique, 0x10000327, 8), (register, 0x40a0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000327, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x7fc2f8 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 54 | 0x7fc2f8 | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 55 | 0x7fc2f8 | (ram, 0xe287b8, 8) = phi((ram, 0xe287b8, 8), (ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | inferred |
| 56 | 0x7fc2f8 | (unique, 0x10000327, 8) = copy((unique, 0x10000357, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000357, 8) | inferred |
| 57 | 0x7fc2f8 | (unique, 0x10000357, 8) = cast((ram, 0xe287b8, 8)) | (unique, 0x10000357, 8) | (ram, 0xe287b8, 8) | inferred |
| 58 | 0x7fc2fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 59 | 0x7fc2fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 60 | 0x7fc2fc | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7fc2fc | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7fc2fc | (unique, 0x100001e7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7fc2fc | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7fc2fc | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7fc2fc | (unique, 0x48500, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7fc300 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7fc300 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7fc300 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7fc300 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x10, 8) | inferred |
| 70 | 0x7fc304 | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 71 | 0x7fc304 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x78, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x78, 4) | inferred |
| 72 | 0x7fc304 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x78, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x78, 4) | inferred |
| 73 | 0x7fc304 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x78, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x78, 4) | inferred |
| 74 | 0x7fc308 | (unique, 0x1000035f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000035f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7fc308 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7fc308 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x18, 8) | inferred |
| 77 | 0x7fc308 | (register, 0x40a0, 8) = cast((unique, 0x1000035f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000035f, 8) | inferred |
| 78 | 0x7fc318 | (ram, 0x32e940, 8)((const, 0x0, 1)) |  | (ram, 0x32e940, 8), (const, 0x0, 1) | inferred |
| 79 | 0x7fc318 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x89, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x89, 4) | inferred |
| 80 | 0x7fc318 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x89, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x89, 4) | inferred |
| 81 | 0x7fc318 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x89, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x89, 4) | inferred |
| 82 | 0x7fc31c | branch((ram, 0x7fc34c, 1)) |  | (ram, 0x7fc34c, 1) | inferred |
| 83 | 0x7fc32c | (unique, 0x100000b3, 1) = int_notequal((unique, 0x100000ab, 8), (unique, 0x100000e7, 8)) | (unique, 0x100000b3, 1) | (unique, 0x100000ab, 8), (unique, 0x100000e7, 8) | inferred |
| 84 | 0x7fc32c | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 85 | 0x7fc330 | if ((unique, 0x100000b3, 1)) goto (ram, 0x7fc34c, 1) |  | (ram, 0x7fc34c, 1), (unique, 0x100000b3, 1) | inferred |
| 86 | 0x7fc330 | (unique, 0x100000ab, 8) = phi((unique, 0x1000030f, 8), (unique, 0x10000317, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000030f, 8), (unique, 0x10000317, 8) | inferred |
| 87 | 0x7fc330 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 88 | 0x7fc330 | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 89 | 0x7fc330 | (ram, 0xe287b8, 8) = phi((ram, 0xe287b8, 8), (ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | inferred |
| 90 | 0x7fc334 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 91 | 0x7fc334 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 92 | 0x7fc334 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7fc334 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7fc334 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7fc334 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7fc334 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7fc334 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7fc338 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7fc338 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7fc338 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7fc338 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x10, 8) | inferred |
| 102 | 0x7fc33c | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 103 | 0x7fc33c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe8, 4) | inferred |
| 104 | 0x7fc33c | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0xe8, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0xe8, 4) | inferred |
| 105 | 0x7fc33c | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0xe8, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0xe8, 4) | inferred |
| 106 | 0x7fc340 | (unique, 0x1000033f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000033f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x7fc340 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7fc340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x18, 8) | inferred |
| 109 | 0x7fc340 | (register, 0x40a0, 8) = cast((unique, 0x1000033f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000033f, 8) | inferred |
| 110 | 0x7fc348 | (unique, 0x1000030f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000030f, 8) | (register, 0x40a0, 8) | inferred |
| 111 | 0x7fc34c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 112 | 0x7fc34c | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 113 | 0x7fc34c | (ram, 0xe287b8, 8) = phi((ram, 0xe287b8, 8), (ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | inferred |
| 114 | 0x7fc354 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 115 | 0x7fc354 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8e, 4) | inferred |
| 116 | 0x7fc354 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x8e, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x8e, 4) | inferred |
| 117 | 0x7fc354 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x8e, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x8e, 4) | inferred |
| 118 | 0x7fc364 | (unique, 0x100000ce, 1) = int_notequal((unique, 0x100000c6, 8), (unique, 0x100000cf, 8)) | (unique, 0x100000ce, 1) | (unique, 0x100000c6, 8), (unique, 0x100000cf, 8) | inferred |
| 119 | 0x7fc364 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 120 | 0x7fc368 | if ((unique, 0x100000ce, 1)) goto (ram, 0x7fc384, 1) |  | (ram, 0x7fc384, 1), (unique, 0x100000ce, 1) | inferred |
| 121 | 0x7fc368 | (unique, 0x100000c6, 8) = phi((unique, 0x1000032f, 8), (register, 0x40a0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000032f, 8), (register, 0x40a0, 8) | inferred |
| 122 | 0x7fc368 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 123 | 0x7fc368 | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 124 | 0x7fc368 | (ram, 0xe287b8, 8) = phi((ram, 0xe287b8, 8), (ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | inferred |
| 125 | 0x7fc368 | (unique, 0x1000032f, 8) = copy((unique, 0x10000367, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000367, 8) | inferred |
| 126 | 0x7fc368 | (unique, 0x10000367, 8) = cast((ram, 0xe28710, 8)) | (unique, 0x10000367, 8) | (ram, 0xe28710, 8) | inferred |
| 127 | 0x7fc36c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 128 | 0x7fc36c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 129 | 0x7fc36c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7fc36c | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7fc36c | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7fc36c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7fc36c | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7fc36c | (unique, 0x48500, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 135 | 0x7fc370 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x7fc370 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7fc370 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7fc370 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8), (const, 0x10, 8) | inferred |
| 139 | 0x7fc374 | (unique, 0x48700, 8)((unique, 0x48400, 8), (register, 0x5000, 4)) |  | (unique, 0x48700, 8), (unique, 0x48400, 8), (register, 0x5000, 4) | inferred |
| 140 | 0x7fc374 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xac, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xac, 4) | inferred |
| 141 | 0x7fc374 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0xac, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0xac, 4) | inferred |
| 142 | 0x7fc374 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0xac, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0xac, 4) | inferred |
| 143 | 0x7fc378 | (unique, 0x1000036f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000036f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x7fc378 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7fc378 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x18, 8) | inferred |
| 146 | 0x7fc378 | (register, 0x40a0, 8) = cast((unique, 0x1000036f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000036f, 8) | inferred |
| 147 | 0x7fc394 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 148 | 0x7fc394 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x7fc394 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xc9, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xc9, 4) | inferred |
| 150 | 0x7fc394 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 151 | 0x7fc394 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0xc9, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0xc9, 4) | inferred |
| 152 | 0x7fc394 | (ram, 0xe28710, 8) = copy((ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8) | inferred |
| 153 | 0x7fc394 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0xc9, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0xc9, 4) | inferred |
| 154 | 0x7fc394 | (ram, 0xe287b8, 8) = copy((ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc284\n0x7fc2a0"]
    BB1["Block 1\n0x7fc330\n0x7fc330"]
    BB2["Block 2\n0x7fc334\n0x7fc348"]
    BB3["Block 3\n0x7fc2a4\n0x7fc2c4"]
    BB4["Block 4\n0x7fc2c4\n0x7fc2c4"]
    BB5["Block 5\n0x7fc2c8\n0x7fc2dc"]
    BB6["Block 6\n0x7fc2e0\n0x7fc2f8"]
    BB7["Block 7\n0x7fc2f8\n0x7fc2f8"]
    BB8["Block 8\n0x7fc2fc\n0x7fc310"]
    BB9["Block 9\n0x7fc314\n0x7fc31c"]
    BB10["Block 10\n0x7fc34c\n0x7fc368"]
    BB11["Block 11\n0x7fc368\n0x7fc368"]
    BB12["Block 12\n0x7fc36c\n0x7fc380"]
    BB13["Block 13\n0x7fc384\n0x7fc394"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc284 | 0x7fc2a0 | 0 | 2 |
| 1 | 0x7fc330 | 0x7fc330 | 2 | 2 |
| 2 | 0x7fc334 | 0x7fc348 | 1 | 1 |
| 3 | 0x7fc2a4 | 0x7fc2c4 | 1 | 1 |
| 4 | 0x7fc2c4 | 0x7fc2c4 | 2 | 2 |
| 5 | 0x7fc2c8 | 0x7fc2dc | 1 | 1 |
| 6 | 0x7fc2e0 | 0x7fc2f8 | 1 | 1 |
| 7 | 0x7fc2f8 | 0x7fc2f8 | 2 | 2 |
| 8 | 0x7fc2fc | 0x7fc310 | 1 | 1 |
| 9 | 0x7fc314 | 0x7fc31c | 1 | 1 |
| 10 | 0x7fc34c | 0x7fc368 | 2 | 1 |
| 11 | 0x7fc368 | 0x7fc368 | 2 | 2 |
| 12 | 0x7fc36c | 0x7fc380 | 1 | 1 |
| 13 | 0x7fc384 | 0x7fc394 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc284\n0x7fc2a3"]
    BB1["Block 1\n0x7fc2a4\n0x7fc2c7"]
    BB2["Block 2\n0x7fc2c8\n0x7fc2df"]
    BB3["Block 3\n0x7fc2e0\n0x7fc2fb"]
    BB4["Block 4\n0x7fc2fc\n0x7fc313"]
    BB5["Block 5\n0x7fc314\n0x7fc31f"]
    BB6["Block 6\n0x7fc320\n0x7fc333"]
    BB7["Block 7\n0x7fc334\n0x7fc34b"]
    BB8["Block 8\n0x7fc34c\n0x7fc36b"]
    BB9["Block 9\n0x7fc36c\n0x7fc383"]
    BB10["Block 10\n0x7fc384\n0x7fc397"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc284 | 0x7fc2a3 | 8 |
| 1 | 0x7fc2a4 | 0x7fc2c7 | 9 |
| 2 | 0x7fc2c8 | 0x7fc2df | 6 |
| 3 | 0x7fc2e0 | 0x7fc2fb | 7 |
| 4 | 0x7fc2fc | 0x7fc313 | 6 |
| 5 | 0x7fc314 | 0x7fc31f | 3 |
| 6 | 0x7fc320 | 0x7fc333 | 5 |
| 7 | 0x7fc334 | 0x7fc34b | 6 |
| 8 | 0x7fc34c | 0x7fc36b | 8 |
| 9 | 0x7fc36c | 0x7fc383 | 6 |
| 10 | 0x7fc384 | 0x7fc397 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a480, 8) |
| call_arg | callee: (ram, 0x32e940, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (ram, 0x32a480, 8) |
| call_arg | callee: (ram, 0x32e940, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (ram, 0x32e940, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingEntities["RenderFadingEntities"]
    RenderFadingEntities_caller["RenderFadingEntities"]
    RenderFadingEntities_caller --> RenderFadingEntities
    _rpSkipBlendRender_callee["_rpSkipBlendRender"]
    RenderFadingEntities -->|"call"| _rpSkipBlendRender_callee
    _rpSkipNonblendRender_callee["_rpSkipNonblendRender"]
    RenderFadingEntities -->|"call"| _rpSkipNonblendRender_callee
    None_callee[""]
    RenderFadingEntities --->|"indirect"| None_callee
    _rpSkipBlendRender_callee["_rpSkipBlendRender"]
    RenderFadingEntities -->|"call"| _rpSkipBlendRender_callee
    _rpSkipNonblendRender_callee["_rpSkipNonblendRender"]
    RenderFadingEntities -->|"call"| _rpSkipNonblendRender_callee
    None_callee[""]
    RenderFadingEntities --->|"indirect"| None_callee
    _rpSkipNonblendRender_callee["_rpSkipNonblendRender"]
    RenderFadingEntities -->|"call"| _rpSkipNonblendRender_callee
    None_callee[""]
    RenderFadingEntities --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingEntities -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderFadingEntities --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingEntities -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingEntities` | `CVisibilityPlugins` | `0x319a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkipBlendRender` | `—` | `0x32a480` | `0x7fc2a8` | No | Yes | _rpSkipBlendRender |
| `_rpSkipNonblendRender` | `—` | `0x32e940` | `0x7fc2b0` | No | Yes | _rpSkipNonblendRender |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc2d0` | Yes | No |  |
| `_rpSkipBlendRender` | `—` | `0x32a480` | `0x7fc2e4` | No | Yes | _rpSkipBlendRender |
| `_rpSkipNonblendRender` | `—` | `0x32e940` | `0x7fc2ec` | No | Yes | _rpSkipNonblendRender |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc304` | Yes | No |  |
| `_rpSkipNonblendRender` | `—` | `0x32e940` | `0x7fc318` | No | Yes | _rpSkipNonblendRender |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc33c` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc354` | No | Yes | RwRenderStateSet |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x7fc374` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fc394` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ddf0` | — | — | DATA | No | Yes |
| `0x319a8c` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887970` | — | — | INDIRECTION | No | Yes |
| `0x90f930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | WRITE | Yes | Yes |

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

