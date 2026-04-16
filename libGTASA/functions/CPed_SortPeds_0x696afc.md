# Function: `SortPeds`

> **Qualified Name:** `CPed::SortPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696afc` |
| **Signature** | `void SortPeds(CPed * this, CPed * * apPeds, int32 nStartIndex, int32 nEndIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x696afc` .. `0x696cab` |

## Function Metadata

**Comment:**

Ped.cpp:1517
DWARF DIE: d5097e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SortPeds(CPed * this, CPed * * apPeds, int32 nStartIndex, int32 nEndIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x696afc
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SortPeds(CPed * this, CPed * * apPeds, int32 nStartIndex, int32 nEndIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SortPeds @ 0x696afc | CPed
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1517
   DWARF DIE: d5097e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SortPeds(CPed * this, CPed * * apPeds, int32 nStartIndex, int32
   nEndIndex) */

void __thiscall CPed::SortPeds(CPed *this,CPed **apPeds,int32 nStartIndex,int32 nEndIndex)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  int nEndIndex_00;
  CMatrix *pCVar5;
  CPed **ppCVar6;
  CPed *pCVar7;
  CPed **ppCVar8;
  CMatrix *pCVar9;
  CPed *pCVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (nEndIndex <= nStartIndex) {
    return;
  }
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
LAB_00696b30:
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  iVar11 = nStartIndex + nEndIndex;
  pCVar3 = pCVar1;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar5->tx;
  }
  if (iVar11 < 0) {
    iVar11 = iVar11 + 1;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (apPeds[iVar11 >> 1]->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(apPeds[iVar11 >> 1]->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  fVar14 = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  fVar13 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar15 = (pCVar3->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float Sqrt(float f) */
  fVar13 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
  iVar4 = nEndIndex;
  iVar11 = nStartIndex;
  do {
    pCVar3 = pCVar1;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar14 = (pCVar3->m_translate).super_RwV3d.x;
    fVar15 = (pCVar3->m_translate).super_RwV3d.y;
    fVar16 = (pCVar3->m_translate).super_RwV3d.z;
    ppCVar8 = apPeds + iVar11;
    do {
      iVar12 = iVar11;
      ppCVar6 = ppCVar8;
      pCVar7 = *ppCVar6;
      iVar11 = iVar12 + 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar18 = fVar15 - (pCVar3->m_translate).super_RwV3d.y;
      fVar17 = fVar14 - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar19 = fVar16 - (pCVar3->m_translate).super_RwV3d.z;
      ppCVar8 = ppCVar6 + 1;
    } while (SQRT(fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19) < fVar13);
    ppCVar8 = apPeds + (long)iVar4 + 1;
    do {
      nEndIndex_00 = iVar4;
      ppCVar8 = ppCVar8 + -1;
      pCVar10 = *ppCVar8;
      iVar4 = nEndIndex_00 + -1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar18 = fVar15 - (pCVar3->m_translate).super_RwV3d.y;
      fVar17 = fVar14 - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar19 = fVar16 - (pCVar3->m_translate).super_RwV3d.z;
    } while (fVar13 < SQRT(fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19));
    if (nEndIndex_00 < iVar12) {
      iVar4 = nEndIndex_00;
      iVar11 = iVar12;
      if (nEndIndex_00 < iVar12) break;
    }
    else {
                    /* Begin: lexical_block_0_11
                       Unresolved local var: CPed * pTempPed@[???] */
      *ppCVar6 = pCVar10;
      *ppCVar8 = pCVar7;
      nEndIndex_00 = iVar4;
      iVar12 = iVar11;
      if (iVar4 < iVar11) break;
    }
    pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  } while( true );
  SortPeds(this,apPeds,nStartIndex,nEndIndex_00);
  nStartIndex = iVar12;
  if (nEndIndex <= iVar12) {
    return;
  }
  goto LAB_00696b30;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x696b20` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 1 | `0x696b20` | **CBRANCH** | `` | `(ram, 0x696c98, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x696b24` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x696b24` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x696b24` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x696b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x696b2c` | **COPY** | `(unique, 0x10000552, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 7 | `0x696b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x696b30` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000556, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x696b30` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x696b30` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x696b30` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x696b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x696b34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x4018, 4)` | Integer addition |
| 14 | `0x696b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x696b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x696b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x696b44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050a, 8), (unique, 0x10000512, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x696b44` | **COPY** | `(unique, 0x1000050a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x696b44` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x1000056a, 8)` | Direct copy/assignment of a value |
| 20 | `0x696b44` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x696b48` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x696b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 23 | `0x696b4c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x696b4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x696b50` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x696b54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x696b54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x696b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x696b58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 30 | `0x696b58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x696b58` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x696b58` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x696b58` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x696b58` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x696b58` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x696b58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x696b5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x696b5c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x696b5c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x696b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x696b60` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x696b60` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x696b60` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x696b60` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x696b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x696b64` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x696b64` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x696b64` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x696b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x696b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x696b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x696b70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x696b70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004fa, 8), (unique, 0x10000502, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x696b70` | **COPY** | `(unique, 0x100004fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x696b70` | **COPY** | `(unique, 0x10000502, 8)` | `(unique, 0x10000572, 8)` | Direct copy/assignment of a value |
| 56 | `0x696b70` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x696b74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8)` | Load value from memory address |
| 58 | `0x696b74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x696b74` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x696b74` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x696b74` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x696b74` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x696b74` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x696b74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x696b78` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x696b78` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x696b78` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x696b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x696b7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 70 | `0x696b80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x696b84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x696b88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 73 | `0x696b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x696b8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x696b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x696b90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x696b94` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 78 | `0x696b98` | **BRANCH** | `` | `(ram, 0x696ba0, 1)` | Unconditional jump to target address |
| 79 | `0x696b98` | **COPY** | `(unique, 0x10000532, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 80 | `0x696b98` | **COPY** | `(unique, 0x1000055a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 81 | `0x696b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x696b9c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000546, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x696b9c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000054a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x696b9c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x696b9c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x696b9c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x696b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x696ba0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x696ba0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000532, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x696ba0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000055a, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x696ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x696ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x696ba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x696ba8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ea, 8), (unique, 0x100004f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x696ba8` | **COPY** | `(unique, 0x100004ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x696ba8` | **COPY** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000057a, 8)` | Direct copy/assignment of a value |
| 97 | `0x696ba8` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x696bac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 99 | `0x696bac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x696bac` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x696bac` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x696bac` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x696bac` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x696bac` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x696bac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x696bb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x696bb0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x696bb0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x696bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x696bb4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x696bb4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x696bb4` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 113 | `0x696bb4` | **COPY** | `(unique, 0x1000055e, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 114 | `0x696bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 115 | `0x696bb8` | **MULTIEQUAL** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000051a, 8), (unique, 0x10000522, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x696bb8` | **MULTIEQUAL** | `(unique, 0x10000566, 4)` | `(unique, 0x1000055e, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x696bb8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x696bb8` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000052a, 8)` | Direct copy/assignment of a value |
| 119 | `0x696bb8` | **COPY** | `(register, 0x40c0, 4)` | `(unique, 0x10000566, 4)` | Direct copy/assignment of a value |
| 120 | `0x696bbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x696bc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x696bc0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x696bc0` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x696bc0` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x696bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x696bc4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x696bc4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x696bc4` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x696bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x696bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x696bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x696bd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x696bd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004da, 8), (unique, 0x100004e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x696bd0` | **COPY** | `(unique, 0x100004da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x696bd0` | **COPY** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000582, 8)` | Direct copy/assignment of a value |
| 136 | `0x696bd0` | **CAST** | `(unique, 0x10000582, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x696bd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 138 | `0x696bd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 139 | `0x696bd4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x696bd4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x696bd4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x696bd4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x696bd4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x696bd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000312, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x696bd8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x696bd8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x696bd8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x696bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000322, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x696bdc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 150 | `0x696be0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 151 | `0x696be4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 152 | `0x696be8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 153 | `0x696bec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 154 | `0x696bec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x696bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 156 | `0x696bf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x696bf4` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 158 | `0x696bf8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 159 | `0x696bfc` | **CBRANCH** | `` | `(ram, 0x696bb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x696bfc` | **COPY** | `(unique, 0x10000522, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 161 | `0x696bfc` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 162 | `0x696c00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x696c00` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x696c00` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x696c00` | **COPY** | `(unique, 0x10000536, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 166 | `0x696c04` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 167 | `0x696c04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x22800, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x696c04` | **MULTIEQUAL** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000536, 4), (unique, 0x1000053a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x696c04` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x696c04` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x1000053e, 4)` | Direct copy/assignment of a value |
| 171 | `0x696c08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x696c0c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x696c0c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x696c0c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x696c0c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x696c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x696c10` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x696c10` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x696c10` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x696c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x696c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x696c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x696c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x696c1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ca, 8), (unique, 0x100004d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x696c1c` | **COPY** | `(unique, 0x100004ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 186 | `0x696c1c` | **COPY** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000058a, 8)` | Direct copy/assignment of a value |
| 187 | `0x696c1c` | **CAST** | `(unique, 0x1000058a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x696c20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 189 | `0x696c20` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x696c20` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x696c20` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x696c20` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x696c20` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x696c20` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x696c20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x696c24` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x696c24` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x696c24` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x696c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x696c28` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 201 | `0x696c2c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 202 | `0x696c30` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 203 | `0x696c34` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 204 | `0x696c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 205 | `0x696c38` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x696c3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 207 | `0x696c3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x696c40` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 209 | `0x696c44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 210 | `0x696c48` | **CBRANCH** | `` | `(ram, 0x696c04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x696c48` | **COPY** | `(unique, 0x1000053a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 212 | `0x696c58` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 213 | `0x696c58` | **CBRANCH** | `` | `(ram, 0x696c70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x696c68` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 215 | `0x696c68` | **CBRANCH** | `` | `(ram, 0x696b9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x696c68` | **COPY** | `(unique, 0x10000546, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 217 | `0x696c68` | **COPY** | `(unique, 0x1000054a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 218 | `0x696c70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4058, 8)` | Store value to memory address |
| 219 | `0x696c74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 8)` | Store value to memory address |
| 220 | `0x696c7c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 221 | `0x696c7c` | **CBRANCH** | `` | `(ram, 0x696b9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x696c7c` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 223 | `0x696c7c` | **COPY** | `(unique, 0x1000054e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 224 | `0x696c80` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000542, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x696c80` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000054e, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x696c88` | **CALL** | `` | `(ram, 0x696afc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 227 | `0x696c94` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 228 | `0x696c94` | **CBRANCH** | `` | `(ram, 0x696b30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x696c94` | **COPY** | `(unique, 0x10000556, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 230 | `0x696ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x696ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5040, 4) | ? | — | 195 | 202 | 7 |
| fVar15 | (register, 0x5040, 4) | ? | — | 238 | 422 | 184 |
| fVar16 | (register, 0x5060, 4) | ? | — | 244 | 437 | 193 |
| fVar17 | (register, 0x5080, 4) | ? | — | 322 | 337 | 15 |
| fVar17 | (register, 0x5080, 4) | ? | — | 427 | 442 | 15 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 317 | 327 | 10 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 422 | 432 | 10 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 332 | 339 | 7 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 437 | 444 | 7 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 261 | 1205 | 944 |
| ppCVar8 | (unique, 0x22800, 8) | ? | — | 856 | 1214 | 358 |
| ppCVar8 | (unique, 0x1000051a, 8) | ? | — | 839 | 1322 | 483 |
| ppCVar8 | (unique, 0x10000522, 8) | ? | — | 839 | 1323 | 484 |
| ppCVar8 | (unique, 0x1000052a, 8) | ? | — | 839 | 1324 | 485 |
| ppCVar8 | (register, 0x4050, 8) | ? | — | 856 | 1215 | 359 |
| ppCVar8 | (register, 0x4050, 8) | ? | — | 371 | 1215 | 844 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 133 | 1187 | 1054 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 371 | 1218 | 847 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 265 | 1337 | 1072 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 65 | 668 | 603 |
| iVar11 | (unique, 0x34700, 4) | ? | — | 107 | 668 | 561 |
| iVar11 | (unique, 0x34700, 4) | ? | — | 105 | 668 | 563 |
| iVar11 | (unique, 0x1000054a, 4) | ? | — | 1125 | 1331 | 206 |
| iVar11 | (unique, 0x1000055a, 4) | ? | — | 1128 | 1335 | 207 |
| iVar11 | (unique, 0x1000055e, 4) | ? | — | 1129 | 1336 | 207 |
| iVar11 | (unique, 0x10000562, 4) | ? | — | 1129 | 1337 | 208 |
| iVar11 | (unique, 0x10000566, 4) | ? | — | 1129 | 1338 | 209 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 249 | 1336 | 1087 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 1125 | 1128 | 3 |
| iVar12 | (unique, 0x1000054e, 4) | ? | — | 1126 | 1332 | 206 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 515 | 1334 | 819 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 265 | 1338 | 1073 |
| fVar13 | (register, 0x5000, 4) | ? | — | 185 | 200 | 15 |
| fVar13 | (register, 0x5000, 4) | ? | — | 204 | 1113 | 909 |
| fVar14 | (register, 0x5020, 4) | ? | — | 180 | 190 | 10 |
| fVar14 | (register, 0x5020, 4) | ? | — | 232 | 427 | 195 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1302 | 1320 | 18 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 700 | 1191 | 491 |
| pCVar2 | (unique, 0x100004fa, 8) | ? | — | 700 | 1318 | 618 |
| pCVar2 | (unique, 0x10000502, 8) | ? | — | 700 | 1319 | 619 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 701 | 1181 | 480 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 699 | 1199 | 500 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 697 | 1211 | 514 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 692 | 1224 | 532 |
| pCVar3 | (unique, 0x100004ca, 8) | ? | — | 692 | 1312 | 620 |
| pCVar3 | (unique, 0x100004d2, 8) | ? | — | 692 | 1313 | 621 |
| pCVar3 | (unique, 0x100004da, 8) | ? | — | 697 | 1314 | 617 |
| pCVar3 | (unique, 0x100004e2, 8) | ? | — | 697 | 1315 | 618 |
| pCVar3 | (unique, 0x100004ea, 8) | ? | — | 699 | 1316 | 617 |
| pCVar3 | (unique, 0x100004f2, 8) | ? | — | 699 | 1317 | 618 |
| pCVar3 | (unique, 0x1000050a, 8) | ? | — | 701 | 1320 | 619 |
| pCVar3 | (unique, 0x10000512, 8) | ? | — | 701 | 1321 | 620 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 372 | 1329 | 957 |
| iVar4 | (unique, 0x10000532, 4) | ? | — | 1093 | 1325 | 232 |
| iVar4 | (unique, 0x10000536, 4) | ? | — | 1094 | 1326 | 232 |
| iVar4 | (unique, 0x1000053a, 4) | ? | — | 1094 | 1327 | 233 |
| iVar4 | (unique, 0x1000053e, 4) | ? | — | 1094 | 1328 | 234 |
| iVar4 | (unique, 0x10000546, 4) | ? | — | 1098 | 1330 | 232 |
| iVar4 | (register, 0x4018, 4) | ? | — | 360 | 1326 | 966 |
| iVar4 | (register, 0x4018, 4) | ? | — | 1093 | 1098 | 5 |
| nEndIndex_00 | (unique, 0x10000542, 4) | ? | — | 1096 | 1329 | 233 |
| nEndIndex_00 | (register, 0x4018, 4) | ? | — | 504 | 1096 | 592 |
| nEndIndex_00 | (register, 0x4018, 4) | ? | — | 372 | 1330 | 958 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 222 | 1195 | 973 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 61 | 1176 | 1115 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 545 | 838 | 293 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 270 | 1207 | 937 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 375 | 1220 | 845 |
| ppCVar6 | (register, 0x4040, 8) | ? | — | 261 | 1324 | 1063 |
| this | (register, 0x4000, 8) | ? | — | 504 | 1193 | 689 |
| apPeds | (register, 0x4008, 8) | ? | — | 504 | 1214 | 710 |
| nEndIndex | (register, 0x4018, 4) | ? | — | 43 | 1325 | 1282 |
| nStartIndex | (unique, 0x10000552, 4) | ? | — | 1127 | 1333 | 206 |
| nStartIndex | (unique, 0x10000556, 4) | ? | — | 1127 | 1334 | 207 |
| nStartIndex | (register, 0x4010, 4) | ? | — | 43 | 1333 | 1290 |
| nStartIndex | (register, 0x40c0, 4) | ? | — | 65 | 1335 | 1270 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| apPeds | CPed * * | 1 |
| nEndIndex | typedef int32 sdword | 1 |
| nStartIndex | typedef int32 sdword | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar8 | (unique, 0x1000052a, 8) | 0x696bb8 | COPY@0x696bb8 |
| ppCVar8 | (register, 0x4050, 8) | 0x696c04 | PTRADD@0x696c04 |
| iVar11 | (unique, 0x34700, 4) | 0x696b4c | INT_SRIGHT@0x696b50 |
| iVar11 | (unique, 0x10000566, 4) | 0x696bb8 | COPY@0x696bb8 |
| iVar11 | (register, 0x40c0, 4) | 0x696ba0 | INT_SEXT@0x696bb4, COPY@0x696bb4 |
| iVar11 | (register, 0x40c0, 4) | 0x696b9c | MULTIEQUAL@0x696ba0 |
| iVar12 | (register, 0x40c0, 4) | 0x696c80 | INT_SLESSEQUAL@0x696c94, COPY@0x696c94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x696b70 | PTRSUB@0x696b74, PTRSUB@0x696b74, PTRSUB@0x696b78 |
| pCVar3 | (unique, 0x3b500, 8) | 0x696b44 | PTRSUB@0x696b58, PTRSUB@0x696b58, PTRSUB@0x696b5c |
| pCVar3 | (unique, 0x3b500, 8) | 0x696ba8 | PTRSUB@0x696bac, PTRSUB@0x696bac, PTRSUB@0x696bb0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x696bd0 | PTRSUB@0x696bd4, PTRSUB@0x696bd4, PTRSUB@0x696bd8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x696c1c | PTRSUB@0x696c20, PTRSUB@0x696c20, PTRSUB@0x696c24 |
| iVar4 | (unique, 0x1000053e, 4) | 0x696c04 | COPY@0x696c04 |
| iVar4 | (register, 0x4018, 4) | 0x696ba0 | INT_SEXT@0x696c00, COPY@0x696c00 |
| iVar4 | (register, 0x4018, 4) | 0x696b9c | MULTIEQUAL@0x696ba0 |
| nEndIndex_00 | (register, 0x4018, 4) | 0x696c80 | CALL@0x696c88 |
| pCVar5 | (register, 0x4040, 8) | 0x696ba0 | PTRSUB@0x696ba0, INT_NOTEQUAL@0x696ba4 |
| nStartIndex | (register, 0x40c0, 4) | 0x696b30 | INT_ADD@0x696b34, COPY@0x696b98, CALL@0x696c88 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 217

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x696afc | — |
| block_1 | BlockNode | B1 | 0x696c98 | — |
| block_2 | BlockNode | B2 | 0x696b24 | — |
| block_3 | BlockNode | B3 | 0x696b30 | — |
| block_4 | BlockNode | B4 | 0x696b44 | — |
| block_5 | BlockNode | B5 | 0x696b44 | — |
| block_6 | BlockNode | B6 | 0x696b4c | — |
| block_7 | BlockNode | B7 | 0x696b4c | — |
| block_8 | BlockNode | B8 | 0x696b70 | — |
| block_9 | BlockNode | B9 | 0x696b70 | — |
| block_10 | BlockNode | B10 | 0x696ba0 | — |
| block_11 | BlockNode | B11 | 0x696ba8 | — |
| block_12 | BlockNode | B12 | 0x696ba8 | — |
| block_13 | BlockNode | B13 | 0x696bb8 | — |
| block_14 | BlockNode | B14 | 0x696bd0 | — |
| block_15 | BlockNode | B15 | 0x696bd0 | — |
| block_16 | BlockNode | B16 | 0x696c00 | — |
| block_17 | BlockNode | B17 | 0x696c04 | — |
| block_18 | BlockNode | B18 | 0x696c1c | — |
| block_19 | BlockNode | B19 | 0x696c1c | — |
| block_20 | BlockNode | B20 | 0x696c4c | — |
| block_21 | BlockNode | B21 | 0x696c70 | — |
| block_22 | BlockNode | B22 | 0x696c5c | — |
| block_23 | BlockNode | B23 | 0x696c80 | — |
| block_24 | BlockNode | B24 | 0x696c98 | — |
| block_25 | BlockNode | B25 | 0x696b9c | — |
| stmt_0 | StmtNode | assignment | 0x696b20 | 0 |
| expr_1 | ExprNode | (unique, 0x2200, 1) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x696b20 | 1 |
| expr_3 | ExprNode | None (ram, 0x696c98, 1), (unique, 0x2200, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x696b24 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x696b24 | 3 |
| expr_7 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x696b24 | 4 |
| expr_9 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x696b24 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x696b2c | 6 |
| expr_13 | ExprNode | (unique, 0x10000552, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | load | 0x696b30 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x696b30 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000552, 4), (unique, 0x10000556, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x696b30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x696b30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x696b30 | 11 |
| expr_23 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x696b30 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038a, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x696b34 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x696b3c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x696b40 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x696b44 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x696b44 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x696b44 | 18 |
| expr_37 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x696b44 | 19 |
| expr_39 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000056a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x696b44 | 20 |
| expr_41 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x696b48 | 21 |
| expr_43 | ExprNode | (register, 0x107, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x696b4c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x696b4c | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x696b4c | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x696b50 | 25 |
| expr_51 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x696b54 | 26 |
| expr_53 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_54 | StmtNode | load | 0x696b54 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x696b54 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x696b58 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_60 | StmtNode | load | 0x696b58 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x696b58 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x696b58 | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x696b58 | 33 |
| expr_67 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x696b58 | 34 |
| expr_69 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x696b58 | 35 |
| expr_71 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x696b58 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x696b5c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x696b5c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x696b5c | 39 |
| expr_79 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x696b5c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x696b60 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x696b60 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x696b60 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x696b60 | 44 |
| expr_89 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x696b60 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b2, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x696b64 | 46 |
| expr_93 | ExprNode | (unique, 0x100000da, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x696b64 | 47 |
| expr_95 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x696b64 | 48 |
| expr_97 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x696b64 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x696b68 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x696b6c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x696b70 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x696b70 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x696b70 | 54 |
| expr_109 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x696b70 | 55 |
| expr_111 | ExprNode | (unique, 0x10000502, 8) (unique, 0x10000572, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x696b70 | 56 |
| expr_113 | ExprNode | (unique, 0x10000572, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x696b74 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003d2, 8) | — | — |
| stmt_116 | StmtNode | load | 0x696b74 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x696b74 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x696b74 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x696b74 | 61 |
| expr_123 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x696b74 | 62 |
| expr_125 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x696b74 | 63 |
| expr_127 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x696b74 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x696b78 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x696b78 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x696b78 | 67 |
| expr_135 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x696b78 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x696b7c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x696b80 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x696b84 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x696b88 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x696b8c | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x696b8c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x696b90 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x696b90 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x696b94 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x696b98 | 78 |
| expr_157 | ExprNode | None (ram, 0x696ba0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x696b98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000532, 4) (register, 0x4018, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x696b98 | 80 |
| expr_161 | ExprNode | (unique, 0x1000055a, 4) (register, 0x40c0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x696b9c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x696b9c | 82 |
| expr_165 | ExprNode | (register, 0x4018, 4) (unique, 0x10000546, 4), (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x696b9c | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000054a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x696b9c | 84 |
| expr_169 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x696b9c | 85 |
| expr_171 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x696b9c | 86 |
| expr_173 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x696b9c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ea, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x696ba0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x696ba0 | 89 |
| expr_179 | ExprNode | (register, 0x4018, 4) (unique, 0x10000532, 4), (register, 0x4018, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x696ba0 | 90 |
| expr_181 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000055a, 4), (register, 0x40c0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x696ba0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x696ba4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x696ba8 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x696ba8 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ea, 8), (unique, 0x100004f2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x696ba8 | 95 |
| expr_191 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x696ba8 | 96 |
| expr_193 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x1000057a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x696ba8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x696bac | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003fa, 8) | — | — |
| stmt_198 | StmtNode | load | 0x696bac | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x696bac | 100 |
| expr_201 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x696bac | 101 |
| expr_203 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x696bac | 102 |
| expr_205 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x696bac | 103 |
| expr_207 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x696bac | 104 |
| expr_209 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x696bac | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x696bb0 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x696bb0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x696bb0 | 108 |
| expr_217 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x696bb0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x696bb4 | 110 |
| expr_221 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x696bb4 | 111 |
| expr_223 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x696bb4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x22800, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x696bb4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000055e, 4) (register, 0x40c0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x696bb8 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x696bb8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x696bb8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000566, 4) (unique, 0x1000055e, 4), (unique, 0x10000562, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x696bb8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x696bb8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x1000052a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x696bb8 | 119 |
| expr_239 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000566, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x696bbc | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | load | 0x696bc0 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x696bc0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x696bc0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x696bc0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x696bc0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000412, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x696bc4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x696bc4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x696bc4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x696bc4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000422, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x696bc8 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x696bcc | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x696bd0 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x696bd0 | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004da, 8), (unique, 0x100004e2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x696bd0 | 134 |
| expr_269 | ExprNode | (unique, 0x100004da, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x696bd0 | 135 |
| expr_271 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000582, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x696bd0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000582, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x696bd4 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_276 | StmtNode | load | 0x696bd4 | 138 |
| expr_277 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x696bd4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x696bd4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x696bd4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x696bd4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x696bd4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x696bd4 | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000312, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x696bd8 | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x696bd8 | 146 |
| expr_293 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x696bd8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x696bd8 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000322, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x696bdc | 149 |
| expr_299 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x696be0 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x696be4 | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x696be8 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x696bec | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x696bec | 154 |
| expr_309 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x696bf0 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x696bf0 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x696bf4 | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x696bf8 | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x696bfc | 159 |
| expr_319 | ExprNode | None (ram, 0x696bb8, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x696bfc | 160 |
| expr_321 | ExprNode | (unique, 0x10000522, 8) (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x696bfc | 161 |
| expr_323 | ExprNode | (unique, 0x10000562, 4) (unique, 0x22f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x696c00 | 162 |
| expr_325 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x696c00 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x696c00 | 164 |
| expr_329 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0x100001ba, 8), (const, ... | — | — |
| stmt_330 | StmtNode | assignment | 0x696c00 | 165 |
| expr_331 | ExprNode | (unique, 0x10000536, 4) (register, 0x4018, 4) | — | — |
| stmt_332 | StmtNode | load | 0x696c04 | 166 |
| expr_333 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x696c04 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (unique, 0x22800, 8), (register, 0x4050, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x696c04 | 168 |
| expr_337 | ExprNode | (unique, 0x1000053e, 4) (unique, 0x10000536, 4), (unique, 0x1000053a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x696c04 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_340 | StmtNode | assignment | 0x696c04 | 170 |
| expr_341 | ExprNode | (register, 0x4018, 4) (unique, 0x1000053e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x696c08 | 171 |
| expr_343 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_344 | StmtNode | load | 0x696c0c | 172 |
| expr_345 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x696c0c | 173 |
| expr_347 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x696c0c | 174 |
| expr_349 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x696c0c | 175 |
| expr_351 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x696c0c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044a, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x696c10 | 177 |
| expr_355 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x696c10 | 178 |
| expr_357 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x696c10 | 179 |
| expr_359 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x696c10 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045a, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x696c14 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x696c18 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x696c1c | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x696c1c | 184 |
| expr_369 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x696c1c | 185 |
| expr_371 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x696c1c | 186 |
| expr_373 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x1000058a, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x696c1c | 187 |
| expr_375 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | load | 0x696c20 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_378 | StmtNode | load | 0x696c20 | 189 |
| expr_379 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x696c20 | 190 |
| expr_381 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x696c20 | 191 |
| expr_383 | ExprNode | (unique, 0x10000202, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x696c20 | 192 |
| expr_385 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x696c20 | 193 |
| expr_387 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x696c20 | 194 |
| expr_389 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x696c20 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x696c24 | 196 |
| expr_393 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x696c24 | 197 |
| expr_395 | ExprNode | (unique, 0x10000212, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x696c24 | 198 |
| expr_397 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x696c24 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x696c28 | 200 |
| expr_401 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x696c2c | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x696c30 | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x696c34 | 203 |
| expr_407 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x696c38 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x696c38 | 205 |
| expr_411 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x696c3c | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x696c3c | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x696c40 | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x696c44 | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x696c48 | 210 |
| expr_421 | ExprNode | None (ram, 0x696c04, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x696c48 | 211 |
| expr_423 | ExprNode | (unique, 0x1000053a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x696c58 | 212 |
| expr_425 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (register, 0x40c0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x696c58 | 213 |
| expr_427 | ExprNode | None (ram, 0x696c70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x696c68 | 214 |
| expr_429 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (register, 0x40c0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x696c68 | 215 |
| expr_431 | ExprNode | None (ram, 0x696b9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x696c68 | 216 |
| expr_433 | ExprNode | (unique, 0x10000546, 4) (register, 0x4018, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x696c68 | 217 |
| expr_435 | ExprNode | (unique, 0x1000054a, 4) (register, 0x40c0, 4) | — | — |
| stmt_436 | StmtNode | store | 0x696c70 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_438 | StmtNode | store | 0x696c74 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x696c7c | 220 |
| expr_441 | ExprNode | (unique, 0x2b00, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x696c7c | 221 |
| expr_443 | ExprNode | None (ram, 0x696b9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x696c7c | 222 |
| expr_445 | ExprNode | (unique, 0x10000542, 4) (unique, 0x78c00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x696c7c | 223 |
| expr_447 | ExprNode | (unique, 0x1000054e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x696c80 | 224 |
| expr_449 | ExprNode | (register, 0x4018, 4) (unique, 0x10000542, 4), (register, 0x4018, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x696c80 | 225 |
| expr_451 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000054e, 4), (register, 0x40c0, 4) | — | — |
| stmt_452 | StmtNode | call | 0x696c88 | 226 |
| expr_453 | ExprNode | None (ram, 0x696afc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_454 | StmtNode | assignment | 0x696c94 | 227 |
| expr_455 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (register, 0x40c0, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x696c94 | 228 |
| expr_457 | ExprNode | None (ram, 0x696b30, 1), (unique, 0x2400, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x696c94 | 229 |
| expr_459 | ExprNode | (unique, 0x10000556, 4) (register, 0x40c0, 4) | — | — |
| stmt_460 | StmtNode | return | 0x696ca8 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | return | 0x696ca8 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x696b20 | (unique, 0x2200, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x696b20 | if ((unique, 0x2200, 1)) goto (ram, 0x696c98, 1) |  | (ram, 0x696c98, 1), (unique, 0x2200, 1) | inferred |
| 2 | 0x696b24 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x696b24 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x696b24 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 5 | 0x696b24 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 6 | 0x696b2c | (unique, 0x10000552, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000552, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x696b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x696b30 | (register, 0x40c0, 4) = phi((unique, 0x10000552, 4), (unique, 0x10000556, 4)) | (register, 0x40c0, 4) | (unique, 0x10000552, 4), (unique, 0x10000556, 4) | inferred |
| 9 | 0x696b30 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x696b30 | (unique, 0x10000232, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 11 | 0x696b30 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 12 | 0x696b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038a, 8), (const, 0x18, 8) | inferred |
| 13 | 0x696b34 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (register, 0x4018, 4) | exact |
| 14 | 0x696b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x696b40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x696b44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x696b44 | (unique, 0x3b500, 8) = phi((unique, 0x1000050a, 8), (unique, 0x10000512, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | inferred |
| 18 | 0x696b44 | (unique, 0x1000050a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050a, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x696b44 | (unique, 0x10000512, 8) = copy((unique, 0x1000056a, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000056a, 8) | inferred |
| 20 | 0x696b44 | (unique, 0x1000056a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056a, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x696b48 | (register, 0x107, 1) = int_sless((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x696b4c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 23 | 0x696b4c | (unique, 0x34700, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 24 | 0x696b4c | (unique, 0x34700, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4) | inferred |
| 25 | 0x696b50 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 26 | 0x696b54 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 27 | 0x696b54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x696b54 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 29 | 0x696b58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 30 | 0x696b58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x696b58 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x696b58 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x696b58 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x696b58 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 35 | 0x696b58 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 36 | 0x696b58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | inferred |
| 37 | 0x696b5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x696b5c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x696b5c | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 40 | 0x696b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 41 | 0x696b60 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x696b60 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x696b60 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 44 | 0x696b60 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x696b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b2, 8), (const, 0x18, 8) | inferred |
| 46 | 0x696b64 | (unique, 0x100000da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x696b64 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 48 | 0x696b64 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x696b64 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x696b68 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 51 | 0x696b6c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 52 | 0x696b70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x696b70 | (unique, 0x3b500, 8) = phi((unique, 0x100004fa, 8), (unique, 0x10000502, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | inferred |
| 54 | 0x696b70 | (unique, 0x100004fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fa, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x696b70 | (unique, 0x10000502, 8) = copy((unique, 0x10000572, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000572, 8) | inferred |
| 56 | 0x696b70 | (unique, 0x10000572, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000572, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x696b74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003d2, 8) | exact |
| 58 | 0x696b74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x696b74 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x696b74 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x696b74 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x696b74 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 63 | 0x696b74 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x696b74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 65 | 0x696b78 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x696b78 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x696b78 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 68 | 0x696b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x696b7c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x696b80 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x696b84 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x696b88 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 73 | 0x696b8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x696b8c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x696b90 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x696b90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x696b94 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x696b98 | branch((ram, 0x696ba0, 1)) |  | (ram, 0x696ba0, 1) | inferred |
| 79 | 0x696b98 | (unique, 0x10000532, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000532, 4) | (register, 0x4018, 4) | inferred |
| 80 | 0x696b98 | (unique, 0x1000055a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000055a, 4) | (register, 0x40c0, 4) | inferred |
| 81 | 0x696b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x696b9c | (register, 0x4018, 4) = phi((unique, 0x10000546, 4), (unique, 0x78c00, 4)) | (register, 0x4018, 4) | (unique, 0x10000546, 4), (unique, 0x78c00, 4) | inferred |
| 83 | 0x696b9c | (register, 0x40c0, 4) = phi((unique, 0x1000054a, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (unique, 0x1000054a, 4), (unique, 0x22f00, 4) | inferred |
| 84 | 0x696b9c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x696b9c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x696b9c | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 87 | 0x696b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ea, 8), (const, 0x18, 8) | inferred |
| 88 | 0x696ba0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x696ba0 | (register, 0x4018, 4) = phi((unique, 0x10000532, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x10000532, 4), (register, 0x4018, 4) | inferred |
| 90 | 0x696ba0 | (register, 0x40c0, 4) = phi((unique, 0x1000055a, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x1000055a, 4), (register, 0x40c0, 4) | inferred |
| 91 | 0x696ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 92 | 0x696ba4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x696ba8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x696ba8 | (unique, 0x3b500, 8) = phi((unique, 0x100004ea, 8), (unique, 0x100004f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ea, 8), (unique, 0x100004f2, 8) | inferred |
| 95 | 0x696ba8 | (unique, 0x100004ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ea, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x696ba8 | (unique, 0x100004f2, 8) = copy((unique, 0x1000057a, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000057a, 8) | inferred |
| 97 | 0x696ba8 | (unique, 0x1000057a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057a, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x696bac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 99 | 0x696bac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x696bac | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x696bac | (unique, 0x1000013a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x696bac | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 103 | 0x696bac | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x696bac | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 105 | 0x696bac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | inferred |
| 106 | 0x696bb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x696bb0 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x696bb0 | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x696bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 110 | 0x696bb4 | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 111 | 0x696bb4 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 112 | 0x696bb4 | (unique, 0x1000051a, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000051a, 8) | (unique, 0x22800, 8) | inferred |
| 113 | 0x696bb4 | (unique, 0x1000055e, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000055e, 4) | (register, 0x40c0, 4) | inferred |
| 114 | 0x696bb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 115 | 0x696bb8 | (unique, 0x1000052a, 8) = phi((unique, 0x1000051a, 8), (unique, 0x10000522, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | inferred |
| 116 | 0x696bb8 | (unique, 0x10000566, 4) = phi((unique, 0x1000055e, 4), (unique, 0x10000562, 4)) | (unique, 0x10000566, 4) | (unique, 0x1000055e, 4), (unique, 0x10000562, 4) | inferred |
| 117 | 0x696bb8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 118 | 0x696bb8 | (register, 0x4040, 8) = copy((unique, 0x1000052a, 8)) | (register, 0x4040, 8) | (unique, 0x1000052a, 8) | inferred |
| 119 | 0x696bb8 | (register, 0x40c0, 4) = copy((unique, 0x10000566, 4)) | (register, 0x40c0, 4) | (unique, 0x10000566, 4) | inferred |
| 120 | 0x696bbc | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 121 | 0x696bc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x696bc0 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 123 | 0x696bc0 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x696bc0 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 125 | 0x696bc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8), (const, 0x18, 8) | inferred |
| 126 | 0x696bc4 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 127 | 0x696bc4 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x696bc4 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 129 | 0x696bc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 130 | 0x696bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 131 | 0x696bcc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 132 | 0x696bd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x696bd0 | (unique, 0x3b500, 8) = phi((unique, 0x100004da, 8), (unique, 0x100004e2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004da, 8), (unique, 0x100004e2, 8) | inferred |
| 134 | 0x696bd0 | (unique, 0x100004da, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004da, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x696bd0 | (unique, 0x100004e2, 8) = copy((unique, 0x10000582, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000582, 8) | inferred |
| 136 | 0x696bd0 | (unique, 0x10000582, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000582, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x696bd4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 138 | 0x696bd4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 139 | 0x696bd4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x696bd4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x696bd4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 142 | 0x696bd4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 143 | 0x696bd4 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 144 | 0x696bd4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000312, 8), (const, 0x4, 8) | inferred |
| 145 | 0x696bd8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x696bd8 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x696bd8 | (unique, 0x10000322, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 148 | 0x696bd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000322, 8), (const, 0x8, 8) | inferred |
| 149 | 0x696bdc | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 150 | 0x696be0 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x696be4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 152 | 0x696be8 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 153 | 0x696bec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x696bec | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x696bf0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 156 | 0x696bf0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x696bf4 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 158 | 0x696bf8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x696bfc | if ((register, 0x100, 1)) goto (ram, 0x696bb8, 1) |  | (ram, 0x696bb8, 1), (register, 0x100, 1) | inferred |
| 160 | 0x696bfc | (unique, 0x10000522, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000522, 8) | (register, 0x4040, 8) | inferred |
| 161 | 0x696bfc | (unique, 0x10000562, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000562, 4) | (unique, 0x22f00, 4) | inferred |
| 162 | 0x696c00 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 163 | 0x696c00 | (unique, 0x100001ba, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x100001ba, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 164 | 0x696c00 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 165 | 0x696c00 | (unique, 0x10000536, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000536, 4) | (register, 0x4018, 4) | inferred |
| 166 | 0x696c04 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 167 | 0x696c04 | (register, 0x4050, 8) = phi((unique, 0x22800, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x22800, 8), (register, 0x4050, 8) | inferred |
| 168 | 0x696c04 | (unique, 0x1000053e, 4) = phi((unique, 0x10000536, 4), (unique, 0x1000053a, 4)) | (unique, 0x1000053e, 4) | (unique, 0x10000536, 4), (unique, 0x1000053a, 4) | inferred |
| 169 | 0x696c04 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 170 | 0x696c04 | (register, 0x4018, 4) = copy((unique, 0x1000053e, 4)) | (register, 0x4018, 4) | (unique, 0x1000053e, 4) | inferred |
| 171 | 0x696c08 | (unique, 0x78c00, 4) = (register, 0x4018, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | exact |
| 172 | 0x696c0c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x696c0c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 174 | 0x696c0c | (unique, 0x10000332, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 175 | 0x696c0c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 176 | 0x696c0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x18, 8) | inferred |
| 177 | 0x696c10 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 178 | 0x696c10 | (unique, 0x10000342, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 179 | 0x696c10 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 180 | 0x696c10 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 181 | 0x696c14 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 182 | 0x696c18 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 183 | 0x696c1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 184 | 0x696c1c | (unique, 0x3b500, 8) = phi((unique, 0x100004ca, 8), (unique, 0x100004d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | inferred |
| 185 | 0x696c1c | (unique, 0x100004ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ca, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x696c1c | (unique, 0x100004d2, 8) = copy((unique, 0x1000058a, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000058a, 8) | inferred |
| 187 | 0x696c1c | (unique, 0x1000058a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000058a, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x696c20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 189 | 0x696c20 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x696c20 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x696c20 | (unique, 0x10000202, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 192 | 0x696c20 | (unique, 0x10000352, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 193 | 0x696c20 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 194 | 0x696c20 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 195 | 0x696c20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 196 | 0x696c24 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x696c24 | (unique, 0x10000212, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 198 | 0x696c24 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 199 | 0x696c24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 200 | 0x696c28 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 201 | 0x696c2c | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 202 | 0x696c30 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 203 | 0x696c34 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 204 | 0x696c38 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 205 | 0x696c38 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x696c3c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 207 | 0x696c3c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x696c40 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 209 | 0x696c44 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 210 | 0x696c48 | if ((register, 0x100, 1)) goto (ram, 0x696c04, 1) |  | (ram, 0x696c04, 1), (register, 0x100, 1) | inferred |
| 211 | 0x696c48 | (unique, 0x1000053a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000053a, 4) | (unique, 0x78c00, 4) | inferred |
| 212 | 0x696c58 | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (register, 0x40c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (register, 0x40c0, 4) | inferred |
| 213 | 0x696c58 | if ((unique, 0x2b00, 1)) goto (ram, 0x696c70, 1) |  | (ram, 0x696c70, 1), (unique, 0x2b00, 1) | inferred |
| 214 | 0x696c68 | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (register, 0x40c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (register, 0x40c0, 4) | inferred |
| 215 | 0x696c68 | if ((unique, 0x2b00, 1)) goto (ram, 0x696b9c, 1) |  | (ram, 0x696b9c, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x696c68 | (unique, 0x10000546, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000546, 4) | (register, 0x4018, 4) | inferred |
| 217 | 0x696c68 | (unique, 0x1000054a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000054a, 4) | (register, 0x40c0, 4) | inferred |
| 218 | 0x696c70 | *((register, 0x4040, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 219 | 0x696c74 | *((register, 0x4050, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 220 | 0x696c7c | (unique, 0x2b00, 1) = int_sless((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 221 | 0x696c7c | if ((unique, 0x2b00, 1)) goto (ram, 0x696b9c, 1) |  | (ram, 0x696b9c, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x696c7c | (unique, 0x10000542, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000542, 4) | (unique, 0x78c00, 4) | inferred |
| 223 | 0x696c7c | (unique, 0x1000054e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000054e, 4) | (unique, 0x22f00, 4) | inferred |
| 224 | 0x696c80 | (register, 0x4018, 4) = phi((unique, 0x10000542, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x10000542, 4), (register, 0x4018, 4) | inferred |
| 225 | 0x696c80 | (register, 0x40c0, 4) = phi((unique, 0x1000054e, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x1000054e, 4), (register, 0x40c0, 4) | inferred |
| 226 | 0x696c88 | (ram, 0x696afc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c0, 4), (register, 0x4018, 4)) |  | (ram, 0x696afc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 227 | 0x696c94 | (unique, 0x2400, 1) = int_slessequal((register, 0x4018, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (register, 0x40c0, 4) | inferred |
| 228 | 0x696c94 | if ((unique, 0x2400, 1)) goto (ram, 0x696b30, 1) |  | (ram, 0x696b30, 1), (unique, 0x2400, 1) | inferred |
| 229 | 0x696c94 | (unique, 0x10000556, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000556, 4) | (register, 0x40c0, 4) | inferred |
| 230 | 0x696ca8 | return  |  | (const, 0x0, 8) | inferred |
| 231 | 0x696ca8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x696afc\n0x696b20"]
    BB1["Block 1\n0x696c98\n0x696ca8"]
    BB2["Block 2\n0x696b24\n0x696b2c"]
    BB3["Block 3\n0x696b30\n0x696b44"]
    BB4["Block 4\n0x696b44\n0x696b44"]
    BB5["Block 5\n0x696b44\n0x696b4c"]
    BB6["Block 6\n0x696b4c\n0x696b4c"]
    BB7["Block 7\n0x696b4c\n0x696b70"]
    BB8["Block 8\n0x696b70\n0x696b70"]
    BB9["Block 9\n0x696b70\n0x696b98"]
    BB10["Block 10\n0x696ba0\n0x696ba8"]
    BB11["Block 11\n0x696ba8\n0x696ba8"]
    BB12["Block 12\n0x696ba8\n0x696bb4"]
    BB13["Block 13\n0x696bb8\n0x696bd0"]
    BB14["Block 14\n0x696bd0\n0x696bd0"]
    BB15["Block 15\n0x696bd0\n0x696bfc"]
    BB16["Block 16\n0x696c00\n0x696c00"]
    BB17["Block 17\n0x696c04\n0x696c1c"]
    BB18["Block 18\n0x696c1c\n0x696c1c"]
    BB19["Block 19\n0x696c1c\n0x696c48"]
    BB20["Block 20\n0x696c4c\n0x696c58"]
    BB21["Block 21\n0x696c70\n0x696c7c"]
    BB22["Block 22\n0x696c5c\n0x696c68"]
    BB23["Block 23\n0x696c80\n0x696c94"]
    BB24["Block 24\n0x696c98\n0x696ca8"]
    BB25["Block 25\n0x696b9c\n0x696b9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB24
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB3
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696afc | 0x696b20 | 0 | 2 |
| 1 | 0x696c98 | 0x696ca8 | 1 | 0 |
| 2 | 0x696b24 | 0x696b2c | 1 | 1 |
| 3 | 0x696b30 | 0x696b44 | 2 | 2 |
| 4 | 0x696b44 | 0x696b44 | 1 | 1 |
| 5 | 0x696b44 | 0x696b4c | 2 | 2 |
| 6 | 0x696b4c | 0x696b4c | 1 | 1 |
| 7 | 0x696b4c | 0x696b70 | 2 | 2 |
| 8 | 0x696b70 | 0x696b70 | 1 | 1 |
| 9 | 0x696b70 | 0x696b98 | 2 | 1 |
| 10 | 0x696ba0 | 0x696ba8 | 2 | 2 |
| 11 | 0x696ba8 | 0x696ba8 | 1 | 1 |
| 12 | 0x696ba8 | 0x696bb4 | 2 | 1 |
| 13 | 0x696bb8 | 0x696bd0 | 2 | 2 |
| 14 | 0x696bd0 | 0x696bd0 | 1 | 1 |
| 15 | 0x696bd0 | 0x696bfc | 2 | 2 |
| 16 | 0x696c00 | 0x696c00 | 1 | 1 |
| 17 | 0x696c04 | 0x696c1c | 2 | 2 |
| 18 | 0x696c1c | 0x696c1c | 1 | 1 |
| 19 | 0x696c1c | 0x696c48 | 2 | 2 |
| 20 | 0x696c4c | 0x696c58 | 1 | 2 |
| 21 | 0x696c70 | 0x696c7c | 1 | 2 |
| 22 | 0x696c5c | 0x696c68 | 1 | 2 |
| 23 | 0x696c80 | 0x696c94 | 2 | 2 |
| 24 | 0x696c98 | 0x696ca8 | 1 | 0 |
| 25 | 0x696b9c | 0x696b9c | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x696afc\n0x696b23"]
    BB1["Block 1\n0x696b24\n0x696b2f"]
    BB2["Block 2\n0x696b30\n0x696b9b"]
    BB3["Block 3\n0x696b9c\n0x696b9f"]
    BB4["Block 4\n0x696ba0\n0x696bb7"]
    BB5["Block 5\n0x696bb8\n0x696bff"]
    BB6["Block 6\n0x696c00\n0x696c03"]
    BB7["Block 7\n0x696c04\n0x696c4b"]
    BB8["Block 8\n0x696c4c\n0x696c5b"]
    BB9["Block 9\n0x696c5c\n0x696c6b"]
    BB10["Block 10\n0x696c6c\n0x696c6f"]
    BB11["Block 11\n0x696c70\n0x696c7f"]
    BB12["Block 12\n0x696c80\n0x696c97"]
    BB13["Block 13\n0x696c98\n0x696cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL CALL"| BB0
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x696afc | 0x696b23 | 10 |
| 1 | 0x696b24 | 0x696b2f | 3 |
| 2 | 0x696b30 | 0x696b9b | 27 |
| 3 | 0x696b9c | 0x696b9f | 1 |
| 4 | 0x696ba0 | 0x696bb7 | 6 |
| 5 | 0x696bb8 | 0x696bff | 18 |
| 6 | 0x696c00 | 0x696c03 | 1 |
| 7 | 0x696c04 | 0x696c4b | 18 |
| 8 | 0x696c4c | 0x696c5b | 4 |
| 9 | 0x696c5c | 0x696c6b | 4 |
| 10 | 0x696c6c | 0x696c6f | 1 |
| 11 | 0x696c70 | 0x696c7f | 4 |
| 12 | 0x696c80 | 0x696c97 | 6 |
| 13 | 0x696c98 | 0x696cab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 15 | 16 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 20 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | apPeds | CPed * * |
| parameter | nEndIndex | typedef int32 sdword |
| parameter | nStartIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x696afc, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortPeds["SortPeds"]
    SortPeds_caller["SortPeds"]
    SortPeds_caller --> SortPeds
    SortPeds_callee["SortPeds"]
    SortPeds -->|"call"| SortPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortPeds` | `CPed` | `0x696afc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SortPeds` | `CPed` | `0x696afc` | `0x696c88` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb40` | — | — | INDIRECTION | No | Yes |
| `0x8e21f8` | — | — | DATA | No | Yes |
| `0x696c88` | CPed::SortPeds | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPed::SortPeds | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
