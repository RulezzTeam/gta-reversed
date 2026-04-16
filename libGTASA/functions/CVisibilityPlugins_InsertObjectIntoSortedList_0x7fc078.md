# Function: `InsertObjectIntoSortedList`

> **Qualified Name:** `CVisibilityPlugins::InsertObjectIntoSortedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc078` |
| **Signature** | `bool InsertObjectIntoSortedList(void * pObj, float dist, RenderFunction fn)` |
| **Return Type** | `bool` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7fc078` .. `0x7fc10b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1782
DWARF DIE: 12f02d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc078
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: bool InsertObjectIntoSortedList(void * pObj, float dist, RenderFunction fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: typedef RenderFunction _func_void_void_ptr_float * | typedef RenderFunction _func_void_void_ptr_float
 * TYPE: float | float
 */

/* VisibilityPlugins.cpp:1782
   DWARF DIE: 12f02d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CVisibilityPlugins::InsertObjectIntoSortedList(void *pObj,float dist,RenderFunction fn)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar2;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar3;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar4;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar5;
  
                    /* Unresolved local var: AlphaObjectInfo info@[???] */
  pCVar4 = m_alphaEntityList.m_firstFreeLink.m_pNext;
                    /* Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
  pCVar5 = &m_alphaEntityList.m_lastLink;
  pCVar2 = m_alphaEntityList.m_firstLink.m_pNext;
  if (m_alphaEntityList.m_firstLink.m_pNext != &m_alphaEntityList.m_lastLink) {
    do {
      pCVar5 = pCVar2;
      if (dist <= (pCVar5->item).dist) break;
      ppCVar1 = &pCVar5->m_pNext;
      pCVar5 = &m_alphaEntityList.m_lastLink;
      pCVar2 = *ppCVar1;
    } while (*ppCVar1 != &m_alphaEntityList.m_lastLink);
  }
  if (m_alphaEntityList.m_firstFreeLink.m_pNext != &m_alphaEntityList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    pCVar2 = (m_alphaEntityList.m_firstFreeLink.m_pNext)->m_pPrev;
    pCVar3 = (m_alphaEntityList.m_firstFreeLink.m_pNext)->m_pNext;
    ((m_alphaEntityList.m_firstFreeLink.m_pNext)->item).pObj = pObj;
    (pCVar4->item).RenderFn = fn;
    (pCVar4->item).dist = dist;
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
| 0 | `0x7fc078` | **COPY** | `(unique, 0x1000015a, 8)` | `(ram, 0xe287e8, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fc084` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fc084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000028, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fc088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28798, 8), (unique, 0x10000038, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7fc088` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fc088` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fc08c` | **CBRANCH** | `` | `(ram, 0x7fc0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7fc08c` | **COPY** | `(unique, 0x1000016a, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 8 | `0x7fc094` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7fc094` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(unique, 0x10000162, 8), (unique, 0x1000016a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7fc094` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fc094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fc094` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000172, 8)` | Direct copy/assignment of a value |
| 13 | `0x7fc098` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7fc09c` | **CBRANCH** | `` | `(ram, 0x7fc0b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7fc0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7fc0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fc0a4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fc0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fc0a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000050, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7fc0a8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fc0a8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fc0ac` | **CBRANCH** | `` | `(ram, 0x7fc094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7fc0ac` | **COPY** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 24 | `0x7fc0b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7fc0bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe287e8, 8), (unique, 0x10000060, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7fc0bc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fc0bc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fc0c0` | **CBRANCH** | `` | `(ram, 0x7fc104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7fc0c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x7fc0c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 31 | `0x7fc0c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe287e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fc0c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe287e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fc0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x7fc0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 35 | `0x7fc0c8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fc0c8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7fc0c8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7fc0c8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7fc0c8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(ram, 0xe287e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fc0c8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fc0c8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7fc0c8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7fc0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x7fc0cc` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fc0cc` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fc0cc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7fc0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fc0d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7fc0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 50 | `0x7fc0d4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7fc0d4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fc0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fc0d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x7fc0d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x7fc0d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7fc0d8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000015a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fc0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 58 | `0x7fc0e0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fc0e0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fc0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7fc0e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x7fc0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7fc0e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x7fc0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7fc0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 66 | `0x7fc0ec` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fc0ec` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fc0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7fc0f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7fc0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fc0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015a, 8)` | Store value to memory address |
| 72 | `0x7fc0f4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fc0f4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fc0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fc0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x7fc0f8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7fc0f8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fc0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7fc0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015a, 8)` | Store value to memory address |
| 80 | `0x7fc0fc` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7fc0fc` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fc0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7fc100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x7fc100` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 85 | `0x7fc100` | **COPY** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 86 | `0x7fc100` | **COPY** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8)` | Direct copy/assignment of a value |
| 87 | `0x7fc108` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x7fc108` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x7fc108` | **COPY** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 90 | `0x7fc108` | **COPY** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8)` | Direct copy/assignment of a value |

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
| pObj | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 181 | 240 | 59 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 181 | 245 | 64 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 181 | 259 | 78 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 181 | 275 | 94 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 120 | 265 | 145 |
| fn | (register, 0x4008, 8) | ? | — | 94 | 94 | 0 |
| pCVar4 | (unique, 0x1000015a, 8) | ? | — | 102 | 272 | 170 |
| dist | (register, 0x5000, 4) | ? | — | 96 | 197 | 101 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 86 | 255 | 169 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 84 | 108 | 24 |
| pCVar2 | (unique, 0x10000162, 8) | ? | — | 182 | 273 | 91 |
| pCVar2 | (unique, 0x1000016a, 8) | ? | — | 182 | 274 | 92 |
| pCVar2 | (unique, 0x10000172, 8) | ? | — | 182 | 275 | 93 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 44 | 244 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj | void * | 1 |
| fn | typedef RenderFunction _func_void_void_ptr_float * | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x7fc0b4 | PTRSUB@0x7fc0e4 |
| pCVar2 | (unique, 0x10000172, 8) | 0x7fc094 | COPY@0x7fc094 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc078 | — |
| block_1 | BlockNode | B1 | 0x7fc094 | — |
| block_2 | BlockNode | B2 | 0x7fc0a0 | — |
| block_3 | BlockNode | B3 | 0x7fc0b4 | — |
| block_4 | BlockNode | B4 | 0x7fc104 | — |
| block_5 | BlockNode | B5 | 0x7fc0c4 | — |
| stmt_0 | StmtNode | assignment | 0x7fc078 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015a, 8) (ram, 0xe287e8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc084 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc084 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000028, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc088 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xe28798, 8), (unique, 0x10000038, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fc088 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc088 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7fc08c | 6 |
| expr_13 | ExprNode | None (ram, 0x7fc0b4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc08c | 7 |
| expr_15 | ExprNode | (unique, 0x1000016a, 8) (ram, 0xe28798, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fc094 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc094 | 9 |
| expr_19 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc094 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc094 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc094 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000172, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc098 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7fc09c | 14 |
| expr_29 | ExprNode | None (ram, 0x7fc0b4, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7fc0a0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc0a0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc0a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc0a4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000040, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc0a8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc0a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fc0a8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7fc0ac | 22 |
| expr_45 | ExprNode | None (ram, 0x7fc094, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc0ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc0b4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc0bc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xe287e8, 8), (unique, 0x10000060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc0bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fc0bc | 27 |
| expr_55 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7fc0c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x7fc104, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7fc0c4 | 29 |
| expr_59 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7fc0c4 | 30 |
| expr_61 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fc0c4 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (ram, 0xe287e8, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fc0c4 | 32 |
| expr_65 | ExprNode | (unique, 0x48500, 8) (ram, 0xe287e8, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7fc0c8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7fc0c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fc0c8 | 35 |
| expr_71 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fc0c8 | 36 |
| expr_73 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fc0c8 | 37 |
| expr_75 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fc0c8 | 38 |
| expr_77 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fc0c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 8) (ram, 0xe287e8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fc0c8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fc0c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fc0c8 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7fc0cc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fc0cc | 44 |
| expr_89 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fc0cc | 45 |
| expr_91 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fc0cc | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fc0cc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fc0d0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7fc0d4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fc0d4 | 50 |
| expr_101 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fc0d4 | 51 |
| expr_103 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fc0d4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7fc0d8 | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7fc0d8 | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fc0d8 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fc0d8 | 56 |
| expr_113 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000015a, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7fc0e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fc0e0 | 58 |
| expr_117 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fc0e0 | 59 |
| expr_119 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fc0e0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7fc0e4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fc0e4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7fc0e8 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fc0e8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7fc0ec | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fc0ec | 66 |
| expr_133 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x7c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fc0ec | 67 |
| expr_135 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x7c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fc0ec | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7fc0f0 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fc0f0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7fc0f4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fc0f4 | 72 |
| expr_145 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fc0f4 | 73 |
| expr_147 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fc0f4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | store | 0x7fc0f8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fc0f8 | 76 |
| expr_153 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fc0f8 | 77 |
| expr_155 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fc0f8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7fc0fc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fc0fc | 80 |
| expr_161 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x84, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fc0fc | 81 |
| expr_163 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fc0fc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | return | 0x7fc100 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fc100 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fc100 | 85 |
| expr_171 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fc100 | 86 |
| expr_173 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8) | — | — |
| stmt_174 | StmtNode | return | 0x7fc108 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fc108 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fc108 | 89 |
| expr_179 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fc108 | 90 |
| expr_181 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc078 | (unique, 0x1000015a, 8) = copy((ram, 0xe287e8, 8)) | (unique, 0x1000015a, 8) | (ram, 0xe287e8, 8) | inferred |
| 1 | 0x7fc084 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 2 | 0x7fc084 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000028, 8), (const, 0x28, 8) | inferred |
| 3 | 0x7fc088 | (register, 0x108, 1) = int_notequal((ram, 0xe28798, 8), (unique, 0x10000038, 8)) | (register, 0x108, 1) | (ram, 0xe28798, 8), (unique, 0x10000038, 8) | inferred |
| 4 | 0x7fc088 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 5 | 0x7fc088 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x28, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x28, 8) | inferred |
| 6 | 0x7fc08c | if ((register, 0x108, 1)) goto (ram, 0x7fc0b4, 1) |  | (ram, 0x7fc0b4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7fc08c | (unique, 0x1000016a, 8) = copy((ram, 0xe28798, 8)) | (unique, 0x1000016a, 8) | (ram, 0xe28798, 8) | inferred |
| 8 | 0x7fc094 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7fc094 | (unique, 0x10000172, 8) = phi((unique, 0x10000162, 8), (unique, 0x1000016a, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | inferred |
| 10 | 0x7fc094 | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7fc094 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7fc094 | (register, 0x4040, 8) = copy((unique, 0x10000172, 8)) | (register, 0x4040, 8) | (unique, 0x10000172, 8) | inferred |
| 13 | 0x7fc098 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x7fc09c | if ((register, 0x100, 1)) goto (ram, 0x7fc0b4, 1) |  | (ram, 0x7fc0b4, 1), (register, 0x100, 1) | inferred |
| 15 | 0x7fc0a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7fc0a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7fc0a4 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 18 | 0x7fc0a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000040, 8), (const, 0x28, 8) | inferred |
| 19 | 0x7fc0a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000050, 8) | inferred |
| 20 | 0x7fc0a8 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 21 | 0x7fc0a8 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x28, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | inferred |
| 22 | 0x7fc0ac | if ((register, 0x108, 1)) goto (ram, 0x7fc094, 1) |  | (ram, 0x7fc094, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7fc0ac | (unique, 0x10000162, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x7fc0b4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x7fc0bc | (register, 0x108, 1) = int_notequal((ram, 0xe287e8, 8), (unique, 0x10000060, 8)) | (register, 0x108, 1) | (ram, 0xe287e8, 8), (unique, 0x10000060, 8) | inferred |
| 26 | 0x7fc0bc | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 27 | 0x7fc0bc | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x78, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x78, 8) | inferred |
| 28 | 0x7fc0c0 | if ((register, 0x108, 1)) goto (ram, 0x7fc104, 1) |  | (ram, 0x7fc104, 1), (register, 0x108, 1) | inferred |
| 29 | 0x7fc0c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x7fc0c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 31 | 0x7fc0c4 | (unique, 0xef00, 8) = ptrsub((ram, 0xe287e8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe287e8, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7fc0c4 | (unique, 0x48500, 8) = ptrsub((ram, 0xe287e8, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe287e8, 8), (const, 0x20, 8) | inferred |
| 33 | 0x7fc0c8 | *((unique, 0x10000141, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4000, 8) | exact |
| 34 | 0x7fc0c8 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 35 | 0x7fc0c8 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x5c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x5c, 4) | inferred |
| 36 | 0x7fc0c8 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x5e, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x5e, 4) | inferred |
| 37 | 0x7fc0c8 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x5c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x5c, 4) | inferred |
| 38 | 0x7fc0c8 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x5e, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x5e, 4) | inferred |
| 39 | 0x7fc0c8 | (unique, 0x100000b8, 8) = ptrsub((ram, 0xe287e8, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (ram, 0xe287e8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7fc0c8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7fc0c8 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7fc0c8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7fc0cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x7fc0cc | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x60, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x60, 4) | inferred |
| 45 | 0x7fc0cc | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x60, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x60, 4) | inferred |
| 46 | 0x7fc0cc | (unique, 0x100000d0, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7fc0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 48 | 0x7fc0d0 | (register, 0x108, 1) = int_notequal((unique, 0x1000015a, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7fc0d4 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 50 | 0x7fc0d4 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x6c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x6c, 4) | inferred |
| 51 | 0x7fc0d4 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x6c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x6c, 4) | inferred |
| 52 | 0x7fc0d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7fc0d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x7fc0d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x7fc0d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7fc0d8 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015a, 8), (const, 0x20, 8) | inferred |
| 57 | 0x7fc0e0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 58 | 0x7fc0e0 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x76, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x76, 4) | inferred |
| 59 | 0x7fc0e0 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x76, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x76, 4) | inferred |
| 60 | 0x7fc0e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 61 | 0x7fc0e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x7fc0e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 63 | 0x7fc0e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x7fc0e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 65 | 0x7fc0ec | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 66 | 0x7fc0ec | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x7c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x7c, 4) | inferred |
| 67 | 0x7fc0ec | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x7c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x7c, 4) | inferred |
| 68 | 0x7fc0ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x20, 8) | inferred |
| 69 | 0x7fc0f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7fc0f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 71 | 0x7fc0f4 | *((unique, 0xc200, 8)) = (unique, 0x1000015a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015a, 8) | exact |
| 72 | 0x7fc0f4 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x80, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x80, 4) | inferred |
| 73 | 0x7fc0f4 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x80, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x80, 4) | inferred |
| 74 | 0x7fc0f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7fc0f8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 76 | 0x7fc0f8 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x82, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x82, 4) | inferred |
| 77 | 0x7fc0f8 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x82, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x82, 4) | inferred |
| 78 | 0x7fc0f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7fc0fc | *((unique, 0xc200, 8)) = (unique, 0x1000015a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015a, 8) | exact |
| 80 | 0x7fc0fc | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x84, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x84, 4) | inferred |
| 81 | 0x7fc0fc | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x84, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x84, 4) | inferred |
| 82 | 0x7fc0fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 83 | 0x7fc100 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x7fc100 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 85 | 0x7fc100 | (ram, 0xe28798, 8) = copy((ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8) | inferred |
| 86 | 0x7fc100 | (ram, 0xe287e8, 8) = copy((ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8) | inferred |
| 87 | 0x7fc108 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x7fc108 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x7fc108 | (ram, 0xe28798, 8) = copy((ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8) | inferred |
| 90 | 0x7fc108 | (ram, 0xe287e8, 8) = copy((ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc078\n0x7fc08c"]
    BB1["Block 1\n0x7fc094\n0x7fc09c"]
    BB2["Block 2\n0x7fc0a0\n0x7fc0ac"]
    BB3["Block 3\n0x7fc0b4\n0x7fc0c0"]
    BB4["Block 4\n0x7fc104\n0x7fc108"]
    BB5["Block 5\n0x7fc0c4\n0x7fc100"]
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
| 0 | 0x7fc078 | 0x7fc08c | 0 | 2 |
| 1 | 0x7fc094 | 0x7fc09c | 2 | 2 |
| 2 | 0x7fc0a0 | 0x7fc0ac | 1 | 2 |
| 3 | 0x7fc0b4 | 0x7fc0c0 | 3 | 2 |
| 4 | 0x7fc104 | 0x7fc108 | 1 | 0 |
| 5 | 0x7fc0c4 | 0x7fc100 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc078\n0x7fc08f"]
    BB1["Block 1\n0x7fc090\n0x7fc093"]
    BB2["Block 2\n0x7fc094\n0x7fc09f"]
    BB3["Block 3\n0x7fc0a0\n0x7fc0af"]
    BB4["Block 4\n0x7fc0b0\n0x7fc0b3"]
    BB5["Block 5\n0x7fc0b4\n0x7fc0c3"]
    BB6["Block 6\n0x7fc0c4\n0x7fc103"]
    BB7["Block 7\n0x7fc104\n0x7fc10b"]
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
| 0 | 0x7fc078 | 0x7fc08f | 6 |
| 1 | 0x7fc090 | 0x7fc093 | 1 |
| 2 | 0x7fc094 | 0x7fc09f | 3 |
| 3 | 0x7fc0a0 | 0x7fc0af | 4 |
| 4 | 0x7fc0b0 | 0x7fc0b3 | 1 |
| 5 | 0x7fc0b4 | 0x7fc0c3 | 4 |
| 6 | 0x7fc0c4 | 0x7fc103 | 16 |
| 7 | 0x7fc104 | 0x7fc10b | 2 |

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
| parameter | pObj | void * |
| parameter | fn | typedef RenderFunction _func_void_voi... |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `0x887948` | — | — | INDIRECTION | No | Yes |
| `0x90f8a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CVisibilityPlugins::InsertObjectIntoSortedList | CVisibilityPlugins | DATA | Yes | Yes |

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

