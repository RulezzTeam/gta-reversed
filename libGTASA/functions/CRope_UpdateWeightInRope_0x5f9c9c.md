# Function: `UpdateWeightInRope`

> **Qualified Name:** `CRope::UpdateWeightInRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9c9c` |
| **Signature** | `bool UpdateWeightInRope(CRope * this, CVector WeightCoors, float RelativeWeight, CVector * pNewWeightCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x5f9c9c` .. `0x5f9fc3` |

## Function Metadata

**Comment:**

Ropes.cpp:309
DWARF DIE: a901c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UpdateWeightInRope(CRope * this, CVector WeightCoors, float RelativeWeight, CVector * pNewWeightCoors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f9c9c
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: bool UpdateWeightInRope(CRope * this, CVector WeightCoors, float RelativeWeight, CVector * pNewWeightCoors)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: RwReal * | RwReal
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CRope * | CRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:309
   DWARF DIE: a901c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UpdateWeightInRope(CRope * this, CVector WeightCoors, float
   RelativeWeight, CVector * pNewWeightCoors) */

bool __thiscall
CRope::UpdateWeightInRope
          (CRope *this,CVector WeightCoors,float RelativeWeight,CVector *pNewWeightCoors)

{
  uint uVar1;
  bool bVar2;
  CVector *pCVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  RwReal *pRVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CVector local_50;
  
                    /* Unresolved local var: float RopeLength@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVector RopeBase@[???] */
  uVar5 = (ulong)this->FixedAtNode;
  pCVar3 = this->aCoors + uVar5;
  fVar15 = (pCVar3->super_RwV3d).x;
  fVar16 = (pCVar3->super_RwV3d).y;
  fVar17 = (pCVar3->super_RwV3d).z;
  fVar13 = this->m_SegmentLength * (float)(int)(0x1f - (uint)this->FixedAtNode);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_50.super_RwV3d.y = WeightCoors.super_RwV3d.y - fVar16;
  local_50.super_RwV3d.x = WeightCoors.super_RwV3d.x - fVar15;
  local_50.super_RwV3d.z = WeightCoors.super_RwV3d.z - fVar17;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  this->aCoors[0x1f].super_RwV3d.x = WeightCoors.super_RwV3d.x;
  fVar9 = SQRT(local_50.super_RwV3d.y * local_50.super_RwV3d.y +
               local_50.super_RwV3d.x * local_50.super_RwV3d.x +
               local_50.super_RwV3d.z * local_50.super_RwV3d.z);
  this->aCoors[0x1f].super_RwV3d.y = WeightCoors.super_RwV3d.y;
  this->aCoors[0x1f].super_RwV3d.z = WeightCoors.super_RwV3d.z;
  if (fVar13 <= fVar9) {
    fVar13 = fVar13 / fVar9;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    (pNewWeightCoors->super_RwV3d).x = fVar15 + local_50.super_RwV3d.x * fVar13;
    (pNewWeightCoors->super_RwV3d).y = fVar16 + local_50.super_RwV3d.y * fVar13;
    (pNewWeightCoors->super_RwV3d).z = fVar17 + local_50.super_RwV3d.z * fVar13;
    uVar5 = (ulong)this->FixedAtNode;
    if (uVar5 < 0x1f) {
      lVar6 = uVar5 - 1;
      pRVar8 = &this->aCoors[uVar5 + 1].super_RwV3d.z;
      do {
        CVector::Normalise(&local_50);
        fVar9 = this->m_SegmentLength;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_50.super_RwV3d.x = fVar9 * local_50.super_RwV3d.x;
        local_50.super_RwV3d.y = fVar9 * local_50.super_RwV3d.y;
        local_50.super_RwV3d.z = fVar9 * local_50.super_RwV3d.z;
        fVar9 = (float)(int)(((int)lVar6 - (uint)this->FixedAtNode) + 2);
        lVar6 = lVar6 + 1;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        ((RwV3d *)(pRVar8 + -2))->x = fVar15 + fVar9 * local_50.super_RwV3d.x;
        pRVar8[-1] = fVar16 + fVar9 * local_50.super_RwV3d.y;
        *pRVar8 = fVar17 + fVar9 * local_50.super_RwV3d.z;
        pRVar8 = pRVar8 + 3;
      } while (lVar6 < 0x1e);
    }
    bVar2 = true;
  }
  else {
    iVar4 = 0;
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 NumFudgeLoops@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: Int32 Point@[???] */
    do {
      if ((int)uVar5 + 1U < 0x1f) {
        iVar7 = 0x1f;
        do {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: float DistBetweenLinks@[???]
                       Unresolved local var: CVector OldCoors@[???] */
          pCVar3 = this->aCoors + iVar7;
          fVar15 = *(float *)(pCVar3 + -1);
          fVar9 = *(float *)((long)(pCVar3 + -1) + 4);
          fVar13 = *(float *)((long)(pCVar3 + -1) + 8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar16 = (pCVar3->super_RwV3d).x;
          fVar17 = (pCVar3->super_RwV3d).y;
          fVar14 = (pCVar3->super_RwV3d).z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar18 = SQRT((fVar17 - fVar9) * (fVar17 - fVar9) + (fVar16 - fVar15) * (fVar16 - fVar15)
                        + (fVar14 - fVar13) * (fVar14 - fVar13));
          if (fVar18 <= this->m_SegmentLength) {
            iVar7 = 0;
          }
          else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar18 = this->m_SegmentLength / fVar18;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar16 = fVar16 + fVar18 * (fVar15 - fVar16);
            fVar17 = fVar17 + fVar18 * (fVar9 - fVar17);
            fVar14 = fVar14 + fVar18 * (fVar13 - fVar14);
            *(float *)(pCVar3 + -1) = fVar16;
            *(float *)((long)(pCVar3 + -1) + 4) = fVar17;
            *(float *)((long)(pCVar3 + -1) + 8) = fVar14;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
            fVar18 = 1.0 / CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            this->aSpeeds[(long)iVar7 + -1].super_RwV3d.x = (fVar16 - fVar15) * fVar18;
            this->aSpeeds[(long)iVar7 + -1].super_RwV3d.y = (fVar17 - fVar9) * fVar18;
            this->aSpeeds[(long)iVar7 + -1].super_RwV3d.z = (fVar14 - fVar13) * fVar18;
            uVar5 = (ulong)this->FixedAtNode;
          }
          iVar7 = iVar7 + -1;
          uVar1 = (int)uVar5 + 1;
        } while ((int)uVar1 < iVar7);
                    /* Begin: lexical_block_2_1
                       Unresolved local var: Int32 Point@[???] */
        if (uVar1 < 0x1f) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: float DistBetweenLinks@[???]
                       Unresolved local var: CVector OldCoors@[???] */
          lVar6 = (ulong)uVar1 - 1;
          pRVar8 = &this->aCoors[uVar1].super_RwV3d.z;
          do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar13 = pRVar8[-4];
            fVar9 = pRVar8[-3];
            fVar16 = pRVar8[-1] - fVar13;
            fVar17 = ((RwV3d *)(pRVar8 + -2))->x - pRVar8[-5];
            fVar15 = *pRVar8 - fVar9;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar14 = SQRT(fVar16 * fVar16 + fVar17 * fVar17 + fVar15 * fVar15);
            if (this->m_SegmentLength < fVar14) {
              fVar14 = this->m_SegmentLength / fVar14;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              ((RwV3d *)(pRVar8 + -2))->x = pRVar8[-5] + fVar14 * fVar17;
              pRVar8[-1] = fVar13 + fVar14 * fVar16;
              *pRVar8 = fVar9 + fVar14 * fVar15;
            }
            lVar6 = lVar6 + 1;
            pRVar8 = pRVar8 + 3;
          } while (lVar6 < 0x1e);
        }
      }
      uVar5 = (ulong)this->FixedAtNode;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 6);
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 Point@[???] */
    if (this->FixedAtNode + 1 < 0x1f) {
      fVar9 = this->aCoors[0x1f].super_RwV3d.x;
      uVar10._0_4_ = this->aCoors[0x1f].super_RwV3d.y;
      uVar10._4_4_ = this->aCoors[0x1f].super_RwV3d.z;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float DistBetweenLinks@[???]
                       Unresolved local var: CVector OldCoors@[???] */
      pCVar3 = this->aCoors + 0x1e;
      lVar6 = 0x1f;
      do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar11 = (pCVar3->super_RwV3d).y;
        uVar12 = (pCVar3->super_RwV3d).z;
        fVar16 = (pCVar3->super_RwV3d).x;
        fVar13 = (float)uVar10;
        fVar15 = (float)((ulong)uVar10 >> 0x20);
        fVar17 = fVar9 - fVar16;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar17 = SQRT((fVar13 - (float)uVar11) * (fVar13 - (float)uVar11) + fVar17 * fVar17 +
                      (fVar15 - (float)uVar12) * (fVar15 - (float)uVar12));
        if (fVar17 <= this->m_SegmentLength) break;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar17 = this->m_SegmentLength / fVar17;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar9 = fVar9 + fVar17 * (fVar16 - fVar9);
        fVar13 = fVar13 + ((float)uVar11 - fVar13) * fVar17;
        fVar15 = fVar15 + ((float)uVar12 - fVar15) * fVar17;
        uVar10 = CONCAT44(fVar15,fVar13);
        (pCVar3->super_RwV3d).x = fVar9;
        (pCVar3->super_RwV3d).y = fVar13;
        (pCVar3->super_RwV3d).z = fVar15;
        lVar6 = lVar6 + -1;
        pCVar3 = pCVar3 + -1;
      } while ((long)((ulong)this->FixedAtNode + 1) < lVar6);
    }
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9c9c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5f9c9c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5f9c9c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f9c9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f9cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5f9cbc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5f9cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f9cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5f9cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f9ccc` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f9ccc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f9cd0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 12 | `0x5f9cd0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x5f9cd0` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f9cd0` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f9cd0` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f9cd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f9cd4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5f9cd4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f9cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f9cdc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1f, 4), (register, 0x4060, 4)` | Integer subtraction |
| 21 | `0x5f9cdc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5f9ce0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000064f, 4)` | P-code operation |
| 23 | `0x5f9ce0` | **CAST** | `(unique, 0x1000064f, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 24 | `0x5f9ce4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x5f9ce8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 26 | `0x5f9cec` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 27 | `0x5f9cf0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 28 | `0x5f9cf4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 29 | `0x5f9d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x5f9d00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f9d00` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f9d00` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f9d00` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f9d00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5f9d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 36 | `0x5f9d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5f9d08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 38 | `0x5f9d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x5f9d0c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 40 | `0x5f9d10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x5f9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 42 | `0x5f9d14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f9d14` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f9d14` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x100000f7, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5f9d14` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f9d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f9d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 48 | `0x5f9d18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f9d18` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f9d18` | **PTRADD** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000107, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5f9d18` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f9d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f9d1c` | **CBRANCH** | `` | `(ram, 0x5f9f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5f9d28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5f9d34` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5f9d34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f9d34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f9d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x5f9d38` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5f9d40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 61 | `0x5f9d40` | **CBRANCH** | `` | `(ram, 0x5f9e80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5f9d44` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 63 | `0x5f9d48` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5f9d48` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f9d48` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f9d48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f9d48` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f9d48` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x1000011f, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5f9d58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8)` | Load value from memory address |
| 70 | `0x5f9d58` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5f9d58` | **CAST** | `(unique, 0x1000065f, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 72 | `0x5f9d5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8)` | Load value from memory address |
| 73 | `0x5f9d5c` | **PTRADD** | `(unique, 0x100003df, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5f9d5c` | **INT_ADD** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000667, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x5f9d5c` | **CAST** | `(unique, 0x10000667, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 76 | `0x5f9d5c` | **CAST** | `(unique, 0x1000066f, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 77 | `0x5f9d60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8)` | Load value from memory address |
| 78 | `0x5f9d60` | **PTRADD** | `(unique, 0x100003f7, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5f9d60` | **INT_ADD** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000677, 8), (const, 0x8, 8)` | Integer addition |
| 80 | `0x5f9d60` | **CAST** | `(unique, 0x10000677, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 81 | `0x5f9d60` | **CAST** | `(unique, 0x1000067f, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 82 | `0x5f9d64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 83 | `0x5f9d64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x5f9d64` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f9d64` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f9d64` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5f9d64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000417, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f9d68` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x5f9d68` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5f9d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f9d6c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5f9d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f9d70` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 94 | `0x5f9d74` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 95 | `0x5f9d78` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 96 | `0x5f9d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 97 | `0x5f9d7c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x5f9d80` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 99 | `0x5f9d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 100 | `0x5f9d84` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x5f9d88` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 102 | `0x5f9d90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 103 | `0x5f9d90` | **CBRANCH** | `` | `(ram, 0x5f9dfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5f9d94` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 105 | `0x5f9d98` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 106 | `0x5f9d9c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 107 | `0x5f9da0` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 108 | `0x5f9da4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 109 | `0x5f9da4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x5f9da8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 111 | `0x5f9da8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x5f9dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 113 | `0x5f9dac` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x5f9db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000687, 8), (register, 0x5080, 4)` | Store value to memory address |
| 115 | `0x5f9db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f9db0` | **CAST** | `(unique, 0x10000687, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 117 | `0x5f9db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 118 | `0x5f9db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f9db4` | **CAST** | `(unique, 0x1000068f, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 120 | `0x5f9db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000697, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 121 | `0x5f9db8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f9db8` | **CAST** | `(unique, 0x10000697, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 123 | `0x5f9dbc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 124 | `0x5f9dc4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x5f9dc4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x5f9dc4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x5f9dcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 128 | `0x5f9dd0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 129 | `0x5f9dd4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 130 | `0x5f9ddc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 131 | `0x5f9de0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 132 | `0x5f9de4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 133 | `0x5f9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005af, 8), (register, 0x5060, 4)` | Store value to memory address |
| 134 | `0x5f9de8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f9de8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5f9de8` | **INT_ADD** | `(unique, 0x10000437, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 137 | `0x5f9de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (unique, 0x10000437, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5f9de8` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5f9de8` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f9dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 141 | `0x5f9dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f9dec` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5f9dec` | **INT_ADD** | `(unique, 0x10000447, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 144 | `0x5f9dec` | **PTRADD** | `(unique, 0x1000044f, 8)` | `(unique, 0x100001bf, 8), (unique, 0x10000447, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5f9dec` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f9dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5f9df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 148 | `0x5f9df0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f9df0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5f9df0` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 151 | `0x5f9df0` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(unique, 0x100001df, 8), (unique, 0x10000467, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5f9df0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5f9df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5f9df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x5f9df4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x5f9df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5f9df8` | **BRANCH** | `` | `(ram, 0x5f9e00, 1)` | Unconditional jump to target address |
| 158 | `0x5f9dfc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x5f9e00` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5f9e00` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5f9e00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5f9e04` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 163 | `0x5f9e08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x5f9e08` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x5f9e08` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x5f9e10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000069f, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 167 | `0x5f9e10` | **CBRANCH** | `` | `(ram, 0x5f9d48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5f9e10` | **CAST** | `(unique, 0x1000069f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 169 | `0x5f9e18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 170 | `0x5f9e18` | **CBRANCH** | `` | `(ram, 0x5f9e80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5f9e1c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer subtraction |
| 172 | `0x5f9e20` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5f9e20` | **PTRADD** | `(unique, 0x10000487, 8)` | `(unique, 0x100001ff, 8), (register, 0x4070, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5f9e20` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5f9e20` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5f9e24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x5f9e24` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 178 | `0x5f9e24` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f9e24` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5f9e24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5f9e24` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5f9e28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 183 | `0x5f9e28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x5f9e28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5f9e28` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5f9e2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 187 | `0x5f9e2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 188 | `0x5f9e2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5f9e2c` | **PTRADD** | `(unique, 0x100006a3, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5f9e2c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5f9e2c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006a3, 8)` | Type cast without changing bit representation |
| 192 | `0x5f9e30` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 193 | `0x5f9e34` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 194 | `0x5f9e38` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 195 | `0x5f9e3c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 196 | `0x5f9e40` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x5f9e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5f9e44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 199 | `0x5f9e44` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x5f9e48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 201 | `0x5f9e48` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x5f9e4c` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 203 | `0x5f9e54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 204 | `0x5f9e54` | **CBRANCH** | `` | `(ram, 0x5f9e70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5f9e58` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 206 | `0x5f9e5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 207 | `0x5f9e5c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x5f9e60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 209 | `0x5f9e60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x5f9e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 211 | `0x5f9e64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x5f9e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8), (register, 0x5060, 4)` | Store value to memory address |
| 213 | `0x5f9e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 214 | `0x5f9e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f9e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f9e68` | **PTRADD** | `(unique, 0x100006ab, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x5f9e68` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5f9e68` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5f9e68` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006ab, 8)` | Type cast without changing bit representation |
| 220 | `0x5f9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5020, 4)` | Store value to memory address |
| 221 | `0x5f9e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5f9e70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 223 | `0x5f9e70` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f9e78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5f9e7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Signed integer less-than (<) |
| 226 | `0x5f9e7c` | **CBRANCH** | `` | `(ram, 0x5f9e24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5f9e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x5f9e80` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x5f9e80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f9e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5f9e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x5f9e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 233 | `0x5f9e8c` | **CBRANCH** | `` | `(ram, 0x5f9d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5f9e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 235 | `0x5f9e90` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x5f9e98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 237 | `0x5f9e98` | **CBRANCH** | `` | `(ram, 0x5f9f10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5f9e9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8)` | Load value from memory address |
| 239 | `0x5f9e9c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5f9e9c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5f9e9c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5f9e9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5f9ea0` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5f9ea0` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5f9ea0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5f9ea0` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5f9ea0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5f9ea0` | **PTRADD** | `(unique, 0x100005df, 8)` | `(unique, 0x100005d7, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x5f9ea0` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5f9ea0` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100005e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5f9ea0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 252 | `0x5f9ea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 253 | `0x5f9ea0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 254 | `0x5f9ea4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5f9ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000297, 8), (const, 0x1e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x5f9ea8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 257 | `0x5f9eac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5f9eac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5f9eac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5f9eac` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5f9eac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5f9eac` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5f9eac` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5f9eac` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5f9eac` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5f9eac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 267 | `0x5f9eac` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8)` | Load value from memory address |
| 268 | `0x5f9eb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8)` | Load value from memory address |
| 269 | `0x5f9eb0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5f9eb0` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5f9eb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x5f9eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5f9eb8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x100006b3, 4)` | Floating-point subtraction |
| 274 | `0x5f9eb8` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (unique, 0x100006bf, 4)` | Floating-point subtraction |
| 275 | `0x5f9eb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x5f9eb8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000617, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x5f9eb8` | **INT_RIGHT** | `(unique, 0x10000617, 8)` | `(unique, 0x100006b7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x5f9eb8` | **CAST** | `(unique, 0x100006b3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 279 | `0x5f9eb8` | **CAST** | `(unique, 0x100006b7, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 280 | `0x5f9eb8` | **CAST** | `(unique, 0x100006bf, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 281 | `0x5f9ebc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 282 | `0x5f9ec0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 283 | `0x5f9ec0` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 284 | `0x5f9ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 285 | `0x5f9ec4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x5f9ecc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 287 | `0x5f9ed0` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 288 | `0x5f9ed8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 289 | `0x5f9ed8` | **CBRANCH** | `` | `(ram, 0x5f9f10, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5f9edc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 291 | `0x5f9ee0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x100006c3, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 292 | `0x5f9ee0` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x100006c7, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 293 | `0x5f9ee0` | **CAST** | `(unique, 0x100006c3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 294 | `0x5f9ee0` | **CAST** | `(unique, 0x100006c7, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 295 | `0x5f9ee4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 296 | `0x5f9ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 297 | `0x5f9ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x5f9eec` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 299 | `0x5f9eec` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 300 | `0x5f9eec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 301 | `0x5f9eec` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 302 | `0x5f9eec` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 303 | `0x5f9ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (register, 0x5000, 4)` | Store value to memory address |
| 304 | `0x5f9ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5f9ef0` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5f9ef0` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5f9ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000627, 8), (register, 0x5020, 4)` | Store value to memory address |
| 308 | `0x5f9ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5f9ef4` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5f9ef4` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000061f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5f9ef4` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5f9ef4` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5f9ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x5024, 4)` | Store value to memory address |
| 314 | `0x5f9ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x5f9ef8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x5f9ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5f9efc` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 318 | `0x5f9f00` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5f9f04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 320 | `0x5f9f0c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100006cb, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 321 | `0x5f9f0c` | **CBRANCH** | `` | `(ram, 0x5f9eac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5f9f0c` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 323 | `0x5f9f10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x5f9f10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5f9f14` | **BRANCH** | `` | `(ram, 0x5f9fa8, 1)` | Unconditional jump to target address |
| 326 | `0x5f9f18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 327 | `0x5f9f1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 328 | `0x5f9f1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x5f9f20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x5f9f20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x5f9f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 332 | `0x5f9f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x5f9f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8), (register, 0x5020, 4)` | Store value to memory address |
| 334 | `0x5f9f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 335 | `0x5f9f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f9f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f9f28` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5f9f28` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5f9f28` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5f9f28` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5f9f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 342 | `0x5f9f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f9f2c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5f9f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5f9f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x5f9f30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x5f9f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5f9f38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned integer less-than (<) |
| 349 | `0x5f9f38` | **CBRANCH** | `` | `(ram, 0x5f9fa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x5f9f40` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 351 | `0x5f9f48` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f9f48` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 353 | `0x5f9f48` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000327, 8), (unique, 0x10000507, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x5f9f48` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5f9f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000517, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5f9f48` | **COPY** | `(unique, 0x1000063f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 357 | `0x5f9f4c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5f9f4c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000063f, 8), (unique, 0x10000647, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5f9f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5f9f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5f9f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5f9f4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5f9f50` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 364 | `0x5f9f50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f9f50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f9f50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f9f50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f9f54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x5f9f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5f9f60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 371 | `0x5f9f64` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 372 | `0x5f9f68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 373 | `0x5f9f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x5f9f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5f9f78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 376 | `0x5f9f78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 377 | `0x5f9f78` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x5f9f7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Integer addition |
| 379 | `0x5f9f80` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000653, 4)` | P-code operation |
| 380 | `0x5f9f80` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 381 | `0x5f9f84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 382 | `0x5f9f88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 383 | `0x5f9f88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x5f9f8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 385 | `0x5f9f8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 386 | `0x5f9f90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 387 | `0x5f9f90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 388 | `0x5f9f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8), (register, 0x5020, 4)` | Store value to memory address |
| 389 | `0x5f9f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 390 | `0x5f9f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f9f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f9f98` | **PTRADD** | `(unique, 0x10000657, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x5f9f98` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x5f9f98` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5f9f98` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 396 | `0x5f9f9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 397 | `0x5f9f9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5f9f9c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x5f9fa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Signed integer less-than (<) |
| 400 | `0x5f9fa0` | **CBRANCH** | `` | `(ram, 0x5f9f4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5f9fa0` | **COPY** | `(unique, 0x10000647, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 402 | `0x5f9fa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 403 | `0x5f9fa4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5f9fa8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5f9fa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5f9fc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 407 | `0x5f9fc0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 408 | `0x5f9fc0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeightCoors | (VARIABLE, 0x0, 12) | ? | — | 892 | 895 | 3 |
| pNewWeightCoors | (register, 0x4008, 8) | ? | — | 2377 | 2380 | 3 |
| RelativeWeight | (register, 0x5060, 4) | ? | — | — | — | — |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1266 | 2436 | 1170 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1266 | 2492 | 1226 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1266 | 2376 | 1110 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 2391 | 2395 | 4 |
| pCVar3 | (register, 0x4088, 8) | ? | — | 2405 | 2416 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1246 | 2270 | 1024 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2268 | 2270 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2269 | 2270 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 360 | 2508 | 2148 |
| uVar11 | (register, 0x5060, 4) | ? | — | 2485 | 2514 | 29 |
| uVar10 | (register, 0x5020, 8) | ? | — | 1426 | 2512 | 1086 |
| uVar10 | (register, 0x5020, 8) | ? | — | 1478 | 2477 | 999 |
| uVar10 | (register, 0x5020, 8) | ? | — | 1468 | 1478 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 108 | 2121 | 2013 |
| fVar9 | (register, 0x5000, 4) | ? | — | 796 | 829 | 33 |
| fVar9 | (register, 0x5000, 4) | ? | — | 607 | 1392 | 785 |
| fVar9 | (register, 0x5000, 4) | ? | — | 565 | 1392 | 827 |
| fVar9 | (register, 0x5000, 4) | ? | — | 665 | 1392 | 727 |
| fVar9 | (register, 0x5020, 4) | ? | — | 187 | 311 | 124 |
| fVar9 | (register, 0x5020, 4) | ? | — | 418 | 489 | 71 |
| fVar9 | (register, 0x5060, 4) | ? | — | 852 | 868 | 16 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 1324 | 2359 | 1035 |
| pRVar8 | (unique, 0x1000063f, 8) | ? | — | 1373 | 2495 | 1122 |
| pRVar8 | (unique, 0x10000647, 8) | ? | — | 1373 | 2496 | 1123 |
| pRVar8 | (register, 0x4068, 8) | ? | — | 400 | 2359 | 1959 |
| pRVar8 | (register, 0x4068, 8) | ? | — | 1324 | 2459 | 1135 |
| pRVar8 | (register, 0x40a8, 8) | ? | — | 886 | 2390 | 1504 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 355 | 2130 | 1775 |
| iVar7 | (register, 0x4068, 4) | ? | — | 355 | 2131 | 1776 |
| iVar7 | (register, 0x4068, 4) | ? | — | 173 | 2468 | 2295 |
| iVar7 | (register, 0x4068, 4) | ? | — | 2129 | 2130 | 1 |
| iVar7 | (register, 0x4068, 4) | ? | — | 2131 | 2132 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 860 | 1370 | 510 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 499 | 1303 | 804 |
| lVar6 | (register, 0x4048, 8) | ? | — | 681 | 1280 | 599 |
| lVar6 | (register, 0x4048, 8) | ? | — | 584 | 1280 | 696 |
| lVar6 | (register, 0x4048, 8) | ? | — | 681 | 1280 | 599 |
| lVar6 | (register, 0x4060, 8) | ? | — | 499 | 1303 | 804 |
| lVar6 | (register, 0x4060, 8) | ? | — | 390 | 1303 | 913 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 860 | 1370 | 510 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 782 | 1370 | 588 |
| uVar5 | (register, 0x4040, 8) | ? | — | 765 | 2444 | 1679 |
| uVar5 | (register, 0x4060, 8) | ? | — | 1304 | 1333 | 29 |
| uVar5 | (register, 0x4060, 8) | ? | — | 351 | 1304 | 953 |
| uVar5 | (register, 0x4060, 8) | ? | — | 1304 | 1305 | 1 |
| uVar5 | (register, 0x4060, 8) | ? | — | 1305 | 1312 | 7 |
| uVar5 | (register, 0x4060, 8) | ? | — | 31 | 2391 | 2360 |
| uVar5 | (register, 0x4060, 8) | ? | — | 524 | 1308 | 784 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 528 | 2125 | 1597 |
| iVar4 | (register, 0x4048, 4) | ? | — | 528 | 2125 | 1597 |
| iVar4 | (register, 0x4048, 4) | ? | — | 2124 | 2125 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2305 | 2473 | 168 |
| fVar18 | (register, 0x5080, 4) | ? | — | 321 | 338 | 17 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 281 | 290 | 9 |
| fVar18 | (register, 0x5200, 4) | ? | — | 246 | 281 | 35 |
| fVar17 | (register, 0x5080, 4) | ? | — | 659 | 668 | 9 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 289 | 311 | 22 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 205 | 289 | 84 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 629 | 659 | 30 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 607 | 617 | 10 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 434 | 484 | 50 |
| fVar17 | (register, 0x5140, 4) | ? | — | 56 | 869 | 813 |
| fVar16 | (register, 0x5040, 4) | ? | — | 591 | 649 | 58 |
| fVar16 | (register, 0x5080, 4) | ? | — | 287 | 298 | 11 |
| fVar16 | (register, 0x5080, 4) | ? | — | 199 | 287 | 88 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 429 | 486 | 57 |
| fVar16 | (register, 0x5120, 4) | ? | — | 50 | 867 | 817 |
| fVar15 | (register, 0x5024, 4) | ? | — | 670 | 2494 | 1824 |
| fVar15 | (register, 0x5024, 4) | ? | — | 603 | 1434 | 831 |
| fVar15 | (register, 0x5060, 4) | ? | — | 181 | 298 | 117 |
| fVar15 | (register, 0x5080, 4) | ? | — | 439 | 488 | 49 |
| fVar15 | (register, 0x5100, 4) | ? | — | 44 | 865 | 821 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 291 | 316 | 25 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 211 | 291 | 80 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 479 | 488 | 9 |
| fVar14 | (register, 0x5200, 4) | ? | — | 459 | 479 | 20 |
| local_50 | (register, 0x5000, 4) | ? | — | 829 | 2217 | 1388 |
| local_50 | (register, 0x5060, 4) | ? | — | 86 | 2217 | 2131 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2215 | 2217 | 2 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 829 | 2215 | 1386 |
| fVar13 | (register, 0x5000, 4) | ? | — | 746 | 755 | 9 |
| fVar13 | (register, 0x5020, 4) | ? | — | 669 | 1468 | 799 |
| fVar13 | (register, 0x5020, 4) | ? | — | 602 | 1426 | 824 |
| fVar13 | (register, 0x5040, 4) | ? | — | 193 | 316 | 123 |
| fVar13 | (register, 0x5040, 4) | ? | — | 412 | 487 | 75 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 71 | 2121 | 2050 |
| uVar12 | (register, 0x5064, 4) | ? | — | 2486 | 2515 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeightCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pNewWeightCoors | CVector * | 1 |
| RelativeWeight | float | 1 |
| this | CRope * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x5f9eac | PTRSUB@0x5f9eac, PTRSUB@0x5f9eac, PTRSUB@0x5f9eb0, PTRSUB@0x5f9ef0, PTRSUB@0x5f9ef4, PT... |
| bVar2 | (register, 0x4000, 1) | 0x5f9fa8 | COPY@0x5f9fc0 |
| uVar10 | (register, 0x5020, 8) | 0x5f9eac | SUBPIECE@0x5f9eb8, CAST@0x5f9eb8 |
| fVar9 | (register, 0x5000, 4) | 0x5f9eac | FLOAT_SUB@0x5f9ebc, FLOAT_SUB@0x5f9edc, FLOAT_ADD@0x5f9ee8 |
| pRVar8 | (register, 0x4068, 8) | 0x5f9e24 | PTRADD@0x5f9e24, LOAD@0x5f9e24, PTRADD@0x5f9e28, PTRADD@0x5f9e28, PTRADD@0x5f9e2c, PTRA... |
| pRVar8 | (register, 0x40a8, 8) | 0x5f9f4c | PTRADD@0x5f9f98, PTRADD@0x5f9f98, PTRADD@0x5f9f9c, STORE@0x5f9f9c |
| iVar7 | (register, 0x4068, 4) | 0x5f9e00 | INT_ADD@0x5f9e04 |
| iVar7 | (register, 0x4068, 4) | 0x5f9d48 | INT_SEXT@0x5f9d48, INT_SEXT@0x5f9dc4, INT_SEXT@0x5f9dc4, INT_SEXT@0x5f9dc4, MULTIEQUAL@... |
| lVar6 | (register, 0x4048, 8) | 0x5f9eac | INT_ADD@0x5f9efc |
| lVar6 | (register, 0x4060, 8) | 0x5f9e24 | INT_ADD@0x5f9e70 |
| lVar6 | (register, 0x40a0, 8) | 0x5f9f4c | SUBPIECE@0x5f9f78, INT_ADD@0x5f9f84 |
| uVar5 | (register, 0x4060, 8) | 0x5f9e00 | MULTIEQUAL@0x5f9d48, SUBPIECE@0x5f9e08 |
| uVar5 | (register, 0x4060, 8) | 0x5f9d48 | MULTIEQUAL@0x5f9e00 |
| uVar5 | (register, 0x4060, 8) | 0x5f9d34 | SUBPIECE@0x5f9d38, MULTIEQUAL@0x5f9d48 |
| iVar4 | (register, 0x4048, 4) | 0x5f9d34 | INT_ADD@0x5f9e84 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x5f9f4c | INDIRECT@0x5f9f50 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 311

## Decompiler AST

Nodes: 843 | Edges: 842

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f9c9c | — |
| block_1 | BlockNode | B1 | 0x5f9f18 | — |
| block_2 | BlockNode | B2 | 0x5f9f3c | — |
| block_3 | BlockNode | B3 | 0x5f9f4c | — |
| block_4 | BlockNode | B4 | 0x5f9fa4 | — |
| block_5 | BlockNode | B5 | 0x5f9d20 | — |
| block_6 | BlockNode | B6 | 0x5f9d34 | — |
| block_7 | BlockNode | B7 | 0x5f9d44 | — |
| block_8 | BlockNode | B8 | 0x5f9d48 | — |
| block_9 | BlockNode | B9 | 0x5f9dfc | — |
| block_10 | BlockNode | B10 | 0x5f9d94 | — |
| block_11 | BlockNode | B11 | 0x5f9e00 | — |
| block_12 | BlockNode | B12 | 0x5f9e14 | — |
| block_13 | BlockNode | B13 | 0x5f9e1c | — |
| block_14 | BlockNode | B14 | 0x5f9e24 | — |
| block_15 | BlockNode | B15 | 0x5f9e58 | — |
| block_16 | BlockNode | B16 | 0x5f9e70 | — |
| block_17 | BlockNode | B17 | 0x5f9e80 | — |
| block_18 | BlockNode | B18 | 0x5f9e90 | — |
| block_19 | BlockNode | B19 | 0x5f9e9c | — |
| block_20 | BlockNode | B20 | 0x5f9eac | — |
| block_21 | BlockNode | B21 | 0x5f9edc | — |
| block_22 | BlockNode | B22 | 0x5f9f10 | — |
| block_23 | BlockNode | B23 | 0x5f9fa8 | — |
| stmt_0 | StmtNode | assignment | 0x5f9c9c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f9c9c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f9c9c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f9c9c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5f9cbc | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f9cbc | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f9cbc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x338, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f9cc4 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f9cc4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f9ccc | 9 |
| expr_19 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f9ccc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x100000bf, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_22 | StmtNode | load | 0x5f9cd0 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000527, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f9cd0 | 12 |
| expr_25 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f9cd0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000367, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f9cd0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f9cd0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000527, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f9cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036f, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5f9cd4 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f9cd4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f9cd4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f9cdc | 20 |
| expr_41 | ExprNode | (unique, 0x79a00, 4) (const, 0x1f, 4), (register, 0x4060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f9cdc | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f9ce0 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (unique, 0x1000064f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f9ce0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000064f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f9ce4 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f9ce8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f9cec | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f9cf0 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f9cf4 | 28 |
| expr_57 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | store | 0x5f9d00 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038f, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f9d00 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f9d00 | 31 |
| expr_63 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f9d00 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f9d00 | 33 |
| expr_67 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f9d00 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8), (const, 0x1f, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f9d04 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f9d04 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f9d08 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f9d08 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f9d0c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f9d10 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x5f9d14 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f9d14 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f9d14 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f9d14 | 44 |
| expr_89 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100000f7, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x5f9d14 | 45 |
| expr_91 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f9d14 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a7, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5f9d18 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f9d18 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f9d18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f9d18 | 50 |
| expr_101 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000107, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x5f9d18 | 51 |
| expr_103 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f9d18 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bf, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5f9d1c | 53 |
| expr_107 | ExprNode | None (ram, 0x5f9f18, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f9d28 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f9d34 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f9d34 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f9d34 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f9d38 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f9d38 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f9d40 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5f9d40 | 61 |
| expr_123 | ExprNode | None (ram, 0x5f9e80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f9d44 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 4) (const, 0x1f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f9d48 | 63 |
| expr_127 | ExprNode | (unique, 0x6db00, 8) (register, 0x4068, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f9d48 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f9d48 | 65 |
| expr_131 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x78c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f9d48 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f9d48 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f9d48 | 68 |
| expr_137 | ExprNode | (register, 0x4088, 8) (unique, 0x1000011f, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_138 | StmtNode | load | 0x5f9d58 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000065f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f9d58 | 70 |
| expr_141 | ExprNode | (register, 0x4070, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_142 | StmtNode | assignment | 0x5f9d58 | 71 |
| expr_143 | ExprNode | (unique, 0x1000065f, 8) (register, 0x4070, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5f9d5c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000066f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f9d5c | 73 |
| expr_147 | ExprNode | (unique, 0x100003df, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_148 | StmtNode | assignment | 0x5f9d5c | 74 |
| expr_149 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x10000667, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f9d5c | 75 |
| expr_151 | ExprNode | (unique, 0x10000667, 8) (unique, 0x100003df, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f9d5c | 76 |
| expr_153 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5f9d60 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000067f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f9d60 | 78 |
| expr_157 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_158 | StmtNode | assignment | 0x5f9d60 | 79 |
| expr_159 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000677, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f9d60 | 80 |
| expr_161 | ExprNode | (unique, 0x10000677, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f9d60 | 81 |
| expr_163 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5f9d64 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000054f, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5f9d64 | 83 |
| expr_167 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f9d64 | 84 |
| expr_169 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f9d64 | 85 |
| expr_171 | ExprNode | (unique, 0x10000417, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f9d64 | 86 |
| expr_173 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f9d64 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000417, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5f9d68 | 88 |
| expr_177 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f9d68 | 89 |
| expr_179 | ExprNode | (unique, 0x10000427, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f9d68 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000427, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5f9d6c | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f9d6c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f9d70 | 93 |
| expr_187 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f9d74 | 94 |
| expr_189 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f9d78 | 95 |
| expr_191 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f9d7c | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f9d7c | 97 |
| expr_195 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f9d80 | 98 |
| expr_197 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f9d84 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f9d84 | 100 |
| expr_201 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f9d88 | 101 |
| expr_203 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f9d90 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5f9d90 | 103 |
| expr_207 | ExprNode | None (ram, 0x5f9dfc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f9d94 | 104 |
| expr_209 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f9d98 | 105 |
| expr_211 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f9d9c | 106 |
| expr_213 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f9da0 | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f9da4 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f9da4 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f9da8 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f9da8 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f9dac | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5260, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f9dac | 113 |
| expr_227 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | store | 0x5f9db0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000687, 8), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f9db0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x125, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f9db0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000687, 8) (register, 0x4070, 8) | — | — |
| stmt_234 | StmtNode | store | 0x5f9db4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f9db4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x127, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f9db4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_240 | StmtNode | store | 0x5f9db8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000697, 8), (register, 0x50c0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f9db8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x129, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f9db8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000697, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f9dbc | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f9dc4 | 124 |
| expr_249 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f9dc4 | 125 |
| expr_251 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f9dc4 | 126 |
| expr_253 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f9dcc | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f9dd0 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f9dd4 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f9ddc | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f9de0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f9de4 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_266 | StmtNode | store | 0x5f9de8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005af, 8), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f9de8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x158, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f9de8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f9de8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000437, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f9de8 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (unique, 0x10000437, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x5f9de8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000567, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f9de8 | 139 |
| expr_279 | ExprNode | (unique, 0x100005af, 8) (unique, 0x10000567, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x5f9dec | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f9dec | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f9dec | 142 |
| expr_285 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f9dec | 143 |
| expr_287 | ExprNode | (unique, 0x10000447, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f9dec | 144 |
| expr_289 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100001bf, 8), (unique, 0x10000447, 8), (co... | — | — |
| stmt_290 | StmtNode | assignment | 0x5f9dec | 145 |
| expr_291 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000044f, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f9dec | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000457, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x5f9df0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f9df0 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f9df0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f9df0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000467, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f9df0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x100001df, 8), (unique, 0x10000467, 8), (co... | — | — |
| stmt_304 | StmtNode | assignment | 0x5f9df0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f9df0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5f9df4 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f9df4 | 155 |
| expr_311 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f9df4 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x338, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x5f9df8 | 157 |
| expr_315 | ExprNode | None (ram, 0x5f9e00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f9dfc | 158 |
| expr_317 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f9e00 | 159 |
| expr_319 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f9e00 | 160 |
| expr_321 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f9e00 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f9e04 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f9e08 | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f9e08 | 164 |
| expr_329 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f9e08 | 165 |
| expr_331 | ExprNode | (register, 0x4070, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f9e10 | 166 |
| expr_333 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000069f, 4), (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x5f9e10 | 167 |
| expr_335 | ExprNode | None (ram, 0x5f9d48, 1), (unique, 0x2800, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f9e10 | 168 |
| expr_337 | ExprNode | (unique, 0x1000069f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f9e18 | 169 |
| expr_339 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5f9e18 | 170 |
| expr_341 | ExprNode | None (ram, 0x5f9e80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f9e1c | 171 |
| expr_343 | ExprNode | (register, 0x4060, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f9e20 | 172 |
| expr_345 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f9e20 | 173 |
| expr_347 | ExprNode | (unique, 0x10000487, 8) (unique, 0x100001ff, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_348 | StmtNode | assignment | 0x5f9e20 | 174 |
| expr_349 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f9e20 | 175 |
| expr_351 | ExprNode | (register, 0x4068, 8) (unique, 0x1000048f, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5f9e24 | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x5f9e24 | 177 |
| expr_355 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f9e24 | 178 |
| expr_357 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f9e24 | 179 |
| expr_359 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f9e24 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f9e24 | 181 |
| expr_363 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_364 | StmtNode | load | 0x5f9e28 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5f9e28 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f9e28 | 184 |
| expr_369 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_370 | StmtNode | assignment | 0x5f9e28 | 185 |
| expr_371 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_372 | StmtNode | load | 0x5f9e2c | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5f9e2c | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000587, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f9e2c | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_378 | StmtNode | assignment | 0x5f9e2c | 189 |
| expr_379 | ExprNode | (unique, 0x100006a3, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_380 | StmtNode | assignment | 0x5f9e2c | 190 |
| expr_381 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f9e2c | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006a3, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f9e30 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f9e34 | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f9e38 | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f9e3c | 195 |
| expr_391 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x5f9e40 | 196 |
| expr_393 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f9e40 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f9e44 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f9e44 | 199 |
| expr_399 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f9e48 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f9e48 | 201 |
| expr_403 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f9e4c | 202 |
| expr_405 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f9e54 | 203 |
| expr_407 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5f9e54 | 204 |
| expr_409 | ExprNode | None (ram, 0x5f9e70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f9e58 | 205 |
| expr_411 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f9e5c | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f9e5c | 207 |
| expr_415 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f9e60 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f9e60 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f9e64 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f9e64 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | store | 0x5f9e68 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058f, 8), (register, 0x5060, 4) | — | — |
| stmt_426 | StmtNode | store | 0x5f9e68 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f9e68 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1eb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f9e68 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ed, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f9e68 | 216 |
| expr_433 | ExprNode | (unique, 0x100006ab, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_434 | StmtNode | assignment | 0x5f9e68 | 217 |
| expr_435 | ExprNode | (unique, 0x282500, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_436 | StmtNode | assignment | 0x5f9e68 | 218 |
| expr_437 | ExprNode | (unique, 0x1000058f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f9e68 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006ab, 8) | — | — |
| stmt_440 | StmtNode | store | 0x5f9e6c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f9e6c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ef, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f9e70 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f9e70 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f9e78 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f9e7c | 225 |
| expr_451 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1e, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x5f9e7c | 226 |
| expr_453 | ExprNode | None (ram, 0x5f9e24, 1), (unique, 0x2400, 1) | — | — |
| stmt_454 | StmtNode | load | 0x5f9e80 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f9e80 | 228 |
| expr_457 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f9e80 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f9e80 | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x338, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f9e84 | 231 |
| expr_463 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f9e88 | 232 |
| expr_465 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x6, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x5f9e8c | 233 |
| expr_467 | ExprNode | None (ram, 0x5f9d34, 1), (register, 0x108, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x5f9e90 | 234 |
| expr_469 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f9e90 | 235 |
| expr_471 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f9e98 | 236 |
| expr_473 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_474 | StmtNode | branch | 0x5f9e98 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f9c9c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5f9c9c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5f9c9c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5f9c9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x5f9cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5f9cbc | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x5f9cbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 7 | 0x5f9cc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5f9cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 9 | 0x5f9ccc | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f9ccc | (register, 0x4048, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 11 | 0x5f9cd0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 12 | 0x5f9cd0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x5f9cd0 | (unique, 0x10000367, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f9cd0 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f9cd0 | (unique, 0x10000527, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f9cd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036f, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5f9cd4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5f9cd4 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f9cd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5f9cdc | (unique, 0x79a00, 4) = (const, 0x1f, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (const, 0x1f, 4), (register, 0x4060, 4) | exact |
| 21 | 0x5f9cdc | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x5f9ce0 | (register, 0x5080, 4) = int2float((unique, 0x1000064f, 4)) | (register, 0x5080, 4) | (unique, 0x1000064f, 4) | inferred |
| 23 | 0x5f9ce0 | (unique, 0x1000064f, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000064f, 4) | (unique, 0x79a00, 4) | inferred |
| 24 | 0x5f9ce4 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x5f9ce8 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 26 | 0x5f9cec | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 27 | 0x5f9cf0 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 28 | 0x5f9cf4 | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 29 | 0x5f9d00 | *((unique, 0x1000038f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038f, 8), (register, 0x5000, 4) | exact |
| 30 | 0x5f9d00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 31 | 0x5f9d00 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f9d00 | (unique, 0x100000ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f9d00 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f9d00 | (unique, 0xc000, 8) = ptradd((unique, 0x100000df, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 35 | 0x5f9d04 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x5f9d04 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5f9d08 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x5f9d08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x5f9d0c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x5f9d10 | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5f9d14 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 42 | 0x5f9d14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 43 | 0x5f9d14 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f9d14 | (unique, 0x1000039f, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100000f7, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 45 | 0x5f9d14 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f9d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a7, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5f9d18 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 48 | 0x5f9d18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x80, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x80, 4) | inferred |
| 49 | 0x5f9d18 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f9d18 | (unique, 0x100003b7, 8) = ptradd((unique, 0x10000107, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000107, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 51 | 0x5f9d18 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f9d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5f9d1c | if ((register, 0x100, 1)) goto (ram, 0x5f9f18, 1) |  | (ram, 0x5f9f18, 1), (register, 0x100, 1) | inferred |
| 54 | 0x5f9d28 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x5f9d34 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 56 | 0x5f9d34 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x5f9d34 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 58 | 0x5f9d38 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 59 | 0x5f9d38 | (register, 0x4068, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 60 | 0x5f9d40 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 61 | 0x5f9d40 | if ((unique, 0x1d00, 1)) goto (ram, 0x5f9e80, 1) |  | (ram, 0x5f9e80, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x5f9d44 | (register, 0x4068, 4) = copy((const, 0x1f, 4)) | (register, 0x4068, 4) | (const, 0x1f, 4) | inferred |
| 63 | 0x5f9d48 | (unique, 0x6db00, 8) = int_sext((register, 0x4068, 4)) | (unique, 0x6db00, 8) | (register, 0x4068, 4) | inferred |
| 64 | 0x5f9d48 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 65 | 0x5f9d48 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x78c00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x78c00, 4) | inferred |
| 66 | 0x5f9d48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x5f9d48 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5f9d48 | (register, 0x4088, 8) = ptradd((unique, 0x1000011f, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4088, 8) | (unique, 0x1000011f, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 69 | 0x5f9d58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000065f, 8) | exact |
| 70 | 0x5f9d58 | (register, 0x4070, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (register, 0x4070, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 71 | 0x5f9d58 | (unique, 0x1000065f, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000065f, 8) | (register, 0x4070, 8) | inferred |
| 72 | 0x5f9d5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000066f, 8) | exact |
| 73 | 0x5f9d5c | (unique, 0x100003df, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100003df, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 74 | 0x5f9d5c | (unique, 0x100003e7, 8) = (unique, 0x10000667, 8) + (const, 0x4, 8) | (unique, 0x100003e7, 8) | (unique, 0x10000667, 8), (const, 0x4, 8) | exact |
| 75 | 0x5f9d5c | (unique, 0x10000667, 8) = cast((unique, 0x100003df, 8)) | (unique, 0x10000667, 8) | (unique, 0x100003df, 8) | inferred |
| 76 | 0x5f9d5c | (unique, 0x1000066f, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x1000066f, 8) | (unique, 0x100003e7, 8) | inferred |
| 77 | 0x5f9d60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000067f, 8) | exact |
| 78 | 0x5f9d60 | (unique, 0x100003f7, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100003f7, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 79 | 0x5f9d60 | (unique, 0x100003ff, 8) = (unique, 0x10000677, 8) + (const, 0x8, 8) | (unique, 0x100003ff, 8) | (unique, 0x10000677, 8), (const, 0x8, 8) | exact |
| 80 | 0x5f9d60 | (unique, 0x10000677, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x10000677, 8) | (unique, 0x100003f7, 8) | inferred |
| 81 | 0x5f9d60 | (unique, 0x1000067f, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0x1000067f, 8) | (unique, 0x100003ff, 8) | inferred |
| 82 | 0x5f9d64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 83 | 0x5f9d64 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x5f9d64 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5f9d64 | (unique, 0x10000417, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5f9d64 | (unique, 0x1000054f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5f9d64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000417, 8), (const, 0x4, 8) | inferred |
| 88 | 0x5f9d68 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x5f9d68 | (unique, 0x10000427, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5f9d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5f9d6c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5f9d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 93 | 0x5f9d70 | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x5f9d74 | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x5f9d78 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 96 | 0x5f9d7c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 97 | 0x5f9d7c | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x5f9d80 | (register, 0x5220, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x5f9d84 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 100 | 0x5f9d84 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x5f9d88 | (register, 0x5200, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 102 | 0x5f9d90 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 103 | 0x5f9d90 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f9dfc, 1) |  | (ram, 0x5f9dfc, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x5f9d94 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x5f9d98 | (register, 0x5240, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x5f9d9c | (register, 0x5260, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 107 | 0x5f9da0 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 108 | 0x5f9da4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 109 | 0x5f9da4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x5f9da8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 111 | 0x5f9da8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x5f9dac | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 113 | 0x5f9dac | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x5f9db0 | *((unique, 0x10000687, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000687, 8), (register, 0x5080, 4) | exact |
| 115 | 0x5f9db0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 116 | 0x5f9db0 | (unique, 0x10000687, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000687, 8) | (register, 0x4070, 8) | inferred |
| 117 | 0x5f9db4 | *((unique, 0x1000068f, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x50a0, 4) | exact |
| 118 | 0x5f9db4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 119 | 0x5f9db4 | (unique, 0x1000068f, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x1000068f, 8) | (unique, 0x100003e7, 8) | inferred |
| 120 | 0x5f9db8 | *((unique, 0x10000697, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000697, 8), (register, 0x50c0, 4) | exact |
| 121 | 0x5f9db8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x129, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x129, 4) | inferred |
| 122 | 0x5f9db8 | (unique, 0x10000697, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0x10000697, 8) | (unique, 0x100003ff, 8) | inferred |
| 123 | 0x5f9dbc | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x5f9dc4 | (register, 0x4060, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4060, 8) | (register, 0x4068, 4) | inferred |
| 125 | 0x5f9dc4 | (register, 0x4060, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4060, 8) | (register, 0x4068, 4) | inferred |
| 126 | 0x5f9dc4 | (register, 0x4060, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4060, 8) | (register, 0x4068, 4) | inferred |
| 127 | 0x5f9dcc | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x5f9dd0 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x5f9dd4 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (ram, 0xcdc580, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (ram, 0xcdc580, 4) | inferred |
| 130 | 0x5f9ddc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 131 | 0x5f9de0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 132 | 0x5f9de4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 133 | 0x5f9de8 | *((unique, 0x100005af, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100005af, 8), (register, 0x5060, 4) | exact |
| 134 | 0x5f9de8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 135 | 0x5f9de8 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 136 | 0x5f9de8 | (unique, 0x10000437, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000437, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 137 | 0x5f9de8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019f, 8), (unique, 0x10000437, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (unique, 0x10000437, 8), (const, 0xc, 8) | inferred |
| 138 | 0x5f9de8 | (unique, 0x10000567, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5f9de8 | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5f9dec | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 141 | 0x5f9dec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 142 | 0x5f9dec | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 143 | 0x5f9dec | (unique, 0x10000447, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000447, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 144 | 0x5f9dec | (unique, 0x1000044f, 8) = ptradd((unique, 0x100001bf, 8), (unique, 0x10000447, 8), (const, 0xc, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100001bf, 8), (unique, 0x10000447, 8), (const, 0xc, 8) | inferred |
| 145 | 0x5f9dec | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5f9dec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000457, 8), (const, 0x4, 8) | inferred |
| 147 | 0x5f9df0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 148 | 0x5f9df0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15c, 4) | inferred |
| 149 | 0x5f9df0 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 150 | 0x5f9df0 | (unique, 0x10000467, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000467, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 151 | 0x5f9df0 | (unique, 0x1000046f, 8) = ptradd((unique, 0x100001df, 8), (unique, 0x10000467, 8), (const, 0xc, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100001df, 8), (unique, 0x10000467, 8), (const, 0xc, 8) | inferred |
| 152 | 0x5f9df0 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5f9df0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 154 | 0x5f9df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x5f9df4 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x5f9df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 157 | 0x5f9df8 | branch((ram, 0x5f9e00, 1)) |  | (ram, 0x5f9e00, 1) | inferred |
| 158 | 0x5f9dfc | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x5f9e00 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 160 | 0x5f9e00 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 161 | 0x5f9e00 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 162 | 0x5f9e04 | (unique, 0x78c00, 4) = (register, 0x4068, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0xffffffff, 4) | exact |
| 163 | 0x5f9e08 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 164 | 0x5f9e08 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 165 | 0x5f9e08 | (register, 0x4070, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 166 | 0x5f9e10 | (unique, 0x2800, 1) = int_sless((unique, 0x1000069f, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (unique, 0x1000069f, 4), (unique, 0x78c00, 4) | inferred |
| 167 | 0x5f9e10 | if ((unique, 0x2800, 1)) goto (ram, 0x5f9d48, 1) |  | (ram, 0x5f9d48, 1), (unique, 0x2800, 1) | inferred |
| 168 | 0x5f9e10 | (unique, 0x1000069f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000069f, 4) | (unique, 0x22f00, 4) | inferred |
| 169 | 0x5f9e18 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 170 | 0x5f9e18 | if ((unique, 0x1d00, 1)) goto (ram, 0x5f9e80, 1) |  | (ram, 0x5f9e80, 1), (unique, 0x1d00, 1) | inferred |
| 171 | 0x5f9e1c | (register, 0x4060, 8) = (register, 0x4070, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 172 | 0x5f9e20 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5f9e20 | (unique, 0x10000487, 8) = ptradd((unique, 0x100001ff, 8), (register, 0x4070, 8), (const, 0xc, 8)) | (unique, 0x10000487, 8) | (unique, 0x100001ff, 8), (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 174 | 0x5f9e20 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5f9e20 | (register, 0x4068, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5f9e24 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x5f9e24 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 178 | 0x5f9e24 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x5f9e24 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x5f9e24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 181 | 0x5f9e24 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 182 | 0x5f9e28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 183 | 0x5f9e28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x5f9e28 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 185 | 0x5f9e28 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 186 | 0x5f9e2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 187 | 0x5f9e2c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 188 | 0x5f9e2c | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 189 | 0x5f9e2c | (unique, 0x100006a3, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100006a3, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 190 | 0x5f9e2c | (unique, 0x10000587, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5f9e2c | (unique, 0x1a2300, 8) = cast((unique, 0x100006a3, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006a3, 8) | inferred |
| 192 | 0x5f9e30 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x5f9e34 | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x5f9e38 | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x5f9e3c | (register, 0x5200, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 196 | 0x5f9e40 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x5f9e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 198 | 0x5f9e44 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 199 | 0x5f9e44 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x5f9e48 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 201 | 0x5f9e48 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x5f9e4c | (register, 0x5200, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 203 | 0x5f9e54 | (unique, 0x2b00, 1) = float_less((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 204 | 0x5f9e54 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f9e70, 1) |  | (ram, 0x5f9e70, 1), (unique, 0x2b00, 1) | inferred |
| 205 | 0x5f9e58 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 206 | 0x5f9e5c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 207 | 0x5f9e5c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x5f9e60 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 209 | 0x5f9e60 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x5f9e64 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 211 | 0x5f9e64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x5f9e68 | *((unique, 0x1000058f, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058f, 8), (register, 0x5060, 4) | exact |
| 213 | 0x5f9e68 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 214 | 0x5f9e68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1eb, 4) | inferred |
| 215 | 0x5f9e68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ed, 4) | inferred |
| 216 | 0x5f9e68 | (unique, 0x100006ab, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100006ab, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 217 | 0x5f9e68 | (unique, 0x282500, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 218 | 0x5f9e68 | (unique, 0x1000058f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5f9e68 | (unique, 0xef00, 8) = cast((unique, 0x100006ab, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ab, 8) | inferred |
| 220 | 0x5f9e6c | *((register, 0x4068, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5020, 4) | exact |
| 221 | 0x5f9e6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ef, 4) | inferred |
| 222 | 0x5f9e70 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 223 | 0x5f9e70 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 224 | 0x5f9e78 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 225 | 0x5f9e7c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1e, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1e, 8) | inferred |
| 226 | 0x5f9e7c | if ((unique, 0x2400, 1)) goto (ram, 0x5f9e24, 1) |  | (ram, 0x5f9e24, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x5f9e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x5f9e80 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 229 | 0x5f9e80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 230 | 0x5f9e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 231 | 0x5f9e84 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 232 | 0x5f9e88 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 233 | 0x5f9e8c | if ((register, 0x108, 1)) goto (ram, 0x5f9d34, 1) |  | (ram, 0x5f9d34, 1), (register, 0x108, 1) | inferred |
| 234 | 0x5f9e90 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 235 | 0x5f9e90 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 236 | 0x5f9e98 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 237 | 0x5f9e98 | if ((unique, 0x1d00, 1)) goto (ram, 0x5f9f10, 1) |  | (ram, 0x5f9f10, 1), (unique, 0x1d00, 1) | inferred |
| 238 | 0x5f9e9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000049f, 8) | exact |
| 239 | 0x5f9e9c | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5f9e9c | (unique, 0x1000027f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5f9e9c | (unique, 0x1000049f, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5f9e9c | (unique, 0xc000, 8) = ptradd((unique, 0x1000026f, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 243 | 0x5f9ea0 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5f9ea0 | (unique, 0x100005bf, 8) = ptradd((unique, 0x100005b7, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 245 | 0x5f9ea0 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5f9ea0 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x4, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100005c7, 8), (const, 0x4, 8) | inferred |
| 247 | 0x5f9ea0 | (unique, 0x100005d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5f9ea0 | (unique, 0x100005df, 8) = ptradd((unique, 0x100005d7, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x100005df, 8) | (unique, 0x100005d7, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 249 | 0x5f9ea0 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5f9ea0 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x8, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100005e7, 8), (const, 0x8, 8) | inferred |
| 251 | 0x5f9ea0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x5f9ea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005cf, 8) | exact |
| 253 | 0x5f9ea0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 254 | 0x5f9ea4 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5f9ea4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000297, 8), (const, 0x1e, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000297, 8), (const, 0x1e, 8), (const, 0xc, 8) | inferred |
| 256 | 0x5f9ea8 | (register, 0x4048, 8) = copy((const, 0x1f, 8)) | (register, 0x4048, 8) | (const, 0x1f, 8) | inferred |
| 257 | 0x5f9eac | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 258 | 0x5f9eac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 259 | 0x5f9eac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x5f9eac | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 261 | 0x5f9eac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 262 | 0x5f9eac | (unique, 0x100005f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5f9eac | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x4, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100005f7, 8), (const, 0x4, 8) | inferred |
| 264 | 0x5f9eac | (unique, 0x10000607, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5f9eac | (unique, 0x1000060f, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x8, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000607, 8), (const, 0x8, 8) | inferred |
| 266 | 0x5f9eac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005ff, 8) | exact |
| 267 | 0x5f9eac | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000060f, 8) | exact |
| 268 | 0x5f9eb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004d7, 8) | exact |
| 269 | 0x5f9eb0 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5f9eb0 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5f9eb4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x5f9eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 273 | 0x5f9eb8 | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (unique, 0x100006b3, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (unique, 0x100006b3, 4) | inferred |
| 274 | 0x5f9eb8 | (register, 0x50c4, 4) = float_sub((register, 0x5024, 4), (unique, 0x100006bf, 4)) | (register, 0x50c4, 4) | (register, 0x5024, 4), (unique, 0x100006bf, 4) | inferred |
| 275 | 0x5f9eb8 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 276 | 0x5f9eb8 | (register, 0x5024, 4) = subpiece((unique, 0x10000617, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000617, 8), (const, 0x0, 4) | inferred |
| 277 | 0x5f9eb8 | (unique, 0x10000617, 8) = int_right((unique, 0x100006b7, 8), (const, 0x20, 4)) | (unique, 0x10000617, 8) | (unique, 0x100006b7, 8), (const, 0x20, 4) | inferred |
| 278 | 0x5f9eb8 | (unique, 0x100006b3, 4) = cast((register, 0x5060, 4)) | (unique, 0x100006b3, 4) | (register, 0x5060, 4) | inferred |
| 279 | 0x5f9eb8 | (unique, 0x100006b7, 8) = cast((register, 0x5020, 8)) | (unique, 0x100006b7, 8) | (register, 0x5020, 8) | inferred |
| 280 | 0x5f9eb8 | (unique, 0x100006bf, 4) = cast((register, 0x5064, 4)) | (unique, 0x100006bf, 4) | (register, 0x5064, 4) | inferred |
| 281 | 0x5f9ebc | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 282 | 0x5f9ec0 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 283 | 0x5f9ec0 | (register, 0x50c4, 4) = float_mult((register, 0x50c4, 4), (register, 0x50c4, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x50c4, 4) | inferred |
| 284 | 0x5f9ec4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 285 | 0x5f9ec4 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x5f9ecc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c4, 4) | inferred |
| 287 | 0x5f9ed0 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 288 | 0x5f9ed8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 289 | 0x5f9ed8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f9f10, 1) |  | (ram, 0x5f9f10, 1), (unique, 0x2b00, 1) | inferred |
| 290 | 0x5f9edc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x5f9ee0 | (register, 0x5060, 4) = float_sub((unique, 0x100006c3, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (unique, 0x100006c3, 4), (register, 0x5020, 4) | inferred |
| 292 | 0x5f9ee0 | (register, 0x5064, 4) = float_sub((unique, 0x100006c7, 4), (register, 0x5024, 4)) | (register, 0x5064, 4) | (unique, 0x100006c7, 4), (register, 0x5024, 4) | inferred |
| 293 | 0x5f9ee0 | (unique, 0x100006c3, 4) = cast((register, 0x5060, 4)) | (unique, 0x100006c3, 4) | (register, 0x5060, 4) | inferred |
| 294 | 0x5f9ee0 | (unique, 0x100006c7, 4) = cast((register, 0x5064, 4)) | (unique, 0x100006c7, 4) | (register, 0x5064, 4) | inferred |
| 295 | 0x5f9ee4 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 296 | 0x5f9ee8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 297 | 0x5f9ee8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x5f9eec | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 299 | 0x5f9eec | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5080, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5080, 4) | inferred |
| 300 | 0x5f9eec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 301 | 0x5f9eec | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 302 | 0x5f9eec | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x5f9ef0 | *((unique, 0x100004df, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (register, 0x5000, 4) | exact |
| 304 | 0x5f9ef0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a3, 4) | inferred |
| 305 | 0x5f9ef0 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5f9ef0 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5f9ef4 | *((unique, 0x10000627, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000627, 8), (register, 0x5020, 4) | exact |
| 308 | 0x5f9ef4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a5, 4) | inferred |
| 309 | 0x5f9ef4 | (unique, 0x1000061f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5f9ef4 | (unique, 0x10000627, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x4, 8)) | (unique, 0x10000627, 8) | (unique, 0x1000061f, 8), (const, 0x4, 8) | inferred |
| 311 | 0x5f9ef4 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5f9ef4 | (unique, 0x10000637, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x8, 8)) | (unique, 0x10000637, 8) | (unique, 0x1000062f, 8), (const, 0x8, 8) | inferred |
| 313 | 0x5f9ef4 | *((unique, 0x10000637, 8)) = (register, 0x5024, 4) |  | (const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x5024, 4) | exact |
| 314 | 0x5f9ef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x5f9ef8 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 316 | 0x5f9ef8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 317 | 0x5f9efc | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 318 | 0x5f9f00 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 319 | 0x5f9f04 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 320 | 0x5f9f0c | (unique, 0x2800, 1) = int_sless((unique, 0x100006cb, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (unique, 0x100006cb, 8), (register, 0x4048, 8) | inferred |
| 321 | 0x5f9f0c | if ((unique, 0x2800, 1)) goto (ram, 0x5f9eac, 1) |  | (ram, 0x5f9eac, 1), (unique, 0x2800, 1) | inferred |
| 322 | 0x5f9f0c | (unique, 0x100006cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006cb, 8) | (unique, 0x23700, 8) | inferred |
| 323 | 0x5f9f10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x5f9f10 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 325 | 0x5f9f14 | branch((ram, 0x5f9fa8, 1)) |  | (ram, 0x5f9fa8, 1) | inferred |
| 326 | 0x5f9f18 | (register, 0x5000, 4) = float_div((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x5f9f1c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x5f9f1c | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x5f9f20 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x5f9f20 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x5f9f24 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x5f9f24 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x5f9f28 | *((unique, 0x100004ef, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ef, 8), (register, 0x5020, 4) | exact |
| 334 | 0x5f9f28 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 335 | 0x5f9f28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f6, 4) | inferred |
| 336 | 0x5f9f28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f8, 4) | inferred |
| 337 | 0x5f9f28 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5f9f28 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5f9f28 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5f9f28 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8) | inferred |
| 341 | 0x5f9f2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 342 | 0x5f9f2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2fa, 4) | inferred |
| 343 | 0x5f9f2c | (unique, 0x10000307, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5f9f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000307, 8), (const, 0x8, 8) | inferred |
| 345 | 0x5f9f30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x5f9f30 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 347 | 0x5f9f30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 348 | 0x5f9f38 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 349 | 0x5f9f38 | if ((unique, 0x1d00, 1)) goto (ram, 0x5f9fa4, 1) |  | (ram, 0x5f9fa4, 1), (unique, 0x1d00, 1) | inferred |
| 350 | 0x5f9f40 | (register, 0x40a0, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 351 | 0x5f9f48 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5f9f48 | (unique, 0x10000507, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000507, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 353 | 0x5f9f48 | (unique, 0x1000050f, 8) = ptradd((unique, 0x10000327, 8), (unique, 0x10000507, 8), (const, 0xc, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000327, 8), (unique, 0x10000507, 8), (const, 0xc, 8) | inferred |
| 354 | 0x5f9f48 | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5f9f48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000517, 8), (const, 0x8, 8) | inferred |
| 356 | 0x5f9f48 | (unique, 0x1000063f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000063f, 8) | (unique, 0x23700, 8) | inferred |
| 357 | 0x5f9f4c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x5f9f4c | (register, 0x40a8, 8) = phi((unique, 0x1000063f, 8), (unique, 0x10000647, 8)) | (register, 0x40a8, 8) | (unique, 0x1000063f, 8), (unique, 0x10000647, 8) | inferred |
| 359 | 0x5f9f4c | (stack, 0xffffffffffffffb0, 4) = phi((register, 0x50a0, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 360 | 0x5f9f4c | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x5080, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 361 | 0x5f9f4c | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5060, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 362 | 0x5f9f4c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 363 | 0x5f9f50 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 364 | 0x5f9f50 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x31a, 4) | inferred |
| 365 | 0x5f9f50 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x31a, 4) | inferred |
| 366 | 0x5f9f50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x31a, 4) | inferred |
| 367 | 0x5f9f50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31a, 4) | inferred |
| 368 | 0x5f9f54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x5f9f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 370 | 0x5f9f60 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 371 | 0x5f9f64 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 372 | 0x5f9f68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 373 | 0x5f9f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x5f9f74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 375 | 0x5f9f78 | (unique, 0x79a00, 4) = (register, 0x40a0, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40a0, 4), (register, 0x4040, 4) | exact |
| 376 | 0x5f9f78 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 377 | 0x5f9f78 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 378 | 0x5f9f7c | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | exact |
| 379 | 0x5f9f80 | (register, 0x5060, 4) = int2float((unique, 0x10000653, 4)) | (register, 0x5060, 4) | (unique, 0x10000653, 4) | inferred |
| 380 | 0x5f9f80 | (unique, 0x10000653, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000653, 4) | (unique, 0x22f00, 4) | inferred |
| 381 | 0x5f9f84 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 382 | 0x5f9f88 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x5f9f88 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x5f9f8c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 385 | 0x5f9f8c | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 386 | 0x5f9f90 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x5f9f90 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 388 | 0x5f9f98 | *((unique, 0x100005a7, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a7, 8), (register, 0x5020, 4) | exact |
| 389 | 0x5f9f98 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 390 | 0x5f9f98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x371, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x371, 4) | inferred |
| 391 | 0x5f9f98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x373, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x373, 4) | inferred |
| 392 | 0x5f9f98 | (unique, 0x10000657, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000657, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 393 | 0x5f9f98 | (unique, 0x282500, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 394 | 0x5f9f98 | (unique, 0x100005a7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5f9f98 | (unique, 0xef00, 8) = cast((unique, 0x10000657, 8)) | (unique, 0xef00, 8) | (unique, 0x10000657, 8) | inferred |
| 396 | 0x5f9f9c | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 397 | 0x5f9f9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x376, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x376, 4) | inferred |
| 398 | 0x5f9f9c | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 399 | 0x5f9fa0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1e, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1e, 8) | inferred |
| 400 | 0x5f9fa0 | if ((unique, 0x2400, 1)) goto (ram, 0x5f9f4c, 1) |  | (ram, 0x5f9f4c, 1), (unique, 0x2400, 1) | inferred |
| 401 | 0x5f9fa0 | (unique, 0x10000647, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000647, 8) | (register, 0x40a8, 8) | inferred |
| 402 | 0x5f9fa4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 403 | 0x5f9fa4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 404 | 0x5f9fa8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 405 | 0x5f9fa8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 406 | 0x5f9fc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 407 | 0x5f9fc0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 408 | 0x5f9fc0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9c9c\n0x5f9d1c"]
    BB1["Block 1\n0x5f9f18\n0x5f9f38"]
    BB2["Block 2\n0x5f9f3c\n0x5f9f48"]
    BB3["Block 3\n0x5f9f4c\n0x5f9fa0"]
    BB4["Block 4\n0x5f9fa4\n0x5f9fa4"]
    BB5["Block 5\n0x5f9d20\n0x5f9d30"]
    BB6["Block 6\n0x5f9d34\n0x5f9d40"]
    BB7["Block 7\n0x5f9d44\n0x5f9d44"]
    BB8["Block 8\n0x5f9d48\n0x5f9d90"]
    BB9["Block 9\n0x5f9dfc\n0x5f9dfc"]
    BB10["Block 10\n0x5f9d94\n0x5f9df8"]
    BB11["Block 11\n0x5f9e00\n0x5f9e10"]
    BB12["Block 12\n0x5f9e14\n0x5f9e18"]
    BB13["Block 13\n0x5f9e1c\n0x5f9e20"]
    BB14["Block 14\n0x5f9e24\n0x5f9e54"]
    BB15["Block 15\n0x5f9e58\n0x5f9e6c"]
    BB16["Block 16\n0x5f9e70\n0x5f9e7c"]
    BB17["Block 17\n0x5f9e80\n0x5f9e8c"]
    BB18["Block 18\n0x5f9e90\n0x5f9e98"]
    BB19["Block 19\n0x5f9e9c\n0x5f9ea8"]
    BB20["Block 20\n0x5f9eac\n0x5f9ed8"]
    BB21["Block 21\n0x5f9edc\n0x5f9f0c"]
    BB22["Block 22\n0x5f9f10\n0x5f9f14"]
    BB23["Block 23\n0x5f9fa8\n0x5f9fc0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB6
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9c9c | 0x5f9d1c | 0 | 2 |
| 1 | 0x5f9f18 | 0x5f9f38 | 1 | 2 |
| 2 | 0x5f9f3c | 0x5f9f48 | 1 | 1 |
| 3 | 0x5f9f4c | 0x5f9fa0 | 2 | 2 |
| 4 | 0x5f9fa4 | 0x5f9fa4 | 2 | 1 |
| 5 | 0x5f9d20 | 0x5f9d30 | 1 | 1 |
| 6 | 0x5f9d34 | 0x5f9d40 | 2 | 2 |
| 7 | 0x5f9d44 | 0x5f9d44 | 1 | 1 |
| 8 | 0x5f9d48 | 0x5f9d90 | 2 | 2 |
| 9 | 0x5f9dfc | 0x5f9dfc | 1 | 1 |
| 10 | 0x5f9d94 | 0x5f9df8 | 1 | 1 |
| 11 | 0x5f9e00 | 0x5f9e10 | 2 | 2 |
| 12 | 0x5f9e14 | 0x5f9e18 | 1 | 2 |
| 13 | 0x5f9e1c | 0x5f9e20 | 1 | 1 |
| 14 | 0x5f9e24 | 0x5f9e54 | 2 | 2 |
| 15 | 0x5f9e58 | 0x5f9e6c | 1 | 1 |
| 16 | 0x5f9e70 | 0x5f9e7c | 2 | 2 |
| 17 | 0x5f9e80 | 0x5f9e8c | 3 | 2 |
| 18 | 0x5f9e90 | 0x5f9e98 | 1 | 2 |
| 19 | 0x5f9e9c | 0x5f9ea8 | 1 | 1 |
| 20 | 0x5f9eac | 0x5f9ed8 | 2 | 2 |
| 21 | 0x5f9edc | 0x5f9f0c | 1 | 2 |
| 22 | 0x5f9f10 | 0x5f9f14 | 3 | 1 |
| 23 | 0x5f9fa8 | 0x5f9fc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9c9c\n0x5f9d1f"]
    BB1["Block 1\n0x5f9d20\n0x5f9d33"]
    BB2["Block 2\n0x5f9d34\n0x5f9d43"]
    BB3["Block 3\n0x5f9d44\n0x5f9d47"]
    BB4["Block 4\n0x5f9d48\n0x5f9d93"]
    BB5["Block 5\n0x5f9d94\n0x5f9dfb"]
    BB6["Block 6\n0x5f9dfc\n0x5f9dff"]
    BB7["Block 7\n0x5f9e00\n0x5f9e13"]
    BB8["Block 8\n0x5f9e14\n0x5f9e1b"]
    BB9["Block 9\n0x5f9e1c\n0x5f9e23"]
    BB10["Block 10\n0x5f9e24\n0x5f9e57"]
    BB11["Block 11\n0x5f9e58\n0x5f9e6f"]
    BB12["Block 12\n0x5f9e70\n0x5f9e7f"]
    BB13["Block 13\n0x5f9e80\n0x5f9e8f"]
    BB14["Block 14\n0x5f9e90\n0x5f9e9b"]
    BB15["Block 15\n0x5f9e9c\n0x5f9eab"]
    BB16["Block 16\n0x5f9eac\n0x5f9edb"]
    BB17["Block 17\n0x5f9edc\n0x5f9f0f"]
    BB18["Block 18\n0x5f9f10\n0x5f9f17"]
    BB19["Block 19\n0x5f9f18\n0x5f9f3b"]
    BB20["Block 20\n0x5f9f3c\n0x5f9f4b"]
    BB21["Block 21\n0x5f9f4c\n0x5f9fa3"]
    BB22["Block 22\n0x5f9fa4\n0x5f9fa7"]
    BB23["Block 23\n0x5f9fa8\n0x5f9fc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f9c9c | 0x5f9d1f | 33 |
| 1 | 0x5f9d20 | 0x5f9d33 | 5 |
| 2 | 0x5f9d34 | 0x5f9d43 | 4 |
| 3 | 0x5f9d44 | 0x5f9d47 | 1 |
| 4 | 0x5f9d48 | 0x5f9d93 | 19 |
| 5 | 0x5f9d94 | 0x5f9dfb | 26 |
| 6 | 0x5f9dfc | 0x5f9dff | 1 |
| 7 | 0x5f9e00 | 0x5f9e13 | 5 |
| 8 | 0x5f9e14 | 0x5f9e1b | 2 |
| 9 | 0x5f9e1c | 0x5f9e23 | 2 |
| 10 | 0x5f9e24 | 0x5f9e57 | 13 |
| 11 | 0x5f9e58 | 0x5f9e6f | 6 |
| 12 | 0x5f9e70 | 0x5f9e7f | 4 |
| 13 | 0x5f9e80 | 0x5f9e8f | 4 |
| 14 | 0x5f9e90 | 0x5f9e9b | 3 |
| 15 | 0x5f9e9c | 0x5f9eab | 4 |
| 16 | 0x5f9eac | 0x5f9edb | 12 |
| 17 | 0x5f9edc | 0x5f9f0f | 13 |
| 18 | 0x5f9f10 | 0x5f9f17 | 2 |
| 19 | 0x5f9f18 | 0x5f9f3b | 9 |
| 20 | 0x5f9f3c | 0x5f9f4b | 4 |
| 21 | 0x5f9f4c | 0x5f9fa3 | 22 |
| 22 | 0x5f9fa4 | 0x5f9fa7 | 1 |
| 23 | 0x5f9fa8 | 0x5f9fc3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 6 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeightCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pNewWeightCoors | CVector * |
| parameter | RelativeWeight | float |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000038f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000687, 8) |
| global_write | addr: (unique, 0x1000068f, 8) |
| global_write | addr: (unique, 0x10000697, 8) |
| global_write | addr: (unique, 0x100005af, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000058f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| global_write | addr: (unique, 0x10000627, 8) |
| global_write | addr: (unique, 0x10000637, 8) |
| global_write | addr: (unique, 0x100004ef, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100005a7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateWeightInRope["UpdateWeightInRope"]
    Update_caller["Update"]
    Update_caller --> UpdateWeightInRope
    Normalise_callee["Normalise"]
    UpdateWeightInRope -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRope` | `0x5f7d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5f9f50` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879580` | — | — | INDIRECTION | No | Yes |
| `0x8d38f8` | — | — | DATA | No | Yes |
| `0x5f840c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

