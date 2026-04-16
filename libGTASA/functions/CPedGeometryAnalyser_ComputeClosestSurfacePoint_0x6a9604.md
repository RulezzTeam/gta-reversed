# Function: `ComputeClosestSurfacePoint`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeClosestSurfacePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9604` |
| **Signature** | `bool ComputeClosestSurfacePoint(CVector * pos, CVector * corners, CVector * vClosestPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x6a9604` .. `0x6a9867` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1352
DWARF DIE: d99e3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9604
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeClosestSurfacePoint(CVector * pos, CVector * corners, CVector * vClosestPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* PedGeometryAnalyser.cpp:1352
   DWARF DIE: d99e3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPedGeometryAnalyser::ComputeClosestSurfacePoint
               (CVector *pos,CVector *corners,CVector *vClosestPoint)

{
  bool bVar1;
  uint uVar2;
  RwReal RVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  CVector *pCVar7;
  CVector *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: float fMin2@[???]
                       Unresolved local var: bool bFoundPoint@[???] */
  bVar4 = false;
  iVar5 = 0;
  fVar9 = 3.4028235e+38;
LAB_006a961c:
  fVar10 = (pos->super_RwV3d).x;
  fVar11 = (pos->super_RwV3d).y;
  fVar12 = (pos->super_RwV3d).z;
  iVar6 = iVar5;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i0@[???]
                       Unresolved local var: int i1@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: float lInverse@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector * v0@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: CVector pv@[???] */
    iVar5 = iVar6 + 1;
    uVar2 = iVar6 + 4;
    if (-1 < iVar5) {
      uVar2 = iVar6 + 1;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar7 = corners + iVar6 % 4;
    pCVar8 = corners + (int)(iVar5 - (uVar2 & 0xfffffffc));
    fVar13 = (pCVar7->super_RwV3d).x;
    fVar14 = (pCVar7->super_RwV3d).y;
    fVar15 = (pCVar7->super_RwV3d).z;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar17 = (pCVar8->super_RwV3d).y - fVar14;
    fVar16 = (pCVar8->super_RwV3d).x - fVar13;
    fVar20 = (pCVar8->super_RwV3d).z - fVar15;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar19 = SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar20 * fVar20);
    fVar21 = 1.0 / fVar19;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar18 = (fVar11 - fVar14) * fVar17 * fVar21 + fVar16 * fVar21 * (fVar10 - fVar13) +
             fVar20 * fVar21 * (fVar12 - fVar15);
    if ((0.0 <= fVar18) && (fVar18 <= fVar19)) {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vt@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar14 = fVar14 + fVar18 * fVar17 * fVar21;
      fVar13 = fVar13 + fVar18 * fVar16 * fVar21;
      fVar15 = fVar15 + fVar18 * fVar20 * fVar21;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar17 = fVar11 - fVar14;
      fVar16 = fVar10 - fVar13;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar18 = fVar12 - fVar15;
      fVar16 = fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18;
      if (fVar16 < fVar9) break;
    }
    bVar1 = 2 < iVar6;
    iVar6 = iVar5;
    if (bVar1) {
      if (bVar4) {
        return true;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar10 = (pos->super_RwV3d).x;
      fVar11 = (pos->super_RwV3d).y;
      fVar12 = (pos->super_RwV3d).z;
      fVar14 = (corners->super_RwV3d).y - fVar11;
      fVar13 = (corners->super_RwV3d).x - fVar10;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar15 = (corners->super_RwV3d).z - fVar12;
      fVar13 = fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15;
      bVar4 = fVar13 < fVar9;
      if (bVar4) {
        (vClosestPoint->super_RwV3d).z = (corners->super_RwV3d).z;
        RVar3 = (corners->super_RwV3d).y;
        (vClosestPoint->super_RwV3d).x = (corners->super_RwV3d).x;
        (vClosestPoint->super_RwV3d).y = RVar3;
        fVar10 = (pos->super_RwV3d).x;
        fVar11 = (pos->super_RwV3d).y;
        fVar12 = (pos->super_RwV3d).z;
        fVar9 = fVar13;
      }
      pCVar7 = corners + 1;
      fVar13 = (pCVar7->super_RwV3d).x - fVar10;
      fVar14 = corners[1].super_RwV3d.y - fVar11;
      fVar15 = corners[1].super_RwV3d.z - fVar12;
      fVar14 = fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15;
      fVar13 = fVar9;
      if (fVar14 < fVar9) {
        (vClosestPoint->super_RwV3d).z = corners[1].super_RwV3d.z;
        RVar3 = (pCVar7->super_RwV3d).y;
        (vClosestPoint->super_RwV3d).x = (pCVar7->super_RwV3d).x;
        (vClosestPoint->super_RwV3d).y = RVar3;
        fVar10 = (pos->super_RwV3d).x;
        fVar11 = (pos->super_RwV3d).y;
        fVar12 = (pos->super_RwV3d).z;
        fVar13 = fVar14;
      }
      pCVar7 = corners + 2;
      fVar15 = (pCVar7->super_RwV3d).x - fVar10;
      fVar16 = corners[2].super_RwV3d.y - fVar11;
      fVar17 = corners[2].super_RwV3d.z - fVar12;
      fVar16 = fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17;
      fVar15 = fVar13;
      if (fVar16 < fVar13) {
        (vClosestPoint->super_RwV3d).z = corners[2].super_RwV3d.z;
        RVar3 = (pCVar7->super_RwV3d).y;
        (vClosestPoint->super_RwV3d).x = (pCVar7->super_RwV3d).x;
        (vClosestPoint->super_RwV3d).y = RVar3;
        fVar10 = (pos->super_RwV3d).x;
        fVar11 = (pos->super_RwV3d).y;
        fVar12 = (pos->super_RwV3d).z;
        fVar15 = fVar16;
      }
      pCVar7 = corners + 3;
      fVar10 = (pCVar7->super_RwV3d).x - fVar10;
      fVar11 = corners[3].super_RwV3d.y - fVar11;
      fVar12 = corners[3].super_RwV3d.z - fVar12;
      if (fVar15 <= fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12) {
        return fVar16 < fVar13 || (fVar14 < fVar9 || bVar4);
      }
      (vClosestPoint->super_RwV3d).z = corners[3].super_RwV3d.z;
      RVar3 = (pCVar7->super_RwV3d).y;
      (vClosestPoint->super_RwV3d).x = (pCVar7->super_RwV3d).x;
      (vClosestPoint->super_RwV3d).y = RVar3;
      return true;
    }
  } while( true );
  iVar5 = iVar6 + 1;
  bVar4 = true;
  (vClosestPoint->super_RwV3d).x = fVar13;
  (vClosestPoint->super_RwV3d).y = fVar14;
  (vClosestPoint->super_RwV3d).z = fVar15;
  fVar9 = fVar16;
  if (2 < iVar6) {
    return true;
  }
  goto LAB_006a961c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9608` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x6a960c` | **COPY** | `(unique, 0x10000074, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6a9610` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a9618` | **COPY** | `(unique, 0x10000617, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6a961c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 5 | `0x6a961c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x6a961c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000617, 4), (unique, 0x1000061b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6a961c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6a961c` | **MULTIEQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000074, 1), (unique, 0x1000006d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6a961c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a961c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a961c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a961c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a9620` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6a9620` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a9620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a9620` | **COPY** | `(unique, 0x10000633, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 17 | `0x6a9624` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000633, 4), (unique, 0x10000637, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6a962c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x6a9630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x6a9638` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 21 | `0x6a963c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6a963c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x6a963c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6a9644` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 25 | `0x6a9648` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 26 | `0x6a964c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 27 | `0x6a9650` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6a9650` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6a9654` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000063b, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x6a9654` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6a9654` | **CAST** | `(unique, 0x1000063b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 32 | `0x6a9658` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 33 | `0x6a9658` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x6a9658` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a9658` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a9658` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a9658` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a965c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 39 | `0x6a965c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x6a965c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a965c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a965c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a965c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a9660` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6a9660` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a9660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a9664` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6a9664` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a9664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a9668` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 51 | `0x6a966c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 52 | `0x6a9670` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 53 | `0x6a9674` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 54 | `0x6a9678` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 55 | `0x6a967c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 56 | `0x6a967c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x6a9680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 58 | `0x6a9680` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x6a9684` | **FLOAT_SQRT** | `(register, 0x5280, 4)` | `(register, 0x5240, 4)` | Floating-point square root |
| 60 | `0x6a9688` | **FLOAT_DIV** | `(register, 0x52e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5280, 4)` | Floating-point division |
| 61 | `0x6a968c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 62 | `0x6a9690` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 63 | `0x6a9694` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 64 | `0x6a9698` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 65 | `0x6a969c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 66 | `0x6a96a0` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 67 | `0x6a96a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 68 | `0x6a96a4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x6a96a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 70 | `0x6a96a8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x6a96ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 72 | `0x6a96b0` | **CBRANCH** | `` | `(ram, 0x6a96e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6a96b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 74 | `0x6a96b8` | **CBRANCH** | `` | `(ram, 0x6a96e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6a96bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 76 | `0x6a96bc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x6a96c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 78 | `0x6a96c0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x6a96c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 80 | `0x6a96c4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x6a96c8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 82 | `0x6a96cc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 83 | `0x6a96d0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 84 | `0x6a96d4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 85 | `0x6a96d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 86 | `0x6a96d8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x6a96dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 88 | `0x6a96dc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x6a96e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 90 | `0x6a96e4` | **CBRANCH** | `` | `(ram, 0x6a96fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6a96f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 92 | `0x6a96f4` | **CBRANCH** | `` | `(ram, 0x6a9624, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a96f4` | **COPY** | `(unique, 0x10000637, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 94 | `0x6a9700` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x6a9704` | **COPY** | `(unique, 0x1000006d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x6a970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (register, 0x5200, 4)` | Store value to memory address |
| 97 | `0x6a970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 98 | `0x6a970c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a970c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a970c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6a970c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6a9710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 103 | `0x6a9710` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a9710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a9714` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 106 | `0x6a9714` | **CBRANCH** | `` | `(ram, 0x6a961c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6a9714` | **COPY** | `(unique, 0x1000061b, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 108 | `0x6a971c` | **CBRANCH** | `` | `(ram, 0x6a972c, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6a9728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x6a9728` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x6a972c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 112 | `0x6a972c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x6a972c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a972c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6a972c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a972c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a9730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 118 | `0x6a9730` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x6a9730` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a9730` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a9730` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6a9730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a9734` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x6a9734` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a9734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6a9738` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x6a9738` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6a9738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a973c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 130 | `0x6a9740` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 131 | `0x6a9744` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 132 | `0x6a9748` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 133 | `0x6a974c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 134 | `0x6a974c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x6a9750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 136 | `0x6a9750` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x6a9754` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 138 | `0x6a9758` | **CBRANCH** | `` | `(ram, 0x6a9780, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6a975c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6a975c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6a975c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6a9764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 143 | `0x6a9764` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a9764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a9768` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6a9768` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a9768` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a9768` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000507, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6a9768` | **LOAD** | `(unique, 0x10000517, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 150 | `0x6a9768` | **LOAD** | `(unique, 0x1000051b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8)` | Load value from memory address |
| 151 | `0x6a976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x10000517, 4)` | Store value to memory address |
| 152 | `0x6a976c` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6a976c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a976c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a976c` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6a976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000537, 8), (unique, 0x1000051b, 4)` | Store value to memory address |
| 157 | `0x6a9770` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 158 | `0x6a9770` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 159 | `0x6a9770` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6a9770` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a9770` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6a9770` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6a9774` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x6a9774` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a9774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6a977c` | **BRANCH** | `` | `(ram, 0x6a9784, 1)` | Unconditional jump to target address |
| 167 | `0x6a977c` | **COPY** | `(unique, 0x1000061f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 168 | `0x6a9784` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6a9784` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6a9784` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6a9784` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000061f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6a9788` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 173 | `0x6a9788` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6a9788` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a9788` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a978c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x6a978c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x6a978c` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6a978c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6a978c` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x6a978c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6a978c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6a978c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6a9790` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 185 | `0x6a9794` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 186 | `0x6a9798` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 187 | `0x6a979c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 188 | `0x6a97a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 189 | `0x6a97a0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x6a97a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 191 | `0x6a97a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x6a97a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 193 | `0x6a97ac` | **CBRANCH** | `` | `(ram, 0x6a97d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6a97ac` | **COPY** | `(unique, 0x10000623, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x6a97b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x6a97b0` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x6a97b0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6a97b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6a97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 200 | `0x6a97b8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6a97b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6a97bc` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6a97bc` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6a97bc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6a97bc` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a97bc` | **LOAD** | `(unique, 0x1000055f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 207 | `0x6a97bc` | **LOAD** | `(unique, 0x10000563, 4)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 208 | `0x6a97c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8), (unique, 0x1000055f, 4)` | Store value to memory address |
| 209 | `0x6a97c0` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6a97c0` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6a97c0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6a97c0` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a97c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x10000563, 4)` | Store value to memory address |
| 214 | `0x6a97c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000476, 8)` | Load value from memory address |
| 215 | `0x6a97c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 216 | `0x6a97c4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6a97c4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6a97c4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6a97c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6a97c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6a97c8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6a97c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a97cc` | **COPY** | `(unique, 0x10000627, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 224 | `0x6a97d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6a97d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6a97d0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6a97d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000623, 4), (unique, 0x10000627, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6a97d0` | **BOOL_OR** | `(unique, 0x10000071, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 229 | `0x6a97d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 230 | `0x6a97d4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6a97d4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6a97d4` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6a97d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 234 | `0x6a97d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x6a97d8` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6a97d8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6a97d8` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6a97d8` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6a97d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6a97d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6a97dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 242 | `0x6a97e0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 243 | `0x6a97e4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 244 | `0x6a97e8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 245 | `0x6a97ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 246 | `0x6a97ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x6a97f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 248 | `0x6a97f0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x6a97f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 250 | `0x6a97f8` | **CBRANCH** | `` | `(ram, 0x6a981c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6a97f8` | **COPY** | `(unique, 0x1000062b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 252 | `0x6a97fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x6a97fc` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x6a97fc` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6a97fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6a9804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 257 | `0x6a9804` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6a9804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6a9808` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6a9808` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6a9808` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6a9808` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6a9808` | **LOAD** | `(unique, 0x100005a7, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 264 | `0x6a9808` | **LOAD** | `(unique, 0x100005ab, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 265 | `0x6a980c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x100005a7, 4)` | Store value to memory address |
| 266 | `0x6a980c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6a980c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6a980c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6a980c` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6a980c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8), (unique, 0x100005ab, 4)` | Store value to memory address |
| 271 | `0x6a9810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 272 | `0x6a9810` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 273 | `0x6a9810` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6a9810` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6a9810` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6a9810` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6a9814` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x6a9814` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6a9814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6a9818` | **COPY** | `(unique, 0x1000062f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 281 | `0x6a981c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8)` | Load value from memory address |
| 282 | `0x6a981c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6a981c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6a981c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6a981c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000062b, 4), (unique, 0x1000062f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6a981c` | **BOOL_OR** | `(unique, 0x1000006f, 1)` | `(register, 0x100, 1), (unique, 0x10000071, 1)` | Boolean OR |
| 287 | `0x6a981c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6a981c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6a981c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6a9820` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 291 | `0x6a9820` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 292 | `0x6a9820` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6a9820` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6a9820` | **PTRADD** | `(unique, 0x10000345, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6a9820` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6a9820` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6a9820` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6a9824` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 299 | `0x6a9828` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 300 | `0x6a982c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 301 | `0x6a9830` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 302 | `0x6a9834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x6a9834` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x6a9838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 305 | `0x6a9838` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x6a983c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 307 | `0x6a9840` | **CBRANCH** | `` | `(ram, 0x6a9860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6a9844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x6a9844` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x6a9844` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6a9844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6a9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 313 | `0x6a9848` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6a9848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000375, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6a984c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6a984c` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6a984c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6a984c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6a984c` | **LOAD** | `(unique, 0x100005ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 320 | `0x6a984c` | **LOAD** | `(unique, 0x100005f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 321 | `0x6a9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x100005ef, 4)` | Store value to memory address |
| 322 | `0x6a9850` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6a9850` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6a9850` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6a9850` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6a9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x100005f3, 4)` | Store value to memory address |
| 327 | `0x6a985c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 328 | `0x6a985c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 329 | `0x6a9864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 330 | `0x6a9864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 331 | `0x6a9864` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| 332 | `0x6a9864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SREM | Signed integer remainder / modulo |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar21 | (register, 0x52e0, 4) | ? | — | 174 | 199 | 25 |
| fVar18 | (register, 0x5240, 4) | ? | — | 265 | 272 | 7 |
| fVar18 | (register, 0x5260, 4) | ? | — | 212 | 1256 | 1044 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 541 | 548 | 7 |
| fVar17 | (register, 0x5220, 4) | ? | — | 145 | 179 | 34 |
| fVar17 | (register, 0x5220, 4) | ? | — | 250 | 260 | 10 |
| fVar20 | (register, 0x52c0, 4) | ? | — | 155 | 199 | 44 |
| fVar19 | (register, 0x5280, 4) | ? | — | 169 | 242 | 73 |
| pos | (register, 0x4000, 8) | ? | — | 1338 | 1419 | 81 |
| vClosestPoint | (register, 0x4010, 8) | ? | — | 1355 | 1526 | 171 |
| corners | (register, 0x4008, 8) | ? | — | 1343 | 1487 | 144 |
| iVar6 | (unique, 0x10000633, 4) | ? | — | 1238 | 1536 | 298 |
| iVar6 | (unique, 0x10000637, 4) | ? | — | 1238 | 1537 | 299 |
| iVar6 | (register, 0x4050, 4) | ? | — | 57 | 1238 | 1181 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 682 | 1237 | 555 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 57 | 1537 | 1480 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1237 | 1536 | 299 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1236 | 1237 | 1 |
| pCVar8 | (register, 0x4068, 8) | ? | — | 1344 | 1353 | 9 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 1421 | 1520 | 99 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1381 | 1498 | 117 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1401 | 1509 | 108 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 1343 | 1351 | 8 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 64 | 779 | 715 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 90 | 779 | 689 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 86 | 779 | 693 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 301 | 302 | 1 |
| bVar4 | (unique, 0x1000006b, 1) | ? | — | 308 | 1312 | 1004 |
| bVar4 | (unique, 0x1000006d, 1) | ? | — | 1312 | 1314 | 2 |
| bVar4 | (unique, 0x10000074, 1) | ? | — | 1312 | 1321 | 9 |
| bVar4 | (register, 0x100, 1) | ? | — | 386 | 1318 | 932 |
| RVar3 | (unique, 0x1000051b, 4) | ? | — | 1490 | 1495 | 5 |
| RVar3 | (unique, 0x10000563, 4) | ? | — | 1501 | 1506 | 5 |
| RVar3 | (unique, 0x100005ab, 4) | ? | — | 1512 | 1517 | 5 |
| RVar3 | (unique, 0x100005f3, 4) | ? | — | 1523 | 1528 | 5 |
| fVar14 | (register, 0x5080, 4) | ? | — | 461 | 1533 | 1072 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 349 | 359 | 10 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 443 | 448 | 5 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 245 | 693 | 448 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 111 | 245 | 134 |
| fVar13 | (unique, 0x10000623, 4) | ? | — | 1215 | 1532 | 317 |
| fVar13 | (unique, 0x10000627, 4) | ? | — | 1215 | 1533 | 318 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1215 | 1534 | 319 |
| fVar13 | (register, 0x5080, 4) | ? | — | 354 | 369 | 15 |
| fVar13 | (register, 0x5080, 4) | ? | — | 372 | 1531 | 1159 |
| fVar13 | (register, 0x5080, 4) | ? | — | 438 | 458 | 20 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 105 | 247 | 142 |
| fVar13 | (register, 0x5200, 4) | ? | — | 247 | 691 | 444 |
| fVar16 | (register, 0x5080, 4) | ? | — | 549 | 1535 | 986 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 255 | 270 | 15 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 273 | 1530 | 1257 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 531 | 536 | 5 |
| fVar16 | (register, 0x5200, 4) | ? | — | 150 | 189 | 39 |
| fVar15 | (unique, 0x1000062b, 4) | ? | — | 1216 | 1534 | 318 |
| fVar15 | (unique, 0x1000062f, 4) | ? | — | 1216 | 1535 | 319 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1216 | 1292 | 76 |
| fVar15 | (register, 0x5080, 4) | ? | — | 526 | 546 | 20 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 364 | 371 | 7 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 453 | 460 | 7 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 249 | 695 | 446 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 129 | 249 | 120 |
| fVar10 | (register, 0x5020, 4) | ? | — | 613 | 633 | 20 |
| fVar10 | (register, 0x5020, 4) | ? | — | 613 | 978 | 365 |
| fVar10 | (register, 0x5020, 4) | ? | — | 526 | 979 | 453 |
| fVar10 | (register, 0x5020, 4) | ? | — | 577 | 978 | 401 |
| fVar10 | (register, 0x5020, 4) | ? | — | 438 | 980 | 542 |
| fVar10 | (register, 0x5020, 4) | ? | — | 489 | 979 | 490 |
| fVar10 | (register, 0x5020, 4) | ? | — | 400 | 980 | 580 |
| fVar10 | (register, 0x5020, 4) | ? | — | 326 | 980 | 654 |
| fVar10 | (register, 0x5040, 4) | ? | — | 20 | 255 | 235 |
| fVar9 | (unique, 0x10000617, 4) | ? | — | 1213 | 1529 | 316 |
| fVar9 | (unique, 0x1000061b, 4) | ? | — | 1213 | 1530 | 317 |
| fVar9 | (unique, 0x1000061f, 4) | ? | — | 1214 | 1531 | 317 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1214 | 1532 | 318 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1213 | 1276 | 63 |
| fVar12 | (register, 0x5060, 4) | ? | — | 628 | 635 | 7 |
| fVar12 | (register, 0x5060, 4) | ? | — | 628 | 1023 | 395 |
| fVar12 | (register, 0x5060, 4) | ? | — | 541 | 1024 | 483 |
| fVar12 | (register, 0x5060, 4) | ? | — | 589 | 1023 | 434 |
| fVar12 | (register, 0x5060, 4) | ? | — | 453 | 1025 | 572 |
| fVar12 | (register, 0x5060, 4) | ? | — | 501 | 1024 | 523 |
| fVar12 | (register, 0x5060, 4) | ? | — | 412 | 1025 | 613 |
| fVar12 | (register, 0x5060, 4) | ? | — | 344 | 1025 | 681 |
| fVar12 | (register, 0x5080, 4) | ? | — | 32 | 265 | 233 |
| fVar11 | (register, 0x5040, 4) | ? | — | 618 | 623 | 5 |
| fVar11 | (register, 0x5040, 4) | ? | — | 618 | 998 | 380 |
| fVar11 | (register, 0x5040, 4) | ? | — | 531 | 999 | 468 |
| fVar11 | (register, 0x5040, 4) | ? | — | 583 | 998 | 415 |
| fVar11 | (register, 0x5040, 4) | ? | — | 443 | 1000 | 557 |
| fVar11 | (register, 0x5040, 4) | ? | — | 495 | 999 | 504 |
| fVar11 | (register, 0x5040, 4) | ? | — | 406 | 1000 | 594 |
| fVar11 | (register, 0x5040, 4) | ? | — | 332 | 1000 | 668 |
| fVar11 | (register, 0x5060, 4) | ? | — | 26 | 250 | 224 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| vClosestPoint | CVector * | 1 |
| corners | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4050, 4) | 0x6a9624 | INT_ADD@0x6a962c, INT_ADD@0x6a9630, INT_ADD@0x6a963c, INT_SREM@0x6a9648, INT_ADD@0x6a97... |
| iVar5 | (register, 0x4050, 4) | 0x6a961c | COPY@0x6a9620 |
| uVar2 | (unique, 0x3c500, 4) | 0x6a963c | INT_AND@0x6a9644 |
| bVar4 | (unique, 0x1000006b, 1) | 0x6a961c | CBRANCH@0x6a971c |
| fVar13 | (register, 0x5000, 4) | 0x6a97d0 | FLOAT_LESS@0x6a97f4, COPY@0x6a97f8 |
| fVar15 | (register, 0x5000, 4) | 0x6a981c | FLOAT_LESSEQUAL@0x6a983c |
| fVar10 | (register, 0x5020, 4) | 0x6a981c | FLOAT_SUB@0x6a9824 |
| fVar10 | (register, 0x5020, 4) | 0x6a97d0 | FLOAT_SUB@0x6a97dc, MULTIEQUAL@0x6a981c |
| fVar10 | (register, 0x5020, 4) | 0x6a9784 | FLOAT_SUB@0x6a9790, MULTIEQUAL@0x6a97d0 |
| fVar9 | (register, 0x5000, 4) | 0x6a9784 | FLOAT_LESS@0x6a97a8, COPY@0x6a97ac |
| fVar9 | (register, 0x5000, 4) | 0x6a961c | FLOAT_LESS@0x6a96e0, FLOAT_LESS@0x6a9754, MULTIEQUAL@0x6a9784 |
| fVar12 | (register, 0x5060, 4) | 0x6a981c | FLOAT_SUB@0x6a9830 |
| fVar12 | (register, 0x5060, 4) | 0x6a97d0 | FLOAT_SUB@0x6a97e8, MULTIEQUAL@0x6a981c |
| fVar12 | (register, 0x5060, 4) | 0x6a9784 | FLOAT_SUB@0x6a979c, MULTIEQUAL@0x6a97d0 |
| fVar11 | (register, 0x5040, 4) | 0x6a981c | FLOAT_SUB@0x6a9828 |
| fVar11 | (register, 0x5040, 4) | 0x6a97d0 | FLOAT_SUB@0x6a97e0, MULTIEQUAL@0x6a981c |
| fVar11 | (register, 0x5040, 4) | 0x6a9784 | FLOAT_SUB@0x6a9794, MULTIEQUAL@0x6a97d0 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 306

## Decompiler AST

Nodes: 688 | Edges: 687

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9604 | — |
| block_1 | BlockNode | B1 | 0x6a961c | — |
| block_2 | BlockNode | B2 | 0x6a9624 | — |
| block_3 | BlockNode | B3 | 0x6a963c | — |
| block_4 | BlockNode | B4 | 0x6a963c | — |
| block_5 | BlockNode | B5 | 0x6a96b4 | — |
| block_6 | BlockNode | B6 | 0x6a96bc | — |
| block_7 | BlockNode | B7 | 0x6a96fc | — |
| block_8 | BlockNode | B8 | 0x6a9860 | — |
| block_9 | BlockNode | B9 | 0x6a96e8 | — |
| block_10 | BlockNode | B10 | 0x6a96f8 | — |
| block_11 | BlockNode | B11 | 0x6a9720 | — |
| block_12 | BlockNode | B12 | 0x6a972c | — |
| block_13 | BlockNode | B13 | 0x6a975c | — |
| block_14 | BlockNode | B14 | 0x6a9784 | — |
| block_15 | BlockNode | B15 | 0x6a97b0 | — |
| block_16 | BlockNode | B16 | 0x6a97d0 | — |
| block_17 | BlockNode | B17 | 0x6a97fc | — |
| block_18 | BlockNode | B18 | 0x6a981c | — |
| block_19 | BlockNode | B19 | 0x6a9844 | — |
| block_20 | BlockNode | B20 | 0x6a9860 | — |
| stmt_0 | StmtNode | assignment | 0x6a9608 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a960c | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a9610 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a9618 | 3 |
| expr_7 | ExprNode | (unique, 0x10000617, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6a961c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6a961c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a961c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x10000617, 4), (unique, 0x1000061b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a961c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a961c | 8 |
| expr_17 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x10000074, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a961c | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a961c | 10 |
| expr_21 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a961c | 11 |
| expr_23 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a961c | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6a9620 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9620 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a9620 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a9620 | 16 |
| expr_33 | ExprNode | (unique, 0x10000633, 4) (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a9624 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (unique, 0x10000633, 4), (unique, 0x10000637, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a962c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a9630 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a9638 | 20 |
| expr_41 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6a963c | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a963c | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a963c | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a9644 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (unique, 0x3c500, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a9648 | 25 |
| expr_51 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a964c | 26 |
| expr_53 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a9650 | 27 |
| expr_55 | ExprNode | (unique, 0x6db00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a9650 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x6a9654 | 29 |
| expr_59 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000063b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a9654 | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x6a9654 | 31 |
| expr_63 | ExprNode | (unique, 0x1000063b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6a9658 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6a9658 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a9658 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a9658 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a9658 | 36 |
| expr_73 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a9658 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c5, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6a965c | 38 |
| expr_77 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6a965c | 39 |
| expr_79 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a965c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a965c | 41 |
| expr_83 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a965c | 42 |
| expr_85 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a965c | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6a9660 | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a9660 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a9660 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6a9664 | 47 |
| expr_95 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a9664 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a9664 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a9668 | 50 |
| expr_101 | ExprNode | (register, 0x52a0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a966c | 51 |
| expr_103 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a9670 | 52 |
| expr_105 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a9674 | 53 |
| expr_107 | ExprNode | (register, 0x52c0, 4) (register, 0x5240, 4), (register, 0x50e0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a9678 | 54 |
| expr_109 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a967c | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a967c | 56 |
| expr_113 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a9680 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a9680 | 58 |
| expr_117 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a9684 | 59 |
| expr_119 | ExprNode | (register, 0x5280, 4) (register, 0x5240, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a9688 | 60 |
| expr_121 | ExprNode | (register, 0x52e0, 4) (const, 0x3f800000, 4), (register, 0x5280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a968c | 61 |
| expr_123 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x52e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a9690 | 62 |
| expr_125 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a9694 | 63 |
| expr_127 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x52e0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a9698 | 64 |
| expr_129 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x5240, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a969c | 65 |
| expr_131 | ExprNode | (register, 0x5220, 4) (register, 0x52c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a96a0 | 66 |
| expr_133 | ExprNode | (register, 0x52c0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a96a4 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5260, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a96a4 | 68 |
| expr_137 | ExprNode | (register, 0x5260, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a96a8 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x52c0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a96a8 | 70 |
| expr_141 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a96ac | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5260, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6a96b0 | 72 |
| expr_145 | ExprNode | None (ram, 0x6a96e8, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a96b8 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6a96b8 | 74 |
| expr_149 | ExprNode | None (ram, 0x6a96e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a96bc | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a96bc | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a96c0 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a96c0 | 78 |
| expr_157 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a96c4 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a96c4 | 80 |
| expr_161 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a96c8 | 81 |
| expr_163 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a96cc | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a96d0 | 83 |
| expr_167 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a96d4 | 84 |
| expr_169 | ExprNode | (register, 0x5240, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a96d8 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a96d8 | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a96dc | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a96dc | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a96e0 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6a96e4 | 90 |
| expr_181 | ExprNode | None (ram, 0x6a96fc, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a96f4 | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4050, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6a96f4 | 92 |
| expr_185 | ExprNode | None (ram, 0x6a9624, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a96f4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000637, 4) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a9700 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a9704 | 95 |
| expr_191 | ExprNode | (unique, 0x1000006d, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | store | 0x6a970c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (register, 0x5200, 4) | — | — |
| stmt_194 | StmtNode | store | 0x6a970c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a970c | 98 |
| expr_197 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a970c | 99 |
| expr_199 | ExprNode | (unique, 0x10000115, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a970c | 100 |
| expr_201 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a970c | 101 |
| expr_203 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6a9710 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a9710 | 103 |
| expr_207 | ExprNode | (unique, 0x10000125, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a9710 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a9714 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6a9714 | 106 |
| expr_213 | ExprNode | None (ram, 0x6a961c, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a9714 | 107 |
| expr_215 | ExprNode | (unique, 0x1000061b, 4) (register, 0x50a0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6a971c | 108 |
| expr_217 | ExprNode | None (ram, 0x6a972c, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_218 | StmtNode | return | 0x6a9728 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a9728 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6a972c | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6a972c | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a972c | 113 |
| expr_227 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a972c | 114 |
| expr_229 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a972c | 115 |
| expr_231 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a972c | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013d, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6a9730 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6a9730 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a9730 | 119 |
| expr_239 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a9730 | 120 |
| expr_241 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a9730 | 121 |
| expr_243 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a9730 | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000155, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6a9734 | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a9734 | 124 |
| expr_249 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a9734 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6a9738 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a9738 | 127 |
| expr_255 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a9738 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a973c | 129 |
| expr_259 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a9740 | 130 |
| expr_261 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a9744 | 131 |
| expr_263 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a9748 | 132 |
| expr_265 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a974c | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a974c | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a9750 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a9750 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a9754 | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x6a9758 | 138 |
| expr_277 | ExprNode | None (ram, 0x6a9780, 1), (register, 0x100, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6a975c | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a975c | 140 |
| expr_281 | ExprNode | (unique, 0x10000185, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a975c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6a9764 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a9764 | 143 |
| expr_287 | ExprNode | (unique, 0x10000195, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a9764 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a9768 | 145 |
| expr_291 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a9768 | 146 |
| expr_293 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a9768 | 147 |
| expr_295 | ExprNode | (unique, 0x10000507, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a9768 | 148 |
| expr_297 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000507, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6a9768 | 149 |
| expr_299 | ExprNode | (unique, 0x10000517, 4) (const, 0x1b1, 4), (unique, 0x100004ff, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6a9768 | 150 |
| expr_301 | ExprNode | (unique, 0x1000051b, 4) (const, 0x1b1, 4), (unique, 0x1000050f, 8) | — | — |
| stmt_302 | StmtNode | store | 0x6a976c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x10000517, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a976c | 152 |
| expr_305 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a976c | 153 |
| expr_307 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a976c | 154 |
| expr_309 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a976c | 155 |
| expr_311 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6a976c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000537, 8), (unique, 0x1000051b, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6a9770 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000436, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6a9770 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a9770 | 159 |
| expr_319 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a9770 | 160 |
| expr_321 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a9770 | 161 |
| expr_323 | ExprNode | (unique, 0x10000436, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a9770 | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bd, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6a9774 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a9774 | 164 |
| expr_329 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a9774 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6a977c | 166 |
| expr_333 | ExprNode | None (ram, 0x6a9784, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a977c | 167 |
| expr_335 | ExprNode | (unique, 0x1000061f, 4) (register, 0x5080, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a9784 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a9784 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a9784 | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a9784 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x1000061f, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | load | 0x6a9788 | 172 |
| expr_345 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000044e, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a9788 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a9788 | 174 |
| expr_349 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a9788 | 175 |
| expr_351 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6a978c | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6a978c | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a978c | 178 |
| expr_357 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a978c | 179 |
| expr_359 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a978c | 180 |
| expr_361 | ExprNode | (unique, 0x10000205, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a978c | 181 |
| expr_363 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a978c | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a978c | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a9790 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a9794 | 185 |
| expr_371 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a9798 | 186 |
| expr_373 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a979c | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a97a0 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a97a0 | 189 |
| expr_379 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a97a4 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a97a4 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a97a8 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6a97ac | 193 |
| expr_387 | ExprNode | None (ram, 0x6a97d0, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a97ac | 194 |
| expr_389 | ExprNode | (unique, 0x10000623, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | load | 0x6a97b0 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a97b0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a97b0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a97b0 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | store | 0x6a97b8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a97b8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000235, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6a97b8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6a97bc | 202 |
| expr_405 | ExprNode | (unique, 0x1000053f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a97bc | 203 |
| expr_407 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a97bc | 204 |
| expr_409 | ExprNode | (unique, 0x1000054f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a97bc | 205 |
| expr_411 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000054f, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x6a97bc | 206 |
| expr_413 | ExprNode | (unique, 0x1000055f, 4) (const, 0x1b1, 4), (unique, 0x10000547, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6a97bc | 207 |
| expr_415 | ExprNode | (unique, 0x10000563, 4) (const, 0x1b1, 4), (unique, 0x10000557, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6a97c0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056f, 8), (unique, 0x1000055f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a97c0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000567, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6a97c0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a97c0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000577, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a97c0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000577, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6a97c0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x10000563, 4) | — | — |
| stmt_428 | StmtNode | load | 0x6a97c4 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000476, 8) | — | — |
| stmt_430 | StmtNode | load | 0x6a97c4 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6a97c4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6a97c4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6a97c4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000476, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a97c4 | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | load | 0x6a97c8 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6a97c8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6a97c8 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026d, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a97cc | 223 |
| expr_447 | ExprNode | (unique, 0x10000627, 4) (register, 0x5080, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6a97d0 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a97d0 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6a97d0 | 226 |
| expr_453 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6a97d0 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (unique, 0x10000623, 4), (unique, 0x10000627, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6a97d0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000071, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_458 | StmtNode | load | 0x6a97d4 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000048e, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6a97d4 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6a97d4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000285, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6a97d4 | 232 |
| expr_465 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | load | 0x6a97d8 | 233 |
| expr_467 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_468 | StmtNode | load | 0x6a97d8 | 234 |
| expr_469 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6a97d8 | 235 |
| expr_471 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6a97d8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6a97d8 | 237 |
| expr_475 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x6a97d8 | 238 |
| expr_477 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a9608 | (register, 0x5000, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5000, 4) | (const, 0x7f7fffff, 4) | inferred |
| 1 | 0x6a960c | (unique, 0x10000074, 1) = copy((const, 0x0, 1)) | (unique, 0x10000074, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x6a9610 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x6a9618 | (unique, 0x10000617, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000617, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x6a961c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 5 | 0x6a961c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x6a961c | (register, 0x5000, 4) = phi((unique, 0x10000617, 4), (unique, 0x1000061b, 4)) | (register, 0x5000, 4) | (unique, 0x10000617, 4), (unique, 0x1000061b, 4) | inferred |
| 7 | 0x6a961c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x6a961c | (unique, 0x1000006b, 1) = phi((unique, 0x10000074, 1), (unique, 0x1000006d, 1)) | (unique, 0x1000006b, 1) | (unique, 0x10000074, 1), (unique, 0x1000006d, 1) | inferred |
| 9 | 0x6a961c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a961c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a961c | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a961c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6a9620 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6a9620 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6a9620 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6a9620 | (unique, 0x10000633, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000633, 4) | (register, 0x4050, 4) | inferred |
| 17 | 0x6a9624 | (register, 0x4050, 4) = phi((unique, 0x10000633, 4), (unique, 0x10000637, 4)) | (register, 0x4050, 4) | (unique, 0x10000633, 4), (unique, 0x10000637, 4) | inferred |
| 18 | 0x6a962c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 19 | 0x6a9630 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | exact |
| 20 | 0x6a9638 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x6a963c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 22 | 0x6a963c | (unique, 0x3c500, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 23 | 0x6a963c | (unique, 0x3c500, 4) = phi((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 24 | 0x6a9644 | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0xfffffffc, 4) | inferred |
| 25 | 0x6a9648 | (unique, 0x79a00, 4) = int_srem((register, 0x4050, 4), (const, 0x4, 4)) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | inferred |
| 26 | 0x6a964c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 27 | 0x6a9650 | (unique, 0x6db00, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0x6db00, 8) | (unique, 0x79a00, 4) | inferred |
| 28 | 0x6a9650 | (register, 0x4060, 8) = ptradd((register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 29 | 0x6a9654 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000063b, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000063b, 4) | inferred |
| 30 | 0x6a9654 | (register, 0x4068, 8) = ptradd((register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4068, 8) | (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 31 | 0x6a9654 | (unique, 0x1000063b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000063b, 4) | (unique, 0x79a00, 4) | inferred |
| 32 | 0x6a9658 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 33 | 0x6a9658 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x6a9658 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6a9658 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6a9658 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a9658 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c5, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6a965c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 39 | 0x6a965c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x6a965c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a965c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a965c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6a965c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6a9660 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6a9660 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a9660 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6a9664 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6a9664 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6a9664 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6a9668 | (register, 0x52a0, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x52a0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 51 | 0x6a966c | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x6a9670 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x6a9674 | (register, 0x52c0, 4) = float_sub((register, 0x5240, 4), (register, 0x50e0, 4)) | (register, 0x52c0, 4) | (register, 0x5240, 4), (register, 0x50e0, 4) | inferred |
| 54 | 0x6a9678 | (register, 0x5240, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 55 | 0x6a967c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 56 | 0x6a967c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x6a9680 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 58 | 0x6a9680 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x6a9684 | (register, 0x5280, 4) = float_sqrt((register, 0x5240, 4)) | (register, 0x5280, 4) | (register, 0x5240, 4) | inferred |
| 60 | 0x6a9688 | (register, 0x52e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5280, 4)) | (register, 0x52e0, 4) | (const, 0x3f800000, 4), (register, 0x5280, 4) | inferred |
| 61 | 0x6a968c | (register, 0x5240, 4) = float_mult((register, 0x5220, 4), (register, 0x52e0, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x52e0, 4) | inferred |
| 62 | 0x6a9690 | (register, 0x5260, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 63 | 0x6a9694 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x52e0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x52e0, 4) | inferred |
| 64 | 0x6a9698 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x5240, 4) | inferred |
| 65 | 0x6a969c | (register, 0x5220, 4) = float_mult((register, 0x52c0, 4), (register, 0x52e0, 4)) | (register, 0x5220, 4) | (register, 0x52c0, 4), (register, 0x52e0, 4) | inferred |
| 66 | 0x6a96a0 | (register, 0x52c0, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x52c0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 67 | 0x6a96a4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 68 | 0x6a96a4 | (register, 0x5260, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x6a96a8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 70 | 0x6a96a8 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x6a96ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5260, 4) | inferred |
| 72 | 0x6a96b0 | if ((register, 0x100, 1)) goto (ram, 0x6a96e8, 1) |  | (ram, 0x6a96e8, 1), (register, 0x100, 1) | inferred |
| 73 | 0x6a96b8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5260, 4), (register, 0x5280, 4)) | (unique, 0x2800, 1) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 74 | 0x6a96b8 | if ((unique, 0x2800, 1)) goto (ram, 0x6a96e8, 1) |  | (ram, 0x6a96e8, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x6a96bc | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 76 | 0x6a96bc | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x6a96c0 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 78 | 0x6a96c0 | (register, 0x5200, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x6a96c4 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 80 | 0x6a96c4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x6a96c8 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 82 | 0x6a96cc | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 83 | 0x6a96d0 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 84 | 0x6a96d4 | (register, 0x5240, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 85 | 0x6a96d8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 86 | 0x6a96d8 | (register, 0x50a0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x6a96dc | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 88 | 0x6a96dc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x6a96e0 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x6a96e4 | if ((register, 0x100, 1)) goto (ram, 0x6a96fc, 1) |  | (ram, 0x6a96fc, 1), (register, 0x100, 1) | inferred |
| 91 | 0x6a96f4 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4050, 4) | inferred |
| 92 | 0x6a96f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9624, 1) |  | (ram, 0x6a9624, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x6a96f4 | (unique, 0x10000637, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000637, 4) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x6a9700 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 95 | 0x6a9704 | (unique, 0x1000006d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000006d, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x6a970c | *((unique, 0x100003de, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (register, 0x5200, 4) | exact |
| 97 | 0x6a970c | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 98 | 0x6a970c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6a970c | (unique, 0x10000115, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6a970c | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6a970c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 102 | 0x6a9710 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 103 | 0x6a9710 | (unique, 0x10000125, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6a9710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6a9714 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4050, 4) | inferred |
| 106 | 0x6a9714 | if ((unique, 0x2400, 1)) goto (ram, 0x6a961c, 1) |  | (ram, 0x6a961c, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x6a9714 | (unique, 0x1000061b, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000061b, 4) | (register, 0x50a0, 4) | inferred |
| 108 | 0x6a971c | if ((unique, 0x1000006b, 1)) goto (ram, 0x6a972c, 1) |  | (ram, 0x6a972c, 1), (unique, 0x1000006b, 1) | inferred |
| 109 | 0x6a9728 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x6a9728 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x6a972c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 112 | 0x6a972c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x6a972c | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6a972c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6a972c | (unique, 0x100003f6, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6a972c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8) | inferred |
| 117 | 0x6a9730 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 118 | 0x6a9730 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x6a9730 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6a9730 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6a9730 | (unique, 0x10000406, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6a9730 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000155, 8), (const, 0x4, 8) | inferred |
| 123 | 0x6a9734 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x6a9734 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6a9734 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6a9738 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x6a9738 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6a9738 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6a973c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x6a9740 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x6a9744 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 132 | 0x6a9748 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 133 | 0x6a974c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x6a974c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x6a9750 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 136 | 0x6a9750 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x6a9754 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x6a9758 | if ((register, 0x100, 1)) goto (ram, 0x6a9780, 1) |  | (ram, 0x6a9780, 1), (register, 0x100, 1) | inferred |
| 139 | 0x6a975c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6a975c | (unique, 0x10000185, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6a975c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6a9764 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 143 | 0x6a9764 | (unique, 0x10000195, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6a9764 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 145 | 0x6a9768 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6a9768 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6a9768 | (unique, 0x10000507, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6a9768 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x4, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000507, 8), (const, 0x4, 8) | inferred |
| 149 | 0x6a9768 | (unique, 0x10000517, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000517, 4) | (const, 0x1b1, 4), (unique, 0x100004ff, 8) | exact |
| 150 | 0x6a9768 | (unique, 0x1000051b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000051b, 4) | (const, 0x1b1, 4), (unique, 0x1000050f, 8) | exact |
| 151 | 0x6a976c | *((unique, 0x10000527, 8)) = (unique, 0x10000517, 4) |  | (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x10000517, 4) | exact |
| 152 | 0x6a976c | (unique, 0x1000051f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6a976c | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6a976c | (unique, 0x1000052f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6a976c | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x4, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6a976c | *((unique, 0x10000537, 8)) = (unique, 0x1000051b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000537, 8), (unique, 0x1000051b, 4) | exact |
| 157 | 0x6a9770 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 158 | 0x6a9770 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 159 | 0x6a9770 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6a9770 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6a9770 | (unique, 0x10000436, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6a9770 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bd, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6a9774 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x6a9774 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6a9774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6a977c | branch((ram, 0x6a9784, 1)) |  | (ram, 0x6a9784, 1) | inferred |
| 167 | 0x6a977c | (unique, 0x1000061f, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000061f, 4) | (register, 0x5080, 4) | inferred |
| 168 | 0x6a9784 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x6a9784 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x6a9784 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 171 | 0x6a9784 | (register, 0x5000, 4) = phi((unique, 0x1000061f, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000061f, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x6a9788 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 173 | 0x6a9788 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 174 | 0x6a9788 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6a9788 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6a978c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x6a978c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x6a978c | (unique, 0x100001ed, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 179 | 0x6a978c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6a978c | (unique, 0x10000205, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000205, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 181 | 0x6a978c | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6a978c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 183 | 0x6a978c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6a9790 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x6a9794 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x6a9798 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 187 | 0x6a979c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 188 | 0x6a97a0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 189 | 0x6a97a0 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x6a97a4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 191 | 0x6a97a4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x6a97a8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x6a97ac | if ((register, 0x100, 1)) goto (ram, 0x6a97d0, 1) |  | (ram, 0x6a97d0, 1), (register, 0x100, 1) | inferred |
| 194 | 0x6a97ac | (unique, 0x10000623, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000623, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x6a97b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x6a97b0 | (unique, 0x1000021d, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000021d, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 197 | 0x6a97b0 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6a97b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 199 | 0x6a97b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 200 | 0x6a97b8 | (unique, 0x10000235, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6a97b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (const, 0x8, 8) | inferred |
| 202 | 0x6a97bc | (unique, 0x1000053f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6a97bc | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6a97bc | (unique, 0x1000054f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6a97bc | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x4, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8), (const, 0x4, 8) | inferred |
| 206 | 0x6a97bc | (unique, 0x1000055f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055f, 4) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 207 | 0x6a97bc | (unique, 0x10000563, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000563, 4) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 208 | 0x6a97c0 | *((unique, 0x1000056f, 8)) = (unique, 0x1000055f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056f, 8), (unique, 0x1000055f, 4) | exact |
| 209 | 0x6a97c0 | (unique, 0x10000567, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6a97c0 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6a97c0 | (unique, 0x10000577, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6a97c0 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x4, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (const, 0x4, 8) | inferred |
| 213 | 0x6a97c0 | *((unique, 0x1000057f, 8)) = (unique, 0x10000563, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x10000563, 4) | exact |
| 214 | 0x6a97c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000476, 8) | exact |
| 215 | 0x6a97c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 216 | 0x6a97c4 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6a97c4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6a97c4 | (unique, 0x10000476, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6a97c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 220 | 0x6a97c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6a97c8 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6a97c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 223 | 0x6a97cc | (unique, 0x10000627, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000627, 4) | (register, 0x5080, 4) | inferred |
| 224 | 0x6a97d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x6a97d0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 226 | 0x6a97d0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 227 | 0x6a97d0 | (register, 0x5000, 4) = phi((unique, 0x10000623, 4), (unique, 0x10000627, 4)) | (register, 0x5000, 4) | (unique, 0x10000623, 4), (unique, 0x10000627, 4) | inferred |
| 228 | 0x6a97d0 | (unique, 0x10000071, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000071, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 229 | 0x6a97d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 230 | 0x6a97d4 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 231 | 0x6a97d4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6a97d4 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6a97d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 234 | 0x6a97d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x6a97d8 | (unique, 0x1000028d, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000028d, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 236 | 0x6a97d8 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6a97d8 | (unique, 0x100002a5, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100002a5, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 238 | 0x6a97d8 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6a97d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6a97d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 241 | 0x6a97dc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x6a97e0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x6a97e4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 244 | 0x6a97e8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 245 | 0x6a97ec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 246 | 0x6a97ec | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x6a97f0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 248 | 0x6a97f0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x6a97f4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x6a97f8 | if ((register, 0x100, 1)) goto (ram, 0x6a981c, 1) |  | (ram, 0x6a981c, 1), (register, 0x100, 1) | inferred |
| 251 | 0x6a97f8 | (unique, 0x1000062b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000062b, 4) | (register, 0x5000, 4) | inferred |
| 252 | 0x6a97fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x6a97fc | (unique, 0x100002bd, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100002bd, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 254 | 0x6a97fc | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6a97fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 256 | 0x6a9804 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 257 | 0x6a9804 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6a9804 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 259 | 0x6a9808 | (unique, 0x10000587, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6a9808 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6a9808 | (unique, 0x10000597, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6a9808 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x4, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000597, 8), (const, 0x4, 8) | inferred |
| 263 | 0x6a9808 | (unique, 0x100005a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a7, 4) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 264 | 0x6a9808 | (unique, 0x100005ab, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ab, 4) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 265 | 0x6a980c | *((unique, 0x100005b7, 8)) = (unique, 0x100005a7, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x100005a7, 4) | exact |
| 266 | 0x6a980c | (unique, 0x100005af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6a980c | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6a980c | (unique, 0x100005bf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6a980c | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x4, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x4, 8) | inferred |
| 270 | 0x6a980c | *((unique, 0x100005c7, 8)) = (unique, 0x100005ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c7, 8), (unique, 0x100005ab, 4) | exact |
| 271 | 0x6a9810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 272 | 0x6a9810 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 273 | 0x6a9810 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6a9810 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6a9810 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6a9810 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002fd, 8), (const, 0x4, 8) | inferred |
| 277 | 0x6a9814 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x6a9814 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6a9814 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030d, 8), (const, 0x8, 8) | inferred |
| 280 | 0x6a9818 | (unique, 0x1000062f, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000062f, 4) | (register, 0x5080, 4) | inferred |
| 281 | 0x6a981c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004ce, 8) | exact |
| 282 | 0x6a981c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x6a981c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x6a981c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 285 | 0x6a981c | (register, 0x5000, 4) = phi((unique, 0x1000062b, 4), (unique, 0x1000062f, 4)) | (register, 0x5000, 4) | (unique, 0x1000062b, 4), (unique, 0x1000062f, 4) | inferred |
| 286 | 0x6a981c | (unique, 0x1000006f, 1) = bool_or((register, 0x100, 1), (unique, 0x10000071, 1)) | (unique, 0x1000006f, 1) | (register, 0x100, 1), (unique, 0x10000071, 1) | inferred |
| 287 | 0x6a981c | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 288 | 0x6a981c | (unique, 0x10000325, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6a981c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6a9820 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 291 | 0x6a9820 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 292 | 0x6a9820 | (unique, 0x1000032d, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 293 | 0x6a9820 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6a9820 | (unique, 0x10000345, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000345, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 295 | 0x6a9820 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6a9820 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 297 | 0x6a9820 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034d, 8), (const, 0x8, 8) | inferred |
| 298 | 0x6a9824 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x6a9828 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 300 | 0x6a982c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 301 | 0x6a9830 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 302 | 0x6a9834 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x6a9834 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x6a9838 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 305 | 0x6a9838 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x6a983c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 307 | 0x6a9840 | if ((register, 0x100, 1)) goto (ram, 0x6a9860, 1) |  | (ram, 0x6a9860, 1), (register, 0x100, 1) | inferred |
| 308 | 0x6a9844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x6a9844 | (unique, 0x1000035d, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 310 | 0x6a9844 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6a9844 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000365, 8), (const, 0x8, 8) | inferred |
| 312 | 0x6a9848 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 313 | 0x6a9848 | (unique, 0x10000375, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6a9848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000375, 8), (const, 0x8, 8) | inferred |
| 315 | 0x6a984c | (unique, 0x100005cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6a984c | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6a984c | (unique, 0x100005df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6a984c | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x4, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100005df, 8), (const, 0x4, 8) | inferred |
| 319 | 0x6a984c | (unique, 0x100005ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ef, 4) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 320 | 0x6a984c | (unique, 0x100005f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005f3, 4) | (const, 0x1b1, 4), (unique, 0x100005e7, 8) | exact |
| 321 | 0x6a9850 | *((unique, 0x100005ff, 8)) = (unique, 0x100005ef, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x100005ef, 4) | exact |
| 322 | 0x6a9850 | (unique, 0x100005f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6a9850 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100005f7, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6a9850 | (unique, 0x10000607, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6a9850 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x4, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000607, 8), (const, 0x4, 8) | inferred |
| 326 | 0x6a9850 | *((unique, 0x1000060f, 8)) = (unique, 0x100005f3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x100005f3, 4) | exact |
| 327 | 0x6a985c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 328 | 0x6a985c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 329 | 0x6a9864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 330 | 0x6a9864 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 331 | 0x6a9864 | (register, 0x4000, 1) = copy((unique, 0x1000006f, 1)) | (register, 0x4000, 1) | (unique, 0x1000006f, 1) | inferred |
| 332 | 0x6a9864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9604\n0x6a9618"]
    BB1["Block 1\n0x6a961c\n0x6a9620"]
    BB2["Block 2\n0x6a9624\n0x6a963c"]
    BB3["Block 3\n0x6a963c\n0x6a963c"]
    BB4["Block 4\n0x6a963c\n0x6a96b0"]
    BB5["Block 5\n0x6a96b4\n0x6a96b8"]
    BB6["Block 6\n0x6a96bc\n0x6a96e4"]
    BB7["Block 7\n0x6a96fc\n0x6a9714"]
    BB8["Block 8\n0x6a9860\n0x6a9864"]
    BB9["Block 9\n0x6a96e8\n0x6a96f4"]
    BB10["Block 10\n0x6a96f8\n0x6a971c"]
    BB11["Block 11\n0x6a9720\n0x6a9728"]
    BB12["Block 12\n0x6a972c\n0x6a9758"]
    BB13["Block 13\n0x6a975c\n0x6a977c"]
    BB14["Block 14\n0x6a9784\n0x6a97ac"]
    BB15["Block 15\n0x6a97b0\n0x6a97cc"]
    BB16["Block 16\n0x6a97d0\n0x6a97f8"]
    BB17["Block 17\n0x6a97fc\n0x6a9818"]
    BB18["Block 18\n0x6a981c\n0x6a9840"]
    BB19["Block 19\n0x6a9844\n0x6a985c"]
    BB20["Block 20\n0x6a9860\n0x6a9864"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB2
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9604 | 0x6a9618 | 0 | 1 |
| 1 | 0x6a961c | 0x6a9620 | 2 | 1 |
| 2 | 0x6a9624 | 0x6a963c | 2 | 2 |
| 3 | 0x6a963c | 0x6a963c | 1 | 1 |
| 4 | 0x6a963c | 0x6a96b0 | 2 | 2 |
| 5 | 0x6a96b4 | 0x6a96b8 | 1 | 2 |
| 6 | 0x6a96bc | 0x6a96e4 | 1 | 2 |
| 7 | 0x6a96fc | 0x6a9714 | 1 | 2 |
| 8 | 0x6a9860 | 0x6a9864 | 1 | 0 |
| 9 | 0x6a96e8 | 0x6a96f4 | 3 | 2 |
| 10 | 0x6a96f8 | 0x6a971c | 1 | 2 |
| 11 | 0x6a9720 | 0x6a9728 | 1 | 0 |
| 12 | 0x6a972c | 0x6a9758 | 1 | 2 |
| 13 | 0x6a975c | 0x6a977c | 1 | 1 |
| 14 | 0x6a9784 | 0x6a97ac | 2 | 2 |
| 15 | 0x6a97b0 | 0x6a97cc | 1 | 1 |
| 16 | 0x6a97d0 | 0x6a97f8 | 2 | 2 |
| 17 | 0x6a97fc | 0x6a9818 | 1 | 1 |
| 18 | 0x6a981c | 0x6a9840 | 2 | 2 |
| 19 | 0x6a9844 | 0x6a985c | 1 | 0 |
| 20 | 0x6a9860 | 0x6a9864 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9604\n0x6a961b"]
    BB1["Block 1\n0x6a961c\n0x6a9623"]
    BB2["Block 2\n0x6a9624\n0x6a96b3"]
    BB3["Block 3\n0x6a96b4\n0x6a96bb"]
    BB4["Block 4\n0x6a96bc\n0x6a96e7"]
    BB5["Block 5\n0x6a96e8\n0x6a96f7"]
    BB6["Block 6\n0x6a96f8\n0x6a96fb"]
    BB7["Block 7\n0x6a96fc\n0x6a9717"]
    BB8["Block 8\n0x6a9718\n0x6a971b"]
    BB9["Block 9\n0x6a971c\n0x6a971f"]
    BB10["Block 10\n0x6a9720\n0x6a972b"]
    BB11["Block 11\n0x6a972c\n0x6a975b"]
    BB12["Block 12\n0x6a975c\n0x6a977f"]
    BB13["Block 13\n0x6a9780\n0x6a9783"]
    BB14["Block 14\n0x6a9784\n0x6a97af"]
    BB15["Block 15\n0x6a97b0\n0x6a97cf"]
    BB16["Block 16\n0x6a97d0\n0x6a97fb"]
    BB17["Block 17\n0x6a97fc\n0x6a981b"]
    BB18["Block 18\n0x6a981c\n0x6a9843"]
    BB19["Block 19\n0x6a9844\n0x6a985f"]
    BB20["Block 20\n0x6a9860\n0x6a9867"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9604 | 0x6a961b | 6 |
| 1 | 0x6a961c | 0x6a9623 | 2 |
| 2 | 0x6a9624 | 0x6a96b3 | 36 |
| 3 | 0x6a96b4 | 0x6a96bb | 2 |
| 4 | 0x6a96bc | 0x6a96e7 | 11 |
| 5 | 0x6a96e8 | 0x6a96f7 | 4 |
| 6 | 0x6a96f8 | 0x6a96fb | 1 |
| 7 | 0x6a96fc | 0x6a9717 | 7 |
| 8 | 0x6a9718 | 0x6a971b | 1 |
| 9 | 0x6a971c | 0x6a971f | 1 |
| 10 | 0x6a9720 | 0x6a972b | 3 |
| 11 | 0x6a972c | 0x6a975b | 12 |
| 12 | 0x6a975c | 0x6a977f | 9 |
| 13 | 0x6a9780 | 0x6a9783 | 1 |
| 14 | 0x6a9784 | 0x6a97af | 11 |
| 15 | 0x6a97b0 | 0x6a97cf | 8 |
| 16 | 0x6a97d0 | 0x6a97fb | 11 |
| 17 | 0x6a97fc | 0x6a981b | 8 |
| 18 | 0x6a981c | 0x6a9843 | 10 |
| 19 | 0x6a9844 | 0x6a985f | 7 |
| 20 | 0x6a9860 | 0x6a9867 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 4 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | vClosestPoint | CVector * |
| parameter | corners | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003de, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000527, 8) |
| global_write | addr: (unique, 0x10000537, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000056f, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005b7, 8) |
| global_write | addr: (unique, 0x100005c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (unique, 0x1000060f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeClosestSurfacePoint["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller --> ComputeClosestSurfacePoint
    ComputeClosestSurfacePoint_caller["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller --> ComputeClosestSurfacePoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a9554` |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a95b4` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d348` | — | — | INDIRECTION | No | Yes |
| `0x8e4268` | — | — | DATA | No | Yes |
| `0x6a959c` | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a95ec` | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | DATA | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

