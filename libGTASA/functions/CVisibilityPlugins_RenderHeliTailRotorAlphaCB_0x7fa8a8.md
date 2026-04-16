# Function: `RenderHeliTailRotorAlphaCB`

> **Qualified Name:** `CVisibilityPlugins::RenderHeliTailRotorAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa8a8` |
| **Signature** | `RpAtomic * RenderHeliTailRotorAlphaCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x7fa8a8` .. `0x7fa9fb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1129
DWARF DIE: 12ee46b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa8a8
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderHeliTailRotorAlphaCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: float | float
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:1129
   DWARF DIE: 12ee46b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderHeliTailRotorAlphaCB(RpAtomic *pAtomic)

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
  float fVar9;
  float fVar10;
  
  if (gVehicleDistanceFromCamera < ms_vehicleLod0Dist) {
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
    fVar9 = (pRVar5->pos).y - ms_pCameraPosn->y;
    fVar8 = (pRVar5->pos).x - ms_pCameraPosn->x;
    fVar10 = (pRVar5->pos).z - ms_pCameraPosn->z;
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
            ((-(fVar10 * (pRVar6->right).z) -
             (fVar9 * (pRVar6->right).y + (pRVar6->right).x * fVar8)) -
            (fVar9 * (pRVar6->up).y + (pRVar6->up).x * fVar8 + (pRVar6->up).z * fVar10));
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
| 0 | `0x7fa8d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (ram, 0xe28974, 4)` | Floating-point less-than |
| 1 | `0x7fa8d8` | **CBRANCH** | `` | `(ram, 0x7fa9e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fa8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7fa8dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fa8e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7fa8e0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fa8e0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fa8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa8e4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7fa8e4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7fa8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fa8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7fa8e8` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fa8e8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fa8e8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7fa8e8` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7fa8e8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7fa8f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x7fa8f4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fa8f4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fa8f4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fa8f4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fa8f4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fa8f4` | **COPY** | `(unique, 0x1000029a, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 24 | `0x7fa900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 25 | `0x7fa900` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x7fa900` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa900` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fa900` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fa900` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fa904` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 31 | `0x7fa904` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x7fa904` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fa904` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fa904` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fa904` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fa908` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 37 | `0x7fa908` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x7fa908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fa908` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fa908` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fa908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7fa914` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 43 | `0x7fa914` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x7fa914` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fa914` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fa918` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 47 | `0x7fa91c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 48 | `0x7fa920` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x7fa924` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x7fa924` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7fa924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7fa928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x7fa928` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x7fa92c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7fa92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7fa930` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 57 | `0x7fa934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x7fa934` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x7fa938` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x7fa938` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7fa938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fa93c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7fa93c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fa93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7fa940` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 66 | `0x7fa94c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x7fa94c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 68 | `0x7fa94c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 69 | `0x7fa950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 70 | `0x7fa950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x7fa954` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 72 | `0x7fa95c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7fa95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7fa960` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe289f8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 75 | `0x7fa964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x1000005a, 8)` | Integer inequality comparison (!=) |
| 76 | `0x7fa964` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7fa964` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7fa968` | **CBRANCH** | `` | `(ram, 0x7fa990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7fa968` | **COPY** | `(unique, 0x100002aa, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 80 | `0x7fa970` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x7fa970` | **MULTIEQUAL** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002a2, 8), (unique, 0x100002aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7fa970` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7fa970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7fa970` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100002b2, 8)` | Direct copy/assignment of a value |
| 85 | `0x7fa974` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 86 | `0x7fa978` | **CBRANCH** | `` | `(ram, 0x7fa990, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7fa97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x7fa97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7fa980` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7fa980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7fa984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000072, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7fa984` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7fa984` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7fa988` | **CBRANCH** | `` | `(ram, 0x7fa970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7fa988` | **COPY** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 96 | `0x7fa990` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7fa998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28698, 8), (unique, 0x10000082, 8)` | Integer inequality comparison (!=) |
| 98 | `0x7fa998` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7fa998` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fa99c` | **CBRANCH** | `` | `(ram, 0x7fa9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7fa9a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x7fa9a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 103 | `0x7fa9a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7fa9a8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28698, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7fa9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x7fa9ac` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fa9ac` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7fa9ac` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7fa9ac` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7fa9ac` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7fa9ac` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(ram, 0xe28698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7fa9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7fa9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (register, 0x4000, 8)` | Store value to memory address |
| 114 | `0x7fa9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 115 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7fa9b0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7fa9b0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x7fbb48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7fa9b0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7fa9b0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7fa9b0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7fa9b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7fa9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 131 | `0x7fa9b4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7fa9b4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7fa9b4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7fa9b4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7fa9b4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7fa9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7fa9b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 138 | `0x7fa9b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 139 | `0x7fa9b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7fa9b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000029a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7fa9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 142 | `0x7fa9bc` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7fa9bc` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7fa9bc` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7fa9bc` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7fa9bc` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7fa9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7fa9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x7fa9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7fa9c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x7fa9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7fa9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 153 | `0x7fa9c8` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fa9c8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7fa9c8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7fa9c8` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7fa9c8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7fa9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7fa9cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x7fa9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7fa9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000029a, 8)` | Store value to memory address |
| 162 | `0x7fa9d0` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7fa9d0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7fa9d0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7fa9d0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fa9d0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7fa9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7fa9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 169 | `0x7fa9d4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7fa9d4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7fa9d4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7fa9d4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7fa9d4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7fa9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7fa9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000029a, 8)` | Store value to memory address |
| 176 | `0x7fa9d8` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7fa9d8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7fa9d8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7fa9d8` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7fa9d8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7fa9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7fa9dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x7fa9dc` | **CBRANCH** | `` | `(ram, 0x7fa9e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7fa9e0` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7fa9e0` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7fa9e0` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7fa9e0` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7fa9e0` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7fa9e4` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x7fa9e4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7fa9e4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7fa9e4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7fa9e4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7fa9e4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7fa9e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 196 | `0x7fa9e8` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7fa9e8` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7fa9e8` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7fa9e8` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7fa9e8` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7fa9e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 202 | `0x7fa9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 203 | `0x7fa9f8` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 204 | `0x7fa9f8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 205 | `0x7fa9f8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 206 | `0x7fa9f8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 207 | `0x7fa9f8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 208 | `0x7fa9f8` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 209 | `0x7fa9f8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 210 | `0x7fa9f8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 211 | `0x7fa9f8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 212 | `0x7fa9f8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 213 | `0x7fa9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5060, 4) | ? | — | 172 | 192 | 20 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 245 | 833 | 588 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 288 | 302 | 14 |
| pCVar2 | (unique, 0x100002a2, 8) | ? | — | 479 | 883 | 404 |
| pCVar2 | (unique, 0x100002aa, 8) | ? | — | 479 | 884 | 405 |
| pCVar2 | (unique, 0x100002b2, 8) | ? | — | 479 | 885 | 406 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 290 | 844 | 554 |
| pCVar4 | (unique, 0x1000029a, 8) | ? | — | 320 | 882 | 562 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 65 | 822 | 757 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 69 | 827 | 758 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 478 | 829 | 351 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 478 | 834 | 356 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 478 | 848 | 370 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 478 | 885 | 407 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 312 | 854 | 542 |
| frame | (register, 0x40a0, 8) | ? | — | 63 | 69 | 6 |
| pAtomic | (register, 0x4000, 8) | ? | — | 298 | 875 | 577 |
| fVar8 | (register, 0x5000, 4) | ? | — | 129 | 158 | 29 |
| fVar8 | (register, 0x5000, 4) | ? | — | 208 | 682 | 474 |
| fVar9 | (register, 0x5020, 4) | ? | — | 124 | 153 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwMatrix * | (register, 0x4000, 8) |
| pRVar6 | RwMatrix * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x100002b2, 8) | 0x7fa970 | COPY@0x7fa970 |
| pCVar7 | (register, 0x4040, 8) | 0x7fa990 | PTRSUB@0x7fa9c0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 68

## Decompiler AST

Nodes: 438 | Edges: 437

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa8a8 | — |
| block_1 | BlockNode | B1 | 0x7fa8dc | — |
| block_2 | BlockNode | B2 | 0x7fa970 | — |
| block_3 | BlockNode | B3 | 0x7fa97c | — |
| block_4 | BlockNode | B4 | 0x7fa990 | — |
| block_5 | BlockNode | B5 | 0x7fa9a0 | — |
| block_6 | BlockNode | B6 | 0x7fa9e8 | — |
| block_7 | BlockNode | B7 | 0x7fa9e0 | — |
| block_8 | BlockNode | B8 | 0x7fa9e8 | — |
| stmt_0 | StmtNode | assignment | 0x7fa8d4 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fa8d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fa9e8, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7fa8dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa8dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7fa8e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa8e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa8e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa8e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7fa8e4 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa8e4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa8e4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7fa8e8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa8e8 | 12 |
| expr_25 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fa8e8 | 13 |
| expr_27 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa8e8 | 14 |
| expr_29 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa8e8 | 15 |
| expr_31 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa8e8 | 16 |
| expr_33 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7fa8f4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa8f4 | 18 |
| expr_37 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa8f4 | 19 |
| expr_39 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa8f4 | 20 |
| expr_41 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fa8f4 | 21 |
| expr_43 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa8f4 | 22 |
| expr_45 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa8f4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000029a, 8) (ram, 0xe28698, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7fa900 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7fa900 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa900 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa900 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa900 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fa900 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7fa904 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7fa904 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fa904 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fa904 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fa904 | 34 |
| expr_69 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa904 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7fa908 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7fa908 | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa908 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fa908 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fa908 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fa908 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7fa914 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7fa914 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fa914 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010a, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fa914 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fa918 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fa91c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fa920 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | load | 0x7fa924 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fa924 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fa924 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa928 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fa928 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7fa92c | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fa92c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fa930 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fa934 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fa934 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7fa938 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fa938 | 60 |
| expr_121 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fa938 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7fa93c | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fa93c | 63 |
| expr_127 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fa93c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fa940 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fa94c | 66 |
| expr_133 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fa94c | 67 |
| expr_135 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fa94c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fa950 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fa950 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fa954 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fa95c | 72 |
| expr_145 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fa95c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fa960 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0xe289f8, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fa964 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fa964 | 76 |
| expr_153 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fa964 | 77 |
| expr_155 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7fa968 | 78 |
| expr_157 | ExprNode | None (ram, 0x7fa990, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fa968 | 79 |
| expr_159 | ExprNode | (unique, 0x100002aa, 8) (ram, 0xe28648, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7fa970 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fa970 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002a2, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fa970 | 82 |
| expr_165 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fa970 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fa970 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fa974 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7fa978 | 86 |
| expr_173 | ExprNode | None (ram, 0x7fa990, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7fa97c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fa97c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fa980 | 89 |
| expr_179 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fa980 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fa984 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000072, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fa984 | 92 |
| expr_185 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fa984 | 93 |
| expr_187 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x7fa988 | 94 |
| expr_189 | ExprNode | None (ram, 0x7fa970, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fa988 | 95 |
| expr_191 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fa990 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x7fa998 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (ram, 0xe28698, 8), (unique, 0x10000082, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fa998 | 98 |
| expr_197 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fa998 | 99 |
| expr_199 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x78, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x7fa99c | 100 |
| expr_201 | ExprNode | None (ram, 0x7fa9e0, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x7fa9a8 | 101 |
| expr_203 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7fa9a8 | 102 |
| expr_205 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fa9a8 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28698, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fa9a8 | 104 |
| expr_209 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28698, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7fa9ac | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fa9ac | 106 |
| expr_213 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x126, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fa9ac | 107 |
| expr_215 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x126, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fa9ac | 108 |
| expr_217 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x126, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fa9ac | 109 |
| expr_219 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x126, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fa9ac | 110 |
| expr_221 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x126, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fa9ac | 111 |
| expr_223 | ExprNode | (unique, 0x100001a2, 8) (ram, 0xe28698, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fa9ac | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7fa9b0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7fa9b0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000042, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fa9b0 | 115 |
| expr_231 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x12a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fa9b0 | 116 |
| expr_233 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x12c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fa9b0 | 117 |
| expr_235 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x12a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fa9b0 | 118 |
| expr_237 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x12c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fa9b0 | 119 |
| expr_239 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x12a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fa9b0 | 120 |
| expr_241 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x12c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fa9b0 | 121 |
| expr_243 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x12a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fa9b0 | 122 |
| expr_245 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x12c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fa9b0 | 123 |
| expr_247 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x12a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fa9b0 | 124 |
| expr_249 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x12c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fa9b0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x7fbb48, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fa9b0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fa9b0 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fa9b0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fa9b0 | 129 |
| expr_259 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7fa9b4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fa9b4 | 131 |
| expr_263 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x12e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fa9b4 | 132 |
| expr_265 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x12e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fa9b4 | 133 |
| expr_267 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x12e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fa9b4 | 134 |
| expr_269 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x12e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fa9b4 | 135 |
| expr_271 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x12e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fa9b4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7fa9b8 | 137 |
| expr_275 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7fa9b8 | 138 |
| expr_277 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fa9b8 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029a, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fa9b8 | 140 |
| expr_281 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000029a, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7fa9bc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fa9bc | 142 |
| expr_285 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x136, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fa9bc | 143 |
| expr_287 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x136, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fa9bc | 144 |
| expr_289 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x136, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fa9bc | 145 |
| expr_291 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x136, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fa9bc | 146 |
| expr_293 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x136, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fa9bc | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7fa9c0 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fa9c0 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7fa9c4 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fa9c4 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | store | 0x7fa9c8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fa9c8 | 153 |
| expr_307 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x13c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fa9c8 | 154 |
| expr_309 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x13c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fa9c8 | 155 |
| expr_311 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x13c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fa9c8 | 156 |
| expr_313 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x13c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fa9c8 | 157 |
| expr_315 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x13c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fa9c8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7fa9cc | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fa9cc | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7fa9d0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fa9d0 | 162 |
| expr_325 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x140, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fa9d0 | 163 |
| expr_327 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x140, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fa9d0 | 164 |
| expr_329 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x140, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fa9d0 | 165 |
| expr_331 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x140, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fa9d0 | 166 |
| expr_333 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x140, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fa9d0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7fa9d4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fa9d4 | 169 |
| expr_339 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x142, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fa9d4 | 170 |
| expr_341 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x142, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fa9d4 | 171 |
| expr_343 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x142, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fa9d4 | 172 |
| expr_345 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x142, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fa9d4 | 173 |
| expr_347 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x142, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fa9d4 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7fa9d8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fa9d8 | 176 |
| expr_353 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x144, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fa9d8 | 177 |
| expr_355 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x144, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fa9d8 | 178 |
| expr_357 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x144, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fa9d8 | 179 |
| expr_359 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x144, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fa9d8 | 180 |
| expr_361 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x144, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fa9d8 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fa9dc | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x7fa9dc | 183 |
| expr_367 | ExprNode | None (ram, 0x7fa9e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fa9e0 | 184 |
| expr_369 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fa9e0 | 185 |
| expr_371 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (ram, 0xe28648, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fa9e0 | 186 |
| expr_373 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (ram, 0xe28698, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fa9e0 | 187 |
| expr_375 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fa9e0 | 188 |
| expr_377 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_378 | StmtNode | call | 0x7fa9e4 | 189 |
| expr_379 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fa9e4 | 190 |
| expr_381 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x149, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fa9e4 | 191 |
| expr_383 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x149, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fa9e4 | 192 |
| expr_385 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x149, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fa9e4 | 193 |
| expr_387 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x149, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fa9e4 | 194 |
| expr_389 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x149, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fa9e8 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fa9e8 | 196 |
| expr_393 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fa9e8 | 197 |
| expr_395 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (ram, 0xe28648, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fa9e8 | 198 |
| expr_397 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (ram, 0xe28698, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7fa9e8 | 199 |
| expr_399 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fa9e8 | 200 |
| expr_401 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7fa9e8 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | return | 0x7fa9f8 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7fa9f8 | 203 |
| expr_407 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7fa9f8 | 204 |
| expr_409 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fa9f8 | 205 |
| expr_411 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7fa9f8 | 206 |
| expr_413 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fa9f8 | 207 |
| expr_415 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7fa9f8 | 208 |
| expr_417 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fa9f8 | 209 |
| expr_419 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fa9f8 | 210 |
| expr_421 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fa9f8 | 211 |
| expr_423 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7fa9f8 | 212 |
| expr_425 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_426 | StmtNode | return | 0x7fa9f8 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa8d4 | (register, 0x100, 1) = float_less((ram, 0xe289f8, 4), (ram, 0xe28974, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | inferred |
| 1 | 0x7fa8d8 | if ((register, 0x100, 1)) goto (ram, 0x7fa9e8, 1) |  | (ram, 0x7fa9e8, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fa8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7fa8dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x7fa8e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7fa8e0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fa8e0 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fa8e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7fa8e4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7fa8e4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7fa8e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7fa8e8 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7fa8e8 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x41, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x41, 4) | inferred |
| 13 | 0x7fa8e8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x41, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x41, 4) | inferred |
| 14 | 0x7fa8e8 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x41, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x41, 4) | inferred |
| 15 | 0x7fa8e8 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x41, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x41, 4) | inferred |
| 16 | 0x7fa8e8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x41, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x41, 4) | inferred |
| 17 | 0x7fa8f4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x7fa8f4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x45, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x45, 4) | inferred |
| 19 | 0x7fa8f4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x45, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x45, 4) | inferred |
| 20 | 0x7fa8f4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x45, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x45, 4) | inferred |
| 21 | 0x7fa8f4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x45, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x45, 4) | inferred |
| 22 | 0x7fa8f4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x45, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x45, 4) | inferred |
| 23 | 0x7fa8f4 | (unique, 0x1000029a, 8) = copy((ram, 0xe28698, 8)) | (unique, 0x1000029a, 8) | (ram, 0xe28698, 8) | inferred |
| 24 | 0x7fa900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 25 | 0x7fa900 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x7fa900 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7fa900 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7fa900 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x7fa900 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7fa904 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 31 | 0x7fa904 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x7fa904 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7fa904 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fa904 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7fa904 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7fa908 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 37 | 0x7fa908 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x7fa908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7fa908 | (unique, 0x100000f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7fa908 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x7fa908 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7fa914 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 43 | 0x7fa914 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x7fa914 | (unique, 0x1000010a, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7fa914 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7fa918 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x7fa91c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x7fa920 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x7fa924 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x7fa924 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x7fa924 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 52 | 0x7fa928 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7fa928 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x7fa92c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7fa92c | (unique, 0xc000, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7fa930 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 57 | 0x7fa934 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7fa934 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x7fa938 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x7fa938 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7fa938 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7fa93c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7fa93c | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7fa93c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7fa940 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x7fa94c | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x7fa94c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 68 | 0x7fa94c | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x7fa950 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x7fa950 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x7fa954 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x7fa95c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 73 | 0x7fa95c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8), (const, 0x28, 8) | inferred |
| 74 | 0x7fa960 | (register, 0x5000, 4) = float_add((ram, 0xe289f8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe289f8, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x7fa964 | (register, 0x108, 1) = int_notequal((ram, 0xe28648, 8), (unique, 0x1000005a, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x1000005a, 8) | inferred |
| 76 | 0x7fa964 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 77 | 0x7fa964 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x28, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x28, 8) | inferred |
| 78 | 0x7fa968 | if ((register, 0x108, 1)) goto (ram, 0x7fa990, 1) |  | (ram, 0x7fa990, 1), (register, 0x108, 1) | inferred |
| 79 | 0x7fa968 | (unique, 0x100002aa, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x100002aa, 8) | (ram, 0xe28648, 8) | inferred |
| 80 | 0x7fa970 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x7fa970 | (unique, 0x100002b2, 8) = phi((unique, 0x100002a2, 8), (unique, 0x100002aa, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002a2, 8), (unique, 0x100002aa, 8) | inferred |
| 82 | 0x7fa970 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7fa970 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x10, 8) | inferred |
| 84 | 0x7fa970 | (register, 0x4040, 8) = copy((unique, 0x100002b2, 8)) | (register, 0x4040, 8) | (unique, 0x100002b2, 8) | inferred |
| 85 | 0x7fa974 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x7fa978 | if ((register, 0x100, 1)) goto (ram, 0x7fa990, 1) |  | (ram, 0x7fa990, 1), (register, 0x100, 1) | inferred |
| 87 | 0x7fa97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x7fa97c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 89 | 0x7fa980 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 90 | 0x7fa980 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | inferred |
| 91 | 0x7fa984 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000072, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000072, 8) | inferred |
| 92 | 0x7fa984 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 93 | 0x7fa984 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x28, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x28, 8) | inferred |
| 94 | 0x7fa988 | if ((register, 0x108, 1)) goto (ram, 0x7fa970, 1) |  | (ram, 0x7fa970, 1), (register, 0x108, 1) | inferred |
| 95 | 0x7fa988 | (unique, 0x100002a2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a2, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x7fa990 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x7fa998 | (register, 0x108, 1) = int_notequal((ram, 0xe28698, 8), (unique, 0x10000082, 8)) | (register, 0x108, 1) | (ram, 0xe28698, 8), (unique, 0x10000082, 8) | inferred |
| 98 | 0x7fa998 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 99 | 0x7fa998 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x78, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x78, 8) | inferred |
| 100 | 0x7fa99c | if ((register, 0x108, 1)) goto (ram, 0x7fa9e0, 1) |  | (ram, 0x7fa9e0, 1), (register, 0x108, 1) | inferred |
| 101 | 0x7fa9a8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x7fa9a8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 103 | 0x7fa9a8 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7fa9a8 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28698, 8), (const, 0x20, 8) | inferred |
| 105 | 0x7fa9ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x7fa9ac | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x126, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x126, 4) | inferred |
| 107 | 0x7fa9ac | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x126, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x126, 4) | inferred |
| 108 | 0x7fa9ac | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x126, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x126, 4) | inferred |
| 109 | 0x7fa9ac | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x126, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x126, 4) | inferred |
| 110 | 0x7fa9ac | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x126, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x126, 4) | inferred |
| 111 | 0x7fa9ac | (unique, 0x100001a2, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (ram, 0xe28698, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7fa9ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 113 | 0x7fa9b0 | *((unique, 0x10000282, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (register, 0x4000, 8) | exact |
| 114 | 0x7fa9b0 | *((unique, 0x74100, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000042, 8) | exact |
| 115 | 0x7fa9b0 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x12a, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x12a, 4) | inferred |
| 116 | 0x7fa9b0 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x12c, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x12c, 4) | inferred |
| 117 | 0x7fa9b0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x12a, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x12a, 4) | inferred |
| 118 | 0x7fa9b0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x12c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x12c, 4) | inferred |
| 119 | 0x7fa9b0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x12a, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x12a, 4) | inferred |
| 120 | 0x7fa9b0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x12c, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x12c, 4) | inferred |
| 121 | 0x7fa9b0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x12a, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x12a, 4) | inferred |
| 122 | 0x7fa9b0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x12c, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x12c, 4) | inferred |
| 123 | 0x7fa9b0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x12a, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x12a, 4) | inferred |
| 124 | 0x7fa9b0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x12c, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x12c, 4) | inferred |
| 125 | 0x7fa9b0 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbb48, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x7fbb48, 8) | inferred |
| 126 | 0x7fa9b0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7fa9b0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7fa9b0 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7fa9b0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7fa9b4 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 131 | 0x7fa9b4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x12e, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x12e, 4) | inferred |
| 132 | 0x7fa9b4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x12e, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x12e, 4) | inferred |
| 133 | 0x7fa9b4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x12e, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x12e, 4) | inferred |
| 134 | 0x7fa9b4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x12e, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x12e, 4) | inferred |
| 135 | 0x7fa9b4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x12e, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x12e, 4) | inferred |
| 136 | 0x7fa9b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 137 | 0x7fa9b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 138 | 0x7fa9b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 139 | 0x7fa9b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029a, 8), (const, 0x18, 8) | inferred |
| 140 | 0x7fa9b8 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000029a, 8), (const, 0x20, 8) | inferred |
| 141 | 0x7fa9bc | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 142 | 0x7fa9bc | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x136, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x136, 4) | inferred |
| 143 | 0x7fa9bc | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x136, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x136, 4) | inferred |
| 144 | 0x7fa9bc | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x136, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x136, 4) | inferred |
| 145 | 0x7fa9bc | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x136, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x136, 4) | inferred |
| 146 | 0x7fa9bc | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x136, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x136, 4) | inferred |
| 147 | 0x7fa9bc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 148 | 0x7fa9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x7fa9c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 150 | 0x7fa9c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x7fa9c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 152 | 0x7fa9c8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 153 | 0x7fa9c8 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x13c, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x13c, 4) | inferred |
| 154 | 0x7fa9c8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x13c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x13c, 4) | inferred |
| 155 | 0x7fa9c8 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x13c, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x13c, 4) | inferred |
| 156 | 0x7fa9c8 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x13c, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x13c, 4) | inferred |
| 157 | 0x7fa9c8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x13c, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x13c, 4) | inferred |
| 158 | 0x7fa9c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x20, 8) | inferred |
| 159 | 0x7fa9cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x7fa9cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 161 | 0x7fa9d0 | *((unique, 0xc200, 8)) = (unique, 0x1000029a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000029a, 8) | exact |
| 162 | 0x7fa9d0 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x140, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x140, 4) | inferred |
| 163 | 0x7fa9d0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x140, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x140, 4) | inferred |
| 164 | 0x7fa9d0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x140, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x140, 4) | inferred |
| 165 | 0x7fa9d0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x140, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x140, 4) | inferred |
| 166 | 0x7fa9d0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x140, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x140, 4) | inferred |
| 167 | 0x7fa9d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 168 | 0x7fa9d4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 169 | 0x7fa9d4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x142, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x142, 4) | inferred |
| 170 | 0x7fa9d4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x142, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x142, 4) | inferred |
| 171 | 0x7fa9d4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x142, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x142, 4) | inferred |
| 172 | 0x7fa9d4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x142, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x142, 4) | inferred |
| 173 | 0x7fa9d4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x142, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x142, 4) | inferred |
| 174 | 0x7fa9d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x18, 8) | inferred |
| 175 | 0x7fa9d8 | *((unique, 0xc200, 8)) = (unique, 0x1000029a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000029a, 8) | exact |
| 176 | 0x7fa9d8 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x144, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x144, 4) | inferred |
| 177 | 0x7fa9d8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x144, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x144, 4) | inferred |
| 178 | 0x7fa9d8 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x144, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x144, 4) | inferred |
| 179 | 0x7fa9d8 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x144, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x144, 4) | inferred |
| 180 | 0x7fa9d8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x144, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x144, 4) | inferred |
| 181 | 0x7fa9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 182 | 0x7fa9dc | (unique, 0x31400, 1) = int_notequal((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7fa9dc | if ((unique, 0x31400, 1)) goto (ram, 0x7fa9e8, 1) |  | (ram, 0x7fa9e8, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x7fa9e0 | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 185 | 0x7fa9e0 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 186 | 0x7fa9e0 | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 187 | 0x7fa9e0 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 188 | 0x7fa9e0 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 189 | 0x7fa9e4 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x7fa9e4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x149, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x149, 4) | inferred |
| 191 | 0x7fa9e4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x149, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x149, 4) | inferred |
| 192 | 0x7fa9e4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x149, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x149, 4) | inferred |
| 193 | 0x7fa9e4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x149, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x149, 4) | inferred |
| 194 | 0x7fa9e4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x149, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x149, 4) | inferred |
| 195 | 0x7fa9e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x7fa9e8 | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 197 | 0x7fa9e8 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 198 | 0x7fa9e8 | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 199 | 0x7fa9e8 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 200 | 0x7fa9e8 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 201 | 0x7fa9e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 202 | 0x7fa9f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x7fa9f8 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 204 | 0x7fa9f8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 205 | 0x7fa9f8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 206 | 0x7fa9f8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 207 | 0x7fa9f8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 208 | 0x7fa9f8 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 209 | 0x7fa9f8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 210 | 0x7fa9f8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 211 | 0x7fa9f8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 212 | 0x7fa9f8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 213 | 0x7fa9f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x7fa8a8\n0x7fa8d8"]
    BB1["Block 1\n0x7fa8dc\n0x7fa968"]
    BB2["Block 2\n0x7fa970\n0x7fa978"]
    BB3["Block 3\n0x7fa97c\n0x7fa988"]
    BB4["Block 4\n0x7fa990\n0x7fa99c"]
    BB5["Block 5\n0x7fa9a0\n0x7fa9dc"]
    BB6["Block 6\n0x7fa9e8\n0x7fa9f8"]
    BB7["Block 7\n0x7fa9e0\n0x7fa9e4"]
    BB8["Block 8\n0x7fa9e8\n0x7fa9f8"]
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
| 0 | 0x7fa8a8 | 0x7fa8d8 | 0 | 2 |
| 1 | 0x7fa8dc | 0x7fa968 | 1 | 2 |
| 2 | 0x7fa970 | 0x7fa978 | 2 | 2 |
| 3 | 0x7fa97c | 0x7fa988 | 1 | 2 |
| 4 | 0x7fa990 | 0x7fa99c | 3 | 2 |
| 5 | 0x7fa9a0 | 0x7fa9dc | 1 | 2 |
| 6 | 0x7fa9e8 | 0x7fa9f8 | 1 | 0 |
| 7 | 0x7fa9e0 | 0x7fa9e4 | 2 | 1 |
| 8 | 0x7fa9e8 | 0x7fa9f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa8a8\n0x7fa8db"]
    BB1["Block 1\n0x7fa8dc\n0x7fa96b"]
    BB2["Block 2\n0x7fa96c\n0x7fa96f"]
    BB3["Block 3\n0x7fa970\n0x7fa97b"]
    BB4["Block 4\n0x7fa97c\n0x7fa98b"]
    BB5["Block 5\n0x7fa98c\n0x7fa98f"]
    BB6["Block 6\n0x7fa990\n0x7fa99f"]
    BB7["Block 7\n0x7fa9a0\n0x7fa9df"]
    BB8["Block 8\n0x7fa9e0\n0x7fa9e7"]
    BB9["Block 9\n0x7fa9e8\n0x7fa9fb"]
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
| 0 | 0x7fa8a8 | 0x7fa8db | 13 |
| 1 | 0x7fa8dc | 0x7fa96b | 36 |
| 2 | 0x7fa96c | 0x7fa96f | 1 |
| 3 | 0x7fa970 | 0x7fa97b | 3 |
| 4 | 0x7fa97c | 0x7fa98b | 4 |
| 5 | 0x7fa98c | 0x7fa98f | 1 |
| 6 | 0x7fa990 | 0x7fa99f | 4 |
| 7 | 0x7fa9a0 | 0x7fa9df | 16 |
| 8 | 0x7fa9e0 | 0x7fa9e7 | 2 |
| 9 | 0x7fa9e8 | 0x7fa9fb | 5 |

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
| global_write | addr: (unique, 0x10000282, 8) |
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
    RenderHeliTailRotorAlphaCB["RenderHeliTailRotorAlphaCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderHeliTailRotorAlphaCB -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderHeliTailRotorAlphaCB -->|"call"| RwFrameGetLTM_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderHeliTailRotorAlphaCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa8e8` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa8f4` | No | Yes | RwFrameGetLTM |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa9e4` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9508a8` | — | — | DATA | No | Yes |
| `0x887838` | — | — | INDIRECTION | No | Yes |
| `0x90f4a0` | — | — | DATA | No | Yes |
| `0x55f868` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f580` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

