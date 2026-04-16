# Function: `FindCoverPointsBehindBox`

> **Qualified Name:** `CFormation::FindCoverPointsBehindBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768978` |
| **Signature** | `void FindCoverPointsBehindBox(CPointList * pPointList, CVector Target, CMatrix * pMat, CVector * pBoxOffset, CVector * pBoxMin, CVector * pBoxMax, float CutoffDist)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x768978` .. `0x768c07` |

## Function Metadata

**Comment:**

formation.cpp:1015
DWARF DIE: 109c4cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x768978
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void FindCoverPointsBehindBox(CPointList * pPointList, CVector Target, CMatrix * pMat, CVector * pBoxOffset, CVector * pBoxMin, CVector * pBoxMax, float CutoffDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: RwReal[4] | RwReal[4
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPointList * | CPointList
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 */

/* formation.cpp:1015
   DWARF DIE: 109c4cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFormation::FindCoverPointsBehindBox
               (CPointList *pPointList,CVector Target,CMatrix *pMat,CVector *pBoxOffset,
               CVector *pBoxMin,CVector *pBoxMax,float CutoffDist)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  RwReal RVar4;
  uint uVar5;
  ulong uVar6;
  RwReal *pRVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  CVector local_e0;
  CVector local_d0;
  float fStack_c4;
  RwReal local_c0 [4];
  RwReal RStack_b0;
  RwReal local_ac;
  float local_a8;
  float fStack_a4;
  RwReal local_a0;
  float local_9c;
  float fStack_98;
  RwReal local_94;
  
                    /* Unresolved local var: CVector[4] aCornerCoors@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float[4] aCornerDist@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float NearestDist@[???]
                       Unresolved local var: Int32 NearestPoint@[???]
                       Unresolved local var: Int32 C@[???] */
  fVar10 = Target.super_RwV3d.y;
  fVar8 = Target.super_RwV3d.x;
  if (ABS(Target.super_RwV3d.z - pMat->tz) < 7.0) {
    local_d0.super_RwV3d.x = (pBoxMin->super_RwV3d).x;
    local_d0.super_RwV3d.y = (pBoxMin->super_RwV3d).y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d0.super_RwV3d.z = 0.0;
    CVar13 = operator*(pMat,&local_d0);
    local_c0[2] = CVar13.super_RwV3d.z;
    local_c0[1] = CVar13.super_RwV3d.y;
    local_c0[0] = CVar13.super_RwV3d.x;
    local_d0.super_RwV3d.x = (pBoxMin->super_RwV3d).x;
    local_d0.super_RwV3d.y = (pBoxMax->super_RwV3d).y;
    pRVar7 = local_c0 + 2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d0.super_RwV3d.z = 0.0;
    CVar13 = operator*(pMat,&local_d0);
    local_ac = CVar13.super_RwV3d.z;
    RStack_b0 = CVar13.super_RwV3d.y;
    local_c0[3] = CVar13.super_RwV3d.x;
    local_d0.super_RwV3d.x = (pBoxMax->super_RwV3d).x;
    local_d0.super_RwV3d.y = (pBoxMax->super_RwV3d).y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d0.super_RwV3d.z = 0.0;
    CVar13 = operator*(pMat,&local_d0);
    local_a0 = CVar13.super_RwV3d.z;
    fStack_a4 = CVar13.super_RwV3d.y;
    local_a8 = CVar13.super_RwV3d.x;
    local_d0.super_RwV3d.x = (pBoxMax->super_RwV3d).x;
    local_d0.super_RwV3d.y = (pBoxMin->super_RwV3d).y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d0.super_RwV3d.z = 0.0;
    CVar13 = operator*(pMat,&local_d0);
    local_94 = CVar13.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_9c = CVar13.super_RwV3d.x;
    fStack_98 = CVar13.super_RwV3d.y;
    fVar11 = CVar13.super_RwV3d.y - fVar10;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
    local_d0.super_RwV3d.x =
         SQRT((local_c0[1] - fVar10) * (local_c0[1] - fVar10) +
              (local_c0[0] - fVar8) * (local_c0[0] - fVar8));
    local_d0.super_RwV3d.y =
         SQRT((RStack_b0 - fVar10) * (RStack_b0 - fVar10) +
              (local_c0[3] - fVar8) * (local_c0[3] - fVar8));
    fVar9 = CVar13.super_RwV3d.x - fVar8;
    local_d0.super_RwV3d.z =
         SQRT((fStack_a4 - fVar10) * (fStack_a4 - fVar10) + (local_a8 - fVar8) * (local_a8 - fVar8))
    ;
    fVar12 = local_d0.super_RwV3d.y;
    if (local_d0.super_RwV3d.y >= local_d0.super_RwV3d.x) {
      fVar12 = local_d0.super_RwV3d.x;
    }
    fStack_c4 = SQRT(fVar11 * fVar11 + fVar9 * fVar9);
    fVar9 = (float)NEON_fminnm(local_d0.super_RwV3d.z,fVar12);
    uVar5 = 2;
    if (fVar12 <= local_d0.super_RwV3d.z) {
      uVar5 = (uint)(local_d0.super_RwV3d.y < local_d0.super_RwV3d.x);
    }
    uVar1 = 3;
    if (fVar9 <= fStack_c4) {
      uVar1 = uVar5;
    }
    uVar3 = (ulong)(uVar1 + 2 & 3);
    uVar6 = 0;
    do {
      if ((((uVar1 != uVar6) && (((int)uVar6 + 2U & 3) != uVar1)) && (pPointList->m_nPoints < 0x18))
         && ((&local_d0.super_RwV3d.x)[uVar6] < CutoffDist)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector NewPoint@[???] */
        fVar11 = pRVar7[-2];
        fVar12 = pRVar7[-1];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar9 = *pRVar7;
        local_e0.super_RwV3d.x = local_c0[uVar3 * 3] - fVar11;
        local_e0.super_RwV3d.y = local_c0[uVar3 * 3 + 1] - fVar12;
        local_e0.super_RwV3d.z = 0.0;
        CVector::Normalise(&local_e0);
        RVar4 = local_e0.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_e0.super_RwV3d.z = 0.0;
        fVar11 = fVar11 + local_e0.super_RwV3d.x;
        fVar12 = fVar12 + local_e0.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_e0.super_RwV3d.x = fVar11 - fVar8;
        local_e0.super_RwV3d.y = fVar12 - fVar10;
        CVector::Normalise(&local_e0);
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
        iVar2 = pPointList->m_nPoints;
        if (iVar2 < 0x18) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          pPointList->m_nPoints = iVar2 + 1;
          pPointList->m_aPoints[iVar2].super_RwV3d.x = fVar11 + local_e0.super_RwV3d.x * 0.75;
          pPointList->m_aPoints[iVar2].super_RwV3d.y = fVar12 + local_e0.super_RwV3d.y * 0.75;
          pPointList->m_aPoints[iVar2].super_RwV3d.z = fVar9 + RVar4 + local_e0.super_RwV3d.z * 0.75
          ;
        }
      }
      uVar6 = uVar6 + 1;
      pRVar7 = pRVar7 + 3;
    } while (uVar6 != 4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768978` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x768978` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x768978` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x768978` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x768978` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7689ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7689ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7689bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 8 | `0x7689c0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 9 | `0x7689cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point less-than |
| 10 | `0x7689d4` | **CBRANCH** | `` | `(ram, 0x768bdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7689d8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 12 | `0x7689d8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x7689d8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7689d8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7689d8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7689d8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7689dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7689e4` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7689f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x7689f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7689f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7689f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7689f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x47c00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7689f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7689f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7689fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 27 | `0x7689fc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7689fc` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x768a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x768a00` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x768a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x768a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x768a10` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x768a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x768a18` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x768a1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x768a1c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x768a1c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x768a1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x768a1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x768a1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48f00, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x768a1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x768a1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x768a1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x768a1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x768a28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 47 | `0x768a28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x768a28` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x768a28` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x768a28` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x768a28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x768a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x768a34` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x768a3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 55 | `0x768a3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x768a3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x768a3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x47c00, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x768a3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x768a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 68 | `0x768a48` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x768a48` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x768a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x768a4c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x768a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x768a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x768a58` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x768a60` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 76 | `0x768a60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x768a60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x768a60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x768a60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x768a64` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 92 | `0x768a70` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 93 | `0x768a70` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 94 | `0x768a74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 95 | `0x768a78` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 96 | `0x768a7c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 97 | `0x768a80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 98 | `0x768a84` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 99 | `0x768a88` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x768a8c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 101 | `0x768a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 102 | `0x768a90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x768a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 104 | `0x768a94` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x768a9c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 106 | `0x768aa0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 107 | `0x768aa4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 108 | `0x768aa8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 109 | `0x768aac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 110 | `0x768ab0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 111 | `0x768ab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 112 | `0x768ab4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x768ab8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 114 | `0x768abc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x768ac0` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 116 | `0x768ac4` | **CBRANCH** | `` | `(ram, 0x768ac8, 1), (unique, 0x100000b6, 1)` | Conditional branch based on boolean condition |
| 117 | `0x768ac4` | **BOOL_NEGATE** | `(unique, 0x100000b6, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 118 | `0x768ac4` | **COPY** | `(unique, 0x1000039b, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 119 | `0x768ac4` | **COPY** | `(unique, 0x1000039f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 120 | `0x768ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 121 | `0x768ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x768ac8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000039b, 4), (unique, 0x1000039f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x768ad4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 124 | `0x768ad8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 125 | `0x768adc` | **CALLOTHER** | `(unique, 0x100003a3, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x768adc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| 127 | `0x768ae0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 128 | `0x768ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x768ae4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x768ae4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 131 | `0x768ae4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x768ae8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 133 | `0x768aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x768aec` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x768aec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000397, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x768aec` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 137 | `0x768aec` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 138 | `0x768af0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Integer addition |
| 139 | `0x768af8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 140 | `0x768afc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x768afc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x768afc` | **INT_MULT** | `(unique, 0x100002bf, 8)` | `(unique, 0x83300, 8), (const, 0x3, 8)` | Integer multiplication |
| 143 | `0x768afc` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x1000017f, 8), (unique, 0x100002bf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x768b00` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x768b04` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x768b04` | **INT_MULT** | `(unique, 0x1000033f, 8)` | `(unique, 0x83300, 8), (const, 0x3, 8)` | Integer multiplication |
| 147 | `0x768b04` | **INT_ADD** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x1, 8)` | Integer addition |
| 148 | `0x768b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002df, 8), (unique, 0x10000347, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x768b08` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 150 | `0x768b08` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 151 | `0x768b0c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 152 | `0x768b0c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x768b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x768b10` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x768b10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x768b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x768b14` | **CBRANCH** | `` | `(ram, 0x768bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x768b18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer addition |
| 174 | `0x768b18` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x768b1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 176 | `0x768b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 177 | `0x768b24` | **CBRANCH** | `` | `(ram, 0x768bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x768b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 179 | `0x768b28` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x768b30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 181 | `0x768b30` | **CBRANCH** | `` | `(ram, 0x768bcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 182 | `0x768b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 183 | `0x768b34` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x768b34` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x768b34` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x768b34` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000357, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x768b38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 188 | `0x768b3c` | **CBRANCH** | `` | `(ram, 0x768bcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x768b40` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 190 | `0x768b40` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 191 | `0x768b40` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x768b40` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x768b44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 194 | `0x768b48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 195 | `0x768b4c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 196 | `0x768b54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 197 | `0x768b58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 198 | `0x768b60` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x768b64` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 200 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x768b64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x768b64` | **COPY** | `(unique, 0x1000038f, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 220 | `0x768b74` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x768b78` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| 222 | `0x768b7c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point addition |
| 223 | `0x768b80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 224 | `0x768b84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 225 | `0x768b8c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 226 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x768b8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x768b90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 246 | `0x768b90` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x768b90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x768b90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x768b90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x768b98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 251 | `0x768b98` | **CBRANCH** | `` | `(ram, 0x768bcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 252 | `0x768ba4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (unique, 0x1000038f, 4)` | Floating-point addition |
| 253 | `0x768bac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 254 | `0x768bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 255 | `0x768bb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 256 | `0x768bb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 257 | `0x768bb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x768bbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 259 | `0x768bbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x768bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 261 | `0x768bc0` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x768bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (register, 0x5000, 4)` | Store value to memory address |
| 263 | `0x768bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 264 | `0x768bc4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x768bc4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x768bc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x768bc4` | **PTRADD** | `(unique, 0x10000307, 8)` | `(unique, 0x10000227, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x768bc4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x768bc4` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x768bc4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000030f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x768bc4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x768bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 273 | `0x768bc8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x768bc8` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x768bc8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x768bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x768bcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 278 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x768bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x768bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 295 | `0x768bd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x768bd8` | **CBRANCH** | `` | `(ram, 0x768b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x768c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_e0 | (register, 0x5000, 4) | ? | — | 622 | 1802 | 1180 |
| local_e0 | (register, 0x5000, 4) | ? | — | 571 | 1801 | 1230 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 612 | 1801 | 1189 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 692 | 1802 | 1110 |
| local_c0 | (register, 0x5000, 4) | ? | — | 830 | 1903 | 1073 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1903 | 1904 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1904 | 1905 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 290 | 1916 | 1626 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1906 | 1916 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1906 | 1907 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1907 | 1914 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1914 | 1916 | 2 |
| local_d0 | (unique, 0x47c00, 4) | ? | — | 188 | 1844 | 1656 |
| local_d0 | (unique, 0x47c00, 4) | ? | — | 103 | 1842 | 1739 |
| local_d0 | (unique, 0x48f00, 4) | ? | — | 221 | 1845 | 1624 |
| local_d0 | (unique, 0x48f00, 4) | ? | — | 143 | 1843 | 1700 |
| local_d0 | (register, 0x5040, 4) | ? | — | 326 | 2472 | 2146 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1842 | 1842 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1843 | 1843 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1844 | 1844 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1845 | 1845 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 466 | 1856 | 1390 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1846 | 1856 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1846 | 1847 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1847 | 1854 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1854 | 1856 | 2 |
| local_a8 | (register, 0x5000, 4) | ? | — | 838 | 1995 | 1157 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 346 | 2006 | 1660 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1996 | 2006 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1996 | 1997 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1997 | 2004 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2004 | 2006 | 2 |
| local_a0 | (register, 0x5040, 4) | ? | — | 835 | 2025 | 1190 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2025 | 2036 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2026 | 2036 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2026 | 2027 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2027 | 2034 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2034 | 2036 | 2 |
| local_ac | (register, 0x5040, 4) | ? | — | 831 | 1979 | 1148 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1979 | 1980 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1980 | 1991 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1981 | 1991 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1981 | 1982 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1982 | 1989 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1989 | 1991 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 272 | 2051 | 1779 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2041 | 2051 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2041 | 2042 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2042 | 2049 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2049 | 2051 | 2 |
| pPointList | (register, 0x4000, 8) | ? | — | 2402 | 2426 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 246 | 2081 | 1835 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2071 | 2081 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2071 | 2072 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2072 | 2079 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2079 | 2081 | 2 |
| pMat | (register, 0x4008, 8) | ? | — | 135 | 2378 | 2243 |
| Target | (VARIABLE, 0x0, 12) | ? | — | 823 | 826 | 3 |
| pBoxMin | (register, 0x4018, 8) | ? | — | 2379 | 2395 | 16 |
| pBoxOffset | (register, 0x4010, 8) | ? | — | — | — | — |
| CutoffDist | (register, 0x5060, 4) | ? | — | 1778 | 1778 | 0 |
| pBoxMax | (register, 0x4020, 8) | ? | — | 2385 | 2394 | 9 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 639 | 2417 | 1778 |
| uVar3 | (unique, 0x83300, 8) | ? | — | 453 | 2458 | 2005 |
| RVar4 | (unique, 0x1000038f, 4) | ? | — | 673 | 2468 | 1795 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 920 | 2470 | 1550 |
| uVar5 | (register, 0x4040, 4) | ? | — | 920 | 1108 | 188 |
| uVar5 | (register, 0x4050, 4) | ? | — | 920 | 1149 | 229 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 709 | 1163 | 454 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 477 | 2466 | 1989 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 457 | 1163 | 706 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1175 | 2457 | 1282 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1175 | 2428 | 1253 |
| pRVar7 | (register, 0x40c0, 8) | ? | — | 565 | 2428 | 1863 |
| fVar8 | (register, 0x5000, 4) | ? | — | 290 | 826 | 536 |
| fVar9 | (register, 0x5000, 4) | ? | — | 336 | 393 | 57 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1766 | 2473 | 707 |
| fVar9 | (register, 0x5180, 4) | ? | — | 565 | 673 | 108 |
| fVar10 | (register, 0x5020, 4) | ? | — | 275 | 825 | 550 |
| fVar11 | (register, 0x5020, 4) | ? | — | 275 | 370 | 95 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 541 | 612 | 71 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 612 | 693 | 81 |
| fVar12 | (unique, 0x1000039b, 4) | ? | — | 1418 | 2471 | 1053 |
| fVar12 | (unique, 0x1000039f, 4) | ? | — | 1418 | 2472 | 1054 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 415 | 1760 | 1345 |
| fVar12 | (register, 0x5160, 4) | ? | — | 547 | 617 | 70 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 617 | 697 | 80 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 135 | 830 | 695 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 180 | 834 | 654 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 213 | 838 | 625 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 244 | 842 | 598 |
| fStack_c4 | (register, 0x5000, 4) | ? | — | 410 | 1766 | 1356 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 472 | 1901 | 1429 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1891 | 1901 | 10 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1891 | 1892 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1892 | 1899 | 7 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1899 | 1901 | 2 |
| RStack_b0 | (register, 0x5020, 4) | ? | — | 833 | 1964 | 1131 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1964 | 1965 | 1 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 285 | 1976 | 1691 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1966 | 1976 | 10 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1966 | 1967 | 1 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1967 | 1974 | 7 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1974 | 1976 | 2 |
| fStack_a4 | (register, 0x5020, 4) | ? | — | 837 | 2010 | 1173 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 341 | 2021 | 1680 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2011 | 2021 | 10 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2011 | 2012 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2012 | 2019 | 7 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2019 | 2021 | 2 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 274 | 2066 | 1792 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2056 | 2066 | 10 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2056 | 2057 | 1 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2057 | 2064 | 7 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2064 | 2066 | 2 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 440 | 918 | 478 |
| uVar1 | (unique, 0x10000393, 4) | ? | — | 918 | 2469 | 1551 |
| uVar1 | (unique, 0x10000397, 4) | ? | — | 918 | 2470 | 1552 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPointList | CPointList * | 1 |
| pMat | CMatrix * | 1 |
| Target | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pBoxMin | CVector * | 1 |
| pBoxOffset | CVector * | 1 |
| CutoffDist | float | 1 |
| pBoxMax | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| uVar5 | (unique, 0x3b200, 4) | 0x768ae4 | COPY@0x768aec |
| uVar6 | (register, 0x40a0, 8) | 0x768b10 | INT_NOTEQUAL@0x768b10, SUBPIECE@0x768b18, PTRADD@0x768b34, INT_ADD@0x768bcc |
| pRVar7 | (register, 0x40c0, 8) | 0x768b10 | PTRADD@0x768b40, PTRADD@0x768b40, LOAD@0x768b4c, PTRADD@0x768bd4 |
| fVar12 | (register, 0x50a0, 4) | 0x768ac8 | FLOAT_LESSEQUAL@0x768ad4, CALLOTHER@0x768adc |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| RStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x768b10 | INDIRECT@0x768b64, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTIEQUAL@0x768bcc, MULTI... |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x768bcc | MULTIEQUAL@0x768b10 |
| uVar1 | (unique, 0x3b200, 4) | 0x768aec | INT_ZEXT@0x768aec, INT_ADD@0x768af0, INT_NOTEQUAL@0x768b20 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 340

## Decompiler AST

Nodes: 613 | Edges: 612

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x768978 | — |
| block_1 | BlockNode | B1 | 0x7689d8 | — |
| block_2 | BlockNode | B2 | 0x768ac4 | — |
| block_3 | BlockNode | B3 | 0x768ac8 | — |
| block_4 | BlockNode | B4 | 0x768ae4 | — |
| block_5 | BlockNode | B5 | 0x768ae4 | — |
| block_6 | BlockNode | B6 | 0x768aec | — |
| block_7 | BlockNode | B7 | 0x768aec | — |
| block_8 | BlockNode | B8 | 0x768b10 | — |
| block_9 | BlockNode | B9 | 0x768b18 | — |
| block_10 | BlockNode | B10 | 0x768b28 | — |
| block_11 | BlockNode | B11 | 0x768b34 | — |
| block_12 | BlockNode | B12 | 0x768b40 | — |
| block_13 | BlockNode | B13 | 0x768b9c | — |
| block_14 | BlockNode | B14 | 0x768bcc | — |
| block_15 | BlockNode | B15 | 0x768bdc | — |
| stmt_0 | StmtNode | assignment | 0x768978 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x768978 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x768978 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x768978 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x768978 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7689ac | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7689ac | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7689bc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7689c0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7689cc | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7689d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x768bdc, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7689d8 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7689d8 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7689d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000df, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7689d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7689d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7689d8 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7689dc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7689e4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7689f0 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x237... | — | — |
| stmt_40 | StmtNode | assignment | 0x7689f0 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7689f0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7689f0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7689f0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x47c00, 4), (const, 0x87, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7689f0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x48000, 4), (const, 0x87, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7689f0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x87, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7689fc | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7689fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000107, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7689fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x768a00 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x768a00 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x768a00 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x768a08 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x768a10 | 33 |
| expr_67 | ExprNode | (unique, 0x1000028f, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x768a10 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x768a18 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x768a1c | 36 |
| expr_73 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x237... | — | — |
| stmt_74 | StmtNode | assignment | 0x768a1c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x768a1c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x768a1c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x768a1c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x48f00, 4), (const, 0xb4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x768a1c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x48f00, 4), (const, 0xb4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x768a1c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x768a1c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0xb4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x768a1c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0xb4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x768a1c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0xb4, 4) | — | — |
| stmt_92 | StmtNode | load | 0x768a28 | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_94 | StmtNode | load | 0x768a28 | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x768a28 | 48 |
| expr_97 | ExprNode | (unique, 0x10000137, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x768a28 | 49 |
| expr_99 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x768a28 | 50 |
| expr_101 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x768a28 | 51 |
| expr_103 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x768a2c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x768a34 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x768a3c | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x237... | — | — |
| stmt_110 | StmtNode | assignment | 0x768a3c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x768a3c | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x768a3c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x768a3c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x47c00, 4), (const, 0xd5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x768a3c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x48000, 4), (const, 0xd5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x768a3c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x768a3c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x768a3c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x768a3c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x768a3c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5000, 4), (const, 0xd5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x768a3c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5020, 4), (const, 0xd5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x768a3c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5040, 4), (const, 0xd5, 4) | — | — |
| stmt_134 | StmtNode | load | 0x768a48 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x768a48 | 68 |
| expr_137 | ExprNode | (unique, 0x10000157, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x768a48 | 69 |
| expr_139 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x768a4c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x768a4c | 71 |
| expr_143 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x768a4c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x768a50 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x768a58 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x768a60 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x237... | — | — |
| stmt_152 | StmtNode | assignment | 0x768a60 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x768a60 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x768a60 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x768a60 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x48f00, 4), (const, 0xf4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x768a60 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x48f00, 4), (const, 0xf4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x768a60 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x768a60 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xf4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x768a60 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xf4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x768a60 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x768a60 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xf4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x768a60 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x768a60 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x768a60 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0xf4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x768a60 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5020, 4), (const, 0xf4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x768a60 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4), (const, 0xf4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x768a64 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x768a70 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x768a70 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x768a74 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x768a78 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x768a7c | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x768a80 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x768a84 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x768a88 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x768a8c | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x768a90 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x768a90 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x768a94 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x768a94 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x768a9c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x768aa0 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x768aa4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x768aa8 | 108 |
| expr_217 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff5c, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x768aac | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x768ab0 | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x768ab4 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x768ab4 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x768ab8 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x768abc | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x768ac0 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x768ac4 | 116 |
| expr_233 | ExprNode | None (ram, 0x768ac8, 1), (unique, 0x100000b6, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x768ac4 | 117 |
| expr_235 | ExprNode | (unique, 0x100000b6, 1) (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x768ac4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000039b, 4) (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x768ac4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000039f, 4) (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x768ac8 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x768ac8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x768ac8 | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000039b, 4), (unique, 0x1000039f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x768ad4 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x768ad8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | call | 0x768adc | 125 |
| expr_251 | ExprNode | (unique, 0x100003a3, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x768adc | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (unique, 0x100003a3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x768ae0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x768ae4 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x768ae4 | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x768ae4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x768ae4 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 4) (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x768ae8 | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x768aec | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x768aec | 134 |
| expr_269 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x768aec | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000393, 4), (unique, 0x10000397, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x768aec | 136 |
| expr_273 | ExprNode | (unique, 0x10000393, 4) (register, 0x4048, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x768aec | 137 |
| expr_275 | ExprNode | (unique, 0x10000397, 4) (unique, 0x3b200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x768af0 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x768af8 | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x768afc | 140 |
| expr_281 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x768afc | 141 |
| expr_283 | ExprNode | (unique, 0x1000017f, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x768afc | 142 |
| expr_285 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x83300, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x768afc | 143 |
| expr_287 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000017f, 8), (unique, 0x100002bf, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x768b00 | 144 |
| expr_289 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x768b04 | 145 |
| expr_291 | ExprNode | (unique, 0x100002df, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x768b04 | 146 |
| expr_293 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x83300, 8), (const, 0x3, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x768b04 | 147 |
| expr_295 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x768b04 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002df, 8), (unique, 0x10000347, 8), (const... | — | — |
| stmt_298 | StmtNode | assignment | 0x768b08 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x768b08 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x768b0c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x768b0c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff3c, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x768b10 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x768b10 | 154 |
| expr_309 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x768b10 | 155 |
| expr_311 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x768b10 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x768b10 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x768b10 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x768b10 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x768b10 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x768b10 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x768b10 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x768b10 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x768b10 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x768b10 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x768b10 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x768b10 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x768b10 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x768b10 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x768b10 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x768b10 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | branch | 0x768b14 | 172 |
| expr_345 | ExprNode | None (ram, 0x768bcc, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x768b18 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x768b18 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x768b1c | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x768b20 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x3b200, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x768b24 | 177 |
| expr_355 | ExprNode | None (ram, 0x768bcc, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | load | 0x768b28 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x768b28 | 179 |
| expr_359 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x768b30 | 180 |
| expr_361 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x768b30 | 181 |
| expr_363 | ExprNode | None (ram, 0x768bcc, 1), (unique, 0x2800, 1) | — | — |
| stmt_364 | StmtNode | load | 0x768b34 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x768b34 | 183 |
| expr_367 | ExprNode | (unique, 0x100001a7, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x768b34 | 184 |
| expr_369 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x768b34 | 185 |
| expr_371 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x768b34 | 186 |
| expr_373 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000357, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x768b38 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x768b3c | 188 |
| expr_377 | ExprNode | None (ram, 0x768bcc, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | load | 0x768b40 | 189 |
| expr_379 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_380 | StmtNode | load | 0x768b40 | 190 |
| expr_381 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x768b40 | 191 |
| expr_383 | ExprNode | (unique, 0xef00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_384 | StmtNode | assignment | 0x768b40 | 192 |
| expr_385 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_386 | StmtNode | load | 0x768b44 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x768b48 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | load | 0x768b4c | 195 |
| expr_391 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x768b54 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x768b58 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x768b60 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | call | 0x768b64 | 199 |
| expr_399 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x768b64 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4), (const, 0x24d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x768b64 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4), (const, 0x24d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x768b64 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x24d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x768b64 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x24d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x768b64 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x24d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x768b64 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x24d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x768b64 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x24d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x768b64 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x24d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x768b64 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x24d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x768b64 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x24d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x768b64 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x24d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x768b64 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x24d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x768b64 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x24d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x768b64 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x24d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x768b64 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x24d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x768b64 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x24d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x768b64 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x24d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x768b64 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x24d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x768b64 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x24d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x768b64 | 219 |
| expr_439 | ExprNode | (unique, 0x1000038f, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x768b74 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x768b78 | 221 |
| expr_443 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x768b7c | 222 |
| expr_445 | ExprNode | (register, 0x51a0, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x768b80 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x768b84 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | call | 0x768b8c | 225 |
| expr_451 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x768b8c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4), (const, 0x27d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x768b8c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4), (const, 0x27d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x768b8c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x27d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x768b8c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x27d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x768b8c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x27d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x768b8c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x27d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x768b8c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x27d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x768b8c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x27d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x768b8c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x27d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x768b8c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x27d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x768b8c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x27d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x768b8c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x27d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x768b8c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x27d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x768b8c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x27d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x768b8c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x27d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x768b8c | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x768978 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x768978 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x768978 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x768978 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 4 | 0x768978 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 5 | 0x7689ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7689ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 7 | 0x7689bc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x7689c0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x7689cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40e00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 10 | 0x7689d4 | if ((register, 0x100, 1)) goto (ram, 0x768bdc, 1) |  | (ram, 0x768bdc, 1), (register, 0x100, 1) | inferred |
| 11 | 0x7689d8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 12 | 0x7689d8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x7689d8 | (unique, 0x100000df, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7689d8 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7689d8 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7689d8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7689dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 18 | 0x7689e4 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7689f0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x7689f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 21 | 0x7689f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 22 | 0x7689f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 23 | 0x7689f0 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x47c00, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x47c00, 4), (const, 0x87, 4) | inferred |
| 24 | 0x7689f0 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x48000, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x48000, 4), (const, 0x87, 4) | inferred |
| 25 | 0x7689f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x87, 4) | inferred |
| 26 | 0x7689fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 27 | 0x7689fc | (unique, 0x10000107, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7689fc | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 29 | 0x768a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x768a00 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 31 | 0x768a00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8) | inferred |
| 32 | 0x768a08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 33 | 0x768a10 | (unique, 0x1000028f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x1000028f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 34 | 0x768a10 | (unique, 0x23700, 8) = ptradd((unique, 0x1000028f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 35 | 0x768a18 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x768a1c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x768a1c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 38 | 0x768a1c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 39 | 0x768a1c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 40 | 0x768a1c | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x48f00, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x48f00, 4), (const, 0xb4, 4) | inferred |
| 41 | 0x768a1c | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x48f00, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x48f00, 4), (const, 0xb4, 4) | inferred |
| 42 | 0x768a1c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb4, 4) | inferred |
| 43 | 0x768a1c | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0xb4, 4) | inferred |
| 44 | 0x768a1c | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0xb4, 4) | inferred |
| 45 | 0x768a1c | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0xb4, 4) | inferred |
| 46 | 0x768a28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 47 | 0x768a28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x768a28 | (unique, 0x10000137, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 49 | 0x768a28 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 50 | 0x768a28 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 51 | 0x768a28 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 52 | 0x768a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 53 | 0x768a34 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x768a3c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x768a3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 56 | 0x768a3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 57 | 0x768a3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 58 | 0x768a3c | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x47c00, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x47c00, 4), (const, 0xd5, 4) | inferred |
| 59 | 0x768a3c | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x48000, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x48000, 4), (const, 0xd5, 4) | inferred |
| 60 | 0x768a3c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd5, 4) | inferred |
| 61 | 0x768a3c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd5, 4) | inferred |
| 62 | 0x768a3c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd5, 4) | inferred |
| 63 | 0x768a3c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd5, 4) | inferred |
| 64 | 0x768a3c | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0xd5, 4) | inferred |
| 65 | 0x768a3c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0xd5, 4) | inferred |
| 66 | 0x768a3c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0xd5, 4) | inferred |
| 67 | 0x768a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 68 | 0x768a48 | (unique, 0x10000157, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 69 | 0x768a48 | (unique, 0x100002af, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 70 | 0x768a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x768a4c | (unique, 0x1000015f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 72 | 0x768a4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 73 | 0x768a50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 74 | 0x768a58 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x768a60 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x768a60 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 77 | 0x768a60 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 78 | 0x768a60 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 79 | 0x768a60 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x48f00, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x48f00, 4), (const, 0xf4, 4) | inferred |
| 80 | 0x768a60 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x48f00, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x48f00, 4), (const, 0xf4, 4) | inferred |
| 81 | 0x768a60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf4, 4) | inferred |
| 82 | 0x768a60 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xf4, 4) | inferred |
| 83 | 0x768a60 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xf4, 4) | inferred |
| 84 | 0x768a60 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf4, 4) | inferred |
| 85 | 0x768a60 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xf4, 4) | inferred |
| 86 | 0x768a60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf4, 4) | inferred |
| 87 | 0x768a60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf4, 4) | inferred |
| 88 | 0x768a60 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0xf4, 4) | inferred |
| 89 | 0x768a60 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5020, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4), (const, 0xf4, 4) | inferred |
| 90 | 0x768a60 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0xf4, 4) | inferred |
| 91 | 0x768a64 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5040, 4) | inferred |
| 92 | 0x768a70 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x768a70 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4) | inferred |
| 94 | 0x768a74 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x768a78 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x768a7c | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x768a80 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x768a84 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 99 | 0x768a88 | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x768a8c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 101 | 0x768a90 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x768a90 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x768a94 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 104 | 0x768a94 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x768a9c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 106 | 0x768aa0 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 107 | 0x768aa4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x768aa8 | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff5c, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x768aac | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x768ab0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 111 | 0x768ab4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x768ab4 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x768ab8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x768abc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x768ac0 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 116 | 0x768ac4 | if ((unique, 0x100000b6, 1)) goto (ram, 0x768ac8, 1) |  | (ram, 0x768ac8, 1), (unique, 0x100000b6, 1) | inferred |
| 117 | 0x768ac4 | (unique, 0x100000b6, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100000b6, 1) | (register, 0x100, 1) | inferred |
| 118 | 0x768ac4 | (unique, 0x1000039b, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000039b, 4) | (register, 0x5080, 4) | inferred |
| 119 | 0x768ac4 | (unique, 0x1000039f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000039f, 4) | (register, 0x5040, 4) | inferred |
| 120 | 0x768ac8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x768ac8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x768ac8 | (register, 0x50a0, 4) = phi((unique, 0x1000039b, 4), (unique, 0x1000039f, 4)) | (register, 0x50a0, 4) | (unique, 0x1000039b, 4), (unique, 0x1000039f, 4) | inferred |
| 123 | 0x768ad4 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x768ad8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 125 | 0x768adc | (unique, 0x100003a3, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x100003a3, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 126 | 0x768adc | (register, 0x5020, 4) = cast((unique, 0x100003a3, 4)) | (register, 0x5020, 4) | (unique, 0x100003a3, 4) | inferred |
| 127 | 0x768ae0 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 128 | 0x768ae4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 129 | 0x768ae4 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 130 | 0x768ae4 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 131 | 0x768ae4 | (register, 0x4050, 4) = int_zext((register, 0x100, 1)) | (register, 0x4050, 4) | (register, 0x100, 1) | inferred |
| 132 | 0x768ae8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x768aec | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 134 | 0x768aec | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 135 | 0x768aec | (unique, 0x3b200, 4) = phi((unique, 0x10000393, 4), (unique, 0x10000397, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000393, 4), (unique, 0x10000397, 4) | inferred |
| 136 | 0x768aec | (unique, 0x10000393, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000393, 4) | (register, 0x4048, 4) | inferred |
| 137 | 0x768aec | (unique, 0x10000397, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000397, 4) | (unique, 0x3b200, 4) | inferred |
| 138 | 0x768af0 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | exact |
| 139 | 0x768af8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 140 | 0x768afc | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 141 | 0x768afc | (unique, 0x1000017f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x1000017f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 142 | 0x768afc | (unique, 0x100002bf, 8) = int_mult((unique, 0x83300, 8), (const, 0x3, 8)) | (unique, 0x100002bf, 8) | (unique, 0x83300, 8), (const, 0x3, 8) | inferred |
| 143 | 0x768afc | (register, 0x40c8, 8) = ptradd((unique, 0x1000017f, 8), (unique, 0x100002bf, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x1000017f, 8), (unique, 0x100002bf, 8), (const, 0x4, 8) | inferred |
| 144 | 0x768b00 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x768b04 | (unique, 0x100002df, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100002df, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 146 | 0x768b04 | (unique, 0x1000033f, 8) = int_mult((unique, 0x83300, 8), (const, 0x3, 8)) | (unique, 0x1000033f, 8) | (unique, 0x83300, 8), (const, 0x3, 8) | inferred |
| 147 | 0x768b04 | (unique, 0x10000347, 8) = (unique, 0x1000033f, 8) + (const, 0x1, 8) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x1, 8) | exact |
| 148 | 0x768b04 | (unique, 0x23700, 8) = ptradd((unique, 0x100002df, 8), (unique, 0x10000347, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002df, 8), (unique, 0x10000347, 8), (const, 0x4, 8) | inferred |
| 149 | 0x768b08 | (stack, 0xffffffffffffff30, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5040, 4) | inferred |
| 150 | 0x768b08 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5080, 4) | inferred |
| 151 | 0x768b0c | (stack, 0xffffffffffffff38, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5060, 4) | inferred |
| 152 | 0x768b0c | (stack, 0xffffffffffffff3c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x768b10 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x40a0, 8) | inferred |
| 154 | 0x768b10 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x768b10 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x768b10 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 157 | 0x768b10 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 158 | 0x768b10 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 159 | 0x768b10 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 160 | 0x768b10 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 161 | 0x768b10 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 162 | 0x768b10 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 163 | 0x768b10 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 164 | 0x768b10 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 165 | 0x768b10 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 166 | 0x768b10 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 167 | 0x768b10 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 168 | 0x768b10 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 169 | 0x768b10 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 170 | 0x768b10 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 171 | 0x768b10 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 172 | 0x768b14 | if ((register, 0x108, 1)) goto (ram, 0x768bcc, 1) |  | (ram, 0x768bcc, 1), (register, 0x108, 1) | inferred |
| 173 | 0x768b18 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x2, 4) | exact |
| 174 | 0x768b18 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 175 | 0x768b1c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 176 | 0x768b20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 177 | 0x768b24 | if ((register, 0x108, 1)) goto (ram, 0x768bcc, 1) |  | (ram, 0x768bcc, 1), (register, 0x108, 1) | inferred |
| 178 | 0x768b28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 179 | 0x768b28 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x768b30 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 181 | 0x768b30 | if ((unique, 0x2800, 1)) goto (ram, 0x768bcc, 1) |  | (ram, 0x768bcc, 1), (unique, 0x2800, 1) | inferred |
| 182 | 0x768b34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 183 | 0x768b34 | (unique, 0x100001a7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x100001a7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 184 | 0x768b34 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 185 | 0x768b34 | (unique, 0x10000357, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 186 | 0x768b34 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000357, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000357, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 187 | 0x768b38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 188 | 0x768b3c | if ((register, 0x100, 1)) goto (ram, 0x768bcc, 1) |  | (ram, 0x768bcc, 1), (register, 0x100, 1) | inferred |
| 189 | 0x768b40 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 190 | 0x768b40 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 191 | 0x768b40 | (unique, 0xef00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 192 | 0x768b40 | (unique, 0x1a2300, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 193 | 0x768b44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 194 | 0x768b48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 195 | 0x768b4c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 196 | 0x768b54 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 197 | 0x768b58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 198 | 0x768b60 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x768b64 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 200 | 0x768b64 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x24d, 4) | inferred |
| 201 | 0x768b64 | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5020, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4), (const, 0x24d, 4) | inferred |
| 202 | 0x768b64 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x24d, 4) | inferred |
| 203 | 0x768b64 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x24d, 4) | inferred |
| 204 | 0x768b64 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x24d, 4) | inferred |
| 205 | 0x768b64 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x24d, 4) | inferred |
| 206 | 0x768b64 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x24d, 4) | inferred |
| 207 | 0x768b64 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x24d, 4) | inferred |
| 208 | 0x768b64 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x24d, 4) | inferred |
| 209 | 0x768b64 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x24d, 4) | inferred |
| 210 | 0x768b64 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x24d, 4) | inferred |
| 211 | 0x768b64 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x24d, 4) | inferred |
| 212 | 0x768b64 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x24d, 4) | inferred |
| 213 | 0x768b64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x24d, 4) | inferred |
| 214 | 0x768b64 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x24d, 4) | inferred |
| 215 | 0x768b64 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x24d, 4) | inferred |
| 216 | 0x768b64 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x24d, 4) | inferred |
| 217 | 0x768b64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x24d, 4) | inferred |
| 218 | 0x768b64 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x24d, 4) | inferred |
| 219 | 0x768b64 | (unique, 0x1000038f, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x1000038f, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 220 | 0x768b74 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x768b78 | (register, 0x51c0, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff20, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 222 | 0x768b7c | (register, 0x51a0, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 223 | 0x768b80 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x768b84 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x768b8c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 226 | 0x768b8c | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x27d, 4) | inferred |
| 227 | 0x768b8c | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5020, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4), (const, 0x27d, 4) | inferred |
| 228 | 0x768b8c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x27d, 4) | inferred |
| 229 | 0x768b8c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x27d, 4) | inferred |
| 230 | 0x768b8c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x27d, 4) | inferred |
| 231 | 0x768b8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27d, 4) | inferred |
| 232 | 0x768b8c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x27d, 4) | inferred |
| 233 | 0x768b8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27d, 4) | inferred |
| 234 | 0x768b8c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x27d, 4) | inferred |
| 235 | 0x768b8c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27d, 4) | inferred |
| 236 | 0x768b8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x27d, 4) | inferred |
| 237 | 0x768b8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x27d, 4) | inferred |
| 238 | 0x768b8c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x27d, 4) | inferred |
| 239 | 0x768b8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x27d, 4) | inferred |
| 240 | 0x768b8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x27d, 4) | inferred |
| 241 | 0x768b8c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x27d, 4) | inferred |
| 242 | 0x768b8c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x27d, 4) | inferred |
| 243 | 0x768b8c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x27d, 4) | inferred |
| 244 | 0x768b8c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x27d, 4) | inferred |
| 245 | 0x768b90 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 246 | 0x768b90 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x768b90 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 248 | 0x768b90 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 249 | 0x768b90 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 250 | 0x768b98 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x18, 4) | inferred |
| 251 | 0x768b98 | if ((unique, 0x2800, 1)) goto (ram, 0x768bcc, 1) |  | (ram, 0x768bcc, 1), (unique, 0x2800, 1) | inferred |
| 252 | 0x768ba4 | (register, 0x5040, 4) = float_add((register, 0x5180, 4), (unique, 0x1000038f, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (unique, 0x1000038f, 4) | inferred |
| 253 | 0x768bac | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 254 | 0x768bb4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3f400000, 4) | inferred |
| 255 | 0x768bb4 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 256 | 0x768bb8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3f400000, 4) | inferred |
| 257 | 0x768bb8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x768bbc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff24, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3f400000, 4) | inferred |
| 259 | 0x768bbc | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x768bc0 | *((unique, 0x100001ff, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x22f00, 4) | exact |
| 261 | 0x768bc0 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x768bc4 | *((unique, 0x10000387, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (register, 0x5000, 4) | exact |
| 263 | 0x768bc4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 264 | 0x768bc4 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 265 | 0x768bc4 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 266 | 0x768bc4 | (unique, 0xef00, 8) = ptradd((unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 267 | 0x768bc4 | (unique, 0x10000307, 8) = ptradd((unique, 0x10000227, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000227, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 268 | 0x768bc4 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 269 | 0x768bc4 | (unique, 0x10000367, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x768bc4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000030f, 8), (const, 0x4, 8) | inferred |
| 271 | 0x768bc4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 272 | 0x768bc8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 273 | 0x768bc8 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 274 | 0x768bc8 | (unique, 0x1000031f, 8) = ptradd((unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 275 | 0x768bc8 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 276 | 0x768bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 277 | 0x768bcc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 278 | 0x768bcc | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 279 | 0x768bcc | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 280 | 0x768bcc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 281 | 0x768bcc | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 282 | 0x768bcc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 283 | 0x768bcc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 284 | 0x768bcc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 285 | 0x768bcc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 286 | 0x768bcc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 287 | 0x768bcc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 288 | 0x768bcc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 289 | 0x768bcc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 290 | 0x768bcc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 291 | 0x768bcc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 292 | 0x768bcc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 293 | 0x768bcc | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 294 | 0x768bd0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 295 | 0x768bd4 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 296 | 0x768bd8 | if ((register, 0x108, 1)) goto (ram, 0x768b10, 1) |  | (ram, 0x768b10, 1), (register, 0x108, 1) | inferred |
| 297 | 0x768c04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x768978\n0x7689d4"]
    BB1["Block 1\n0x7689d8\n0x768ac4"]
    BB2["Block 2\n0x768ac4\n0x768ac4"]
    BB3["Block 3\n0x768ac8\n0x768ae4"]
    BB4["Block 4\n0x768ae4\n0x768ae4"]
    BB5["Block 5\n0x768ae4\n0x768aec"]
    BB6["Block 6\n0x768aec\n0x768aec"]
    BB7["Block 7\n0x768aec\n0x768b0c"]
    BB8["Block 8\n0x768b10\n0x768b14"]
    BB9["Block 9\n0x768b18\n0x768b24"]
    BB10["Block 10\n0x768b28\n0x768b30"]
    BB11["Block 11\n0x768b34\n0x768b3c"]
    BB12["Block 12\n0x768b40\n0x768b98"]
    BB13["Block 13\n0x768b9c\n0x768bc8"]
    BB14["Block 14\n0x768bcc\n0x768bd8"]
    BB15["Block 15\n0x768bdc\n0x768c04"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768978 | 0x7689d4 | 0 | 2 |
| 1 | 0x7689d8 | 0x768ac4 | 1 | 2 |
| 2 | 0x768ac4 | 0x768ac4 | 1 | 1 |
| 3 | 0x768ac8 | 0x768ae4 | 2 | 2 |
| 4 | 0x768ae4 | 0x768ae4 | 1 | 1 |
| 5 | 0x768ae4 | 0x768aec | 2 | 2 |
| 6 | 0x768aec | 0x768aec | 1 | 1 |
| 7 | 0x768aec | 0x768b0c | 2 | 1 |
| 8 | 0x768b10 | 0x768b14 | 2 | 2 |
| 9 | 0x768b18 | 0x768b24 | 1 | 2 |
| 10 | 0x768b28 | 0x768b30 | 1 | 2 |
| 11 | 0x768b34 | 0x768b3c | 1 | 2 |
| 12 | 0x768b40 | 0x768b98 | 1 | 2 |
| 13 | 0x768b9c | 0x768bc8 | 1 | 1 |
| 14 | 0x768bcc | 0x768bd8 | 6 | 2 |
| 15 | 0x768bdc | 0x768c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x768978\n0x7689d7"]
    BB1["Block 1\n0x7689d8\n0x768b0f"]
    BB2["Block 2\n0x768b10\n0x768b17"]
    BB3["Block 3\n0x768b18\n0x768b27"]
    BB4["Block 4\n0x768b28\n0x768b33"]
    BB5["Block 5\n0x768b34\n0x768b3f"]
    BB6["Block 6\n0x768b40\n0x768b9b"]
    BB7["Block 7\n0x768b9c\n0x768bcb"]
    BB8["Block 8\n0x768bcc\n0x768bdb"]
    BB9["Block 9\n0x768bdc\n0x768c07"]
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
| 0 | 0x768978 | 0x7689d7 | 24 |
| 1 | 0x7689d8 | 0x768b0f | 78 |
| 2 | 0x768b10 | 0x768b17 | 2 |
| 3 | 0x768b18 | 0x768b27 | 4 |
| 4 | 0x768b28 | 0x768b33 | 3 |
| 5 | 0x768b34 | 0x768b3f | 3 |
| 6 | 0x768b40 | 0x768b9b | 23 |
| 7 | 0x768b9c | 0x768bcb | 12 |
| 8 | 0x768bcc | 0x768bdb | 4 |
| 9 | 0x768bdc | 0x768c07 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPointList | CPointList * |
| parameter | pMat | CMatrix * |
| parameter | Target | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pBoxMin | CVector * |
| parameter | pBoxOffset | CVector * |
| parameter | CutoffDist | float |
| parameter | pBoxMax | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoverPointsBehindBox["FindCoverPointsBehindBox"]
    FindCoverPointsBehindBox_caller["FindCoverPointsBehindBox"]
    FindCoverPointsBehindBox_caller --> FindCoverPointsBehindBox
    FindCoverPoints_caller["FindCoverPoints"]
    FindCoverPoints_caller --> FindCoverPointsBehindBox
    operator__callee["operator*"]
    FindCoverPointsBehindBox -->|"call"| operator__callee
    operator__callee["operator*"]
    FindCoverPointsBehindBox -->|"call"| operator__callee
    operator__callee["operator*"]
    FindCoverPointsBehindBox -->|"call"| operator__callee
    operator__callee["operator*"]
    FindCoverPointsBehindBox -->|"call"| operator__callee
    None_callee[""]
    FindCoverPointsBehindBox -->|"call"| None_callee
    Normalise_callee["Normalise"]
    FindCoverPointsBehindBox -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    FindCoverPointsBehindBox -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCoverPointsBehindBox` | `CFormation` | `0x320990` |
| `FindCoverPoints` | `CFormation` | `0x768698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7689f0` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x768a1c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x768a3c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x768a60` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x768adc` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x768b64` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x768b8c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941578` | — | — | DATA | No | Yes |
| `0x32099c` | CFormation::FindCoverPointsBehindBox | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884558` | — | — | INDIRECTION | No | Yes |
| `0x901898` | — | — | DATA | No | Yes |
| `0x7687e0` | CFormation::FindCoverPoints | CFormation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

