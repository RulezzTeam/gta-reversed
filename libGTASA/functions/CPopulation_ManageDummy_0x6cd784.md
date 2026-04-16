# Function: `ManageDummy`

> **Qualified Name:** `CPopulation::ManageDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd784` |
| **Signature** | `void ManageDummy(CDummy * pDummy, CVector * vecCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6cd784` .. `0x6cd843` |

## Function Metadata

**Comment:**

Population.cpp:536
DWARF DIE: e40eee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd784
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ManageDummy(CDummy * pDummy, CVector * vecCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertToRealObject @ 0x6cd844 | CPopulation
 * TYPE: eVisibleArea | eVisibleArea
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CDummy * | CDummy
 * TYPE: CVector * | CVector
 */

/* Population.cpp:536
   DWARF DIE: e40eee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopulation::ManageDummy(CDummy *pDummy,CVector *vecCentre)

{
  CSimpleTransform *pCVar1;
  eVisibleArea eVar2;
  uint uVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
  eVar2 = (eVisibleArea)(pDummy->super_CEntity).m_areaCode;
  if (((eVar2 == AREA_EVERYWHERE) || (CGame::currArea == eVar2)) &&
     (*(char *)&(pDummy->super_CEntity).m_nFlags < '\0')) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CDummyObject * pDummyObject@[???]
                       Unresolved local var: CVector vecTargetObject@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pDummy->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = &(pDummy->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline float FindDummyDistForModel(Int32 ModelIndex) */
    fVar5 = (pCVar1->m_translate).super_RwV3d.x - (vecCentre->super_RwV3d).x;
    fVar7 = (pCVar1->m_translate).super_RwV3d.y - (vecCentre->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (pCVar1->m_translate).super_RwV3d.z - (vecCentre->super_RwV3d).z;
    fVar5 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6);
    uVar3 = (uint)(pDummy->super_CEntity).m_nModelIndex;
    if (MI_SAMSITE == uVar3) {
      if (fVar5 < 750.0) {
LAB_006cd840:
        ConvertToRealObject((CDummyObject *)pDummy);
        return;
      }
    }
    else if (fVar5 < *(float *)(&DAT_0085dba8 + (ulong)(MI_SAMSITE2 == uVar3) * 4))
    goto LAB_006cd840;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6cd784` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6cd784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cd788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 4 | `0x6cd788` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6cd78c` | **CBRANCH** | `` | `(ram, 0x6cd7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6cd79c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 7 | `0x6cd7a0` | **CBRANCH** | `` | `(ram, 0x6cd814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6cd7a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 9 | `0x6cd7a4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6cd7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6cd7a4` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 12 | `0x6cd7a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 13 | `0x6cd7a8` | **CBRANCH** | `` | `(ram, 0x6cd814, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6cd7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6cd7ac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6cd7ac` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6cd7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6cd7b0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cd7b0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6cd7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cd7b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 22 | `0x6cd7b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x6cd7b4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cd7b4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6cd7b4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6cd7b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6cd7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6cd7bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6cd7c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6cd7c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000183, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6cd7c0` | **COPY** | `(unique, 0x10000183, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x6cd7c0` | **COPY** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000019b, 8)` | Direct copy/assignment of a value |
| 33 | `0x6cd7c0` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x6cd7c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 35 | `0x6cd7c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x6cd7c4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6cd7c4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6cd7c4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6cd7c4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6cd7c4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6cd7c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6cd7cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 43 | `0x6cd7d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6cd7d0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6cd7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6cd7d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 47 | `0x6cd7d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6cd7d8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6cd7d8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6cd7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6cd7dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x6cd7dc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6cd7dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6cd7e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 55 | `0x6cd7e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x6cd7ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x6cd7ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x6cd7f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x6cd7f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x6cd7f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 61 | `0x6cd7fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 62 | `0x6cd7fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x6cd7fc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6cd800` | **CBRANCH** | `` | `(ram, 0x6cd818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6cd80c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point less-than |
| 66 | `0x6cd810` | **CBRANCH** | `` | `(ram, 0x6cd840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6cd814` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x6cd814` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 69 | `0x6cd814` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 70 | `0x6cd814` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 71 | `0x6cd824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 72 | `0x6cd824` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6cd82c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x6cd834` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 75 | `0x6cd834` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000033, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6cd834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 77 | `0x6cd834` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x85dba8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6cd834` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 79 | `0x6cd838` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 80 | `0x6cd83c` | **CBRANCH** | `` | `(ram, 0x6cd814, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6cd840` | **CALL** | `` | `(ram, 0x6cd844, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 82 | `0x6cd840` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x6cd840` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cd840` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 85 | `0x6cd840` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cd840` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 87 | `0x6cd840` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6cd840` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 89 | `0x6cd840` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar2 | (register, 0x4040, 4) | ? | — | 8 | 325 | 317 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 263 | 453 | 190 |
| pCVar1 | (unique, 0x10000183, 8) | ? | — | 263 | 477 | 214 |
| pCVar1 | (unique, 0x1000018b, 8) | ? | — | 263 | 478 | 215 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 40 | 447 | 407 |
| uVar3 | (register, 0x4040, 4) | ? | — | 147 | 332 | 185 |
| fVar6 | (register, 0x5020, 4) | ? | — | 126 | 136 | 10 |
| pDummy | (register, 0x4000, 8) | ? | — | 436 | 482 | 46 |
| fVar5 | (register, 0x5000, 4) | ? | — | 94 | 131 | 37 |
| fVar5 | (register, 0x5000, 4) | ? | — | 138 | 411 | 273 |
| fVar7 | (register, 0x5040, 4) | ? | — | 105 | 121 | 16 |
| vecCentre | (register, 0x4008, 8) | ? | — | 444 | 451 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummy * | 1 |
| vecCentre | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6cd7c0 | PTRSUB@0x6cd7c4, PTRSUB@0x6cd7c4, PTRSUB@0x6cd7d8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 38

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd784 | — |
| block_1 | BlockNode | B1 | 0x6cd790 | — |
| block_2 | BlockNode | B2 | 0x6cd7a4 | — |
| block_3 | BlockNode | B3 | 0x6cd7ac | — |
| block_4 | BlockNode | B4 | 0x6cd7c0 | — |
| block_5 | BlockNode | B5 | 0x6cd7c0 | — |
| block_6 | BlockNode | B6 | 0x6cd818 | — |
| block_7 | BlockNode | B7 | 0x6cd804 | — |
| block_8 | BlockNode | B8 | 0x6cd840 | — |
| block_9 | BlockNode | B9 | 0x6cd814 | — |
| stmt_0 | StmtNode | load | 0x6cd784 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd784 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cd784 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x4b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cd788 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cd788 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6cd78c | 5 |
| expr_11 | ExprNode | None (ram, 0x6cd7a4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cd79c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6cd7a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6cd814, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6cd7a4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cd7a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cd7a4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cd7a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000193, 8) (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cd7a8 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6cd7a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6cd814, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6cd7ac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cd7ac | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cd7ac | 16 |
| expr_33 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cd7ac | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cd7b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cd7b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cd7b0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6cd7b4 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6cd7b4 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cd7b4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cd7b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cd7b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cd7b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cd7b8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cd7bc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6cd7c0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cd7c0 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cd7c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cd7c0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cd7c0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6cd7c4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6cd7c4 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd7c4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cd7c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cd7c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cd7c4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cd7c4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd7c4 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cd7cc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6cd7d0 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cd7d0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cd7d0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cd7d4 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6cd7d8 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cd7d8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cd7d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cd7d8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6cd7dc | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cd7dc | 52 |
| expr_105 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cd7dc | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d3, 8), (const, 0x32, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cd7e4 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cd7e8 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cd7ec | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cd7ec | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cd7f4 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cd7f4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cd7f8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cd7fc | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cd7fc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cd7fc | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ac, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x6cd800 | 64 |
| expr_129 | ExprNode | None (ram, 0x6cd818, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cd80c | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6cd810 | 66 |
| expr_133 | ExprNode | None (ram, 0x6cd840, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | return | 0x6cd814 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cd814 | 68 |
| expr_137 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cd814 | 69 |
| expr_139 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cd814 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cd824 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cd824 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ae, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cd82c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cd834 | 74 |
| expr_149 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cd834 | 75 |
| expr_151 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000033, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_152 | StmtNode | load | 0x6cd834 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cd834 | 77 |
| expr_155 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x85dba8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cd834 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cd838 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6cd83c | 80 |
| expr_161 | ExprNode | None (ram, 0x6cd814, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6cd840 | 81 |
| expr_163 | ExprNode | None (ram, 0x6cd844, 8), (unique, 0x100001ab, 8) | — | — |
| stmt_164 | StmtNode | return | 0x6cd840 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cd840 | 83 |
| expr_167 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cd840 | 84 |
| expr_169 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cd840 | 85 |
| expr_171 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cd840 | 86 |
| expr_173 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cd840 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cd840 | 88 |
| expr_177 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cd840 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6cd784 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6cd784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x4b, 8) | inferred |
| 3 | 0x6cd788 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 4 | 0x6cd788 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x6cd78c | if ((register, 0x108, 1)) goto (ram, 0x6cd7a4, 1) |  | (ram, 0x6cd7a4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6cd79c | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x6cd7a0 | if ((register, 0x108, 1)) goto (ram, 0x6cd814, 1) |  | (ram, 0x6cd814, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6cd7a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 9 | 0x6cd7a4 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6cd7a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6cd7a4 | (unique, 0x10000193, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000193, 8) | (unique, 0xbc00, 8) | inferred |
| 12 | 0x6cd7a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x6cd7a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cd814, 1) |  | (ram, 0x6cd814, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6cd7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6cd7ac | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6cd7ac | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6cd7ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6cd7b0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6cd7b0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6cd7b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6cd7b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 22 | 0x6cd7b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x6cd7b4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6cd7b4 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6cd7b4 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6cd7b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6cd7b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x6cd7bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6cd7c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6cd7c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000183, 8), (unique, 0x1000018b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | inferred |
| 31 | 0x6cd7c0 | (unique, 0x10000183, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000183, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6cd7c0 | (unique, 0x1000018b, 8) = copy((unique, 0x1000019b, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000019b, 8) | inferred |
| 33 | 0x6cd7c0 | (unique, 0x1000019b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019b, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6cd7c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 35 | 0x6cd7c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x6cd7c4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6cd7c4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6cd7c4 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6cd7c4 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6cd7c4 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6cd7c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6cd7cc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x6cd7d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6cd7d0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6cd7d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6cd7d4 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x6cd7d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6cd7d8 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6cd7d8 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6cd7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6cd7dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x6cd7dc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6cd7dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d3, 8), (const, 0x32, 8) | inferred |
| 54 | 0x6cd7e4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x6cd7e8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x6cd7ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x6cd7ec | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x6cd7f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x6cd7f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x6cd7f8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x6cd7fc | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x6cd7fc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 63 | 0x6cd7fc | (register, 0x4048, 4) = int_zext((ram, 0x9862ac, 2)) | (register, 0x4048, 4) | (ram, 0x9862ac, 2) | inferred |
| 64 | 0x6cd800 | if ((register, 0x108, 1)) goto (ram, 0x6cd818, 1) |  | (ram, 0x6cd818, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6cd80c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 66 | 0x6cd810 | if ((register, 0x100, 1)) goto (ram, 0x6cd840, 1) |  | (ram, 0x6cd840, 1), (register, 0x100, 1) | inferred |
| 67 | 0x6cd814 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x6cd814 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 69 | 0x6cd814 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 70 | 0x6cd814 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 71 | 0x6cd824 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x6cd824 | (register, 0x4048, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4048, 4) | (ram, 0x9862ae, 2) | inferred |
| 73 | 0x6cd82c | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 74 | 0x6cd834 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6cd834 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000033, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000033, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 76 | 0x6cd834 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 77 | 0x6cd834 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x85dba8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x85dba8, 8) | inferred |
| 78 | 0x6cd834 | (unique, 0x100001a3, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1a5600, 8) | inferred |
| 79 | 0x6cd838 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x6cd83c | if ((register, 0x100, 1)) goto (ram, 0x6cd814, 1) |  | (ram, 0x6cd814, 1), (register, 0x100, 1) | inferred |
| 81 | 0x6cd840 | (ram, 0x6cd844, 8)((unique, 0x100001ab, 8)) |  | (ram, 0x6cd844, 8), (unique, 0x100001ab, 8) | inferred |
| 82 | 0x6cd840 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x6cd840 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xb1, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xb1, 4) | inferred |
| 84 | 0x6cd840 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 85 | 0x6cd840 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xb1, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xb1, 4) | inferred |
| 86 | 0x6cd840 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 87 | 0x6cd840 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb1, 4) | inferred |
| 88 | 0x6cd840 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 89 | 0x6cd840 | (unique, 0x100001ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd784\n0x6cd78c"]
    BB1["Block 1\n0x6cd790\n0x6cd7a0"]
    BB2["Block 2\n0x6cd7a4\n0x6cd7a8"]
    BB3["Block 3\n0x6cd7ac\n0x6cd7c0"]
    BB4["Block 4\n0x6cd7c0\n0x6cd7c0"]
    BB5["Block 5\n0x6cd7c0\n0x6cd800"]
    BB6["Block 6\n0x6cd818\n0x6cd83c"]
    BB7["Block 7\n0x6cd804\n0x6cd810"]
    BB8["Block 8\n0x6cd840\n0x6cd840"]
    BB9["Block 9\n0x6cd814\n0x6cd814"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd784 | 0x6cd78c | 0 | 2 |
| 1 | 0x6cd790 | 0x6cd7a0 | 1 | 2 |
| 2 | 0x6cd7a4 | 0x6cd7a8 | 2 | 2 |
| 3 | 0x6cd7ac | 0x6cd7c0 | 1 | 2 |
| 4 | 0x6cd7c0 | 0x6cd7c0 | 1 | 1 |
| 5 | 0x6cd7c0 | 0x6cd800 | 2 | 2 |
| 6 | 0x6cd818 | 0x6cd83c | 1 | 2 |
| 7 | 0x6cd804 | 0x6cd810 | 1 | 2 |
| 8 | 0x6cd840 | 0x6cd840 | 2 | 0 |
| 9 | 0x6cd814 | 0x6cd814 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd784\n0x6cd78f"]
    BB1["Block 1\n0x6cd790\n0x6cd7a3"]
    BB2["Block 2\n0x6cd7a4\n0x6cd7ab"]
    BB3["Block 3\n0x6cd7ac\n0x6cd803"]
    BB4["Block 4\n0x6cd804\n0x6cd813"]
    BB5["Block 5\n0x6cd814\n0x6cd817"]
    BB6["Block 6\n0x6cd818\n0x6cd83f"]
    BB7["Block 7\n0x6cd840\n0x6cd843"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd784 | 0x6cd78f | 3 |
| 1 | 0x6cd790 | 0x6cd7a3 | 5 |
| 2 | 0x6cd7a4 | 0x6cd7ab | 2 |
| 3 | 0x6cd7ac | 0x6cd803 | 22 |
| 4 | 0x6cd804 | 0x6cd813 | 4 |
| 5 | 0x6cd814 | 0x6cd817 | 1 |
| 6 | 0x6cd818 | 0x6cd83f | 10 |
| 7 | 0x6cd840 | 0x6cd843 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDummy | CDummy * |
| parameter | vecCentre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6cd844, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageDummy["ManageDummy"]
    ConvertToRealObject_callee["ConvertToRealObject"]
    ManageDummy -->|"call"| ConvertToRealObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` | `0x6cd840` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3b8` | — | — | INDIRECTION | No | Yes |
| `0x8e86d8` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

