# Function: `MergeListsRemovingDoubles`

> **Qualified Name:** `CPointList::MergeListsRemovingDoubles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767958` |
| **Signature** | `void MergeListsRemovingDoubles(CPointList * this, CPointList * pMainList, CPointList * pToBeMergedList)` |
| **Return Type** | `void` |
| **Namespace** | `CPointList` |
| **Class** | `CPointList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x767958` .. `0x7679ff` |

## Function Metadata

**Comment:**

formation.cpp:255
DWARF DIE: 109aa85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MergeListsRemovingDoubles(CPointList * this, CPointList * pMainList, CPointList * pToBeMergedList)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767958
 * Qualified namespace: CPointList
 * Class / struct (namespace): CPointList
 * Signature: void MergeListsRemovingDoubles(CPointList * this, CPointList * pMainList, CPointList * pToBeMergedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPointList * | CPointList
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 */

/* formation.cpp:255
   DWARF DIE: 109aa85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MergeListsRemovingDoubles(CPointList * this, CPointList *
   pMainList, CPointList * pToBeMergedList) */

void __thiscall
CPointList::MergeListsRemovingDoubles
          (CPointList *this,CPointList *pMainList,CPointList *pToBeMergedList)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  RwReal *pRVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: Int32 PointToBeMergedIn@[???]
                       Unresolved local var: CVector TestPoint@[???] */
  iVar3 = pToBeMergedList->m_nPoints;
  if (0 < iVar3) {
    lVar2 = 0;
    do {
      iVar1 = pMainList->m_nPoints;
      lVar4 = (long)iVar1;
      if (0x17 < iVar1) {
        return;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bFoundPoint@[???] */
      fVar7 = pToBeMergedList->m_aPoints[lVar2].super_RwV3d.x;
      fVar8 = pToBeMergedList->m_aPoints[lVar2].super_RwV3d.y;
      fVar9 = pToBeMergedList->m_aPoints[lVar2].super_RwV3d.z;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
      if (0 < iVar1) {
        lVar5 = 0;
        pRVar6 = &pMainList->m_aPoints[0].super_RwV3d.y;
        do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar11 = *pRVar6 - fVar8;
          fVar10 = ((RwV3d *)(pRVar6 + -1))->x - fVar7;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar12 = pRVar6[1] - fVar9;
          if (SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12) < 1.5) goto LAB_007679f0;
          lVar5 = lVar5 + 1;
          pRVar6 = pRVar6 + 3;
        } while (lVar5 < lVar4);
      }
      pMainList->m_nPoints = iVar1 + 1;
      pMainList->m_aPoints[lVar4].super_RwV3d.x = fVar7;
      pMainList->m_aPoints[lVar4].super_RwV3d.y = fVar8;
      pMainList->m_aPoints[lVar4].super_RwV3d.z = fVar9;
      iVar3 = pToBeMergedList->m_nPoints;
LAB_007679f0:
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 1 | `0x767958` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x767960` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x767960` | **CBRANCH** | `` | `(ram, 0x7679fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x767964` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x767968` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x767968` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x767968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x767974` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 9 | `0x767974` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x767974` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x767974` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x767974` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76797c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x17, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 14 | `0x76797c` | **CBRANCH** | `` | `(ram, 0x7679fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x767984` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 16 | `0x767984` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x767984` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x767984` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x767984` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x767984` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x767984` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x767984` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x767984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x767984` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x767988` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x767988` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x767988` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x767988` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x767988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x767990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 31 | `0x767990` | **CBRANCH** | `` | `(ram, 0x7679d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x767994` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x767998` | **COPY** | `(unique, 0x1000022a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x76799c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 35 | `0x76799c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 36 | `0x76799c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x76799c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000022a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x76799c` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x76799c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76799c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 41 | `0x7679a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7679a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7679a4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 44 | `0x7679a8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x7679ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 46 | `0x7679b0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 47 | `0x7679b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 48 | `0x7679b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7679b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 50 | `0x7679b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7679bc` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 52 | `0x7679c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3fc00000, 4)` | Floating-point less-than |
| 53 | `0x7679c4` | **CBRANCH** | `` | `(ram, 0x7679f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7679c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x7679d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7679d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 57 | `0x7679d4` | **CBRANCH** | `` | `(ram, 0x76799c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7679d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x7679e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 60 | `0x7679e0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7679e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x5020, 4)` | Store value to memory address |
| 62 | `0x7679e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 63 | `0x7679e4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7679e4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7679e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7679e4` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000132, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7679e4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7679e4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7679e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7679e4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7679e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 72 | `0x7679e8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7679e8` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000014a, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7679e8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7679e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7679ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 77 | `0x7679ec` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7679f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x7679f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7679f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x7679f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 82 | `0x7679f8` | **CBRANCH** | `` | `(ram, 0x767974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7679fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x7679fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMainList | (register, 0x4008, 8) | ? | — | 510 | 546 | 36 |
| pToBeMergedList | (register, 0x4010, 8) | ? | — | 509 | 548 | 39 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 100 | 110 | 10 |
| fVar10 | (register, 0x5080, 4) | ? | — | 105 | 120 | 15 |
| fVar9 | (register, 0x5060, 4) | ? | — | 63 | 184 | 121 |
| fVar8 | (register, 0x5040, 4) | ? | — | 57 | 182 | 125 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 115 | 122 | 7 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1 | 493 | 492 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 186 | 494 | 308 |
| iVar3 | (register, 0x4050, 4) | ? | — | 493 | 494 | 1 |
| iVar3 | (register, 0x4050, 4) | ? | — | 195 | 494 | 299 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 191 | 349 | 158 |
| lVar2 | (register, 0x4040, 8) | ? | — | 191 | 555 | 364 |
| lVar2 | (register, 0x4040, 8) | ? | — | 15 | 349 | 334 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 32 | 171 | 139 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar7 | (register, 0x5020, 4) | ? | — | 51 | 180 | 129 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 378 | 531 | 153 |
| pRVar6 | (unique, 0x1000022a, 8) | ? | — | 378 | 575 | 197 |
| pRVar6 | (register, 0x4070, 8) | ? | — | 89 | 531 | 442 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 146 | 373 | 227 |
| lVar5 | (register, 0x4068, 8) | ? | — | 146 | 373 | 227 |
| lVar5 | (register, 0x4068, 8) | ? | — | 80 | 373 | 293 |
| lVar4 | (register, 0x4060, 8) | ? | — | 33 | 562 | 529 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMainList | CPointList * | 1 |
| pToBeMergedList | CPointList * | 1 |
| this | CPointList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4050, 4) | 0x767974 | MULTIEQUAL@0x7679f0 |
| iVar3 | (register, 0x4050, 4) | 0x7679f0 | MULTIEQUAL@0x767974, INT_SEXT@0x7679f4 |
| lVar2 | (register, 0x4040, 8) | 0x767974 | PTRADD@0x767984, PTRADD@0x767984, PTRADD@0x767988, INT_ADD@0x7679f0 |
| pRVar6 | (register, 0x4070, 8) | 0x76799c | PTRADD@0x76799c, LOAD@0x76799c, PTRADD@0x7679a0, PTRADD@0x7679d0 |
| lVar5 | (register, 0x4068, 8) | 0x76799c | INT_ADD@0x7679c8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 75

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767958 | — |
| block_1 | BlockNode | B1 | 0x767964 | — |
| block_2 | BlockNode | B2 | 0x767974 | — |
| block_3 | BlockNode | B3 | 0x7679fc | — |
| block_4 | BlockNode | B4 | 0x767980 | — |
| block_5 | BlockNode | B5 | 0x767994 | — |
| block_6 | BlockNode | B6 | 0x76799c | — |
| block_7 | BlockNode | B7 | 0x7679c8 | — |
| block_8 | BlockNode | B8 | 0x7679d8 | — |
| block_9 | BlockNode | B9 | 0x7679f0 | — |
| block_10 | BlockNode | B10 | 0x7679fc | — |
| stmt_0 | StmtNode | load | 0x767958 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x767958 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x767960 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x767960 | 3 |
| expr_7 | ExprNode | None (ram, 0x7679fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x767964 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x767968 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x767968 | 6 |
| expr_13 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x767968 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x767974 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x767974 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x767974 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767974 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x767974 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76797c | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (const, 0x17, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x76797c | 14 |
| expr_29 | ExprNode | None (ram, 0x7679fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | load | 0x767984 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_32 | StmtNode | load | 0x767984 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x767984 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x767984 | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x767984 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x767984 | 20 |
| expr_41 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000092, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x767984 | 21 |
| expr_43 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x767984 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x767984 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x767984 | 24 |
| expr_49 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x767988 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x767988 | 26 |
| expr_53 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x767988 | 27 |
| expr_55 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x767988 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x767988 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x767990 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x767990 | 31 |
| expr_63 | ExprNode | None (ram, 0x7679d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x767994 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x767998 | 33 |
| expr_67 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x76799c | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_70 | StmtNode | load | 0x76799c | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76799c | 36 |
| expr_73 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76799c | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (unique, 0x1000022a, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76799c | 38 |
| expr_77 | ExprNode | (unique, 0x10000232, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x76799c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76799c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000232, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7679a0 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7679a0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7679a4 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7679a8 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7679ac | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7679b0 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7679b4 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7679b4 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7679b8 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7679b8 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7679bc | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7679c0 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7679c4 | 53 |
| expr_107 | ExprNode | None (ram, 0x7679f0, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7679c8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7679d0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7679d4 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7679d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x76799c, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7679d8 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | store | 0x7679e0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7679e0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7679e4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | store | 0x7679e4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7679e4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7679e4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7679e4 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x7679e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000132, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x7679e4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7679e4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000202, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7679e4 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7679e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7679e8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7679e8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7679e8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000014a, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x7679e8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7679e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7679ec | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7679ec | 77 |
| expr_155 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7679f0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7679f0 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7679f4 | 80 |
| expr_161 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7679f8 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7679f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x767974, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | return | 0x7679fc | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | return | 0x7679fc | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 1 | 0x767958 | (unique, 0x10000022, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x767960 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x767960 | if ((unique, 0x2400, 1)) goto (ram, 0x7679fc, 1) |  | (ram, 0x7679fc, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x767964 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x767968 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x767968 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x767968 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 8 | 0x767974 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 9 | 0x767974 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x767974 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x767974 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x767974 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76797c | (unique, 0x2800, 1) = int_sless((const, 0x17, 4), (unique, 0x4cd00, 4)) | (unique, 0x2800, 1) | (const, 0x17, 4), (unique, 0x4cd00, 4) | inferred |
| 14 | 0x76797c | if ((unique, 0x2800, 1)) goto (ram, 0x7679fc, 1) |  | (ram, 0x7679fc, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x767984 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 16 | 0x767984 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x767984 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1000007a, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 18 | 0x767984 | (unique, 0x10000092, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 19 | 0x767984 | (unique, 0xef00, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 20 | 0x767984 | (unique, 0x1000017a, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 21 | 0x767984 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x767984 | (unique, 0x100001ea, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x767984 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 24 | 0x767984 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 25 | 0x767988 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x767988 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 27 | 0x767988 | (unique, 0x10000192, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 28 | 0x767988 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 29 | 0x767988 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 30 | 0x767990 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 31 | 0x767990 | if ((unique, 0x2400, 1)) goto (ram, 0x7679d8, 1) |  | (ram, 0x7679d8, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x767994 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x767998 | (unique, 0x1000022a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022a, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x76799c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 35 | 0x76799c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 36 | 0x76799c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x76799c | (register, 0x4070, 8) = phi((unique, 0x1000022a, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x1000022a, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x76799c | (unique, 0x10000232, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000232, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 39 | 0x76799c | (unique, 0x100000c2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x76799c | (unique, 0xef00, 8) = cast((unique, 0x10000232, 8)) | (unique, 0xef00, 8) | (unique, 0x10000232, 8) | inferred |
| 41 | 0x7679a0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7679a0 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7679a4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x7679a8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x7679ac | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x7679b0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x7679b4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x7679b4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7679b8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x7679b8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7679bc | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 52 | 0x7679c0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x3fc00000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x3fc00000, 4) | inferred |
| 53 | 0x7679c4 | if ((register, 0x100, 1)) goto (ram, 0x7679f0, 1) |  | (ram, 0x7679f0, 1), (register, 0x100, 1) | inferred |
| 54 | 0x7679c8 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 55 | 0x7679d0 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7679d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 57 | 0x7679d4 | if ((unique, 0x2400, 1)) goto (ram, 0x76799c, 1) |  | (ram, 0x76799c, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x7679d8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 59 | 0x7679e0 | *((unique, 0x1000010a, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x22f00, 4) | exact |
| 60 | 0x7679e0 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7679e4 | *((unique, 0x10000222, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x5020, 4) | exact |
| 62 | 0x7679e4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 63 | 0x7679e4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 64 | 0x7679e4 | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7679e4 | (unique, 0xef00, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011a, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 66 | 0x7679e4 | (unique, 0x100001b2, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000132, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 67 | 0x7679e4 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7679e4 | (unique, 0x10000202, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7679e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7679e4 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7679e8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 72 | 0x7679e8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7679e8 | (unique, 0x100001ca, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000014a, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 74 | 0x7679e8 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7679e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7679ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 77 | 0x7679ec | (unique, 0x1000015a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7679f0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 79 | 0x7679f0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x7679f4 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 81 | 0x7679f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 82 | 0x7679f8 | if ((unique, 0x2400, 1)) goto (ram, 0x767974, 1) |  | (ram, 0x767974, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x7679fc | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x7679fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x767958\n0x767960"]
    BB1["Block 1\n0x767964\n0x767970"]
    BB2["Block 2\n0x767974\n0x76797c"]
    BB3["Block 3\n0x7679fc\n0x7679fc"]
    BB4["Block 4\n0x767980\n0x767990"]
    BB5["Block 5\n0x767994\n0x767998"]
    BB6["Block 6\n0x76799c\n0x7679c4"]
    BB7["Block 7\n0x7679c8\n0x7679d4"]
    BB8["Block 8\n0x7679d8\n0x7679ec"]
    BB9["Block 9\n0x7679f0\n0x7679f8"]
    BB10["Block 10\n0x7679fc\n0x7679fc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767958 | 0x767960 | 0 | 2 |
| 1 | 0x767964 | 0x767970 | 1 | 1 |
| 2 | 0x767974 | 0x76797c | 2 | 2 |
| 3 | 0x7679fc | 0x7679fc | 1 | 0 |
| 4 | 0x767980 | 0x767990 | 1 | 2 |
| 5 | 0x767994 | 0x767998 | 1 | 1 |
| 6 | 0x76799c | 0x7679c4 | 2 | 2 |
| 7 | 0x7679c8 | 0x7679d4 | 1 | 2 |
| 8 | 0x7679d8 | 0x7679ec | 2 | 1 |
| 9 | 0x7679f0 | 0x7679f8 | 2 | 2 |
| 10 | 0x7679fc | 0x7679fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x767958\n0x767963"]
    BB1["Block 1\n0x767964\n0x767973"]
    BB2["Block 2\n0x767974\n0x76797f"]
    BB3["Block 3\n0x767980\n0x767993"]
    BB4["Block 4\n0x767994\n0x76799b"]
    BB5["Block 5\n0x76799c\n0x7679c7"]
    BB6["Block 6\n0x7679c8\n0x7679d7"]
    BB7["Block 7\n0x7679d8\n0x7679ef"]
    BB8["Block 8\n0x7679f0\n0x7679fb"]
    BB9["Block 9\n0x7679fc\n0x7679ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767958 | 0x767963 | 3 |
| 1 | 0x767964 | 0x767973 | 4 |
| 2 | 0x767974 | 0x76797f | 3 |
| 3 | 0x767980 | 0x767993 | 5 |
| 4 | 0x767994 | 0x76799b | 2 |
| 5 | 0x76799c | 0x7679c7 | 11 |
| 6 | 0x7679c8 | 0x7679d7 | 4 |
| 7 | 0x7679d8 | 0x7679ef | 6 |
| 8 | 0x7679f0 | 0x7679fb | 3 |
| 9 | 0x7679fc | 0x7679ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMainList | CPointList * |
| parameter | pToBeMergedList | CPointList * |
| parameter | this | CPointList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884508` | — | — | INDIRECTION | No | Yes |
| `0x901700` | — | — | DATA | No | Yes |

## Class Context: `CPointList`

```mermaid
classDiagram
    class CPointList {
        Int32 m_nPoints
        CVector[24] m_aPoints
        bool[24] m_aPointHasBeenClaimed
        Empty()
        Empty()
        AddPoint()
        MergeListsRemovingDoubles()
    }
    note "No inheritance relations found"
```

