# Function: `RenderVehicleHiDetailAlphaCB_Boat`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb1a4` |
| **Signature** | `RpAtomic * RenderVehicleHiDetailAlphaCB_Boat(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x7fb1a4` .. `0x7fb2c3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1381
DWARF DIE: 12eed37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb1a4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleHiDetailAlphaCB_Boat(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: ushort | ushort
 */

/* VisibilityPlugins.cpp:1381
   DWARF DIE: 12eed37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat(RpAtomic *pAtomic)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  ushort uVar2;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar3;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar4;
  ushort uVar5;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar6;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar7;
  
  if (gVehicleDistanceFromCamera < ms_vehicleLod0Dist) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 atomicId@[???]
                       Begin: inline void RenderVehicleCB_ControlRenderMultiPassLOD(RpAtomic *
                       pAtomic, float vehicleDistanceFromCamera) */
    uVar5 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
                    /* Begin: inline void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
    uVar2 = uVar5 & 0xdfff;
    if (ms_vehicleLod0RenderMultiPassDist <= gVehicleDistanceFromCamera) {
      uVar2 = uVar5 | 0x2000;
    }
    *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = uVar2;
    pCVar6 = m_alphaBoatAtomicList.m_firstFreeLink.m_pNext;
                    /* Begin: inline int32 GetAtomicId(RpAtomic * pAtomic) */
    if (((&(pAtomic->object).object.flags)[ms_atomicPluginOffset] >> 6 & 1) != 0) {
                    /* Begin: inline bool InsertAtomicIntoBoatSortedList(RpAtomic * pAtomic, float
                       dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
      pCVar7 = &m_alphaBoatAtomicList.m_lastLink;
      pCVar3 = m_alphaBoatAtomicList.m_firstLink.m_pNext;
      if (m_alphaBoatAtomicList.m_firstLink.m_pNext != &m_alphaBoatAtomicList.m_lastLink) {
        do {
          pCVar7 = pCVar3;
          if (gVehicleDistanceFromCamera <= (pCVar7->item).dist) break;
          ppCVar1 = &pCVar7->m_pNext;
          pCVar7 = &m_alphaBoatAtomicList.m_lastLink;
          pCVar3 = *ppCVar1;
        } while (*ppCVar1 != &m_alphaBoatAtomicList.m_lastLink);
      }
      if (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext != &m_alphaBoatAtomicList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
        pCVar3 = (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->m_pPrev;
        pCVar4 = (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->m_pNext;
        ((m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->item).dist = gVehicleDistanceFromCamera;
        (pCVar6->item).pObj = pAtomic;
        (pCVar6->item).RenderFn = RenderAtomic;
        pCVar4->m_pPrev = pCVar3;
        pCVar6->m_pPrev->m_pNext = pCVar6->m_pNext;
        pCVar7 = pCVar7->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
        pCVar6->m_pNext = pCVar7->m_pNext;
        pCVar7->m_pNext->m_pPrev = pCVar6;
        pCVar6->m_pPrev = pCVar7;
        pCVar7->m_pNext = pCVar6;
        if (pCVar6 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
          return pAtomic;
        }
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
| 0 | `0x7fb1cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (ram, 0xe28974, 4)` | Floating-point less-than |
| 1 | `0x7fb1d0` | **CBRANCH** | `` | `(ram, 0x7fb2b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fb1e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fb1e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fb1e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 5 | `0x7fb1e8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb1e8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fb1e8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000019d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fb1e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f5, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fb1e8` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fb1f0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 11 | `0x7fb1fc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 12 | `0x7fb204` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xe28970, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7fb204` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fb204` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000255, 2), (unique, 0x10000257, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fb204` | **COPY** | `(unique, 0x10000255, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x7fb204` | **COPY** | `(unique, 0x10000257, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x7fb208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 18 | `0x7fb208` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fb208` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fb208` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fb208` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fb208` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fb208` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fb208` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fb208` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fb208` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001ad, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fb208` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020d, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7fb208` | **COPY** | `(unique, 0x10000235, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 29 | `0x7fb208` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 30 | `0x7fb20c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7fb214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x7fb214` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fb214` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fb214` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001bd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fb214` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7fb218` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x7fb218` | **CBRANCH** | `` | `(ram, 0x7fb2ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7fb218` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x7fb218` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x7fb22c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fb22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000045, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7fb230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe286f0, 8), (unique, 0x10000055, 8)` | Integer inequality comparison (!=) |
| 43 | `0x7fb230` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fb230` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fb234` | **CBRANCH** | `` | `(ram, 0x7fb25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7fb234` | **COPY** | `(unique, 0x10000245, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7fb23c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x7fb23c` | **MULTIEQUAL** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000023d, 8), (unique, 0x10000245, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7fb23c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fb23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7fb23c` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000024d, 8)` | Direct copy/assignment of a value |
| 52 | `0x7fb240` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 53 | `0x7fb244` | **CBRANCH** | `` | `(ram, 0x7fb25c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7fb248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7fb248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7fb24c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fb24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7fb250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000006d, 8)` | Integer inequality comparison (!=) |
| 59 | `0x7fb250` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7fb250` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7fb254` | **CBRANCH** | `` | `(ram, 0x7fb23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7fb254` | **COPY** | `(unique, 0x1000023d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 63 | `0x7fb25c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7fb264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28740, 8), (unique, 0x1000007d, 8)` | Integer inequality comparison (!=) |
| 65 | `0x7fb264` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fb264` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7fb268` | **CBRANCH** | `` | `(ram, 0x7fb2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7fb274` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 69 | `0x7fb274` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 70 | `0x7fb274` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28740, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fb274` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28740, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7fb278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe289f8, 4)` | Store value to memory address |
| 73 | `0x7fb278` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fb278` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7fb278` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7fb278` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7fb278` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fb278` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fb278` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(ram, 0xe28740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fb278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7fb27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4000, 8)` | Store value to memory address |
| 82 | `0x7fb27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000003d, 8)` | Store value to memory address |
| 83 | `0x7fb27c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7fb27c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fb27c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fb27c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x7fbb48, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7fb27c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7fb27c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7fb27c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7fb27c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fb280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 101 | `0x7fb280` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7fb280` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7fb280` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7fb280` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7fb280` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7fb280` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fb280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7fb284` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 109 | `0x7fb284` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 110 | `0x7fb284` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7fb284` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000235, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7fb288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 113 | `0x7fb288` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7fb288` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7fb288` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7fb288` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fb288` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fb288` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fb288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7fb28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x7fb28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7fb290` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x7fb290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7fb294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 125 | `0x7fb294` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7fb294` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7fb294` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7fb294` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7fb294` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7fb294` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7fb294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7fb298` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x7fb298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7fb29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000235, 8)` | Store value to memory address |
| 135 | `0x7fb29c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7fb29c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7fb29c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7fb29c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7fb29c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7fb29c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7fb29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7fb2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 143 | `0x7fb2a0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7fb2a0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7fb2a0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7fb2a0` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7fb2a0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7fb2a0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7fb2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7fb2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000235, 8)` | Store value to memory address |
| 151 | `0x7fb2a4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fb2a4` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7fb2a4` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fb2a4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7fb2a4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7fb2a4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7fb2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7fb2a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x7fb2a8` | **CBRANCH** | `` | `(ram, 0x7fb2b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7fb2ac` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7fb2ac` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7fb2ac` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7fb2ac` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7fb2ac` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7fb2ac` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7fb2b0` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x7fb2b0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7fb2b0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7fb2b0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7fb2b0` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7fb2b0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7fb2b0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7fb2b4` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7fb2b4` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7fb2b4` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7fb2b4` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7fb2b4` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7fb2b4` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7fb2b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 180 | `0x7fb2b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 181 | `0x7fb2c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 182 | `0x7fb2c0` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 183 | `0x7fb2c0` | **COPY** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 184 | `0x7fb2c0` | **COPY** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 185 | `0x7fb2c0` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 186 | `0x7fb2c0` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 187 | `0x7fb2c0` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 188 | `0x7fb2c0` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 189 | `0x7fb2c0` | **COPY** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 190 | `0x7fb2c0` | **COPY** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 191 | `0x7fb2c0` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 192 | `0x7fb2c0` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 193 | `0x7fb2c0` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 194 | `0x7fb2c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 169 | 641 | 472 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 214 | 652 | 438 |
| pAtomic | (register, 0x4000, 8) | ? | — | 222 | 688 | 466 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 64 | 490 | 426 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 100 | 483 | 383 |
| uVar2 | (unique, 0x10000255, 2) | ? | — | 483 | 700 | 217 |
| uVar2 | (unique, 0x10000257, 2) | ? | — | 483 | 701 | 218 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 212 | 226 | 14 |
| pCVar3 | (unique, 0x1000023d, 8) | ? | — | 405 | 697 | 292 |
| pCVar3 | (unique, 0x10000245, 8) | ? | — | 405 | 698 | 293 |
| pCVar3 | (unique, 0x1000024d, 8) | ? | — | 405 | 699 | 294 |
| pCVar6 | (unique, 0x10000235, 8) | ? | — | 244 | 696 | 452 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 404 | 637 | 233 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 404 | 642 | 238 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 404 | 656 | 252 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 404 | 699 | 295 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 236 | 662 | 426 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x7fb204 | STORE@0x7fb208 |
| pCVar3 | (unique, 0x1000024d, 8) | 0x7fb23c | COPY@0x7fb23c |
| pCVar7 | (register, 0x4040, 8) | 0x7fb25c | PTRSUB@0x7fb28c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 53

## Decompiler AST

Nodes: 403 | Edges: 402

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb1a4 | — |
| block_1 | BlockNode | B1 | 0x7fb1d4 | — |
| block_2 | BlockNode | B2 | 0x7fb204 | — |
| block_3 | BlockNode | B3 | 0x7fb204 | — |
| block_4 | BlockNode | B4 | 0x7fb21c | — |
| block_5 | BlockNode | B5 | 0x7fb23c | — |
| block_6 | BlockNode | B6 | 0x7fb248 | — |
| block_7 | BlockNode | B7 | 0x7fb25c | — |
| block_8 | BlockNode | B8 | 0x7fb26c | — |
| block_9 | BlockNode | B9 | 0x7fb2b4 | — |
| block_10 | BlockNode | B10 | 0x7fb2ac | — |
| block_11 | BlockNode | B11 | 0x7fb2b4 | — |
| stmt_0 | StmtNode | assignment | 0x7fb1cc | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fb1d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fb2b4, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb1e0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb1e0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fb1e8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb1e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb1e8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb1e8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000019d, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb1e8 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f5, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb1e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000259, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb1f0 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb1fc | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xdfff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb204 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fb204 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb204 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000255, 2), (unique, 0x10000257, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb204 | 15 |
| expr_31 | ExprNode | (unique, 0x10000255, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb204 | 16 |
| expr_33 | ExprNode | (unique, 0x10000257, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7fb208 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x3b200, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb208 | 18 |
| expr_37 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x64, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb208 | 19 |
| expr_39 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x64, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb208 | 20 |
| expr_41 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x64, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb208 | 21 |
| expr_43 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb208 | 22 |
| expr_45 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb208 | 23 |
| expr_47 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb208 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb208 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb208 | 26 |
| expr_53 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001ad, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb208 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020d, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb208 | 28 |
| expr_57 | ExprNode | (unique, 0x10000235, 8) (ram, 0xe28740, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb208 | 29 |
| expr_59 | ExprNode | (unique, 0x10000261, 8) (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb20c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (ram, 0x98f624, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7fb214 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb214 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb214 | 33 |
| expr_67 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb214 | 34 |
| expr_69 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001bd, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb214 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb218 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7fb218 | 37 |
| expr_75 | ExprNode | None (ram, 0x7fb2ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb218 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fb218 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb22c | 40 |
| expr_81 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb22c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000045, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb230 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xe286f0, 8), (unique, 0x10000055, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb230 | 43 |
| expr_87 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb230 | 44 |
| expr_89 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7fb234 | 45 |
| expr_91 | ExprNode | None (ram, 0x7fb25c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fb234 | 46 |
| expr_93 | ExprNode | (unique, 0x10000245, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7fb23c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb23c | 48 |
| expr_97 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000023d, 8), (unique, 0x10000245, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fb23c | 49 |
| expr_99 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fb23c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fb23c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fb240 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7fb244 | 53 |
| expr_107 | ExprNode | None (ram, 0x7fb25c, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7fb248 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fb248 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fb24c | 56 |
| expr_113 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fb24c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005d, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fb250 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fb250 | 59 |
| expr_119 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fb250 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7fb254 | 61 |
| expr_123 | ExprNode | None (ram, 0x7fb23c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fb254 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fb25c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x7fb264 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0xe28740, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fb264 | 65 |
| expr_131 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xe286d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fb264 | 66 |
| expr_133 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x78, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7fb268 | 67 |
| expr_135 | ExprNode | None (ram, 0x7fb2ac, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7fb274 | 68 |
| expr_137 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7fb274 | 69 |
| expr_139 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fb274 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28740, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fb274 | 71 |
| expr_143 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28740, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7fb278 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe289f8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fb278 | 73 |
| expr_147 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xda, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fb278 | 74 |
| expr_149 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xda, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fb278 | 75 |
| expr_151 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xda, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fb278 | 76 |
| expr_153 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xda, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fb278 | 77 |
| expr_155 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xda, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fb278 | 78 |
| expr_157 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xda, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fb278 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011d, 8) (ram, 0xe28740, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fb278 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7fb27c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7fb27c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fb27c | 83 |
| expr_167 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xde, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fb27c | 84 |
| expr_169 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xe0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fb27c | 85 |
| expr_171 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xde, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fb27c | 86 |
| expr_173 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xe0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fb27c | 87 |
| expr_175 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xde, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fb27c | 88 |
| expr_177 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xe0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fb27c | 89 |
| expr_179 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xde, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fb27c | 90 |
| expr_181 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xe0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fb27c | 91 |
| expr_183 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xde, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fb27c | 92 |
| expr_185 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xe0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fb27c | 93 |
| expr_187 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xde, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fb27c | 94 |
| expr_189 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xe0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fb27c | 95 |
| expr_191 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x7fbb48, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fb27c | 96 |
| expr_193 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fb27c | 97 |
| expr_195 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fb27c | 98 |
| expr_197 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fb27c | 99 |
| expr_199 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7fb280 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fb280 | 101 |
| expr_203 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xe2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fb280 | 102 |
| expr_205 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xe2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fb280 | 103 |
| expr_207 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xe2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fb280 | 104 |
| expr_209 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xe2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fb280 | 105 |
| expr_211 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xe2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fb280 | 106 |
| expr_213 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xe2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fb280 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7fb284 | 108 |
| expr_217 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7fb284 | 109 |
| expr_219 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fb284 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000235, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fb284 | 111 |
| expr_223 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000235, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7fb288 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fb288 | 113 |
| expr_227 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xea, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fb288 | 114 |
| expr_229 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fb288 | 115 |
| expr_231 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xea, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fb288 | 116 |
| expr_233 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xea, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fb288 | 117 |
| expr_235 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xea, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fb288 | 118 |
| expr_237 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xea, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fb288 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7fb28c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fb28c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7fb290 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fb290 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | store | 0x7fb294 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fb294 | 125 |
| expr_251 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xf0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fb294 | 126 |
| expr_253 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xf0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fb294 | 127 |
| expr_255 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xf0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fb294 | 128 |
| expr_257 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xf0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fb294 | 129 |
| expr_259 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xf0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fb294 | 130 |
| expr_261 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xf0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fb294 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7fb298 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fb298 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | store | 0x7fb29c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000235, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fb29c | 135 |
| expr_271 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xf4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fb29c | 136 |
| expr_273 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xf4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fb29c | 137 |
| expr_275 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xf4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fb29c | 138 |
| expr_277 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xf4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fb29c | 139 |
| expr_279 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xf4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fb29c | 140 |
| expr_281 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xf4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fb29c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | store | 0x7fb2a0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fb2a0 | 143 |
| expr_287 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xf6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fb2a0 | 144 |
| expr_289 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xf6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fb2a0 | 145 |
| expr_291 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xf6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fb2a0 | 146 |
| expr_293 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xf6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fb2a0 | 147 |
| expr_295 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xf6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fb2a0 | 148 |
| expr_297 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xf6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fb2a0 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | store | 0x7fb2a4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000235, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fb2a4 | 151 |
| expr_303 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xf8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fb2a4 | 152 |
| expr_305 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xf8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fb2a4 | 153 |
| expr_307 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xf8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fb2a4 | 154 |
| expr_309 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xf8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fb2a4 | 155 |
| expr_311 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xf8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fb2a4 | 156 |
| expr_313 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xf8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fb2a4 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fb2a8 | 158 |
| expr_317 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x7fb2a8 | 159 |
| expr_319 | ExprNode | None (ram, 0x7fb2b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fb2ac | 160 |
| expr_321 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fb2ac | 161 |
| expr_323 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fb2ac | 162 |
| expr_325 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (ram, 0xe28740, 8), (ram, 0xe28740, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fb2ac | 163 |
| expr_327 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fb2ac | 164 |
| expr_329 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fb2ac | 165 |
| expr_331 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_332 | StmtNode | call | 0x7fb2b0 | 166 |
| expr_333 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fb2b0 | 167 |
| expr_335 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xfd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fb2b0 | 168 |
| expr_337 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0xfd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fb2b0 | 169 |
| expr_339 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0xfd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fb2b0 | 170 |
| expr_341 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xfd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fb2b0 | 171 |
| expr_343 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xfd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fb2b0 | 172 |
| expr_345 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xfd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fb2b4 | 173 |
| expr_347 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fb2b4 | 174 |
| expr_349 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fb2b4 | 175 |
| expr_351 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (ram, 0xe28740, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fb2b4 | 176 |
| expr_353 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fb2b4 | 177 |
| expr_355 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fb2b4 | 178 |
| expr_357 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fb2b8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fb2b8 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | return | 0x7fb2c0 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fb2c0 | 182 |
| expr_365 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fb2c0 | 183 |
| expr_367 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fb2c0 | 184 |
| expr_369 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fb2c0 | 185 |
| expr_371 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fb2c0 | 186 |
| expr_373 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fb2c0 | 187 |
| expr_375 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fb2c0 | 188 |
| expr_377 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fb2c0 | 189 |
| expr_379 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fb2c0 | 190 |
| expr_381 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fb2c0 | 191 |
| expr_383 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fb2c0 | 192 |
| expr_385 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fb2c0 | 193 |
| expr_387 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_388 | StmtNode | return | 0x7fb2c0 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb1cc | (register, 0x100, 1) = float_less((ram, 0xe289f8, 4), (ram, 0xe28974, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | inferred |
| 1 | 0x7fb1d0 | if ((register, 0x100, 1)) goto (ram, 0x7fb2b4, 1) |  | (ram, 0x7fb2b4, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fb1e0 | (register, 0x4050, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4050, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fb1e0 | (register, 0x4050, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4050, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fb1e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 5 | 0x7fb1e8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fb1e8 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fb1e8 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x2, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000019d, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fb1e8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001f5, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f5, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fb1e8 | (unique, 0x10000259, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000259, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fb1f0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 11 | 0x7fb1fc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xdfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xdfff, 2) | inferred |
| 12 | 0x7fb204 | (unique, 0x4100, 1) = float_lessequal((ram, 0xe28970, 4), (ram, 0xe289f8, 4)) | (unique, 0x4100, 1) | (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | inferred |
| 13 | 0x7fb204 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x7fb204 | (unique, 0x3b200, 2) = phi((unique, 0x10000255, 2), (unique, 0x10000257, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000255, 2), (unique, 0x10000257, 2) | inferred |
| 15 | 0x7fb204 | (unique, 0x10000255, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000255, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x7fb204 | (unique, 0x10000257, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000257, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x7fb208 | *((unique, 0x10000261, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x3b200, 2) | exact |
| 18 | 0x7fb208 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x64, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x64, 4) | inferred |
| 19 | 0x7fb208 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x64, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x64, 4) | inferred |
| 20 | 0x7fb208 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x64, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x64, 4) | inferred |
| 21 | 0x7fb208 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x64, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x64, 4) | inferred |
| 22 | 0x7fb208 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x64, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x64, 4) | inferred |
| 23 | 0x7fb208 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x64, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x64, 4) | inferred |
| 24 | 0x7fb208 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fb208 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7fb208 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x2, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001ad, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7fb208 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000020d, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020d, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7fb208 | (unique, 0x10000235, 8) = copy((ram, 0xe28740, 8)) | (unique, 0x10000235, 8) | (ram, 0xe28740, 8) | inferred |
| 29 | 0x7fb208 | (unique, 0x10000261, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000261, 8) | (unique, 0xbe00, 8) | inferred |
| 30 | 0x7fb20c | (register, 0x4048, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4048, 8) | (ram, 0x98f624, 4) | inferred |
| 31 | 0x7fb214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x7fb214 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7fb214 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fb214 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x2, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001bd, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7fb214 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000225, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 36 | 0x7fb218 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 37 | 0x7fb218 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fb2ac, 1) |  | (ram, 0x7fb2ac, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x7fb218 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 39 | 0x7fb218 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 40 | 0x7fb22c | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 41 | 0x7fb22c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000045, 8), (const, 0x28, 8) | inferred |
| 42 | 0x7fb230 | (register, 0x108, 1) = int_notequal((ram, 0xe286f0, 8), (unique, 0x10000055, 8)) | (register, 0x108, 1) | (ram, 0xe286f0, 8), (unique, 0x10000055, 8) | inferred |
| 43 | 0x7fb230 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 44 | 0x7fb230 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x28, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x28, 8) | inferred |
| 45 | 0x7fb234 | if ((register, 0x108, 1)) goto (ram, 0x7fb25c, 1) |  | (ram, 0x7fb25c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7fb234 | (unique, 0x10000245, 8) = copy((ram, 0xe286f0, 8)) | (unique, 0x10000245, 8) | (ram, 0xe286f0, 8) | inferred |
| 47 | 0x7fb23c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x7fb23c | (unique, 0x1000024d, 8) = phi((unique, 0x1000023d, 8), (unique, 0x10000245, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000023d, 8), (unique, 0x10000245, 8) | inferred |
| 49 | 0x7fb23c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7fb23c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x10, 8) | inferred |
| 51 | 0x7fb23c | (register, 0x4040, 8) = copy((unique, 0x1000024d, 8)) | (register, 0x4040, 8) | (unique, 0x1000024d, 8) | inferred |
| 52 | 0x7fb240 | (register, 0x100, 1) = float_lessequal((ram, 0xe289f8, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7fb244 | if ((register, 0x100, 1)) goto (ram, 0x7fb25c, 1) |  | (ram, 0x7fb25c, 1), (register, 0x100, 1) | inferred |
| 54 | 0x7fb248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7fb248 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 56 | 0x7fb24c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 57 | 0x7fb24c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005d, 8), (const, 0x28, 8) | inferred |
| 58 | 0x7fb250 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000006d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000006d, 8) | inferred |
| 59 | 0x7fb250 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 60 | 0x7fb250 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x28, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x28, 8) | inferred |
| 61 | 0x7fb254 | if ((register, 0x108, 1)) goto (ram, 0x7fb23c, 1) |  | (ram, 0x7fb23c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7fb254 | (unique, 0x1000023d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000023d, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x7fb25c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x7fb264 | (register, 0x108, 1) = int_notequal((ram, 0xe28740, 8), (unique, 0x1000007d, 8)) | (register, 0x108, 1) | (ram, 0xe28740, 8), (unique, 0x1000007d, 8) | inferred |
| 65 | 0x7fb264 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xe286d0, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xe286d0, 8) | inferred |
| 66 | 0x7fb264 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x78, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x78, 8) | inferred |
| 67 | 0x7fb268 | if ((register, 0x108, 1)) goto (ram, 0x7fb2ac, 1) |  | (ram, 0x7fb2ac, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7fb274 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 69 | 0x7fb274 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 70 | 0x7fb274 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28740, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7fb274 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28740, 8), (const, 0x20, 8) | inferred |
| 72 | 0x7fb278 | *((unique, 0xc000, 8)) = (ram, 0xe289f8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe289f8, 4) | exact |
| 73 | 0x7fb278 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xda, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xda, 4) | inferred |
| 74 | 0x7fb278 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xda, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xda, 4) | inferred |
| 75 | 0x7fb278 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xda, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xda, 4) | inferred |
| 76 | 0x7fb278 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xda, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xda, 4) | inferred |
| 77 | 0x7fb278 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xda, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xda, 4) | inferred |
| 78 | 0x7fb278 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xda, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xda, 4) | inferred |
| 79 | 0x7fb278 | (unique, 0x1000011d, 8) = ptrsub((ram, 0xe28740, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (ram, 0xe28740, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7fb278 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x10, 8) | inferred |
| 81 | 0x7fb27c | *((unique, 0x100001dd, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4000, 8) | exact |
| 82 | 0x7fb27c | *((unique, 0x74100, 8)) = (unique, 0x1000003d, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000003d, 8) | exact |
| 83 | 0x7fb27c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xde, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xde, 4) | inferred |
| 84 | 0x7fb27c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xe0, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xe0, 4) | inferred |
| 85 | 0x7fb27c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xde, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xde, 4) | inferred |
| 86 | 0x7fb27c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xe0, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xe0, 4) | inferred |
| 87 | 0x7fb27c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xde, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xde, 4) | inferred |
| 88 | 0x7fb27c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xe0, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xe0, 4) | inferred |
| 89 | 0x7fb27c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xde, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xde, 4) | inferred |
| 90 | 0x7fb27c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xe0, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xe0, 4) | inferred |
| 91 | 0x7fb27c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xde, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xde, 4) | inferred |
| 92 | 0x7fb27c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xe0, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xe0, 4) | inferred |
| 93 | 0x7fb27c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xde, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xde, 4) | inferred |
| 94 | 0x7fb27c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xe0, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xe0, 4) | inferred |
| 95 | 0x7fb27c | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbb48, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x7fbb48, 8) | inferred |
| 96 | 0x7fb27c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7fb27c | (unique, 0x10000135, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7fb27c | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7fb27c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7fb280 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 101 | 0x7fb280 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xe2, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xe2, 4) | inferred |
| 102 | 0x7fb280 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xe2, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xe2, 4) | inferred |
| 103 | 0x7fb280 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xe2, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xe2, 4) | inferred |
| 104 | 0x7fb280 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xe2, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xe2, 4) | inferred |
| 105 | 0x7fb280 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xe2, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xe2, 4) | inferred |
| 106 | 0x7fb280 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xe2, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xe2, 4) | inferred |
| 107 | 0x7fb280 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 108 | 0x7fb284 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 109 | 0x7fb284 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 110 | 0x7fb284 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000235, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7fb284 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000235, 8), (const, 0x20, 8) | inferred |
| 112 | 0x7fb288 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 113 | 0x7fb288 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xea, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xea, 4) | inferred |
| 114 | 0x7fb288 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xea, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xea, 4) | inferred |
| 115 | 0x7fb288 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xea, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xea, 4) | inferred |
| 116 | 0x7fb288 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xea, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xea, 4) | inferred |
| 117 | 0x7fb288 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xea, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xea, 4) | inferred |
| 118 | 0x7fb288 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xea, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xea, 4) | inferred |
| 119 | 0x7fb288 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7fb28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x7fb28c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 122 | 0x7fb290 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x7fb290 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 124 | 0x7fb294 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 125 | 0x7fb294 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xf0, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xf0, 4) | inferred |
| 126 | 0x7fb294 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xf0, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xf0, 4) | inferred |
| 127 | 0x7fb294 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xf0, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xf0, 4) | inferred |
| 128 | 0x7fb294 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xf0, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xf0, 4) | inferred |
| 129 | 0x7fb294 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xf0, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xf0, 4) | inferred |
| 130 | 0x7fb294 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xf0, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xf0, 4) | inferred |
| 131 | 0x7fb294 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x20, 8) | inferred |
| 132 | 0x7fb298 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x7fb298 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 134 | 0x7fb29c | *((unique, 0xc200, 8)) = (unique, 0x10000235, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000235, 8) | exact |
| 135 | 0x7fb29c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xf4, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xf4, 4) | inferred |
| 136 | 0x7fb29c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xf4, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xf4, 4) | inferred |
| 137 | 0x7fb29c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xf4, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xf4, 4) | inferred |
| 138 | 0x7fb29c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xf4, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xf4, 4) | inferred |
| 139 | 0x7fb29c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xf4, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xf4, 4) | inferred |
| 140 | 0x7fb29c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xf4, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xf4, 4) | inferred |
| 141 | 0x7fb29c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 142 | 0x7fb2a0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 143 | 0x7fb2a0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xf6, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xf6, 4) | inferred |
| 144 | 0x7fb2a0 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xf6, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xf6, 4) | inferred |
| 145 | 0x7fb2a0 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xf6, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xf6, 4) | inferred |
| 146 | 0x7fb2a0 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xf6, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xf6, 4) | inferred |
| 147 | 0x7fb2a0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xf6, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xf6, 4) | inferred |
| 148 | 0x7fb2a0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xf6, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xf6, 4) | inferred |
| 149 | 0x7fb2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x18, 8) | inferred |
| 150 | 0x7fb2a4 | *((unique, 0xc200, 8)) = (unique, 0x10000235, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000235, 8) | exact |
| 151 | 0x7fb2a4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xf8, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xf8, 4) | inferred |
| 152 | 0x7fb2a4 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xf8, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xf8, 4) | inferred |
| 153 | 0x7fb2a4 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xf8, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xf8, 4) | inferred |
| 154 | 0x7fb2a4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xf8, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xf8, 4) | inferred |
| 155 | 0x7fb2a4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xf8, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xf8, 4) | inferred |
| 156 | 0x7fb2a4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xf8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xf8, 4) | inferred |
| 157 | 0x7fb2a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 158 | 0x7fb2a8 | (unique, 0x31400, 1) = int_notequal((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7fb2a8 | if ((unique, 0x31400, 1)) goto (ram, 0x7fb2b4, 1) |  | (ram, 0x7fb2b4, 1), (unique, 0x31400, 1) | inferred |
| 160 | 0x7fb2ac | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 161 | 0x7fb2ac | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 162 | 0x7fb2ac | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 163 | 0x7fb2ac | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 164 | 0x7fb2ac | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 165 | 0x7fb2ac | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 166 | 0x7fb2b0 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x7fb2b0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xfd, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xfd, 4) | inferred |
| 168 | 0x7fb2b0 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0xfd, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0xfd, 4) | inferred |
| 169 | 0x7fb2b0 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0xfd, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0xfd, 4) | inferred |
| 170 | 0x7fb2b0 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xfd, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xfd, 4) | inferred |
| 171 | 0x7fb2b0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xfd, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xfd, 4) | inferred |
| 172 | 0x7fb2b0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xfd, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xfd, 4) | inferred |
| 173 | 0x7fb2b4 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 174 | 0x7fb2b4 | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 175 | 0x7fb2b4 | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 176 | 0x7fb2b4 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 177 | 0x7fb2b4 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 178 | 0x7fb2b4 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 179 | 0x7fb2b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x7fb2b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x7fb2c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x7fb2c0 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 183 | 0x7fb2c0 | (ram, 0xe286f0, 8) = copy((ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8) | inferred |
| 184 | 0x7fb2c0 | (ram, 0xe28740, 8) = copy((ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8) | inferred |
| 185 | 0x7fb2c0 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 186 | 0x7fb2c0 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 187 | 0x7fb2c0 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 188 | 0x7fb2c0 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 189 | 0x7fb2c0 | (ram, 0xe286f0, 8) = copy((ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8) | inferred |
| 190 | 0x7fb2c0 | (ram, 0xe28740, 8) = copy((ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8) | inferred |
| 191 | 0x7fb2c0 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 192 | 0x7fb2c0 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 193 | 0x7fb2c0 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 194 | 0x7fb2c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb1a4\n0x7fb1d0"]
    BB1["Block 1\n0x7fb1d4\n0x7fb204"]
    BB2["Block 2\n0x7fb204\n0x7fb204"]
    BB3["Block 3\n0x7fb204\n0x7fb218"]
    BB4["Block 4\n0x7fb21c\n0x7fb234"]
    BB5["Block 5\n0x7fb23c\n0x7fb244"]
    BB6["Block 6\n0x7fb248\n0x7fb254"]
    BB7["Block 7\n0x7fb25c\n0x7fb268"]
    BB8["Block 8\n0x7fb26c\n0x7fb2a8"]
    BB9["Block 9\n0x7fb2b4\n0x7fb2c0"]
    BB10["Block 10\n0x7fb2ac\n0x7fb2b0"]
    BB11["Block 11\n0x7fb2b4\n0x7fb2c0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb1a4 | 0x7fb1d0 | 0 | 2 |
| 1 | 0x7fb1d4 | 0x7fb204 | 1 | 2 |
| 2 | 0x7fb204 | 0x7fb204 | 1 | 1 |
| 3 | 0x7fb204 | 0x7fb218 | 2 | 2 |
| 4 | 0x7fb21c | 0x7fb234 | 1 | 2 |
| 5 | 0x7fb23c | 0x7fb244 | 2 | 2 |
| 6 | 0x7fb248 | 0x7fb254 | 1 | 2 |
| 7 | 0x7fb25c | 0x7fb268 | 3 | 2 |
| 8 | 0x7fb26c | 0x7fb2a8 | 1 | 2 |
| 9 | 0x7fb2b4 | 0x7fb2c0 | 1 | 0 |
| 10 | 0x7fb2ac | 0x7fb2b0 | 3 | 1 |
| 11 | 0x7fb2b4 | 0x7fb2c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb1a4\n0x7fb1d3"]
    BB1["Block 1\n0x7fb1d4\n0x7fb21b"]
    BB2["Block 2\n0x7fb21c\n0x7fb237"]
    BB3["Block 3\n0x7fb238\n0x7fb23b"]
    BB4["Block 4\n0x7fb23c\n0x7fb247"]
    BB5["Block 5\n0x7fb248\n0x7fb257"]
    BB6["Block 6\n0x7fb258\n0x7fb25b"]
    BB7["Block 7\n0x7fb25c\n0x7fb26b"]
    BB8["Block 8\n0x7fb26c\n0x7fb2ab"]
    BB9["Block 9\n0x7fb2ac\n0x7fb2b3"]
    BB10["Block 10\n0x7fb2b4\n0x7fb2c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb1a4 | 0x7fb1d3 | 12 |
| 1 | 0x7fb1d4 | 0x7fb21b | 18 |
| 2 | 0x7fb21c | 0x7fb237 | 7 |
| 3 | 0x7fb238 | 0x7fb23b | 1 |
| 4 | 0x7fb23c | 0x7fb247 | 3 |
| 5 | 0x7fb248 | 0x7fb257 | 4 |
| 6 | 0x7fb258 | 0x7fb25b | 1 |
| 7 | 0x7fb25c | 0x7fb26b | 4 |
| 8 | 0x7fb26c | 0x7fb2ab | 16 |
| 9 | 0x7fb2ac | 0x7fb2b3 | 2 |
| 10 | 0x7fb2b4 | 0x7fb2c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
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
    RenderVehicleHiDetailAlphaCB_Boat["RenderVehicleHiDetailAlphaCB_Boat"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleHiDetailAlphaCB_Boat -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb2b0` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d518` | — | — | DATA | No | Yes |
| `0x887878` | — | — | INDIRECTION | No | Yes |
| `0x90f5c8` | — | — | DATA | No | Yes |
| `0x55f78c` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | WRITE | Yes | Yes |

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

