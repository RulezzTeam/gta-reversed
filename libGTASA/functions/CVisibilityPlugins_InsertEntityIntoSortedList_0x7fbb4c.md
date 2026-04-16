# Function: `InsertEntityIntoSortedList`

> **Qualified Name:** `CVisibilityPlugins::InsertEntityIntoSortedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fbb4c` |
| **Signature** | `bool InsertEntityIntoSortedList(CEntity * pEntity, float dist)` |
| **Return Type** | `bool` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x7fbb4c` .. `0x7fbcb3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1743
DWARF DIE: 12efc29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fbb4c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: bool InsertEntityIntoSortedList(CEntity * pEntity, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: CLinkList<CVisibilityPlugins::AlphaObjectInfo> * | CLinkList<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* VisibilityPlugins.cpp:1743
   DWARF DIE: 12efc29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CVisibilityPlugins::InsertEntityIntoSortedList(CEntity *pEntity,float dist)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  CLinkList<CVisibilityPlugins::AlphaObjectInfo> *pCVar2;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar3;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar4;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar5;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar6;
  
                    /* Unresolved local var: AlphaObjectInfo info@[???] */
  pCVar6 = m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext;
  if (((int)pEntity->m_nModelIndex == (uint)MI_GRASSHOUSE) ||
     ((int)pEntity->m_nModelIndex == (uint)MI_GASSTATION)) {
                    /* Begin: inline bool InsertEntityIntoReallyDrawLastList(CEntity * pEntity,
                       float dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
    pCVar5 = &m_alphaReallyDrawLastList.m_lastLink;
    pCVar3 = m_alphaReallyDrawLastList.m_firstLink.m_pNext;
    if (m_alphaReallyDrawLastList.m_firstLink.m_pNext != &m_alphaReallyDrawLastList.m_lastLink) {
      do {
        pCVar5 = pCVar3;
        if (dist <= (pCVar5->item).dist) break;
        ppCVar1 = &pCVar5->m_pNext;
        pCVar5 = &m_alphaReallyDrawLastList.m_lastLink;
        pCVar3 = *ppCVar1;
      } while (*ppCVar1 != &m_alphaReallyDrawLastList.m_lastLink);
    }
    if (m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext !=
        &m_alphaReallyDrawLastList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
      pCVar3 = (m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext)->m_pPrev;
      pCVar4 = (m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext)->m_pNext;
      ((m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext)->item).dist = dist;
      (pCVar6->item).pObj = pEntity;
      (pCVar6->item).RenderFn = RenderEntity;
      pCVar4->m_pPrev = pCVar3;
      pCVar6->m_pPrev->m_pNext = pCVar6->m_pNext;
      pCVar5 = pCVar5->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
      pCVar6->m_pNext = pCVar5->m_pNext;
      pCVar5->m_pNext->m_pPrev = pCVar6;
      pCVar6->m_pPrev = pCVar5;
      pCVar5->m_pNext = pCVar6;
      if (pCVar6 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
        return true;
      }
    }
  }
  pCVar2 = &m_alphaEntityList;
  if (((pEntity->m_nFlags).field_0x2 & 0x10) != 0) {
    pCVar2 = &m_alphaUnderwaterEntityList;
  }
                    /* Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
  pCVar5 = (pCVar2->m_firstLink).m_pNext;
  pCVar6 = pCVar5;
  for (; (pCVar5 != &pCVar2->m_lastLink && (pCVar6 = pCVar5, (pCVar5->item).dist < dist));
      pCVar5 = pCVar5->m_pNext) {
    pCVar6 = &pCVar2->m_lastLink;
  }
  pCVar5 = (pCVar2->m_firstFreeLink).m_pNext;
  if (pCVar5 != &pCVar2->m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    pCVar3 = pCVar5->m_pPrev;
    pCVar4 = pCVar5->m_pNext;
    (pCVar5->item).dist = dist;
    (pCVar5->item).pObj = pEntity;
    (pCVar5->item).RenderFn = RenderEntity;
    pCVar4->m_pPrev = pCVar3;
    pCVar5->m_pPrev->m_pNext = pCVar5->m_pNext;
    pCVar6 = pCVar6->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar5->m_pNext = pCVar6->m_pNext;
    pCVar6->m_pNext->m_pPrev = pCVar5;
    pCVar5->m_pPrev = pCVar6;
    pCVar6->m_pNext = pCVar5;
    return pCVar5 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fbb4c` | **COPY** | `(unique, 0x10000318, 8)` | `(ram, 0xe28938, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fbb50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x7fbb50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fbb5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 4 | `0x7fbb5c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7fbb5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d0, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7fbb60` | **CBRANCH** | `` | `(ram, 0x7fbb78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7fbb70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 8 | `0x7fbb70` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d2, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7fbb74` | **CBRANCH** | `` | `(ram, 0x7fbc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7fbb84` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fbb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fbb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe288e8, 8), (unique, 0x1000007c, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7fbb88` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fbb88` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fbb8c` | **CBRANCH** | `` | `(ram, 0x7fbbb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7fbb8c` | **COPY** | `(unique, 0x10000348, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 17 | `0x7fbb94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7fbb94` | **MULTIEQUAL** | `(unique, 0x10000350, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7fbb94` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fbb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fbb94` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000350, 8)` | Direct copy/assignment of a value |
| 22 | `0x7fbb98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 23 | `0x7fbb9c` | **CBRANCH** | `` | `(ram, 0x7fbbb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7fbba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7fbba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fbba4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fbba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000084, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fbba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000094, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7fbba8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fbba8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fbbac` | **CBRANCH** | `` | `(ram, 0x7fbb94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7fbbac` | **COPY** | `(unique, 0x10000340, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 33 | `0x7fbbb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7fbbbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28938, 8), (unique, 0x100000a4, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7fbbbc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fbbbc` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fbbc0` | **CBRANCH** | `` | `(ram, 0x7fbc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7fbbcc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x7fbbcc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x7fbbcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28938, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fbbcc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28938, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7fbbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x7fbbd0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fbbd0` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fbbd0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(ram, 0xe28938, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fbbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fbbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x7fbbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 51 | `0x7fbbd4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fbbd4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fbbd4` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7fbbd4` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fbbd4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fbbd4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fbbd4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fbbd4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fbbd4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x7fbcb4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7fbbd4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7fbbd4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fbbd4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7fbbd4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fbbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 65 | `0x7fbbd8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7fbbd8` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fbbd8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fbbd8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fbbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fbbdc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 71 | `0x7fbbdc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 72 | `0x7fbbdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7fbbdc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000318, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7fbbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 75 | `0x7fbbe0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7fbbe0` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7fbbe0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fbbe0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fbbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fbbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7fbbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7fbbe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x7fbbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7fbbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 85 | `0x7fbbec` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7fbbec` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7fbbec` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7fbbec` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7fbbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7fbbf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x7fbbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7fbbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000318, 8)` | Store value to memory address |
| 93 | `0x7fbbf4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fbbf4` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fbbf4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fbbf4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fbbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7fbbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 99 | `0x7fbbf8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7fbbf8` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7fbbf8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7fbbf8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7fbbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7fbbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000318, 8)` | Store value to memory address |
| 105 | `0x7fbbfc` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7fbbfc` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fbbfc` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7fbbfc` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7fbbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7fbc00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x7fbc00` | **CBRANCH** | `` | `(ram, 0x7fbc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7fbc08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x7fbc08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x7fbc08` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 115 | `0x7fbc08` | **COPY** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2)` | Direct copy/assignment of a value |
| 116 | `0x7fbc08` | **COPY** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 117 | `0x7fbc08` | **COPY** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8)` | Direct copy/assignment of a value |
| 118 | `0x7fbc0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x7fbc0c` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7fbc0c` | **MULTIEQUAL** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (ram, 0x9862d2, 2), (ram, 0x9862d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7fbc0c` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7fbc0c` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7fbc0c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7fbc0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000184, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7fbc18` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7fbc1c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7fbc20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x7fbc20` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 129 | `0x7fbc24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7fbc24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7fbc24` | **COPY** | `(unique, 0x10000320, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 132 | `0x7fbc24` | **COPY** | `(unique, 0x10000328, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 133 | `0x7fbc28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x7fbc28` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7fbc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7fbc2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7fbc30` | **INT_NOTEQUAL** | `(unique, 0x100001e4, 1)` | `(unique, 0x100001dc, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 138 | `0x7fbc34` | **CBRANCH** | `` | `(ram, 0x7fbc54, 1), (unique, 0x100001e4, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7fbc34` | **MULTIEQUAL** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000358, 8), (unique, 0x10000360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7fbc34` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7fbc34` | **COPY** | `(unique, 0x10000330, 8)` | `(unique, 0x100001d4, 8)` | Direct copy/assignment of a value |
| 142 | `0x7fbc34` | **COPY** | `(unique, 0x10000358, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 143 | `0x7fbc38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x7fbc38` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7fbc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7fbc3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 147 | `0x7fbc40` | **CBRANCH** | `` | `(ram, 0x7fbc54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7fbc40` | **COPY** | `(unique, 0x10000338, 8)` | `(unique, 0x100001dc, 8)` | Direct copy/assignment of a value |
| 149 | `0x7fbc44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x7fbc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7fbc4c` | **COPY** | `(unique, 0x10000360, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x7fbc54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x7fbc54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000330, 8), (unique, 0x10000338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7fbc54` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x3b500, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7fbc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7fbc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7fbc5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 158 | `0x7fbc60` | **CBRANCH** | `` | `(ram, 0x7fbcac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7fbc6c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 160 | `0x7fbc6c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 161 | `0x7fbc6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7fbc6c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7fbc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 164 | `0x7fbc70` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7fbc70` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fbc70` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7fbc70` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7fbc70` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7fbc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7fbc74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x7fbc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4000, 8)` | Store value to memory address |
| 172 | `0x7fbc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 173 | `0x7fbc78` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7fbc78` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7fbc78` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7fbc78` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7fbc78` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7fbc78` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7fbc78` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7fbc78` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7fbc78` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x7fbcb4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7fbc78` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7fbc78` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7fbc78` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7fbc78` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7fbc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 187 | `0x7fbc7c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7fbc7c` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7fbc7c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7fbc7c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7fbc7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7fbc80` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 193 | `0x7fbc80` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 194 | `0x7fbc80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7fbc80` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7fbc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 197 | `0x7fbc88` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7fbc88` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7fbc88` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7fbc88` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7fbc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7fbc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x7fbc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7fbc90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7fbc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7fbc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 207 | `0x7fbc94` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7fbc94` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7fbc94` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7fbc94` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7fbc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7fbc98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x7fbc98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7fbc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 215 | `0x7fbc9c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7fbc9c` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7fbc9c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7fbc9c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7fbc9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7fbca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 221 | `0x7fbca0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7fbca0` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7fbca0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7fbca0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7fbca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7fbca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 227 | `0x7fbca4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7fbca4` | **INDIRECT** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7fbca4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7fbca4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7fbca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7fbca8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 233 | `0x7fbca8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 234 | `0x7fbca8` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 235 | `0x7fbca8` | **COPY** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2)` | Direct copy/assignment of a value |
| 236 | `0x7fbca8` | **COPY** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 237 | `0x7fbca8` | **COPY** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8)` | Direct copy/assignment of a value |
| 238 | `0x7fbcb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 239 | `0x7fbcb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x7fbcb0` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 241 | `0x7fbcb0` | **COPY** | `(ram, 0x9862d2, 2)` | `(ram, 0x9862d2, 2)` | Direct copy/assignment of a value |
| 242 | `0x7fbcb0` | **COPY** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 243 | `0x7fbcb0` | **COPY** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 125 | 637 | 512 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 263 | 684 | 421 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 123 | 137 | 14 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 261 | 285 | 24 |
| pCVar3 | (unique, 0x10000340, 8) | ? | — | 449 | 707 | 258 |
| pCVar3 | (unique, 0x10000348, 8) | ? | — | 449 | 708 | 259 |
| pCVar3 | (unique, 0x10000350, 8) | ? | — | 449 | 709 | 260 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 371 | 676 | 305 |
| pCVar2 | (unique, 0x10000320, 8) | ? | — | 371 | 703 | 332 |
| pCVar2 | (unique, 0x10000328, 8) | ? | — | 371 | 704 | 333 |
| pEntity | (register, 0x4000, 8) | ? | — | 133 | 648 | 515 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 80 | 626 | 546 |
| dist | (register, 0x5000, 4) | ? | — | 129 | 501 | 372 |
| pCVar6 | (unique, 0x100001d4, 8) | ? | — | 658 | 705 | 47 |
| pCVar6 | (unique, 0x10000318, 8) | ? | — | 155 | 702 | 547 |
| pCVar6 | (unique, 0x10000330, 8) | ? | — | 446 | 705 | 259 |
| pCVar6 | (unique, 0x10000338, 8) | ? | — | 446 | 706 | 260 |
| pCVar6 | (unique, 0x10000358, 8) | ? | — | 658 | 710 | 52 |
| pCVar6 | (unique, 0x10000360, 8) | ? | — | 658 | 711 | 53 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 446 | 688 | 242 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 297 | 694 | 397 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 447 | 622 | 175 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 447 | 627 | 180 |
| pCVar5 | (unique, 0x100001dc, 8) | ? | — | 198 | 706 | 508 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 447 | 641 | 194 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 447 | 709 | 262 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 147 | 647 | 500 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 186 | 710 | 524 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 225 | 659 | 434 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 239 | 693 | 454 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000350, 8) | 0x7fbb94 | COPY@0x7fbb94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7fbc24 | PTRSUB@0x7fbc28, PTRSUB@0x7fbc2c, PTRSUB@0x7fbc54, PTRSUB@0x7fbc58 |
| pCVar6 | (unique, 0x100001d4, 8) | 0x7fbc34 | COPY@0x7fbc34 |
| pCVar6 | (register, 0x4040, 8) | 0x7fbc54 | PTRSUB@0x7fbc8c |
| pCVar5 | (unique, 0x100001dc, 8) | 0x7fbc34 | INT_NOTEQUAL@0x7fbc30, PTRSUB@0x7fbc38, COPY@0x7fbc40, PTRSUB@0x7fbc44 |
| pCVar5 | (register, 0x4040, 8) | 0x7fbbb4 | PTRSUB@0x7fbbe4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 99

## Decompiler AST

Nodes: 506 | Edges: 505

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fbb4c | — |
| block_1 | BlockNode | B1 | 0x7fbb64 | — |
| block_2 | BlockNode | B2 | 0x7fbb78 | — |
| block_3 | BlockNode | B3 | 0x7fbb94 | — |
| block_4 | BlockNode | B4 | 0x7fbba0 | — |
| block_5 | BlockNode | B5 | 0x7fbbb4 | — |
| block_6 | BlockNode | B6 | 0x7fbbc4 | — |
| block_7 | BlockNode | B7 | 0x7fbc04 | — |
| block_8 | BlockNode | B8 | 0x7fbc0c | — |
| block_9 | BlockNode | B9 | 0x7fbc24 | — |
| block_10 | BlockNode | B10 | 0x7fbc24 | — |
| block_11 | BlockNode | B11 | 0x7fbc34 | — |
| block_12 | BlockNode | B12 | 0x7fbc38 | — |
| block_13 | BlockNode | B13 | 0x7fbc44 | — |
| block_14 | BlockNode | B14 | 0x7fbc54 | — |
| block_15 | BlockNode | B15 | 0x7fbcac | — |
| block_16 | BlockNode | B16 | 0x7fbc64 | — |
| stmt_0 | StmtNode | assignment | 0x7fbb4c | 0 |
| expr_1 | ExprNode | (unique, 0x10000318, 8) (ram, 0xe28938, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7fbb50 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fbb50 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fbb5c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fbb5c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fbb5c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x7fbb60 | 6 |
| expr_13 | ExprNode | None (ram, 0x7fbb78, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fbb70 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fbb70 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d2, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7fbb74 | 9 |
| expr_19 | ExprNode | None (ram, 0x7fbc0c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fbb84 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xe288c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fbb84 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fbb88 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xe288e8, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fbb88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xe288c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fbb88 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7fbb8c | 15 |
| expr_31 | ExprNode | None (ram, 0x7fbbb4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fbb8c | 16 |
| expr_33 | ExprNode | (unique, 0x10000348, 8) (ram, 0xe288e8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7fbb94 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fbb94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000340, 8), (unique, 0x10000348, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fbb94 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fbb94 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fbb94 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x10000350, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fbb98 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7fbb9c | 23 |
| expr_47 | ExprNode | None (ram, 0x7fbbb4, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7fbba0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fbba0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fbba4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xe288c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fbba4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000084, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fbba8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000094, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fbba8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xe288c8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fbba8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7fbbac | 31 |
| expr_63 | ExprNode | None (ram, 0x7fbb94, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fbbac | 32 |
| expr_65 | ExprNode | (unique, 0x10000340, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fbbb4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x7fbbbc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xe28938, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fbbbc | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xe288c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fbbbc | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7fbbc0 | 37 |
| expr_75 | ExprNode | None (ram, 0x7fbc0c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7fbbcc | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7fbbcc | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fbbcc | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28938, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fbbcc | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28938, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7fbbd0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fbbd0 | 43 |
| expr_87 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x81, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fbbd0 | 44 |
| expr_89 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x81, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fbbd0 | 45 |
| expr_91 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fbbd0 | 46 |
| expr_93 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fbbd0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000104, 8) (ram, 0xe28938, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fbbd0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7fbbd4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7fbbd4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fbbd4 | 51 |
| expr_103 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fbbd4 | 52 |
| expr_105 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x87, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fbbd4 | 53 |
| expr_107 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fbbd4 | 54 |
| expr_109 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fbbd4 | 55 |
| expr_111 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fbbd4 | 56 |
| expr_113 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x87, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fbbd4 | 57 |
| expr_115 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x85, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fbbd4 | 58 |
| expr_117 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fbbd4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x7fbcb4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fbbd4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fbbd4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fbbd4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fbbd4 | 63 |
| expr_127 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7fbbd8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fbbd8 | 65 |
| expr_131 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fbbd8 | 66 |
| expr_133 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fbbd8 | 67 |
| expr_135 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fbbd8 | 68 |
| expr_137 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fbbd8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7fbbdc | 70 |
| expr_141 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7fbbdc | 71 |
| expr_143 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fbbdc | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fbbdc | 73 |
| expr_147 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000318, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7fbbe0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fbbe0 | 75 |
| expr_151 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x91, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fbbe0 | 76 |
| expr_153 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x91, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fbbe0 | 77 |
| expr_155 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x91, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fbbe0 | 78 |
| expr_157 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fbbe0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7fbbe4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fbbe4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7fbbe8 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fbbe8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7fbbec | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fbbec | 85 |
| expr_171 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x97, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fbbec | 86 |
| expr_173 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x97, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fbbec | 87 |
| expr_175 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x97, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fbbec | 88 |
| expr_177 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x97, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fbbec | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7fbbf0 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fbbf0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7fbbf4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000318, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fbbf4 | 93 |
| expr_187 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x9b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fbbf4 | 94 |
| expr_189 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fbbf4 | 95 |
| expr_191 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x9b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fbbf4 | 96 |
| expr_193 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x9b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fbbf4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7fbbf8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fbbf8 | 99 |
| expr_199 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x9d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fbbf8 | 100 |
| expr_201 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x9d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fbbf8 | 101 |
| expr_203 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x9d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fbbf8 | 102 |
| expr_205 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x9d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fbbf8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7fbbfc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000318, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fbbfc | 105 |
| expr_211 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x9f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fbbfc | 106 |
| expr_213 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x9f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fbbfc | 107 |
| expr_215 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x9f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fbbfc | 108 |
| expr_217 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x9f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fbbfc | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fbc00 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7fbc00 | 111 |
| expr_223 | ExprNode | None (ram, 0x7fbc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | return | 0x7fbc08 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fbc08 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fbc08 | 114 |
| expr_229 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fbc08 | 115 |
| expr_231 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fbc08 | 116 |
| expr_233 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fbc08 | 117 |
| expr_235 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7fbc0c | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fbc0c | 119 |
| expr_239 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fbc0c | 120 |
| expr_241 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (ram, 0x9862d2, 2), (ram, 0x9862d2, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fbc0c | 121 |
| expr_243 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fbc0c | 122 |
| expr_245 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (ram, 0xe28938, 8), (ram, 0xe28938, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fbc0c | 123 |
| expr_247 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fbc0c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000184, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fbc18 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xe28820, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fbc1c | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xe28778, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fbc20 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fbc20 | 128 |
| expr_257 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x7fbc24 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fbc24 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000320, 8), (unique, 0x10000328, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fbc24 | 131 |
| expr_263 | ExprNode | (unique, 0x10000320, 8) (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fbc24 | 132 |
| expr_265 | ExprNode | (unique, 0x10000328, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7fbc28 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fbc28 | 134 |
| expr_269 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fbc28 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fbc2c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fbc30 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e4, 1) (unique, 0x100001dc, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7fbc34 | 138 |
| expr_277 | ExprNode | None (ram, 0x7fbc54, 1), (unique, 0x100001e4, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fbc34 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000358, 8), (unique, 0x10000360, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fbc34 | 140 |
| expr_281 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fbc34 | 141 |
| expr_283 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fbc34 | 142 |
| expr_285 | ExprNode | (unique, 0x10000358, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7fbc38 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fbc38 | 144 |
| expr_289 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fbc38 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fbc3c | 146 |
| expr_293 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7fbc40 | 147 |
| expr_295 | ExprNode | None (ram, 0x7fbc54, 1), (register, 0x100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fbc40 | 148 |
| expr_297 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7fbc44 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fbc44 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fbc4c | 151 |
| expr_303 | ExprNode | (unique, 0x10000360, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7fbc54 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fbc54 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x10000330, 8), (unique, 0x10000338, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fbc54 | 154 |
| expr_309 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x3b500, 8), (const, 0x50, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fbc54 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fbc58 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x78, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fbc5c | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x7fbc60 | 158 |
| expr_317 | ExprNode | None (ram, 0x7fbcac, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | load | 0x7fbc6c | 159 |
| expr_319 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7fbc6c | 160 |
| expr_321 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fbc6c | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fbc6c | 162 |
| expr_325 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | store | 0x7fbc70 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fbc70 | 164 |
| expr_329 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x10b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fbc70 | 165 |
| expr_331 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x10b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fbc70 | 166 |
| expr_333 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x10b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fbc70 | 167 |
| expr_335 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x10b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fbc70 | 168 |
| expr_337 | ExprNode | (unique, 0x10000267, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fbc70 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fbc74 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x7fbc78 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | store | 0x7fbc78 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000064, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fbc78 | 173 |
| expr_347 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x119, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fbc78 | 174 |
| expr_349 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x11b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fbc78 | 175 |
| expr_351 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x119, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fbc78 | 176 |
| expr_353 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x11b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fbc78 | 177 |
| expr_355 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x119, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fbc78 | 178 |
| expr_357 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x11b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fbc78 | 179 |
| expr_359 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x119, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fbc78 | 180 |
| expr_361 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x11b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fbc78 | 181 |
| expr_363 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x7fbcb4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fbc78 | 182 |
| expr_365 | ExprNode | (unique, 0x10000277, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fbc78 | 183 |
| expr_367 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fbc78 | 184 |
| expr_369 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fbc78 | 185 |
| expr_371 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7fbc7c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fbc7c | 187 |
| expr_375 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x11d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fbc7c | 188 |
| expr_377 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x11d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fbc7c | 189 |
| expr_379 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x11d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fbc7c | 190 |
| expr_381 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x11d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fbc7c | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7fbc80 | 192 |
| expr_385 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7fbc80 | 193 |
| expr_387 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fbc80 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fbc80 | 195 |
| expr_391 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | store | 0x7fbc88 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fbc88 | 197 |
| expr_395 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x127, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fbc88 | 198 |
| expr_397 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x127, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7fbc88 | 199 |
| expr_399 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x127, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fbc88 | 200 |
| expr_401 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x127, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7fbc88 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7fbc8c | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7fbc8c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7fbc90 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fbc90 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7fbc94 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fbc94 | 207 |
| expr_415 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x12d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7fbc94 | 208 |
| expr_417 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x12d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fbc94 | 209 |
| expr_419 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x12d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fbc94 | 210 |
| expr_421 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x12d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fbc94 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | load | 0x7fbc98 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7fbc98 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | store | 0x7fbc9c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7fbc9c | 215 |
| expr_431 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x131, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7fbc9c | 216 |
| expr_433 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x131, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7fbc9c | 217 |
| expr_435 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x131, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7fbc9c | 218 |
| expr_437 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x131, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7fbc9c | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7fbca0 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7fbca0 | 221 |
| expr_443 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x133, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7fbca0 | 222 |
| expr_445 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x133, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7fbca0 | 223 |
| expr_447 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x133, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7fbca0 | 224 |
| expr_449 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x133, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7fbca0 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | store | 0x7fbca4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7fbca4 | 227 |
| expr_455 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x135, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7fbca4 | 228 |
| expr_457 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2), (const, 0x135, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7fbca4 | 229 |
| expr_459 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x135, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7fbca4 | 230 |
| expr_461 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x135, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7fbca4 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | return | 0x7fbca8 | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7fbca8 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7fbca8 | 234 |
| expr_469 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x7fbca8 | 235 |
| expr_471 | ExprNode | (ram, 0x9862d2, 2) (ram, 0x9862d2, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x7fbca8 | 236 |
| expr_473 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7fbca8 | 237 |
| expr_475 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8) | — | — |
| stmt_476 | StmtNode | return | 0x7fbcb0 | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x7fbcb0 | 239 |
| expr_479 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7fbcb0 | 240 |
| expr_481 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fbb4c | (unique, 0x10000318, 8) = copy((ram, 0xe28938, 8)) | (unique, 0x10000318, 8) | (ram, 0xe28938, 8) | inferred |
| 1 | 0x7fbb50 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x7fbb50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x7fbb5c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 4 | 0x7fbb5c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 5 | 0x7fbb5c | (register, 0x4048, 4) = int_zext((ram, 0x9862d0, 2)) | (register, 0x4048, 4) | (ram, 0x9862d0, 2) | inferred |
| 6 | 0x7fbb60 | if ((register, 0x108, 1)) goto (ram, 0x7fbb78, 1) |  | (ram, 0x7fbb78, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7fbb70 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x7fbb70 | (register, 0x4048, 4) = int_zext((ram, 0x9862d2, 2)) | (register, 0x4048, 4) | (ram, 0x9862d2, 2) | inferred |
| 9 | 0x7fbb74 | if ((register, 0x108, 1)) goto (ram, 0x7fbc0c, 1) |  | (ram, 0x7fbc0c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7fbb84 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 11 | 0x7fbb84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | inferred |
| 12 | 0x7fbb88 | (register, 0x108, 1) = int_notequal((ram, 0xe288e8, 8), (unique, 0x1000007c, 8)) | (register, 0x108, 1) | (ram, 0xe288e8, 8), (unique, 0x1000007c, 8) | inferred |
| 13 | 0x7fbb88 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 14 | 0x7fbb88 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x28, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x28, 8) | inferred |
| 15 | 0x7fbb8c | if ((register, 0x108, 1)) goto (ram, 0x7fbbb4, 1) |  | (ram, 0x7fbbb4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7fbb8c | (unique, 0x10000348, 8) = copy((ram, 0xe288e8, 8)) | (unique, 0x10000348, 8) | (ram, 0xe288e8, 8) | inferred |
| 17 | 0x7fbb94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7fbb94 | (unique, 0x10000350, 8) = phi((unique, 0x10000340, 8), (unique, 0x10000348, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000340, 8), (unique, 0x10000348, 8) | inferred |
| 19 | 0x7fbb94 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7fbb94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7fbb94 | (register, 0x4040, 8) = copy((unique, 0x10000350, 8)) | (register, 0x4040, 8) | (unique, 0x10000350, 8) | inferred |
| 22 | 0x7fbb98 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x7fbb9c | if ((register, 0x100, 1)) goto (ram, 0x7fbbb4, 1) |  | (ram, 0x7fbbb4, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7fbba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7fbba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x7fbba4 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 27 | 0x7fbba4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000084, 8), (const, 0x28, 8) | inferred |
| 28 | 0x7fbba8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000094, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000094, 8) | inferred |
| 29 | 0x7fbba8 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 30 | 0x7fbba8 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x28, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x28, 8) | inferred |
| 31 | 0x7fbbac | if ((register, 0x108, 1)) goto (ram, 0x7fbb94, 1) |  | (ram, 0x7fbb94, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7fbbac | (unique, 0x10000340, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000340, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x7fbbb4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x7fbbbc | (register, 0x108, 1) = int_notequal((ram, 0xe28938, 8), (unique, 0x100000a4, 8)) | (register, 0x108, 1) | (ram, 0xe28938, 8), (unique, 0x100000a4, 8) | inferred |
| 35 | 0x7fbbbc | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xe288c8, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xe288c8, 8) | inferred |
| 36 | 0x7fbbbc | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x78, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x78, 8) | inferred |
| 37 | 0x7fbbc0 | if ((register, 0x108, 1)) goto (ram, 0x7fbc0c, 1) |  | (ram, 0x7fbc0c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7fbbcc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x7fbbcc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x7fbbcc | (unique, 0xef00, 8) = ptrsub((ram, 0xe28938, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28938, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7fbbcc | (unique, 0x48500, 8) = ptrsub((ram, 0xe28938, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28938, 8), (const, 0x20, 8) | inferred |
| 42 | 0x7fbbd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x7fbbd0 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x81, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x81, 4) | inferred |
| 44 | 0x7fbbd0 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x81, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x81, 4) | inferred |
| 45 | 0x7fbbd0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x81, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x81, 4) | inferred |
| 46 | 0x7fbbd0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x81, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x81, 4) | inferred |
| 47 | 0x7fbbd0 | (unique, 0x10000104, 8) = ptrsub((ram, 0xe28938, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (ram, 0xe28938, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7fbbd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7fbbd4 | *((unique, 0x100001f7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (register, 0x4000, 8) | exact |
| 50 | 0x7fbbd4 | *((unique, 0x74100, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000005c, 8) | exact |
| 51 | 0x7fbbd4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x85, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x85, 4) | inferred |
| 52 | 0x7fbbd4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x87, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x87, 4) | inferred |
| 53 | 0x7fbbd4 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x85, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x85, 4) | inferred |
| 54 | 0x7fbbd4 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x87, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x87, 4) | inferred |
| 55 | 0x7fbbd4 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x85, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x85, 4) | inferred |
| 56 | 0x7fbbd4 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x87, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x87, 4) | inferred |
| 57 | 0x7fbbd4 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x85, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x85, 4) | inferred |
| 58 | 0x7fbbd4 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x87, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x87, 4) | inferred |
| 59 | 0x7fbbd4 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbcb4, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x7fbcb4, 8) | inferred |
| 60 | 0x7fbbd4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7fbbd4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7fbbd4 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7fbbd4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7fbbd8 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 65 | 0x7fbbd8 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x89, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x89, 4) | inferred |
| 66 | 0x7fbbd8 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x89, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x89, 4) | inferred |
| 67 | 0x7fbbd8 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x89, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x89, 4) | inferred |
| 68 | 0x7fbbd8 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x89, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x89, 4) | inferred |
| 69 | 0x7fbbd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 70 | 0x7fbbdc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 71 | 0x7fbbdc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 72 | 0x7fbbdc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 73 | 0x7fbbdc | (unique, 0x48500, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000318, 8), (const, 0x20, 8) | inferred |
| 74 | 0x7fbbe0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 75 | 0x7fbbe0 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x91, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x91, 4) | inferred |
| 76 | 0x7fbbe0 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x91, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x91, 4) | inferred |
| 77 | 0x7fbbe0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x91, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x91, 4) | inferred |
| 78 | 0x7fbbe0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x91, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x91, 4) | inferred |
| 79 | 0x7fbbe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 80 | 0x7fbbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7fbbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 82 | 0x7fbbe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x7fbbe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7fbbec | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 85 | 0x7fbbec | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x97, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x97, 4) | inferred |
| 86 | 0x7fbbec | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x97, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x97, 4) | inferred |
| 87 | 0x7fbbec | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x97, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x97, 4) | inferred |
| 88 | 0x7fbbec | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x97, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x97, 4) | inferred |
| 89 | 0x7fbbec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7fbbf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x7fbbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 92 | 0x7fbbf4 | *((unique, 0xc200, 8)) = (unique, 0x10000318, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000318, 8) | exact |
| 93 | 0x7fbbf4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x9b, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x9b, 4) | inferred |
| 94 | 0x7fbbf4 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x9b, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x9b, 4) | inferred |
| 95 | 0x7fbbf4 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x9b, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x9b, 4) | inferred |
| 96 | 0x7fbbf4 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x9b, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x9b, 4) | inferred |
| 97 | 0x7fbbf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7fbbf8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 99 | 0x7fbbf8 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x9d, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x9d, 4) | inferred |
| 100 | 0x7fbbf8 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x9d, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x9d, 4) | inferred |
| 101 | 0x7fbbf8 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x9d, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x9d, 4) | inferred |
| 102 | 0x7fbbf8 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x9d, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x9d, 4) | inferred |
| 103 | 0x7fbbf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7fbbfc | *((unique, 0xc200, 8)) = (unique, 0x10000318, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000318, 8) | exact |
| 105 | 0x7fbbfc | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x9f, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x9f, 4) | inferred |
| 106 | 0x7fbbfc | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x9f, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x9f, 4) | inferred |
| 107 | 0x7fbbfc | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x9f, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x9f, 4) | inferred |
| 108 | 0x7fbbfc | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x9f, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x9f, 4) | inferred |
| 109 | 0x7fbbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 110 | 0x7fbc00 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7fbc00 | if ((unique, 0x31600, 1)) goto (ram, 0x7fbc0c, 1) |  | (ram, 0x7fbc0c, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x7fbc08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x7fbc08 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x7fbc08 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 115 | 0x7fbc08 | (ram, 0x9862d2, 2) = copy((ram, 0x9862d2, 2)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2) | inferred |
| 116 | 0x7fbc08 | (ram, 0xe288e8, 8) = copy((ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8) | inferred |
| 117 | 0x7fbc08 | (ram, 0xe28938, 8) = copy((ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8) | inferred |
| 118 | 0x7fbc0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x7fbc0c | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 120 | 0x7fbc0c | (ram, 0x9862d2, 2) = phi((ram, 0x9862d2, 2), (ram, 0x9862d2, 2), (ram, 0x9862d2, 2)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (ram, 0x9862d2, 2), (ram, 0x9862d2, 2) | inferred |
| 121 | 0x7fbc0c | (ram, 0xe288e8, 8) = phi((ram, 0xe288e8, 8), (ram, 0xe288e8, 8), (ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | inferred |
| 122 | 0x7fbc0c | (ram, 0xe28938, 8) = phi((ram, 0xe28938, 8), (ram, 0xe28938, 8), (ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (ram, 0xe28938, 8), (ram, 0xe28938, 8) | inferred |
| 123 | 0x7fbc0c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 124 | 0x7fbc0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000184, 8), (const, 0x2, 8) | inferred |
| 125 | 0x7fbc18 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xe28820, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xe28820, 8) | inferred |
| 126 | 0x7fbc1c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 127 | 0x7fbc20 | (register, 0x108, 1) = int_notequal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 128 | 0x7fbc20 | (unique, 0x1000004e, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x1000004e, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 129 | 0x7fbc24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x7fbc24 | (unique, 0x3b500, 8) = phi((unique, 0x10000320, 8), (unique, 0x10000328, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000320, 8), (unique, 0x10000328, 8) | inferred |
| 131 | 0x7fbc24 | (unique, 0x10000320, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000320, 8) | (register, 0x4050, 8) | inferred |
| 132 | 0x7fbc24 | (unique, 0x10000328, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000328, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x7fbc28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x7fbc28 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7fbc28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x20, 8) | inferred |
| 136 | 0x7fbc2c | (unique, 0x23700, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 137 | 0x7fbc30 | (unique, 0x100001e4, 1) = int_notequal((unique, 0x100001dc, 8), (unique, 0x23700, 8)) | (unique, 0x100001e4, 1) | (unique, 0x100001dc, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x7fbc34 | if ((unique, 0x100001e4, 1)) goto (ram, 0x7fbc54, 1) |  | (ram, 0x7fbc54, 1), (unique, 0x100001e4, 1) | inferred |
| 139 | 0x7fbc34 | (unique, 0x100001d4, 8) = phi((unique, 0x10000358, 8), (unique, 0x10000360, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000358, 8), (unique, 0x10000360, 8) | inferred |
| 140 | 0x7fbc34 | (unique, 0x100001dc, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100001dc, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 141 | 0x7fbc34 | (unique, 0x10000330, 8) = copy((unique, 0x100001d4, 8)) | (unique, 0x10000330, 8) | (unique, 0x100001d4, 8) | inferred |
| 142 | 0x7fbc34 | (unique, 0x10000358, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000358, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x7fbc38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x7fbc38 | (unique, 0x10000227, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7fbc38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x10, 8) | inferred |
| 146 | 0x7fbc3c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7fbc40 | if ((register, 0x100, 1)) goto (ram, 0x7fbc54, 1) |  | (ram, 0x7fbc54, 1), (register, 0x100, 1) | inferred |
| 148 | 0x7fbc40 | (unique, 0x10000338, 8) = copy((unique, 0x100001dc, 8)) | (unique, 0x10000338, 8) | (unique, 0x100001dc, 8) | inferred |
| 149 | 0x7fbc44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x7fbc44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x20, 8) | inferred |
| 151 | 0x7fbc4c | (unique, 0x10000360, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000360, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x7fbc54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x7fbc54 | (register, 0x4040, 8) = phi((unique, 0x10000330, 8), (unique, 0x10000338, 8)) | (register, 0x4040, 8) | (unique, 0x10000330, 8), (unique, 0x10000338, 8) | inferred |
| 154 | 0x7fbc54 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x50, 8)) | (unique, 0x1000023f, 8) | (unique, 0x3b500, 8), (const, 0x50, 8) | inferred |
| 155 | 0x7fbc54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8), (const, 0x20, 8) | inferred |
| 156 | 0x7fbc58 | (unique, 0x23700, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x78, 8) | inferred |
| 157 | 0x7fbc5c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x7fbc60 | if ((register, 0x108, 1)) goto (ram, 0x7fbcac, 1) |  | (ram, 0x7fbcac, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7fbc6c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 160 | 0x7fbc6c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 161 | 0x7fbc6c | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 162 | 0x7fbc6c | (unique, 0x48500, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 163 | 0x7fbc70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 164 | 0x7fbc70 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x10b, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x10b, 4) | inferred |
| 165 | 0x7fbc70 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x10b, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x10b, 4) | inferred |
| 166 | 0x7fbc70 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x10b, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x10b, 4) | inferred |
| 167 | 0x7fbc70 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x10b, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x10b, 4) | inferred |
| 168 | 0x7fbc70 | (unique, 0x10000267, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7fbc70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x10, 8) | inferred |
| 170 | 0x7fbc74 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7fbc78 | *((unique, 0x10000308, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x4000, 8) | exact |
| 172 | 0x7fbc78 | *((unique, 0x74100, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000064, 8) | exact |
| 173 | 0x7fbc78 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x119, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x119, 4) | inferred |
| 174 | 0x7fbc78 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x11b, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x11b, 4) | inferred |
| 175 | 0x7fbc78 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x119, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x119, 4) | inferred |
| 176 | 0x7fbc78 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x11b, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x11b, 4) | inferred |
| 177 | 0x7fbc78 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x119, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x119, 4) | inferred |
| 178 | 0x7fbc78 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x11b, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x11b, 4) | inferred |
| 179 | 0x7fbc78 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x119, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x119, 4) | inferred |
| 180 | 0x7fbc78 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x11b, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x11b, 4) | inferred |
| 181 | 0x7fbc78 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbcb4, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x7fbcb4, 8) | inferred |
| 182 | 0x7fbc78 | (unique, 0x10000277, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7fbc78 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7fbc78 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7fbc78 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 186 | 0x7fbc7c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 187 | 0x7fbc7c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x11d, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x11d, 4) | inferred |
| 188 | 0x7fbc7c | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x11d, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x11d, 4) | inferred |
| 189 | 0x7fbc7c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x11d, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x11d, 4) | inferred |
| 190 | 0x7fbc7c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x11d, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x11d, 4) | inferred |
| 191 | 0x7fbc7c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 192 | 0x7fbc80 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 193 | 0x7fbc80 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 194 | 0x7fbc80 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 195 | 0x7fbc80 | (unique, 0x48500, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 196 | 0x7fbc88 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 197 | 0x7fbc88 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x127, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x127, 4) | inferred |
| 198 | 0x7fbc88 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x127, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x127, 4) | inferred |
| 199 | 0x7fbc88 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x127, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x127, 4) | inferred |
| 200 | 0x7fbc88 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x127, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x127, 4) | inferred |
| 201 | 0x7fbc88 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 202 | 0x7fbc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x7fbc8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 204 | 0x7fbc90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7fbc90 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 206 | 0x7fbc94 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 207 | 0x7fbc94 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x12d, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x12d, 4) | inferred |
| 208 | 0x7fbc94 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x12d, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x12d, 4) | inferred |
| 209 | 0x7fbc94 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x12d, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x12d, 4) | inferred |
| 210 | 0x7fbc94 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x12d, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x12d, 4) | inferred |
| 211 | 0x7fbc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 212 | 0x7fbc98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x7fbc98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 214 | 0x7fbc9c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 215 | 0x7fbc9c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x131, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x131, 4) | inferred |
| 216 | 0x7fbc9c | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x131, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x131, 4) | inferred |
| 217 | 0x7fbc9c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x131, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x131, 4) | inferred |
| 218 | 0x7fbc9c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x131, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x131, 4) | inferred |
| 219 | 0x7fbc9c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 220 | 0x7fbca0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 221 | 0x7fbca0 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x133, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x133, 4) | inferred |
| 222 | 0x7fbca0 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x133, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x133, 4) | inferred |
| 223 | 0x7fbca0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x133, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x133, 4) | inferred |
| 224 | 0x7fbca0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x133, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x133, 4) | inferred |
| 225 | 0x7fbca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 226 | 0x7fbca4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 227 | 0x7fbca4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x135, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x135, 4) | inferred |
| 228 | 0x7fbca4 | (ram, 0x9862d2, 2) = indirect((ram, 0x9862d2, 2), (const, 0x135, 4)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2), (const, 0x135, 4) | inferred |
| 229 | 0x7fbca4 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x135, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x135, 4) | inferred |
| 230 | 0x7fbca4 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x135, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x135, 4) | inferred |
| 231 | 0x7fbca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 232 | 0x7fbca8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 233 | 0x7fbca8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 234 | 0x7fbca8 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 235 | 0x7fbca8 | (ram, 0x9862d2, 2) = copy((ram, 0x9862d2, 2)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2) | inferred |
| 236 | 0x7fbca8 | (ram, 0xe288e8, 8) = copy((ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8) | inferred |
| 237 | 0x7fbca8 | (ram, 0xe28938, 8) = copy((ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8) | inferred |
| 238 | 0x7fbcb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 239 | 0x7fbcb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x7fbcb0 | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 241 | 0x7fbcb0 | (ram, 0x9862d2, 2) = copy((ram, 0x9862d2, 2)) | (ram, 0x9862d2, 2) | (ram, 0x9862d2, 2) | inferred |
| 242 | 0x7fbcb0 | (ram, 0xe288e8, 8) = copy((ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8) | inferred |
| 243 | 0x7fbcb0 | (ram, 0xe28938, 8) = copy((ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7fbb4c\n0x7fbb60"]
    BB1["Block 1\n0x7fbb64\n0x7fbb74"]
    BB2["Block 2\n0x7fbb78\n0x7fbb8c"]
    BB3["Block 3\n0x7fbb94\n0x7fbb9c"]
    BB4["Block 4\n0x7fbba0\n0x7fbbac"]
    BB5["Block 5\n0x7fbbb4\n0x7fbbc0"]
    BB6["Block 6\n0x7fbbc4\n0x7fbc00"]
    BB7["Block 7\n0x7fbc04\n0x7fbc08"]
    BB8["Block 8\n0x7fbc0c\n0x7fbc24"]
    BB9["Block 9\n0x7fbc24\n0x7fbc24"]
    BB10["Block 10\n0x7fbc24\n0x7fbc34"]
    BB11["Block 11\n0x7fbc34\n0x7fbc34"]
    BB12["Block 12\n0x7fbc38\n0x7fbc40"]
    BB13["Block 13\n0x7fbc44\n0x7fbc4c"]
    BB14["Block 14\n0x7fbc54\n0x7fbc60"]
    BB15["Block 15\n0x7fbcac\n0x7fbcb0"]
    BB16["Block 16\n0x7fbc64\n0x7fbca8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fbb4c | 0x7fbb60 | 0 | 2 |
| 1 | 0x7fbb64 | 0x7fbb74 | 1 | 2 |
| 2 | 0x7fbb78 | 0x7fbb8c | 2 | 2 |
| 3 | 0x7fbb94 | 0x7fbb9c | 2 | 2 |
| 4 | 0x7fbba0 | 0x7fbbac | 1 | 2 |
| 5 | 0x7fbbb4 | 0x7fbbc0 | 3 | 2 |
| 6 | 0x7fbbc4 | 0x7fbc00 | 1 | 2 |
| 7 | 0x7fbc04 | 0x7fbc08 | 1 | 0 |
| 8 | 0x7fbc0c | 0x7fbc24 | 3 | 2 |
| 9 | 0x7fbc24 | 0x7fbc24 | 1 | 1 |
| 10 | 0x7fbc24 | 0x7fbc34 | 2 | 1 |
| 11 | 0x7fbc34 | 0x7fbc34 | 2 | 2 |
| 12 | 0x7fbc38 | 0x7fbc40 | 1 | 2 |
| 13 | 0x7fbc44 | 0x7fbc4c | 1 | 1 |
| 14 | 0x7fbc54 | 0x7fbc60 | 2 | 2 |
| 15 | 0x7fbcac | 0x7fbcb0 | 1 | 0 |
| 16 | 0x7fbc64 | 0x7fbca8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7fbb4c\n0x7fbb63"]
    BB1["Block 1\n0x7fbb64\n0x7fbb77"]
    BB2["Block 2\n0x7fbb78\n0x7fbb8f"]
    BB3["Block 3\n0x7fbb90\n0x7fbb93"]
    BB4["Block 4\n0x7fbb94\n0x7fbb9f"]
    BB5["Block 5\n0x7fbba0\n0x7fbbaf"]
    BB6["Block 6\n0x7fbbb0\n0x7fbbb3"]
    BB7["Block 7\n0x7fbbb4\n0x7fbbc3"]
    BB8["Block 8\n0x7fbbc4\n0x7fbc03"]
    BB9["Block 9\n0x7fbc04\n0x7fbc0b"]
    BB10["Block 10\n0x7fbc0c\n0x7fbc37"]
    BB11["Block 11\n0x7fbc38\n0x7fbc43"]
    BB12["Block 12\n0x7fbc44\n0x7fbc4f"]
    BB13["Block 13\n0x7fbc50\n0x7fbc53"]
    BB14["Block 14\n0x7fbc54\n0x7fbc63"]
    BB15["Block 15\n0x7fbc64\n0x7fbcab"]
    BB16["Block 16\n0x7fbcac\n0x7fbcb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fbb4c | 0x7fbb63 | 6 |
| 1 | 0x7fbb64 | 0x7fbb77 | 5 |
| 2 | 0x7fbb78 | 0x7fbb8f | 6 |
| 3 | 0x7fbb90 | 0x7fbb93 | 1 |
| 4 | 0x7fbb94 | 0x7fbb9f | 3 |
| 5 | 0x7fbba0 | 0x7fbbaf | 4 |
| 6 | 0x7fbbb0 | 0x7fbbb3 | 1 |
| 7 | 0x7fbbb4 | 0x7fbbc3 | 4 |
| 8 | 0x7fbbc4 | 0x7fbc03 | 16 |
| 9 | 0x7fbc04 | 0x7fbc0b | 2 |
| 10 | 0x7fbc0c | 0x7fbc37 | 11 |
| 11 | 0x7fbc38 | 0x7fbc43 | 3 |
| 12 | 0x7fbc44 | 0x7fbc4f | 3 |
| 13 | 0x7fbc50 | 0x7fbc53 | 1 |
| 14 | 0x7fbc54 | 0x7fbc63 | 4 |
| 15 | 0x7fbc64 | 0x7fbcab | 18 |
| 16 | 0x7fbcac | 0x7fbcb3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InsertEntityIntoSortedList["InsertEntityIntoSortedList"]
    InsertEntityIntoSortedList_caller["InsertEntityIntoSortedList"]
    InsertEntityIntoSortedList_caller --> InsertEntityIntoSortedList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e788` | — | — | DATA | No | Yes |
| `0x31adbc` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887928` | — | — | INDIRECTION | No | Yes |
| `0x90f830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | DATA | Yes | Yes |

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

