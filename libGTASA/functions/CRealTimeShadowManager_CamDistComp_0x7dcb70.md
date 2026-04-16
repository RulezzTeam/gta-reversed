# Function: `CamDistComp`

> **Qualified Name:** `CRealTimeShadowManager::CamDistComp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcb70` |
| **Signature** | `int CamDistComp(void * a, void * b)` |
| **Return Type** | `int` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7dcb70` .. `0x7dcc2f` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1288
DWARF DIE: 126c88f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dcb70
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: int CamDistComp(void * a, void * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* RealTimeShadow.cpp:1288
   DWARF DIE: 126c88f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CRealTimeShadowManager::CamDistComp(void *a,void *b)

{
  CSimpleTransform *pCVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: CRealTimeShadow * shadowA@[???]
                       Unresolved local var: CRealTimeShadow * shadowB@[???]
                       Unresolved local var: float DistSqA@[???]
                       Unresolved local var: float DistSqB@[???] */
  lVar6 = **(long **)a;
  lVar5 = **(long **)b;
  if (lVar6 != 0) {
    iVar4 = -1;
    if (lVar5 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pfVar2 = (float *)(lVar6 + 8);
      if (*(long *)(lVar6 + 0x18) != 0) {
        pfVar2 = (float *)(*(long *)(lVar6 + 0x18) + 0x30);
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pfVar3 = (float *)(lVar5 + 8);
      if (*(long *)(lVar5 + 0x18) != 0) {
        pfVar3 = (float *)(*(long *)(lVar5 + 0x18) + 0x30);
      }
      fVar8 = (pCVar1->m_translate).super_RwV3d.x;
      fVar12 = (pCVar1->m_translate).super_RwV3d.z;
      fVar10 = (pCVar1->m_translate).super_RwV3d.y;
      fVar7 = fVar8 - *pfVar2;
      fVar8 = fVar8 - *pfVar3;
      fVar9 = fVar10 - pfVar2[1];
      fVar10 = fVar10 - pfVar3[1];
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = fVar12 - pfVar2[2];
      fVar12 = fVar12 - pfVar3[2];
      iVar4 = -1;
      if (fVar10 * fVar10 + fVar8 * fVar8 + fVar12 * fVar12 <=
          fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11) {
        iVar4 = 1;
      }
    }
    return iVar4;
  }
  return (int)(lVar5 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 1 | `0x7dcb70` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x7dcb74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 3 | `0x7dcb74` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7dcb78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x7dcb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 6 | `0x7dcb80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7dcb80` | **CBRANCH** | `` | `(ram, 0x7dcc24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7dcb84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x7dcb88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7dcb88` | **CBRANCH** | `` | `(ram, 0x7dcc20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7dcb94` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 12 | `0x7dcb94` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7dcb94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 14 | `0x7dcb98` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x7dcb98` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 16 | `0x7dcba0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7dcba0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7dcba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dcba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7dcba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dcbac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7dcbac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010e, 8), (unique, 0x10000116, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7dcbac` | **COPY** | `(unique, 0x1000010e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x7dcbac` | **COPY** | `(unique, 0x10000116, 8)` | `(unique, 0x1000013e, 8)` | Direct copy/assignment of a value |
| 25 | `0x7dcbac` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x7dcbb0` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x7dcbb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7dcbb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 29 | `0x7dcbb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7dcbb8` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 31 | `0x7dcbb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 32 | `0x7dcbbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7dcbbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fe, 8), (unique, 0x10000106, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7dcbbc` | **COPY** | `(unique, 0x100000fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x7dcbbc` | **COPY** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x7dcbc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 37 | `0x7dcbc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x7dcbc0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7dcbc4` | **INT_ADD** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x7dcbc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 41 | `0x7dcbc8` | **INT_ADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 42 | `0x7dcbc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 43 | `0x7dcbcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7dcbd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7dcbd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ee, 8), (unique, 0x100000f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7dcbd0` | **COPY** | `(unique, 0x100000ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x7dcbd0` | **COPY** | `(unique, 0x100000f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x7dcbd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7dcbd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7dcbdc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7dcbdc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7dcbdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7dcbe0` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 54 | `0x7dcbe0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7dcbe0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dcbe0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7dcbe0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7dcbe0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7dcbe0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7dcbe4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 61 | `0x7dcbe4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7dcbe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7dcbec` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 64 | `0x7dcbf0` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 65 | `0x7dcbf4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 66 | `0x7dcbf8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x7dcbfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x33de00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x7dcbfc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x33de00, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 69 | `0x7dcc00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 70 | `0x7dcc00` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x33de00, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 71 | `0x7dcc04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x7dcc04` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 73 | `0x7dcc08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 74 | `0x7dcc08` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x33de00, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 75 | `0x7dcc0c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x7dcc0c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 77 | `0x7dcc0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 78 | `0x7dcc0c` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 79 | `0x7dcc10` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x7dcc10` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 81 | `0x7dcc10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 82 | `0x7dcc10` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 83 | `0x7dcc18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 84 | `0x7dcc1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7dcc1c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 86 | `0x7dcc1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 87 | `0x7dcc20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x7dcc20` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 89 | `0x7dcc20` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7dcc20` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 91 | `0x7dcc24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7dcc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x7dcc2c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x7dcc2c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x33de00, 4) | ? | — | 134 | 169 | 35 |
| fVar8 | (register, 0x5004, 4) | ? | — | 169 | 189 | 20 |
| fVar7 | (register, 0x5000, 4) | ? | — | 168 | 188 | 20 |
| lVar6 | (register, 0x4048, 8) | ? | — | 5 | 21 | 16 |
| lVar5 | (register, 0x4040, 8) | ? | — | 7 | 232 | 225 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 223 | 310 | 87 |
| iVar4 | (register, 0x4000, 4) | ? | — | 275 | 310 | 35 |
| iVar4 | (register, 0x4000, 4) | ? | — | 310 | 311 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 274 | 310 | 36 |
| pfVar3 | (unique, 0x3b500, 8) | ? | — | 140 | 337 | 197 |
| pfVar3 | (unique, 0x100000ee, 8) | ? | — | 253 | 354 | 101 |
| pfVar3 | (unique, 0x100000f6, 8) | ? | — | 253 | 355 | 102 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 79 | 333 | 254 |
| pfVar2 | (unique, 0x100000fe, 8) | ? | — | 255 | 356 | 101 |
| pfVar2 | (unique, 0x10000106, 8) | ? | — | 255 | 357 | 102 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 256 | 343 | 87 |
| pCVar1 | (unique, 0x1000010e, 8) | ? | — | 256 | 358 | 102 |
| pCVar1 | (unique, 0x10000116, 8) | ? | — | 256 | 359 | 103 |
| fVar12 | (unique, 0x33de00, 4) | ? | — | 152 | 184 | 32 |
| fVar12 | (register, 0x5044, 4) | ? | — | 184 | 196 | 12 |
| fVar11 | (register, 0x5040, 4) | ? | — | 183 | 195 | 12 |
| fVar10 | (unique, 0x33de00, 4) | ? | — | 158 | 174 | 16 |
| fVar10 | (register, 0x5024, 4) | ? | — | 174 | 179 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 173 | 178 | 5 |
| a | (register, 0x4000, 8) | ? | — | 360 | 360 | 0 |
| b | (register, 0x4008, 8) | ? | — | 361 | 361 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | void * | 1 |
| b | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | 0x7dcc20 | COPY@0x7dcc20 |
| pfVar3 | (unique, 0x3b500, 8) | 0x7dcbd0 | LOAD@0x7dcbe4, PTRADD@0x7dcbe4, PTRADD@0x7dcbe8 |
| pfVar2 | (unique, 0x3b500, 8) | 0x7dcbbc | LOAD@0x7dcbc0, PTRADD@0x7dcbc0, PTRADD@0x7dcbd4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7dcbac | PTRSUB@0x7dcbdc, PTRSUB@0x7dcbe0, PTRSUB@0x7dcbe0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 70

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dcb70 | — |
| block_1 | BlockNode | B1 | 0x7dcc24 | — |
| block_2 | BlockNode | B2 | 0x7dcb84 | — |
| block_3 | BlockNode | B3 | 0x7dcb8c | — |
| block_4 | BlockNode | B4 | 0x7dcbac | — |
| block_5 | BlockNode | B5 | 0x7dcbac | — |
| block_6 | BlockNode | B6 | 0x7dcbbc | — |
| block_7 | BlockNode | B7 | 0x7dcbbc | — |
| block_8 | BlockNode | B8 | 0x7dcbd0 | — |
| block_9 | BlockNode | B9 | 0x7dcbd0 | — |
| block_10 | BlockNode | B10 | 0x7dcc1c | — |
| block_11 | BlockNode | B11 | 0x7dcc20 | — |
| stmt_0 | StmtNode | load | 0x7dcb70 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dcb70 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7dcb74 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dcb74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000126, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7dcb78 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7dcb7c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dcb80 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7dcb80 | 7 |
| expr_15 | ExprNode | None (ram, 0x7dcc24, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dcb84 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dcb88 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7dcb88 | 10 |
| expr_21 | ExprNode | None (ram, 0x7dcc20, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dcb94 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7dcb94 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dcb94 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dcb98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000136, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dcb98 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dcba0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dcba0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dcba0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dcba4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dcba8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7dcbac | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dcbac | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010e, 8), (unique, 0x10000116, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dcbac | 23 |
| expr_47 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dcbac | 24 |
| expr_49 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dcbac | 25 |
| expr_51 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dcbb0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7dcbb0 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dcbb0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dcbb4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dcbb8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dcbb8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7dcbbc | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dcbbc | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dcbbc | 34 |
| expr_69 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dcbbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7dcbc0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7dcbc0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dcbc0 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dcbc4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dcbc4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000156, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dcbc8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dcbc8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dcbcc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7dcbd0 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dcbd0 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ee, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dcbd0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dcbd0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7dcbd4 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dcbd4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dcbdc | 50 |
| expr_101 | ExprNode | (unique, 0x10000085, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dcbdc | 51 |
| expr_103 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dcbdc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7dcbe0 | 53 |
| expr_107 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dcbe0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000095, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dcbe0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dcbe0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dcbe0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dcbe0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dcbe0 | 59 |
| expr_119 | ExprNode | (register, 0x3104, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7dcbe4 | 60 |
| expr_121 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dcbe4 | 61 |
| expr_123 | ExprNode | (register, 0x3104, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dcbe8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7dcbec | 63 |
| expr_127 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7dcbf0 | 64 |
| expr_129 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7dcbf4 | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7dcbf8 | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dcbfc | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (unique, 0x33de00, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dcbfc | 68 |
| expr_137 | ExprNode | (register, 0x5004, 4) (unique, 0x33de00, 4), (register, 0x5004, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dcc00 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (unique, 0x33de00, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dcc00 | 70 |
| expr_141 | ExprNode | (register, 0x5024, 4) (unique, 0x33de00, 4), (register, 0x5024, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dcc04 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dcc04 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dcc08 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (unique, 0x33de00, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dcc08 | 74 |
| expr_149 | ExprNode | (register, 0x5044, 4) (unique, 0x33de00, 4), (register, 0x5044, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dcc0c | 75 |
| expr_151 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dcc0c | 76 |
| expr_153 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dcc0c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dcc0c | 78 |
| expr_157 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dcc10 | 79 |
| expr_159 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dcc10 | 80 |
| expr_161 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dcc10 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dcc10 | 82 |
| expr_165 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dcc18 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7dcc1c | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dcc1c | 85 |
| expr_171 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dcc1c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | return | 0x7dcc20 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dcc20 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dcc20 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_180 | StmtNode | assignment | 0x7dcc20 | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dcc24 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | return | 0x7dcc2c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dcc2c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dcc2c | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dcb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 1 | 0x7dcb70 | (unique, 0x1000011e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7dcb74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 3 | 0x7dcb74 | (unique, 0x10000126, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000126, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7dcb78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x7dcb7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 6 | 0x7dcb80 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7dcb80 | if ((unique, 0x31600, 1)) goto (ram, 0x7dcc24, 1) |  | (ram, 0x7dcc24, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7dcb84 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x7dcb88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7dcb88 | if ((unique, 0x31600, 1)) goto (ram, 0x7dcc20, 1) |  | (ram, 0x7dcc20, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7dcb94 | (unique, 0x1000012e, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000012e, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 12 | 0x7dcb94 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7dcb94 | (unique, 0xc200, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8) | inferred |
| 14 | 0x7dcb98 | (unique, 0x10000136, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000136, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 15 | 0x7dcb98 | (unique, 0x23700, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8) | inferred |
| 16 | 0x7dcba0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 17 | 0x7dcba0 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7dcba0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7dcba4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7dcba8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7dcbac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7dcbac | (unique, 0x3b500, 8) = phi((unique, 0x1000010e, 8), (unique, 0x10000116, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010e, 8), (unique, 0x10000116, 8) | inferred |
| 23 | 0x7dcbac | (unique, 0x1000010e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010e, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7dcbac | (unique, 0x10000116, 8) = copy((unique, 0x1000013e, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000013e, 8) | inferred |
| 25 | 0x7dcbac | (unique, 0x1000013e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013e, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x7dcbb0 | (unique, 0x10000146, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 27 | 0x7dcbb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7dcbb0 | (unique, 0xc200, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8) | inferred |
| 29 | 0x7dcbb4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7dcbb8 | (unique, 0x1000014e, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x1000014e, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 31 | 0x7dcbb8 | (unique, 0x23700, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014e, 8) | inferred |
| 32 | 0x7dcbbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7dcbbc | (unique, 0x3b500, 8) = phi((unique, 0x100000fe, 8), (unique, 0x10000106, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | inferred |
| 34 | 0x7dcbbc | (unique, 0x100000fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fe, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x7dcbbc | (unique, 0x10000106, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x7dcbc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 37 | 0x7dcbc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x7dcbc0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7dcbc4 | (unique, 0x10000156, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000156, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 40 | 0x7dcbc4 | (unique, 0x23700, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x23700, 8) | (unique, 0x10000156, 8) | inferred |
| 41 | 0x7dcbc8 | (unique, 0x1000015e, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x1000015e, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 42 | 0x7dcbc8 | (unique, 0x23700, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015e, 8) | inferred |
| 43 | 0x7dcbcc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7dcbd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7dcbd0 | (unique, 0x3b500, 8) = phi((unique, 0x100000ee, 8), (unique, 0x100000f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ee, 8), (unique, 0x100000f6, 8) | inferred |
| 46 | 0x7dcbd0 | (unique, 0x100000ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ee, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x7dcbd0 | (unique, 0x100000f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f6, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x7dcbd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7dcbd4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7dcbdc | (unique, 0x10000085, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7dcbdc | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7dcbdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7dcbe0 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 54 | 0x7dcbe0 | (unique, 0x10000095, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7dcbe0 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7dcbe0 | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7dcbe0 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7dcbe0 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7dcbe0 | (register, 0x3104, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7dcbe4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 61 | 0x7dcbe4 | (register, 0x3104, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7dcbe8 | (unique, 0x23700, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 63 | 0x7dcbec | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 64 | 0x7dcbf0 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 65 | 0x7dcbf4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 66 | 0x7dcbf8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x7dcbfc | (register, 0x5000, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x33de00, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x7dcbfc | (register, 0x5004, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x33de00, 4), (register, 0x5004, 4) | inferred |
| 69 | 0x7dcc00 | (register, 0x5020, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x33de00, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x7dcc00 | (register, 0x5024, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (unique, 0x33de00, 4), (register, 0x5024, 4) | inferred |
| 71 | 0x7dcc04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x7dcc04 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x7dcc08 | (register, 0x5040, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x33de00, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x7dcc08 | (register, 0x5044, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (unique, 0x33de00, 4), (register, 0x5044, 4) | inferred |
| 75 | 0x7dcc0c | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7dcc0c | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 77 | 0x7dcc0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 78 | 0x7dcc0c | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 79 | 0x7dcc10 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x7dcc10 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 81 | 0x7dcc10 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 82 | 0x7dcc10 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 83 | 0x7dcc18 | (register, 0x100, 1) = float_lessequal((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x7dcc1c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 85 | 0x7dcc1c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 86 | 0x7dcc1c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 87 | 0x7dcc20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x7dcc20 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 89 | 0x7dcc20 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x3c500, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x3c500, 4) | inferred |
| 90 | 0x7dcc20 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 91 | 0x7dcc24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7dcc2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x7dcc2c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 94 | 0x7dcc2c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcb70\n0x7dcb80"]
    BB1["Block 1\n0x7dcc24\n0x7dcc2c"]
    BB2["Block 2\n0x7dcb84\n0x7dcb88"]
    BB3["Block 3\n0x7dcb8c\n0x7dcbac"]
    BB4["Block 4\n0x7dcbac\n0x7dcbac"]
    BB5["Block 5\n0x7dcbac\n0x7dcbbc"]
    BB6["Block 6\n0x7dcbbc\n0x7dcbbc"]
    BB7["Block 7\n0x7dcbbc\n0x7dcbd0"]
    BB8["Block 8\n0x7dcbd0\n0x7dcbd0"]
    BB9["Block 9\n0x7dcbd0\n0x7dcc1c"]
    BB10["Block 10\n0x7dcc1c\n0x7dcc1c"]
    BB11["Block 11\n0x7dcc20\n0x7dcc20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcb70 | 0x7dcb80 | 0 | 2 |
| 1 | 0x7dcc24 | 0x7dcc2c | 1 | 0 |
| 2 | 0x7dcb84 | 0x7dcb88 | 1 | 2 |
| 3 | 0x7dcb8c | 0x7dcbac | 1 | 2 |
| 4 | 0x7dcbac | 0x7dcbac | 1 | 1 |
| 5 | 0x7dcbac | 0x7dcbbc | 2 | 2 |
| 6 | 0x7dcbbc | 0x7dcbbc | 1 | 1 |
| 7 | 0x7dcbbc | 0x7dcbd0 | 2 | 2 |
| 8 | 0x7dcbd0 | 0x7dcbd0 | 1 | 1 |
| 9 | 0x7dcbd0 | 0x7dcc1c | 2 | 2 |
| 10 | 0x7dcc1c | 0x7dcc1c | 1 | 1 |
| 11 | 0x7dcc20 | 0x7dcc20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcb70\n0x7dcb83"]
    BB1["Block 1\n0x7dcb84\n0x7dcb8b"]
    BB2["Block 2\n0x7dcb8c\n0x7dcc1f"]
    BB3["Block 3\n0x7dcc20\n0x7dcc23"]
    BB4["Block 4\n0x7dcc24\n0x7dcc2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dcb70 | 0x7dcb83 | 5 |
| 1 | 0x7dcb84 | 0x7dcb8b | 2 |
| 2 | 0x7dcb8c | 0x7dcc1f | 37 |
| 3 | 0x7dcc20 | 0x7dcc23 | 1 |
| 4 | 0x7dcc24 | 0x7dcc2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | void * |
| parameter | b | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d9a0` | — | — | DATA | No | Yes |
| `0x886980` | — | — | INDIRECTION | No | Yes |
| `0x90b768` | — | — | DATA | No | Yes |
| `0x7dccf4` | CRealTimeShadowManager::Update | CRealTimeShadowManager | PARAM | No | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

