# Function: `FindGarageForObject`

> **Qualified Name:** `CGarages::FindGarageForObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da730` |
| **Signature** | `Int32 FindGarageForObject(CObject * pObject)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x4da730` .. `0x4da85f` |

## Function Metadata

**Comment:**

garages.cpp:5589
DWARF DIE: 589d9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da730
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: Int32 FindGarageForObject(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5589
   DWARF DIE: 589d9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CGarages::FindGarageForObject(CObject *pObject)

{
  CSimpleTransform *pCVar1;
  Int32 IVar2;
  Int32 IVar3;
  ulong uVar4;
  CMatrix *pCVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: Int32 ClosestGarage@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Begin: lexical_block_0
                       Unresolved local var: Int32 G@[???] */
  if (NumGarages != 0) {
    pCVar5 = (pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar7 = 99999.9;
    pCVar1 = &(pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar8 = (pCVar1->m_translate).super_RwV3d.x;
    fVar9 = (pCVar1->m_translate).super_RwV3d.y;
    fVar10 = (pCVar1->m_translate).super_RwV3d.z;
    uVar4 = 0;
    pfVar6 = &aGarages[0].Delta2X;
    IVar2 = -1;
    do {
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
      IVar3 = IVar2;
      if ((pfVar6[-3] + -7.0 <= fVar10) && (fVar10 <= pfVar6[2] + 7.0)) {
        fVar14 = fVar9 - pfVar6[-4];
        fVar12 = fVar8 - ((CGarage *)(pfVar6 + -5))->BaseX;
        fVar11 = fVar14 * pfVar6[-1] + pfVar6[-2] * fVar12;
        if ((-7.0 <= fVar11) && (fVar11 <= pfVar6[3] + 7.0)) {
          fVar11 = fVar14 * pfVar6[1] + *pfVar6 * fVar12;
          if ((-7.0 <= fVar11) && (fVar11 <= pfVar6[4] + 7.0)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector GarageCenter@[???] */
            fVar11 = pfVar6[3] * 0.5;
            fVar13 = pfVar6[4] * 0.5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar14 = fVar9 - (pfVar6[-4] + fVar11 * pfVar6[-1] + fVar13 * pfVar6[1]);
            fVar12 = fVar8 - (((CGarage *)(pfVar6 + -5))->BaseX + fVar11 * pfVar6[-2] +
                             fVar13 * *pfVar6);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar11 = fVar10 - (pfVar6[-3] + fVar11 * 0.0 + fVar13 * 0.0);
            fVar11 = SQRT(fVar14 * fVar14 + fVar12 * fVar12 + fVar11 * fVar11);
            IVar3 = (Int32)uVar4;
            if (fVar7 <= fVar11) {
              IVar3 = IVar2;
            }
            fVar7 = (float)NEON_fminnm(fVar11,fVar7);
          }
        }
      }
      uVar4 = uVar4 + 1;
      pfVar6 = pfVar6 + 0x3d;
      IVar2 = IVar3;
    } while (uVar4 < NumGarages);
    return IVar3;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da738` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xa85560, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4da73c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4da73c` | **CBRANCH** | `` | `(ram, 0x4da858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4da740` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4da740` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4da740` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4da740` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4da740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4da748` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 9 | `0x4da74c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4da74c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4da74c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4da74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4da750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4da754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4da758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4da758` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4da758` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4da758` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x100001c2, 8)` | Direct copy/assignment of a value |
| 19 | `0x4da758` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4da764` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 21 | `0x4da764` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4da764` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4da764` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4da764` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4da764` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4da764` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4da764` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4da768` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4da768` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4da768` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4da768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4da76c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x4da770` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 34 | `0x4da774` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4da774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4da784` | **COPY** | `(unique, 0x100001ba, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x4da788` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 38 | `0x4da788` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4da788` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4da788` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4da788` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4da788` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4da78c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (const, 0xc0e00000, 4)` | Floating-point addition |
| 44 | `0x4da790` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 45 | `0x4da794` | **CBRANCH** | `` | `(ram, 0x4da844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4da794` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 47 | `0x4da798` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4da798` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4da79c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 50 | `0x4da7a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 51 | `0x4da7a4` | **CBRANCH** | `` | `(ram, 0x4da844, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4da7a8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 53 | `0x4da7a8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x4da7a8` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4da7a8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4da7a8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4da7a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 58 | `0x4da7ac` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x4da7ac` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x4da7ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4da7ac` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4da7b0` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 63 | `0x4da7b4` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 64 | `0x4da7b8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5320, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 65 | `0x4da7bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 66 | `0x4da7bc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x4da7c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e00000, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 68 | `0x4da7c4` | **CBRANCH** | `` | `(ram, 0x4da844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4da7c8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4da7c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4da7cc` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52c0, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 72 | `0x4da7d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point less-than-or-equal |
| 73 | `0x4da7d4` | **CBRANCH** | `` | `(ram, 0x4da844, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4da7d8` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 75 | `0x4da7d8` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 76 | `0x4da7d8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4da7dc` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 78 | `0x4da7e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 79 | `0x4da7e0` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x4da7e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e00000, 4), (register, 0x5320, 4)` | Floating-point less-than-or-equal |
| 81 | `0x4da7e8` | **CBRANCH** | `` | `(ram, 0x4da844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4da7ec` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4da7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4da7f0` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5300, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 85 | `0x4da7f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5320, 4), (register, 0x5340, 4)` | Floating-point less-than-or-equal |
| 86 | `0x4da7f8` | **CBRANCH** | `` | `(ram, 0x4da844, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4da7fc` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 88 | `0x4da800` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 89 | `0x4da804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 90 | `0x4da804` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x4da808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 92 | `0x4da808` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x4da80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 94 | `0x4da80c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x4da810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 96 | `0x4da810` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x4da814` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 98 | `0x4da814` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x4da818` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 100 | `0x4da81c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 101 | `0x4da81c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x4da820` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 103 | `0x4da824` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 104 | `0x4da828` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 105 | `0x4da82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 106 | `0x4da82c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x4da830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 108 | `0x4da830` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4da834` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 110 | `0x4da838` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 111 | `0x4da83c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4da83c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4da83c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x4da83c` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 115 | `0x4da83c` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 116 | `0x4da840` | **CALLOTHER** | `(unique, 0x100001d2, 4)` | `(const, 0xa9, 4), (register, 0x5200, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x4da840` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 118 | `0x4da844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x4da844` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4da844` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x100001a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4da848` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 122 | `0x4da84c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4da850` | **CBRANCH** | `` | `(ram, 0x4da788, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4da850` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 125 | `0x4da854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x4da854` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 127 | `0x4da854` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 128 | `0x4da85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x4da85c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 130 | `0x4da85c` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 473 | 474 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 358 | 627 | 269 |
| fVar7 | (register, 0x5000, 4) | ? | — | 473 | 715 | 242 |
| fVar7 | (register, 0x5000, 4) | ? | — | 12 | 474 | 462 |
| fVar8 | (register, 0x5020, 4) | ? | — | 49 | 317 | 268 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 9 | 663 | 654 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 472 | 669 | 197 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 472 | 679 | 207 |
| pfVar6 | (register, 0x4050, 8) | ? | — | 231 | 679 | 448 |
| IVar3 | (unique, 0x3b200, 4) | ? | — | 416 | 623 | 207 |
| IVar3 | (unique, 0x1000018a, 4) | ? | — | 416 | 701 | 285 |
| IVar3 | (unique, 0x1000018e, 4) | ? | — | 416 | 702 | 286 |
| IVar3 | (unique, 0x100001a2, 4) | ? | — | 623 | 705 | 82 |
| IVar3 | (register, 0x4000, 4) | ? | — | 465 | 712 | 247 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 362 | 471 | 109 |
| uVar4 | (register, 0x4048, 8) | ? | — | 362 | 471 | 109 |
| uVar4 | (register, 0x4048, 8) | ? | — | 66 | 471 | 405 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 419 | 667 | 248 |
| pCVar1 | (unique, 0x10000192, 8) | ? | — | 419 | 703 | 284 |
| pCVar1 | (unique, 0x1000019a, 8) | ? | — | 419 | 704 | 285 |
| IVar2 | (unique, 0x100001ba, 4) | ? | — | 624 | 711 | 87 |
| IVar2 | (unique, 0x100001be, 4) | ? | — | 624 | 712 | 88 |
| IVar2 | (register, 0x4000, 4) | ? | — | 624 | 705 | 81 |
| fVar13 | (register, 0x5300, 4) | ? | — | 295 | 315 | 20 |
| fVar14 | (register, 0x5240, 4) | ? | — | 310 | 322 | 12 |
| fVar14 | (register, 0x5320, 4) | ? | — | 172 | 242 | 70 |
| fVar11 | (register, 0x5200, 4) | ? | — | 327 | 334 | 7 |
| fVar11 | (register, 0x5200, 4) | ? | — | 336 | 627 | 291 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 188 | 599 | 411 |
| fVar11 | (register, 0x52c0, 4) | ? | — | 290 | 306 | 16 |
| fVar11 | (register, 0x5320, 4) | ? | — | 248 | 611 | 363 |
| pObject | (register, 0x4000, 8) | ? | — | 659 | 661 | 2 |
| fVar12 | (register, 0x5220, 4) | ? | — | 317 | 332 | 15 |
| fVar12 | (register, 0x5300, 4) | ? | — | 177 | 247 | 70 |
| fVar9 | (register, 0x5040, 4) | ? | — | 55 | 310 | 255 |
| fVar10 | (register, 0x5060, 4) | ? | — | 61 | 587 | 526 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar3 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar2 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x4da844 | MULTIEQUAL@0x4da788 |
| fVar7 | (register, 0x5000, 4) | 0x4da788 | FLOAT_LESSEQUAL@0x4da838, CALLOTHER@0x4da840, MULTIEQUAL@0x4da844, MULTIEQUAL@0x4da844,... |
| pfVar6 | (register, 0x4050, 8) | 0x4da788 | PTRADD@0x4da788, PTRADD@0x4da798, PTRADD@0x4da7a8, PTRADD@0x4da7a8, PTRADD@0x4da7ac, PT... |
| IVar3 | (unique, 0x3b200, 4) | 0x4da83c | MULTIEQUAL@0x4da844 |
| IVar3 | (register, 0x4000, 4) | 0x4da844 | COPY@0x4da850, COPY@0x4da854 |
| uVar4 | (register, 0x4048, 8) | 0x4da788 | SUBPIECE@0x4da83c, INT_ADD@0x4da844 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4da758 | PTRSUB@0x4da764, PTRSUB@0x4da764, PTRSUB@0x4da768 |
| IVar2 | (register, 0x4000, 4) | 0x4da788 | COPY@0x4da794, COPY@0x4da83c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 117

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da730 | — |
| block_1 | BlockNode | B1 | 0x4da858 | — |
| block_2 | BlockNode | B2 | 0x4da740 | — |
| block_3 | BlockNode | B3 | 0x4da758 | — |
| block_4 | BlockNode | B4 | 0x4da758 | — |
| block_5 | BlockNode | B5 | 0x4da788 | — |
| block_6 | BlockNode | B6 | 0x4da798 | — |
| block_7 | BlockNode | B7 | 0x4da7a8 | — |
| block_8 | BlockNode | B8 | 0x4da7c8 | — |
| block_9 | BlockNode | B9 | 0x4da7d8 | — |
| block_10 | BlockNode | B10 | 0x4da7ec | — |
| block_11 | BlockNode | B11 | 0x4da7fc | — |
| block_12 | BlockNode | B12 | 0x4da83c | — |
| block_13 | BlockNode | B13 | 0x4da83c | — |
| block_14 | BlockNode | B14 | 0x4da844 | — |
| block_15 | BlockNode | B15 | 0x4da854 | — |
| stmt_0 | StmtNode | assignment | 0x4da738 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xa85560, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da73c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa85560, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4da73c | 2 |
| expr_5 | ExprNode | None (ram, 0x4da858, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4da740 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4da740 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4da740 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da740 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da740 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da748 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da74c | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da74c | 10 |
| expr_21 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da74c | 11 |
| expr_23 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da74c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da750 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da754 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4da758 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da758 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4da758 | 17 |
| expr_35 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da758 | 18 |
| expr_37 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da758 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4da764 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4da764 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4da764 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4da764 | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da764 | 24 |
| expr_49 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da764 | 25 |
| expr_51 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da764 | 26 |
| expr_53 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4da764 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4da768 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da768 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da768 | 30 |
| expr_61 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4da768 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da76c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4da770 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da774 | 34 |
| expr_69 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da774 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000040, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da784 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ba, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4da788 | 37 |
| expr_75 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da788 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da788 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da788 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da788 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (unique, 0x100001ba, 4), (unique, 0x100001be, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da788 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_86 | StmtNode | assignment | 0x4da78c | 43 |
| expr_87 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (const, 0xc0e00000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da790 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4da794 | 45 |
| expr_91 | ExprNode | None (ram, 0x4da844, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4da794 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a2, 4) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4da798 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4da798 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4da79c | 49 |
| expr_99 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x40e00000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4da7a4 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4da7a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4da844, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4da7a8 | 52 |
| expr_105 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4da7a8 | 53 |
| expr_107 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4da7a8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x4da7a8 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_112 | StmtNode | assignment | 0x4da7a8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000139, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4da7a8 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4da7ac | 58 |
| expr_117 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4da7ac | 59 |
| expr_119 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4da7ac | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_122 | StmtNode | assignment | 0x4da7ac | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_124 | StmtNode | assignment | 0x4da7b0 | 62 |
| expr_125 | ExprNode | (register, 0x5320, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4da7b4 | 63 |
| expr_127 | ExprNode | (register, 0x5300, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4da7b8 | 64 |
| expr_129 | ExprNode | (register, 0x52a0, 4) (register, 0x5320, 4), (register, 0x5260, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4da7bc | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4da7bc | 66 |
| expr_133 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4da7c0 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (const, 0xc0e00000, 4), (register, 0x52a0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4da7c4 | 68 |
| expr_137 | ExprNode | None (ram, 0x4da844, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4da7c8 | 69 |
| expr_139 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4da7c8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4da7cc | 71 |
| expr_143 | ExprNode | (register, 0x52e0, 4) (register, 0x52c0, 4), (const, 0x40e00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4da7d4 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (register, 0x52a0, 4), (register, 0x52e0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4da7d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x4da844, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | load | 0x4da7d8 | 74 |
| expr_149 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4da7d8 | 75 |
| expr_151 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4da7d8 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4da7dc | 77 |
| expr_155 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x52a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4da7e0 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4da7e0 | 79 |
| expr_159 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4da7e4 | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (const, 0xc0e00000, 4), (register, 0x5320, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4da7e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x4da844, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4da7ec | 82 |
| expr_165 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4da7ec | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4da7f0 | 84 |
| expr_169 | ExprNode | (register, 0x5340, 4) (register, 0x5300, 4), (const, 0x40e00000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4da7f8 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (register, 0x5320, 4), (register, 0x5340, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4da7f8 | 86 |
| expr_173 | ExprNode | None (ram, 0x4da844, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4da7fc | 87 |
| expr_175 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4da800 | 88 |
| expr_177 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (const, 0x3f000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4da804 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5260, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4da804 | 90 |
| expr_181 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4da808 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5280, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4da808 | 92 |
| expr_185 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4da80c | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x52a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4da80c | 94 |
| expr_189 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4da810 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4da810 | 96 |
| expr_193 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4da814 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x52e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4da814 | 98 |
| expr_197 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4da818 | 99 |
| expr_199 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4da81c | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4da81c | 101 |
| expr_203 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4da820 | 102 |
| expr_205 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4da824 | 103 |
| expr_207 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4da828 | 104 |
| expr_209 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4da82c | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4da82c | 106 |
| expr_213 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4da830 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4da830 | 108 |
| expr_217 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4da834 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4da838 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4da83c | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4da83c | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4da83c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4da83c | 114 |
| expr_229 | ExprNode | (unique, 0x1000018a, 4) (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4da83c | 115 |
| expr_231 | ExprNode | (unique, 0x1000018e, 4) (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x4da840 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d2, 4) (const, 0xa9, 4), (register, 0x5200, 4), (register, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x4da840 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x100001d2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4da844 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4da844 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x4da844 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (uniq... | — | — |
| stmt_242 | StmtNode | assignment | 0x4da848 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4da84c | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3d, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x4da850 | 123 |
| expr_247 | ExprNode | None (ram, 0x4da788, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4da850 | 124 |
| expr_249 | ExprNode | (unique, 0x100001be, 4) (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | return | 0x4da854 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4da854 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4da854 | 127 |
| expr_255 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |
| stmt_256 | StmtNode | return | 0x4da85c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4da85c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4da85c | 130 |
| expr_261 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da738 | (register, 0x4040, 8) = int_zext((ram, 0xa85560, 4)) | (register, 0x4040, 8) | (ram, 0xa85560, 4) | inferred |
| 1 | 0x4da73c | (unique, 0x31500, 1) = int_notequal((ram, 0xa85560, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa85560, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4da73c | if ((unique, 0x31500, 1)) goto (ram, 0x4da858, 1) |  | (ram, 0x4da858, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4da740 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4da740 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4da740 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4da740 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4da740 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4da748 | (register, 0x5000, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5000, 4) | (const, 0x47c34ff3, 4) | inferred |
| 9 | 0x4da74c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4da74c | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4da74c | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4da74c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4da750 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4da754 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4da758 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4da758 | (unique, 0x3b500, 8) = phi((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 17 | 0x4da758 | (unique, 0x10000192, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4da758 | (unique, 0x1000019a, 8) = copy((unique, 0x100001c2, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100001c2, 8) | inferred |
| 19 | 0x4da758 | (unique, 0x100001c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c2, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4da764 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 21 | 0x4da764 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4da764 | (unique, 0x10000070, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4da764 | (unique, 0x10000078, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4da764 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4da764 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4da764 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4da764 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4da768 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4da768 | (unique, 0x10000088, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4da768 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4da768 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4da76c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x4da770 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 34 | 0x4da774 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 35 | 0x4da774 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000040, 8), (const, 0x14, 8) | inferred |
| 36 | 0x4da784 | (unique, 0x100001ba, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001ba, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x4da788 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 38 | 0x4da788 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x4da788 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x4da788 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x4da788 | (register, 0x4000, 4) = phi((unique, 0x100001ba, 4), (unique, 0x100001be, 4)) | (register, 0x4000, 4) | (unique, 0x100001ba, 4), (unique, 0x100001be, 4) | inferred |
| 42 | 0x4da788 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4da78c | (register, 0x5220, 4) = float_add((register, 0x5200, 4), (const, 0xc0e00000, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (const, 0xc0e00000, 4) | inferred |
| 44 | 0x4da790 | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x4da794 | if ((register, 0x100, 1)) goto (ram, 0x4da844, 1) |  | (ram, 0x4da844, 1), (register, 0x100, 1) | inferred |
| 46 | 0x4da794 | (unique, 0x100001a2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001a2, 4) | (register, 0x4000, 4) | inferred |
| 47 | 0x4da798 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4da798 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4da79c | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (const, 0x40e00000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x40e00000, 4) | inferred |
| 50 | 0x4da7a4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5220, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 51 | 0x4da7a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4da844, 1) |  | (ram, 0x4da844, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x4da7a8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 53 | 0x4da7a8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x4da7a8 | (unique, 0x100001ca, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x100001ca, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4da7a8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4da7a8 | (unique, 0x10000139, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4da7a8 | (unique, 0xef00, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ca, 8) | inferred |
| 58 | 0x4da7ac | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x4da7ac | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x4da7ac | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4da7ac | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4da7b0 | (register, 0x5320, 4) = float_sub((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5320, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 63 | 0x4da7b4 | (register, 0x5300, 4) = float_sub((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5300, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 64 | 0x4da7b8 | (register, 0x52a0, 4) = float_mult((register, 0x5320, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x5320, 4), (register, 0x5260, 4) | inferred |
| 65 | 0x4da7bc | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5300, 4) | inferred |
| 66 | 0x4da7bc | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x4da7c0 | (register, 0x100, 1) = float_lessequal((const, 0xc0e00000, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0xc0e00000, 4), (register, 0x52a0, 4) | inferred |
| 68 | 0x4da7c4 | if ((register, 0x100, 1)) goto (ram, 0x4da844, 1) |  | (ram, 0x4da844, 1), (register, 0x100, 1) | inferred |
| 69 | 0x4da7c8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4da7c8 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4da7cc | (register, 0x52e0, 4) = float_add((register, 0x52c0, 4), (const, 0x40e00000, 4)) | (register, 0x52e0, 4) | (register, 0x52c0, 4), (const, 0x40e00000, 4) | inferred |
| 72 | 0x4da7d4 | (unique, 0x2800, 1) = float_lessequal((register, 0x52a0, 4), (register, 0x52e0, 4)) | (unique, 0x2800, 1) | (register, 0x52a0, 4), (register, 0x52e0, 4) | inferred |
| 73 | 0x4da7d4 | if ((unique, 0x2800, 1)) goto (ram, 0x4da844, 1) |  | (ram, 0x4da844, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x4da7d8 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 75 | 0x4da7d8 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 76 | 0x4da7d8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4da7dc | (register, 0x5320, 4) = float_mult((register, 0x5320, 4), (register, 0x52a0, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x52a0, 4) | inferred |
| 78 | 0x4da7e0 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5300, 4) | inferred |
| 79 | 0x4da7e0 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x4da7e4 | (register, 0x100, 1) = float_lessequal((const, 0xc0e00000, 4), (register, 0x5320, 4)) | (register, 0x100, 1) | (const, 0xc0e00000, 4), (register, 0x5320, 4) | inferred |
| 81 | 0x4da7e8 | if ((register, 0x100, 1)) goto (ram, 0x4da844, 1) |  | (ram, 0x4da844, 1), (register, 0x100, 1) | inferred |
| 82 | 0x4da7ec | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4da7ec | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4da7f0 | (register, 0x5340, 4) = float_add((register, 0x5300, 4), (const, 0x40e00000, 4)) | (register, 0x5340, 4) | (register, 0x5300, 4), (const, 0x40e00000, 4) | inferred |
| 85 | 0x4da7f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5320, 4), (register, 0x5340, 4)) | (unique, 0x2800, 1) | (register, 0x5320, 4), (register, 0x5340, 4) | inferred |
| 86 | 0x4da7f8 | if ((unique, 0x2800, 1)) goto (ram, 0x4da844, 1) |  | (ram, 0x4da844, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x4da7fc | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (const, 0x3f000000, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (const, 0x3f000000, 4) | inferred |
| 88 | 0x4da800 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (const, 0x3f000000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0x3f000000, 4) | inferred |
| 89 | 0x4da804 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5260, 4) | inferred |
| 90 | 0x4da804 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x4da808 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5280, 4) | inferred |
| 92 | 0x4da808 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x4da80c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x52a0, 4) | inferred |
| 94 | 0x4da80c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x4da810 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (const, 0x0, 4) | inferred |
| 96 | 0x4da810 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x4da814 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x52e0, 4) | inferred |
| 98 | 0x4da814 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x4da818 | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 100 | 0x4da81c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (const, 0x0, 4) | inferred |
| 101 | 0x4da81c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x4da820 | (register, 0x5220, 4) = float_sub((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 103 | 0x4da824 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 104 | 0x4da828 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 105 | 0x4da82c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 106 | 0x4da82c | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x4da830 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 108 | 0x4da830 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4da834 | (register, 0x5200, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 110 | 0x4da838 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 111 | 0x4da83c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 112 | 0x4da83c | (unique, 0x3b200, 4) = phi((unique, 0x1000018a, 4), (unique, 0x1000018e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | inferred |
| 113 | 0x4da83c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 114 | 0x4da83c | (unique, 0x1000018a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000018a, 4) | (register, 0x4048, 4) | inferred |
| 115 | 0x4da83c | (unique, 0x1000018e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000018e, 4) | (register, 0x4000, 4) | inferred |
| 116 | 0x4da840 | (unique, 0x100001d2, 4) = (const, 0xa9, 4)((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x100001d2, 4) | (const, 0xa9, 4), (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x4da840 | (register, 0x5000, 4) = cast((unique, 0x100001d2, 4)) | (register, 0x5000, 4) | (unique, 0x100001d2, 4) | inferred |
| 118 | 0x4da844 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 119 | 0x4da844 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 120 | 0x4da844 | (register, 0x4000, 4) = phi((unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x100001a2, 4), (unique, 0x100001a2, 4), (unique, 0x100001... | inferred |
| 121 | 0x4da848 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 122 | 0x4da84c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3d, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3d, 8), (const, 0x4, 8) | inferred |
| 123 | 0x4da850 | if ((register, 0x105, 1)) goto (ram, 0x4da788, 1) |  | (ram, 0x4da788, 1), (register, 0x105, 1) | inferred |
| 124 | 0x4da850 | (unique, 0x100001be, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001be, 4) | (register, 0x4000, 4) | inferred |
| 125 | 0x4da854 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x4da854 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 127 | 0x4da854 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 128 | 0x4da85c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x4da85c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 130 | 0x4da85c | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4da730\n0x4da73c"]
    BB1["Block 1\n0x4da858\n0x4da85c"]
    BB2["Block 2\n0x4da740\n0x4da758"]
    BB3["Block 3\n0x4da758\n0x4da758"]
    BB4["Block 4\n0x4da758\n0x4da784"]
    BB5["Block 5\n0x4da788\n0x4da794"]
    BB6["Block 6\n0x4da798\n0x4da7a4"]
    BB7["Block 7\n0x4da7a8\n0x4da7c4"]
    BB8["Block 8\n0x4da7c8\n0x4da7d4"]
    BB9["Block 9\n0x4da7d8\n0x4da7e8"]
    BB10["Block 10\n0x4da7ec\n0x4da7f8"]
    BB11["Block 11\n0x4da7fc\n0x4da83c"]
    BB12["Block 12\n0x4da83c\n0x4da83c"]
    BB13["Block 13\n0x4da83c\n0x4da840"]
    BB14["Block 14\n0x4da844\n0x4da850"]
    BB15["Block 15\n0x4da854\n0x4da854"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da730 | 0x4da73c | 0 | 2 |
| 1 | 0x4da858 | 0x4da85c | 1 | 0 |
| 2 | 0x4da740 | 0x4da758 | 1 | 2 |
| 3 | 0x4da758 | 0x4da758 | 1 | 1 |
| 4 | 0x4da758 | 0x4da784 | 2 | 1 |
| 5 | 0x4da788 | 0x4da794 | 2 | 2 |
| 6 | 0x4da798 | 0x4da7a4 | 1 | 2 |
| 7 | 0x4da7a8 | 0x4da7c4 | 1 | 2 |
| 8 | 0x4da7c8 | 0x4da7d4 | 1 | 2 |
| 9 | 0x4da7d8 | 0x4da7e8 | 1 | 2 |
| 10 | 0x4da7ec | 0x4da7f8 | 1 | 2 |
| 11 | 0x4da7fc | 0x4da83c | 1 | 2 |
| 12 | 0x4da83c | 0x4da83c | 1 | 1 |
| 13 | 0x4da83c | 0x4da840 | 2 | 1 |
| 14 | 0x4da844 | 0x4da850 | 7 | 2 |
| 15 | 0x4da854 | 0x4da854 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4da730\n0x4da73f"]
    BB1["Block 1\n0x4da740\n0x4da787"]
    BB2["Block 2\n0x4da788\n0x4da797"]
    BB3["Block 3\n0x4da798\n0x4da7a7"]
    BB4["Block 4\n0x4da7a8\n0x4da7c7"]
    BB5["Block 5\n0x4da7c8\n0x4da7d7"]
    BB6["Block 6\n0x4da7d8\n0x4da7eb"]
    BB7["Block 7\n0x4da7ec\n0x4da7fb"]
    BB8["Block 8\n0x4da7fc\n0x4da843"]
    BB9["Block 9\n0x4da844\n0x4da853"]
    BB10["Block 10\n0x4da854\n0x4da857"]
    BB11["Block 11\n0x4da858\n0x4da85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da730 | 0x4da73f | 4 |
| 1 | 0x4da740 | 0x4da787 | 18 |
| 2 | 0x4da788 | 0x4da797 | 4 |
| 3 | 0x4da798 | 0x4da7a7 | 4 |
| 4 | 0x4da7a8 | 0x4da7c7 | 8 |
| 5 | 0x4da7c8 | 0x4da7d7 | 4 |
| 6 | 0x4da7d8 | 0x4da7eb | 5 |
| 7 | 0x4da7ec | 0x4da7fb | 4 |
| 8 | 0x4da7fc | 0x4da843 | 18 |
| 9 | 0x4da844 | 0x4da853 | 4 |
| 10 | 0x4da854 | 0x4da857 | 1 |
| 11 | 0x4da858 | 0x4da85f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindGarageForObject["FindGarageForObject"]
    ProcessGarageDoorBehaviour_caller["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour_caller --> FindGarageForObject
    None_callee[""]
    FindGarageForObject -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x4da994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4da840` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8720f8` | — | — | INDIRECTION | No | Yes |
| `0x8b6448` | — | — | DATA | No | Yes |
| `0x4da9b0` | CObject::ProcessGarageDoorBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CGarages::FindGarageForObject | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

