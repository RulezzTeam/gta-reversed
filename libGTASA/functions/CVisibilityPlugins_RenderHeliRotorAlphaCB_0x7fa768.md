# Function: `RenderHeliRotorAlphaCB`

> **Qualified Name:** `CVisibilityPlugins::RenderHeliRotorAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa768` |
| **Signature** | `RpAtomic * RenderHeliRotorAlphaCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7fa768` .. `0x7fa8a7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1103
DWARF DIE: 12ee32b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa768
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderHeliRotorAlphaCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:1103
   DWARF DIE: 12ee32b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderHeliRotorAlphaCB(RpAtomic *pAtomic)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar2;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar3;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar4;
  RwMatrix *pRVar5;
  RwMatrix *pRVar6;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar7;
  RwFrame *frame;
  float fVar8;
  
  if (gVehicleDistanceFromCamera < ms_bigVehicleLod0Dist) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwFrame * pCarFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RwMatrix * pCarMatrix@[???]
                       Unresolved local var: RwV3d result@[???]
                       Unresolved local var: float dotProduct@[???]
                       Unresolved local var: RpClump * pClump@[???] */
    frame = (pAtomic->clump->object).parent;
    pRVar5 = RwFrameGetLTM((pAtomic->object).object.parent);
    pRVar6 = RwFrameGetLTM(frame);
    pCVar4 = m_alphaList.m_firstFreeLink.m_pNext;
                    /* Begin: inline bool InsertAtomicIntoSortedList(RpAtomic * pAtomic, float dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
    pCVar7 = &m_alphaList.m_lastLink;
    fVar8 = gVehicleDistanceFromCamera +
            (((pRVar5->pos).y - ms_pCameraPosn->y) * (pRVar6->at).y +
             (pRVar6->at).x * ((pRVar5->pos).x - ms_pCameraPosn->x) +
            (pRVar6->at).z * ((pRVar5->pos).z - ms_pCameraPosn->z)) * 20.0;
    pCVar2 = m_alphaList.m_firstLink.m_pNext;
    if (m_alphaList.m_firstLink.m_pNext != &m_alphaList.m_lastLink) {
      do {
        pCVar7 = pCVar2;
        if (fVar8 <= (pCVar7->item).dist) break;
        ppCVar1 = &pCVar7->m_pNext;
        pCVar7 = &m_alphaList.m_lastLink;
        pCVar2 = *ppCVar1;
      } while (*ppCVar1 != &m_alphaList.m_lastLink);
    }
    if (m_alphaList.m_firstFreeLink.m_pNext != &m_alphaList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
      pCVar2 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pPrev;
      pCVar3 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pNext;
      ((m_alphaList.m_firstFreeLink.m_pNext)->item).dist = fVar8;
      (pCVar4->item).pObj = pAtomic;
      (pCVar4->item).RenderFn = RenderAtomic;
      pCVar3->m_pPrev = pCVar2;
      pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
      pCVar7 = pCVar7->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
      pCVar4->m_pNext = pCVar7->m_pNext;
      pCVar7->m_pNext->m_pPrev = pCVar4;
      pCVar4->m_pPrev = pCVar7;
      pCVar7->m_pNext = pCVar4;
      if (pCVar4 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
        return pAtomic;
      }
    }
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa794` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (ram, 0xe2897c, 4)` | Floating-point less-than |
| 1 | `0x7fa798` | **CBRANCH** | `` | `(ram, 0x7fa894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fa79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7fa79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fa7a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7fa7a0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fa7a0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fa7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa7a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7fa7a4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7fa7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fa7a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7fa7a8` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fa7a8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fa7a8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7fa7a8` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7fa7a8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7fa7b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x7fa7b4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fa7b4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fa7b4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fa7b4` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fa7b4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fa7b4` | **COPY** | `(unique, 0x1000025a, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 24 | `0x7fa7c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 25 | `0x7fa7c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x7fa7c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa7c0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fa7c0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fa7c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fa7c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 31 | `0x7fa7c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x7fa7c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fa7c4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fa7c4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fa7c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fa7d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 37 | `0x7fa7d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x7fa7d0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fa7d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fa7d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 41 | `0x7fa7d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 42 | `0x7fa7dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 43 | `0x7fa7e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7fa7e0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fa7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fa7e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7fa7e4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fa7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fa7e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x7fa7e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7fa7ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7fa7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fa7f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x7fa804` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7fa804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7fa808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 57 | `0x7fa808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x7fa80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 59 | `0x7fa80c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe289f8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x7fa810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x1000005a, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7fa810` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fa810` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7fa814` | **CBRANCH** | `` | `(ram, 0x7fa83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7fa814` | **COPY** | `(unique, 0x1000026a, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 65 | `0x7fa81c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7fa81c` | **MULTIEQUAL** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (unique, 0x1000026a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7fa81c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7fa81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7fa81c` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000272, 8)` | Direct copy/assignment of a value |
| 70 | `0x7fa820` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 71 | `0x7fa824` | **CBRANCH** | `` | `(ram, 0x7fa83c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7fa828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7fa828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7fa82c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fa82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7fa830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000072, 8)` | Integer inequality comparison (!=) |
| 77 | `0x7fa830` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7fa830` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7fa834` | **CBRANCH** | `` | `(ram, 0x7fa81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7fa834` | **COPY** | `(unique, 0x10000262, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 81 | `0x7fa83c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7fa844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28698, 8), (unique, 0x10000082, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7fa844` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7fa844` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7fa848` | **CBRANCH** | `` | `(ram, 0x7fa88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7fa854` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x7fa854` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 88 | `0x7fa854` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7fa854` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28698, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7fa858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x7fa858` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7fa858` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fa858` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fa858` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fa858` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fa858` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(ram, 0xe28698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7fa858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7fa85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (register, 0x4000, 8)` | Store value to memory address |
| 99 | `0x7fa85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 100 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7fa85c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7fa85c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x7fbb48, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7fa85c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7fa85c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7fa85c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7fa85c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7fa860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 116 | `0x7fa860` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fa860` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fa860` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fa860` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7fa860` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7fa860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7fa864` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x7fa864` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 124 | `0x7fa864` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000025a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7fa864` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7fa868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 127 | `0x7fa868` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7fa868` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7fa868` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7fa868` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7fa868` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7fa868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7fa86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x7fa86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7fa870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x7fa870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7fa874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 138 | `0x7fa874` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7fa874` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7fa874` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7fa874` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7fa874` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7fa874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7fa878` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x7fa878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7fa87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025a, 8)` | Store value to memory address |
| 147 | `0x7fa87c` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7fa87c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7fa87c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7fa87c` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7fa87c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fa87c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7fa880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 154 | `0x7fa880` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7fa880` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7fa880` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7fa880` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7fa880` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7fa880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7fa884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025a, 8)` | Store value to memory address |
| 161 | `0x7fa884` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7fa884` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7fa884` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7fa884` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7fa884` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fa884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7fa888` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x7fa888` | **CBRANCH** | `` | `(ram, 0x7fa894, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7fa88c` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7fa88c` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7fa88c` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7fa88c` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7fa88c` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7fa890` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x7fa890` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7fa890` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7fa890` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7fa890` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7fa890` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7fa894` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 181 | `0x7fa894` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7fa894` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7fa894` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7fa894` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7fa894` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7fa894` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 187 | `0x7fa8a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 188 | `0x7fa8a4` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 189 | `0x7fa8a4` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 190 | `0x7fa8a4` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 191 | `0x7fa8a4` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 192 | `0x7fa8a4` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 193 | `0x7fa8a4` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 194 | `0x7fa8a4` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 195 | `0x7fa8a4` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 196 | `0x7fa8a4` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 197 | `0x7fa8a4` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 198 | `0x7fa8a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar6 | (register, 0x4000, 8) | ? | — | 69 | 744 | 675 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 65 | 742 | 677 |
| pCVar4 | (unique, 0x1000025a, 8) | ? | — | 285 | 797 | 512 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 255 | 762 | 507 |
| fVar8 | (register, 0x5000, 4) | ? | — | 177 | 605 | 428 |
| frame | (register, 0x40a0, 8) | ? | — | 63 | 69 | 6 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 441 | 747 | 306 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 441 | 752 | 311 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 441 | 766 | 325 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 441 | 800 | 359 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 277 | 772 | 495 |
| pAtomic | (register, 0x4000, 8) | ? | — | 263 | 790 | 527 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 253 | 267 | 14 |
| pCVar2 | (unique, 0x10000262, 8) | ? | — | 442 | 798 | 356 |
| pCVar2 | (unique, 0x1000026a, 8) | ? | — | 442 | 799 | 357 |
| pCVar2 | (unique, 0x10000272, 8) | ? | — | 442 | 800 | 358 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 210 | 751 | 541 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RwMatrix * | (register, 0x4000, 8) |
| pRVar5 | RwMatrix * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4040, 8) | 0x7fa83c | PTRSUB@0x7fa86c |
| pCVar2 | (unique, 0x10000272, 8) | 0x7fa81c | COPY@0x7fa81c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa768 | — |
| block_1 | BlockNode | B1 | 0x7fa79c | — |
| block_2 | BlockNode | B2 | 0x7fa81c | — |
| block_3 | BlockNode | B3 | 0x7fa828 | — |
| block_4 | BlockNode | B4 | 0x7fa83c | — |
| block_5 | BlockNode | B5 | 0x7fa84c | — |
| block_6 | BlockNode | B6 | 0x7fa894 | — |
| block_7 | BlockNode | B7 | 0x7fa88c | — |
| block_8 | BlockNode | B8 | 0x7fa894 | — |
| stmt_0 | StmtNode | assignment | 0x7fa794 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fa798 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fa894, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7fa79c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa79c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7fa7a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa7a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa7a0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa7a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fa7a4 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa7a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa7a4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7fa7a8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa7a8 | 12 |
| expr_25 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fa7a8 | 13 |
| expr_27 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa7a8 | 14 |
| expr_29 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa7a8 | 15 |
| expr_31 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa7a8 | 16 |
| expr_33 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7fa7b4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa7b4 | 18 |
| expr_37 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa7b4 | 19 |
| expr_39 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa7b4 | 20 |
| expr_41 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fa7b4 | 21 |
| expr_43 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa7b4 | 22 |
| expr_45 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa7b4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000025a, 8) (ram, 0xe28698, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7fa7c0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7fa7c0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa7c0 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa7c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa7c0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fa7c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7fa7c4 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7fa7c4 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fa7c4 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fa7c4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fa7c4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa7c4 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7fa7d0 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7fa7d0 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa7d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f2, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fa7d0 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fa7d4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fa7d8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fa7dc | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7fa7e0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fa7e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fa7e0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7fa7e4 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fa7e4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fa7e4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fa7e8 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fa7e8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7fa7ec | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa7ec | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fa7f8 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fa804 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fa804 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fa808 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fa808 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fa80c | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fa80c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0xe289f8, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fa810 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fa810 | 61 |
| expr_123 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fa810 | 62 |
| expr_125 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7fa814 | 63 |
| expr_127 | ExprNode | None (ram, 0x7fa83c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fa814 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026a, 8) (ram, 0xe28648, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7fa81c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fa81c | 66 |
| expr_133 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fa81c | 67 |
| expr_135 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fa81c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fa81c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x10000272, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fa820 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7fa824 | 71 |
| expr_143 | ExprNode | None (ram, 0x7fa83c, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x7fa828 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fa828 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fa82c | 74 |
| expr_149 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fa82c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fa830 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000072, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fa830 | 77 |
| expr_155 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fa830 | 78 |
| expr_157 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7fa834 | 79 |
| expr_159 | ExprNode | None (ram, 0x7fa81c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fa834 | 80 |
| expr_161 | ExprNode | (unique, 0x10000262, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fa83c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x7fa844 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xe28698, 8), (unique, 0x10000082, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fa844 | 83 |
| expr_167 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fa844 | 84 |
| expr_169 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x78, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7fa848 | 85 |
| expr_171 | ExprNode | None (ram, 0x7fa88c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7fa854 | 86 |
| expr_173 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7fa854 | 87 |
| expr_175 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fa854 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28698, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fa854 | 89 |
| expr_179 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28698, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7fa858 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fa858 | 91 |
| expr_183 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x103, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fa858 | 92 |
| expr_185 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x103, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fa858 | 93 |
| expr_187 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x103, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fa858 | 94 |
| expr_189 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x103, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fa858 | 95 |
| expr_191 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x103, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fa858 | 96 |
| expr_193 | ExprNode | (unique, 0x1000017a, 8) (ram, 0xe28698, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fa858 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7fa85c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7fa85c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000042, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fa85c | 100 |
| expr_201 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x107, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fa85c | 101 |
| expr_203 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x109, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fa85c | 102 |
| expr_205 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x107, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fa85c | 103 |
| expr_207 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x109, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fa85c | 104 |
| expr_209 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x107, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fa85c | 105 |
| expr_211 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x109, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fa85c | 106 |
| expr_213 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x107, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fa85c | 107 |
| expr_215 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x109, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fa85c | 108 |
| expr_217 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x107, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fa85c | 109 |
| expr_219 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x109, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fa85c | 110 |
| expr_221 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x7fbb48, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fa85c | 111 |
| expr_223 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fa85c | 112 |
| expr_225 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fa85c | 113 |
| expr_227 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fa85c | 114 |
| expr_229 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7fa860 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fa860 | 116 |
| expr_233 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fa860 | 117 |
| expr_235 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x10b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fa860 | 118 |
| expr_237 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x10b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fa860 | 119 |
| expr_239 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x10b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fa860 | 120 |
| expr_241 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x10b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fa860 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7fa864 | 122 |
| expr_245 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7fa864 | 123 |
| expr_247 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fa864 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000025a, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fa864 | 125 |
| expr_251 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000025a, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7fa868 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fa868 | 127 |
| expr_255 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x113, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fa868 | 128 |
| expr_257 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x113, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fa868 | 129 |
| expr_259 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x113, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fa868 | 130 |
| expr_261 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x113, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fa868 | 131 |
| expr_263 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x113, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fa868 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7fa86c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fa86c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7fa870 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fa870 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7fa874 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fa874 | 138 |
| expr_277 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x119, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fa874 | 139 |
| expr_279 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x119, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fa874 | 140 |
| expr_281 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x119, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fa874 | 141 |
| expr_283 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x119, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fa874 | 142 |
| expr_285 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x119, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fa874 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7fa878 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fa878 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | store | 0x7fa87c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fa87c | 147 |
| expr_295 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x11d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fa87c | 148 |
| expr_297 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x11d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fa87c | 149 |
| expr_299 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x11d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fa87c | 150 |
| expr_301 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x11d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fa87c | 151 |
| expr_303 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x11d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fa87c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | store | 0x7fa880 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fa880 | 154 |
| expr_309 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x11f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fa880 | 155 |
| expr_311 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x11f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fa880 | 156 |
| expr_313 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x11f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fa880 | 157 |
| expr_315 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x11f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fa880 | 158 |
| expr_317 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x11f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fa880 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | store | 0x7fa884 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fa884 | 161 |
| expr_323 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x121, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fa884 | 162 |
| expr_325 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x121, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fa884 | 163 |
| expr_327 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x121, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fa884 | 164 |
| expr_329 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x121, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fa884 | 165 |
| expr_331 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x121, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fa884 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fa888 | 167 |
| expr_335 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x7fa888 | 168 |
| expr_337 | ExprNode | None (ram, 0x7fa894, 1), (unique, 0x31400, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fa88c | 169 |
| expr_339 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fa88c | 170 |
| expr_341 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (ram, 0xe28648, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fa88c | 171 |
| expr_343 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (ram, 0xe28698, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fa88c | 172 |
| expr_345 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fa88c | 173 |
| expr_347 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_348 | StmtNode | call | 0x7fa890 | 174 |
| expr_349 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fa890 | 175 |
| expr_351 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x126, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fa890 | 176 |
| expr_353 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x126, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fa890 | 177 |
| expr_355 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x126, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fa890 | 178 |
| expr_357 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x126, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fa890 | 179 |
| expr_359 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x126, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fa894 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fa894 | 181 |
| expr_363 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fa894 | 182 |
| expr_365 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (ram, 0xe28648, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fa894 | 183 |
| expr_367 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (ram, 0xe28698, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fa894 | 184 |
| expr_369 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fa894 | 185 |
| expr_371 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fa894 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | return | 0x7fa8a4 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fa8a4 | 188 |
| expr_377 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fa8a4 | 189 |
| expr_379 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fa8a4 | 190 |
| expr_381 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fa8a4 | 191 |
| expr_383 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fa8a4 | 192 |
| expr_385 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fa8a4 | 193 |
| expr_387 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fa8a4 | 194 |
| expr_389 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fa8a4 | 195 |
| expr_391 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fa8a4 | 196 |
| expr_393 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fa8a4 | 197 |
| expr_395 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_396 | StmtNode | return | 0x7fa8a4 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa794 | (register, 0x100, 1) = float_less((ram, 0xe289f8, 4), (ram, 0xe2897c, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (ram, 0xe2897c, 4) | inferred |
| 1 | 0x7fa798 | if ((register, 0x100, 1)) goto (ram, 0x7fa894, 1) |  | (ram, 0x7fa894, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fa79c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7fa79c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x7fa7a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7fa7a0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fa7a0 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fa7a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7fa7a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7fa7a4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7fa7a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7fa7a8 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7fa7a8 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x41, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x41, 4) | inferred |
| 13 | 0x7fa7a8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x41, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x41, 4) | inferred |
| 14 | 0x7fa7a8 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x41, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x41, 4) | inferred |
| 15 | 0x7fa7a8 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x41, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x41, 4) | inferred |
| 16 | 0x7fa7a8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x41, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x41, 4) | inferred |
| 17 | 0x7fa7b4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x7fa7b4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x45, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x45, 4) | inferred |
| 19 | 0x7fa7b4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x45, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x45, 4) | inferred |
| 20 | 0x7fa7b4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x45, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x45, 4) | inferred |
| 21 | 0x7fa7b4 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x45, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x45, 4) | inferred |
| 22 | 0x7fa7b4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x45, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x45, 4) | inferred |
| 23 | 0x7fa7b4 | (unique, 0x1000025a, 8) = copy((ram, 0xe28698, 8)) | (unique, 0x1000025a, 8) | (ram, 0xe28698, 8) | inferred |
| 24 | 0x7fa7c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 25 | 0x7fa7c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x7fa7c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7fa7c0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7fa7c0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x7fa7c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7fa7c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 31 | 0x7fa7c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x7fa7c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x7fa7c4 | (unique, 0x100000da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fa7c4 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7fa7c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7fa7d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 37 | 0x7fa7d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x7fa7d0 | (unique, 0x100000f2, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7fa7d0 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7fa7d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x7fa7d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x7fa7dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x7fa7e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7fa7e0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x7fa7e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7fa7e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7fa7e4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x7fa7e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7fa7e8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x7fa7e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7fa7ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7fa7ec | (unique, 0xc000, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7fa7f8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x7fa804 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 55 | 0x7fa804 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8), (const, 0x28, 8) | inferred |
| 56 | 0x7fa808 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x7fa808 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x7fa80c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 59 | 0x7fa80c | (register, 0x5000, 4) = float_add((ram, 0xe289f8, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xe289f8, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x7fa810 | (register, 0x108, 1) = int_notequal((ram, 0xe28648, 8), (unique, 0x1000005a, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x1000005a, 8) | inferred |
| 61 | 0x7fa810 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 62 | 0x7fa810 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x28, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x28, 8) | inferred |
| 63 | 0x7fa814 | if ((register, 0x108, 1)) goto (ram, 0x7fa83c, 1) |  | (ram, 0x7fa83c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7fa814 | (unique, 0x1000026a, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x1000026a, 8) | (ram, 0xe28648, 8) | inferred |
| 65 | 0x7fa81c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7fa81c | (unique, 0x10000272, 8) = phi((unique, 0x10000262, 8), (unique, 0x1000026a, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | inferred |
| 67 | 0x7fa81c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7fa81c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x10, 8) | inferred |
| 69 | 0x7fa81c | (register, 0x4040, 8) = copy((unique, 0x10000272, 8)) | (register, 0x4040, 8) | (unique, 0x10000272, 8) | inferred |
| 70 | 0x7fa820 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7fa824 | if ((register, 0x100, 1)) goto (ram, 0x7fa83c, 1) |  | (ram, 0x7fa83c, 1), (register, 0x100, 1) | inferred |
| 72 | 0x7fa828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7fa828 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 74 | 0x7fa82c | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 75 | 0x7fa82c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | inferred |
| 76 | 0x7fa830 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000072, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000072, 8) | inferred |
| 77 | 0x7fa830 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 78 | 0x7fa830 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x28, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x28, 8) | inferred |
| 79 | 0x7fa834 | if ((register, 0x108, 1)) goto (ram, 0x7fa81c, 1) |  | (ram, 0x7fa81c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7fa834 | (unique, 0x10000262, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000262, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x7fa83c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x7fa844 | (register, 0x108, 1) = int_notequal((ram, 0xe28698, 8), (unique, 0x10000082, 8)) | (register, 0x108, 1) | (ram, 0xe28698, 8), (unique, 0x10000082, 8) | inferred |
| 83 | 0x7fa844 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 84 | 0x7fa844 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x78, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x78, 8) | inferred |
| 85 | 0x7fa848 | if ((register, 0x108, 1)) goto (ram, 0x7fa88c, 1) |  | (ram, 0x7fa88c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7fa854 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x7fa854 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 88 | 0x7fa854 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7fa854 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28698, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7fa858 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 91 | 0x7fa858 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x103, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x103, 4) | inferred |
| 92 | 0x7fa858 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x103, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x103, 4) | inferred |
| 93 | 0x7fa858 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x103, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x103, 4) | inferred |
| 94 | 0x7fa858 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x103, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x103, 4) | inferred |
| 95 | 0x7fa858 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x103, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x103, 4) | inferred |
| 96 | 0x7fa858 | (unique, 0x1000017a, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (ram, 0xe28698, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7fa858 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 98 | 0x7fa85c | *((unique, 0x10000242, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (register, 0x4000, 8) | exact |
| 99 | 0x7fa85c | *((unique, 0x74100, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000042, 8) | exact |
| 100 | 0x7fa85c | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x107, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x107, 4) | inferred |
| 101 | 0x7fa85c | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x109, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x109, 4) | inferred |
| 102 | 0x7fa85c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x107, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x107, 4) | inferred |
| 103 | 0x7fa85c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x109, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x109, 4) | inferred |
| 104 | 0x7fa85c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x107, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x107, 4) | inferred |
| 105 | 0x7fa85c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x109, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x109, 4) | inferred |
| 106 | 0x7fa85c | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x107, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x107, 4) | inferred |
| 107 | 0x7fa85c | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x109, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x109, 4) | inferred |
| 108 | 0x7fa85c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x107, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x107, 4) | inferred |
| 109 | 0x7fa85c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x109, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x109, 4) | inferred |
| 110 | 0x7fa85c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbb48, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x7fbb48, 8) | inferred |
| 111 | 0x7fa85c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7fa85c | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7fa85c | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7fa85c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7fa860 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 116 | 0x7fa860 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x10b, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x10b, 4) | inferred |
| 117 | 0x7fa860 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x10b, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x10b, 4) | inferred |
| 118 | 0x7fa860 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x10b, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x10b, 4) | inferred |
| 119 | 0x7fa860 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x10b, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x10b, 4) | inferred |
| 120 | 0x7fa860 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x10b, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x10b, 4) | inferred |
| 121 | 0x7fa860 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 122 | 0x7fa864 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x7fa864 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 124 | 0x7fa864 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025a, 8), (const, 0x18, 8) | inferred |
| 125 | 0x7fa864 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000025a, 8), (const, 0x20, 8) | inferred |
| 126 | 0x7fa868 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 127 | 0x7fa868 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x113, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x113, 4) | inferred |
| 128 | 0x7fa868 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x113, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x113, 4) | inferred |
| 129 | 0x7fa868 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x113, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x113, 4) | inferred |
| 130 | 0x7fa868 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x113, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x113, 4) | inferred |
| 131 | 0x7fa868 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x113, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x113, 4) | inferred |
| 132 | 0x7fa868 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 133 | 0x7fa86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x7fa86c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 135 | 0x7fa870 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x7fa870 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 137 | 0x7fa874 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 138 | 0x7fa874 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x119, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x119, 4) | inferred |
| 139 | 0x7fa874 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x119, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x119, 4) | inferred |
| 140 | 0x7fa874 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x119, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x119, 4) | inferred |
| 141 | 0x7fa874 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x119, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x119, 4) | inferred |
| 142 | 0x7fa874 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x119, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x119, 4) | inferred |
| 143 | 0x7fa874 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8), (const, 0x20, 8) | inferred |
| 144 | 0x7fa878 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x7fa878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 146 | 0x7fa87c | *((unique, 0xc200, 8)) = (unique, 0x1000025a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025a, 8) | exact |
| 147 | 0x7fa87c | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x11d, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x11d, 4) | inferred |
| 148 | 0x7fa87c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x11d, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x11d, 4) | inferred |
| 149 | 0x7fa87c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x11d, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x11d, 4) | inferred |
| 150 | 0x7fa87c | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x11d, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x11d, 4) | inferred |
| 151 | 0x7fa87c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x11d, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x11d, 4) | inferred |
| 152 | 0x7fa87c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 153 | 0x7fa880 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 154 | 0x7fa880 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x11f, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x11f, 4) | inferred |
| 155 | 0x7fa880 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x11f, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x11f, 4) | inferred |
| 156 | 0x7fa880 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x11f, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x11f, 4) | inferred |
| 157 | 0x7fa880 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x11f, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x11f, 4) | inferred |
| 158 | 0x7fa880 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x11f, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x11f, 4) | inferred |
| 159 | 0x7fa880 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7fa884 | *((unique, 0xc200, 8)) = (unique, 0x1000025a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000025a, 8) | exact |
| 161 | 0x7fa884 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x121, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x121, 4) | inferred |
| 162 | 0x7fa884 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x121, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x121, 4) | inferred |
| 163 | 0x7fa884 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x121, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x121, 4) | inferred |
| 164 | 0x7fa884 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x121, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x121, 4) | inferred |
| 165 | 0x7fa884 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x121, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x121, 4) | inferred |
| 166 | 0x7fa884 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 167 | 0x7fa888 | (unique, 0x31400, 1) = int_notequal((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7fa888 | if ((unique, 0x31400, 1)) goto (ram, 0x7fa894, 1) |  | (ram, 0x7fa894, 1), (unique, 0x31400, 1) | inferred |
| 169 | 0x7fa88c | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 170 | 0x7fa88c | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 171 | 0x7fa88c | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 172 | 0x7fa88c | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | inferred |
| 173 | 0x7fa88c | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 174 | 0x7fa890 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x7fa890 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x126, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x126, 4) | inferred |
| 176 | 0x7fa890 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x126, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x126, 4) | inferred |
| 177 | 0x7fa890 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x126, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x126, 4) | inferred |
| 178 | 0x7fa890 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x126, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x126, 4) | inferred |
| 179 | 0x7fa890 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x126, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x126, 4) | inferred |
| 180 | 0x7fa894 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x7fa894 | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 182 | 0x7fa894 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 183 | 0x7fa894 | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 184 | 0x7fa894 | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | inferred |
| 185 | 0x7fa894 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 186 | 0x7fa894 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x7fa8a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x7fa8a4 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 189 | 0x7fa8a4 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 190 | 0x7fa8a4 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 191 | 0x7fa8a4 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 192 | 0x7fa8a4 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 193 | 0x7fa8a4 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 194 | 0x7fa8a4 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 195 | 0x7fa8a4 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 196 | 0x7fa8a4 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 197 | 0x7fa8a4 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 198 | 0x7fa8a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa768\n0x7fa798"]
    BB1["Block 1\n0x7fa79c\n0x7fa814"]
    BB2["Block 2\n0x7fa81c\n0x7fa824"]
    BB3["Block 3\n0x7fa828\n0x7fa834"]
    BB4["Block 4\n0x7fa83c\n0x7fa848"]
    BB5["Block 5\n0x7fa84c\n0x7fa888"]
    BB6["Block 6\n0x7fa894\n0x7fa8a4"]
    BB7["Block 7\n0x7fa88c\n0x7fa890"]
    BB8["Block 8\n0x7fa894\n0x7fa8a4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa768 | 0x7fa798 | 0 | 2 |
| 1 | 0x7fa79c | 0x7fa814 | 1 | 2 |
| 2 | 0x7fa81c | 0x7fa824 | 2 | 2 |
| 3 | 0x7fa828 | 0x7fa834 | 1 | 2 |
| 4 | 0x7fa83c | 0x7fa848 | 3 | 2 |
| 5 | 0x7fa84c | 0x7fa888 | 1 | 2 |
| 6 | 0x7fa894 | 0x7fa8a4 | 1 | 0 |
| 7 | 0x7fa88c | 0x7fa890 | 2 | 1 |
| 8 | 0x7fa894 | 0x7fa8a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa768\n0x7fa79b"]
    BB1["Block 1\n0x7fa79c\n0x7fa817"]
    BB2["Block 2\n0x7fa818\n0x7fa81b"]
    BB3["Block 3\n0x7fa81c\n0x7fa827"]
    BB4["Block 4\n0x7fa828\n0x7fa837"]
    BB5["Block 5\n0x7fa838\n0x7fa83b"]
    BB6["Block 6\n0x7fa83c\n0x7fa84b"]
    BB7["Block 7\n0x7fa84c\n0x7fa88b"]
    BB8["Block 8\n0x7fa88c\n0x7fa893"]
    BB9["Block 9\n0x7fa894\n0x7fa8a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa768 | 0x7fa79b | 13 |
| 1 | 0x7fa79c | 0x7fa817 | 31 |
| 2 | 0x7fa818 | 0x7fa81b | 1 |
| 3 | 0x7fa81c | 0x7fa827 | 3 |
| 4 | 0x7fa828 | 0x7fa837 | 4 |
| 5 | 0x7fa838 | 0x7fa83b | 1 |
| 6 | 0x7fa83c | 0x7fa84b | 4 |
| 7 | 0x7fa84c | 0x7fa88b | 16 |
| 8 | 0x7fa88c | 0x7fa893 | 2 |
| 9 | 0x7fa894 | 0x7fa8a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderHeliRotorAlphaCB["RenderHeliRotorAlphaCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderHeliRotorAlphaCB -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderHeliRotorAlphaCB -->|"call"| RwFrameGetLTM_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderHeliRotorAlphaCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa7a8` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa7b4` | No | Yes | RwFrameGetLTM |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa890` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951fe0` | — | — | DATA | No | Yes |
| `0x887830` | — | — | INDIRECTION | No | Yes |
| `0x90f478` | — | — | DATA | No | Yes |
| `0x55f85c` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f574` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

