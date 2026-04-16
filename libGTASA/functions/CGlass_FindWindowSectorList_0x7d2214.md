# Function: `FindWindowSectorList`

> **Qualified Name:** `CGlass::FindWindowSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2214` |
| **Signature** | `void FindWindowSectorList(CPtrList * list, float * pClosestDist, CEntity * * ppNearestGlassEnt, float CoorsX, float CoorsY, float CoorsZ)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x7d2214` .. `0x7d2327` |

## Function Metadata

**Comment:**

glass.cpp:1821
DWARF DIE: 123b087
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2214
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void FindWindowSectorList(CPtrList * list, float * pClosestDist, CEntity * * ppNearestGlassEnt, float CoorsX, float CoorsY, float CoorsZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrList * | CPtrList
 */

/* glass.cpp:1821
   DWARF DIE: 123b087
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::FindWindowSectorList
               (CPtrList *list,float *pClosestDist,CEntity **ppNearestGlassEnt,float CoorsX,
               float CoorsY,float CoorsZ)

{
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  uint uVar3;
  CMatrix *pCVar4;
  CPtrNode *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar5 = list->m_pHead;
  while (pCVar5 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
    pCVar2 = pCVar5->m_pVoid;
    pCVar5 = pCVar5->m_pNext;
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((byte)pCVar2->m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar3 = (*CModelInfo::ms_modelInfoPtrs[pCVar2->m_nModelIndex]->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
      if ((((ulong)uVar3 != 0) && ((*(ushort *)((ulong)uVar3 + 0x2c) & 0x7000 | 0x800) == 0x2800))
         && (pCVar2->m_nScanCode != CWorld::ms_nCurrentScanCode)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pCVar2->super_CPlaceable).m_pMat;
        pCVar2->m_nScanCode = CWorld::ms_nCurrentScanCode;
        pCVar1 = &(pCVar2->super_CPlaceable).m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
        fVar7 = CoorsY - (pCVar1->m_translate).super_RwV3d.y;
        fVar6 = CoorsX - (pCVar1->m_translate).super_RwV3d.x;
        fVar8 = CoorsZ - (pCVar1->m_translate).super_RwV3d.z;
        fVar6 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8);
        if (fVar6 < *pClosestDist) {
          *pClosestDist = fVar6;
          *ppNearestGlassEnt = pCVar2;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2234` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 1 | `0x7d2234` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d224c` | **INT_NOTEQUAL** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7d224c` | **CBRANCH** | `` | `(ram, 0x7d2308, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7d224c` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7d224c` | **MULTIEQUAL** | `(unique, 0x100000e3, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000e3, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7d2264` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 7 | `0x7d2264` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x7d2264` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d2264` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d2268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7d2268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d226c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000155, 1), (const, 0x7, 1)` | Bitwise AND |
| 13 | `0x7d226c` | **CAST** | `(unique, 0x10000155, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x7d2270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 15 | `0x7d2274` | **CBRANCH** | `` | `(ram, 0x7d2304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d2278` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x7d2278` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7d2278` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7d227c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x7d227c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d227c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7d2280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 23 | `0x7d2280` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d2284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7d2284` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7d2288` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x7d2288` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7d2288` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000e3, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d228c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7d228c` | **CBRANCH** | `` | `(ram, 0x7d2304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7d2290` | **INT_ADD** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 32 | `0x7d2290` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x7d2290` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 34 | `0x7d2294` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 35 | `0x7d2298` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 36 | `0x7d229c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 37 | `0x7d22a0` | **CBRANCH** | `` | `(ram, 0x7d2304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7d22a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x7d22a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d22ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 41 | `0x7d22b0` | **CBRANCH** | `` | `(ram, 0x7d2304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7d22b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7d22b4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d22b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d22b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 46 | `0x7d22b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d22b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d22bc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d22bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7d22c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7d22c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7d22c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7d22c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000145, 8), (unique, 0x1000014d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7d22c8` | **COPY** | `(unique, 0x10000145, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x7d22c8` | **COPY** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000015e, 8)` | Direct copy/assignment of a value |
| 56 | `0x7d22c8` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x7d22cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 58 | `0x7d22cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x7d22cc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7d22cc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7d22cc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7d22cc` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7d22cc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7d22cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000105, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7d22d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7d22d0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7d22d0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d22d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7d22d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 70 | `0x7d22d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 71 | `0x7d22dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x7d22e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x7d22e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x7d22e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 75 | `0x7d22e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 76 | `0x7d22ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 77 | `0x7d22ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7d22f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 79 | `0x7d22f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 80 | `0x7d22f8` | **CBRANCH** | `` | `(ram, 0x7d2304, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7d22fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x7d22fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d2300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 84 | `0x7d2300` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d2308` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000e3, 2)` | Direct copy/assignment of a value |
| 86 | `0x7d2324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x7d2324` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 98 | 441 | 343 |
| CoorsZ | (register, 0x5040, 4) | ? | — | 209 | 209 | 0 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 136 | 694 | 558 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 368 | 698 | 330 |
| pCVar1 | (unique, 0x10000145, 8) | ? | — | 368 | 715 | 347 |
| pCVar1 | (unique, 0x1000014d, 8) | ? | — | 368 | 716 | 348 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 62 | 692 | 630 |
| fVar7 | (register, 0x5020, 4) | ? | — | 186 | 196 | 10 |
| fVar8 | (register, 0x5040, 4) | ? | — | 209 | 214 | 5 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 64 | 700 | 636 |
| pCVar5 | (unique, 0x100000da, 8) | ? | — | 52 | 700 | 648 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 40 | 700 | 660 |
| fVar6 | (register, 0x5000, 4) | ? | — | 191 | 201 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 216 | 605 | 389 |
| list | (register, 0x4000, 8) | ? | — | 682 | 682 | 0 |
| ppNearestGlassEnt | (register, 0x4010, 8) | ? | — | 238 | 238 | 0 |
| pClosestDist | (register, 0x4008, 8) | ? | — | 204 | 236 | 32 |
| CoorsY | (register, 0x5020, 4) | ? | — | 186 | 186 | 0 |
| CoorsX | (register, 0x5000, 4) | ? | — | 191 | 191 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsZ | float | 1 |
| list | CPtrList * | 1 |
| ppNearestGlassEnt | CEntity * * | 1 |
| pClosestDist | float * | 1 |
| CoorsY | float | 1 |
| CoorsX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d22c8 | PTRSUB@0x7d22cc, PTRSUB@0x7d22cc, PTRSUB@0x7d22d0 |
| pCVar5 | (unique, 0x100000da, 8) | 0x7d224c | INT_NOTEQUAL@0x7d224c, PTRSUB@0x7d2264, PTRSUB@0x7d2264 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2214 | — |
| block_1 | BlockNode | B1 | 0x7d224c | — |
| block_2 | BlockNode | B2 | 0x7d2264 | — |
| block_3 | BlockNode | B3 | 0x7d2278 | — |
| block_4 | BlockNode | B4 | 0x7d2290 | — |
| block_5 | BlockNode | B5 | 0x7d22a4 | — |
| block_6 | BlockNode | B6 | 0x7d22b4 | — |
| block_7 | BlockNode | B7 | 0x7d22c8 | — |
| block_8 | BlockNode | B8 | 0x7d22c8 | — |
| block_9 | BlockNode | B9 | 0x7d22fc | — |
| block_10 | BlockNode | B10 | 0x7d2308 | — |
| stmt_0 | StmtNode | load | 0x7d2234 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2234 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d224c | 2 |
| expr_5 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7d224c | 3 |
| expr_7 | ExprNode | None (ram, 0x7d2308, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d224c | 4 |
| expr_9 | ExprNode | (unique, 0x100000da, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x7d224c | 5 |
| expr_11 | ExprNode | (unique, 0x100000e3, 2) (ram, 0xd18350, 2), (unique, 0x100000e3, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x7d2264 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7d2264 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2264 | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d2264 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7d2268 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2268 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x5a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d226c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000155, 1), (const, 0x7, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d226c | 13 |
| expr_27 | ExprNode | (unique, 0x10000155, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2270 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7d2274 | 15 |
| expr_31 | ExprNode | None (ram, 0x7d2304, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7d2278 | 16 |
| expr_33 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2278 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d2278 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7d227c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d227c | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d227c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x7d2280 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2280 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7d2284 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2284 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x7d2288 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2288 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2288 | 28 |
| expr_57 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000e3, 2), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d228c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7d228c | 30 |
| expr_61 | ExprNode | None (ram, 0x7d2304, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2290 | 31 |
| expr_63 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7d2290 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d2290 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000156, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2294 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d2298 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d229c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7d22a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x7d2304, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7d22a4 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d22a4 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d22ac | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x7d22b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7d2304, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7d22b4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d22b4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000082, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d22b4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7d22b8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d22b8 | 46 |
| expr_93 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d22b8 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d22bc | 48 |
| expr_97 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d22bc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d22c0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d22c4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7d22c8 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d22c8 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d22c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000145, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d22c8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d22c8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7d22cc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7d22cc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d22cc | 59 |
| expr_119 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d22cc | 60 |
| expr_121 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d22cc | 61 |
| expr_123 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d22cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d22cc | 63 |
| expr_127 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d22cc | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000105, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7d22d0 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d22d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d22d0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d22d0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d22d4 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d22d8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d22dc | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d22e0 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d22e0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7d22e4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d22e8 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d22ec | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d22ec | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d22f0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d22f4 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7d22f8 | 80 |
| expr_161 | ExprNode | None (ram, 0x7d2304, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | store | 0x7d22fc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d22fc | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xec, 4) | — | — |
| stmt_166 | StmtNode | store | 0x7d2300 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48400, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d2300 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xee, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d2308 | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000e3, 2) | — | — |
| stmt_172 | StmtNode | return | 0x7d2324 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d2324 | 87 |
| expr_175 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2234 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 1 | 0x7d2234 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7d224c | (unique, 0x100000e2, 1) = int_notequal((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 1) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7d224c | if ((unique, 0x100000e2, 1)) goto (ram, 0x7d2308, 1) |  | (ram, 0x7d2308, 1), (unique, 0x100000e2, 1) | inferred |
| 4 | 0x7d224c | (unique, 0x100000da, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000da, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x7d224c | (unique, 0x100000e3, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000e3, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000e3, 2) | (ram, 0xd18350, 2), (unique, 0x100000e3, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x7d2264 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 7 | 0x7d2264 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x7d2264 | (unique, 0x10000052, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7d2264 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7d2268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7d2268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x5a, 8) | inferred |
| 12 | 0x7d226c | (unique, 0x24300, 1) = int_and((unique, 0x10000155, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000155, 1), (const, 0x7, 1) | inferred |
| 13 | 0x7d226c | (unique, 0x10000155, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000155, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7d2270 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 15 | 0x7d2274 | if ((register, 0x108, 1)) goto (ram, 0x7d2304, 1) |  | (ram, 0x7d2304, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7d2278 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x7d2278 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x7d2278 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 19 | 0x7d227c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x7d227c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 21 | 0x7d227c | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7d2280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 23 | 0x7d2280 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7d2284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7d2284 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7d2288 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 27 | 0x7d2288 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 28 | 0x7d2288 | (ram, 0xd18350, 2) = indirect((unique, 0x100000e3, 2), (const, 0x62, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000e3, 2), (const, 0x62, 4) | inferred |
| 29 | 0x7d228c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7d228c | if ((unique, 0x31600, 1)) goto (ram, 0x7d2304, 1) |  | (ram, 0x7d2304, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7d2290 | (unique, 0x10000156, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 32 | 0x7d2290 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x7d2290 | (unique, 0xbe00, 8) = cast((unique, 0x10000156, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000156, 8) | inferred |
| 34 | 0x7d2294 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 35 | 0x7d2298 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 36 | 0x7d229c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 37 | 0x7d22a0 | if ((register, 0x108, 1)) goto (ram, 0x7d2304, 1) |  | (ram, 0x7d2304, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7d22a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x7d22a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 40 | 0x7d22ac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 41 | 0x7d22b0 | if ((register, 0x108, 1)) goto (ram, 0x7d2304, 1) |  | (ram, 0x7d2304, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7d22b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7d22b4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7d22b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x18, 8) | inferred |
| 45 | 0x7d22b8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 46 | 0x7d22b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x8b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x8b, 4) | inferred |
| 47 | 0x7d22b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 48 | 0x7d22bc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7d22bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7d22c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 51 | 0x7d22c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7d22c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7d22c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000145, 8), (unique, 0x1000014d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | inferred |
| 54 | 0x7d22c8 | (unique, 0x10000145, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000145, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7d22c8 | (unique, 0x1000014d, 8) = copy((unique, 0x1000015e, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000015e, 8) | inferred |
| 56 | 0x7d22c8 | (unique, 0x1000015e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x7d22cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 58 | 0x7d22cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x7d22cc | (unique, 0x100000b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7d22cc | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7d22cc | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7d22cc | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7d22cc | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7d22cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000105, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7d22d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7d22d0 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7d22d0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7d22d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7d22d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x7d22d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x7d22dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x7d22e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7d22e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x7d22e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 75 | 0x7d22e8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x7d22ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x7d22ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7d22f0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x7d22f4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x7d22f8 | if ((register, 0x100, 1)) goto (ram, 0x7d2304, 1) |  | (ram, 0x7d2304, 1), (register, 0x100, 1) | inferred |
| 81 | 0x7d22fc | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 82 | 0x7d22fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xec, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xec, 4) | inferred |
| 83 | 0x7d2300 | *((register, 0x4010, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48400, 8) | exact |
| 84 | 0x7d2300 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xee, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xee, 4) | inferred |
| 85 | 0x7d2308 | (ram, 0xd18350, 2) = copy((unique, 0x100000e3, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000e3, 2) | inferred |
| 86 | 0x7d2324 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x7d2324 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2214\n0x7d224c"]
    BB1["Block 1\n0x7d224c\n0x7d224c"]
    BB2["Block 2\n0x7d2264\n0x7d2274"]
    BB3["Block 3\n0x7d2278\n0x7d228c"]
    BB4["Block 4\n0x7d2290\n0x7d22a0"]
    BB5["Block 5\n0x7d22a4\n0x7d22b0"]
    BB6["Block 6\n0x7d22b4\n0x7d22c8"]
    BB7["Block 7\n0x7d22c8\n0x7d22c8"]
    BB8["Block 8\n0x7d22c8\n0x7d22f8"]
    BB9["Block 9\n0x7d22fc\n0x7d2300"]
    BB10["Block 10\n0x7d2308\n0x7d2324"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2214 | 0x7d224c | 0 | 1 |
| 1 | 0x7d224c | 0x7d224c | 7 | 2 |
| 2 | 0x7d2264 | 0x7d2274 | 1 | 2 |
| 3 | 0x7d2278 | 0x7d228c | 1 | 2 |
| 4 | 0x7d2290 | 0x7d22a0 | 1 | 2 |
| 5 | 0x7d22a4 | 0x7d22b0 | 1 | 2 |
| 6 | 0x7d22b4 | 0x7d22c8 | 1 | 2 |
| 7 | 0x7d22c8 | 0x7d22c8 | 1 | 1 |
| 8 | 0x7d22c8 | 0x7d22f8 | 2 | 2 |
| 9 | 0x7d22fc | 0x7d2300 | 1 | 1 |
| 10 | 0x7d2308 | 0x7d2324 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2214\n0x7d224f"]
    BB1["Block 1\n0x7d2250\n0x7d2263"]
    BB2["Block 2\n0x7d2264\n0x7d2277"]
    BB3["Block 3\n0x7d2278\n0x7d228f"]
    BB4["Block 4\n0x7d2290\n0x7d22a3"]
    BB5["Block 5\n0x7d22a4\n0x7d22b3"]
    BB6["Block 6\n0x7d22b4\n0x7d22fb"]
    BB7["Block 7\n0x7d22fc\n0x7d2303"]
    BB8["Block 8\n0x7d2304\n0x7d2307"]
    BB9["Block 9\n0x7d2308\n0x7d2327"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2214 | 0x7d224f | 15 |
| 1 | 0x7d2250 | 0x7d2263 | 5 |
| 2 | 0x7d2264 | 0x7d2277 | 5 |
| 3 | 0x7d2278 | 0x7d228f | 6 |
| 4 | 0x7d2290 | 0x7d22a3 | 5 |
| 5 | 0x7d22a4 | 0x7d22b3 | 4 |
| 6 | 0x7d22b4 | 0x7d22fb | 18 |
| 7 | 0x7d22fc | 0x7d2303 | 2 |
| 8 | 0x7d2304 | 0x7d2307 | 1 |
| 9 | 0x7d2308 | 0x7d2327 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 1 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsZ | float |
| parameter | list | CPtrList * |
| parameter | ppNearestGlassEnt | CEntity * * |
| parameter | pClosestDist | float * |
| parameter | CoorsY | float |
| parameter | CoorsX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindWindowSectorList["FindWindowSectorList"]
    None_callee[""]
    FindWindowSectorList --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7d2288` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865b8` | — | — | INDIRECTION | No | Yes |
| `0x90a668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGlass::FindWindowSectorList | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

