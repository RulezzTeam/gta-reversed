# Function: `ComputeEntityHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7160` |
| **Signature** | `int ComputeEntityHitSide(CVector * vPos, CEntity * entity)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x6a7160` .. `0x6a72e7` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:210
DWARF DIE: d96ad8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7160
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeEntityHitSide(CVector * vPos, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CVector * | CVector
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
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* PedGeometryAnalyser.cpp:210
   DWARF DIE: d96ad8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CPedGeometryAnalyser::ComputeEntityHitSide(CVector *vPos,CEntity *entity)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector local_50;
  float local_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float fStack_28;
  float local_24;
  
                    /* Unresolved local var: CVector[4] normals@[???]
                       Unresolved local var: float[4] ds@[???] */
                    /* Begin: inline void ComputeEntityBoundingBoxSegmentPlanes(float fHeight,
                       CEntity * entity, CVector * normals, float * ds)
                       Begin: inline void ComputeEntityBoundingBoxSegmentPlanesUncachedAll(float
                       fHeight, CEntity * entity, CVector * normals, float * ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): 0] */
  ComputeEntityBoundingBoxCornersUncached((vPos->super_RwV3d).z,entity,&local_50);
                    /* Begin: inline void ComputeEntityBoundingBoxCentreUncached(float fHeight,
                       CVector * corners, CVector * vCentre) */
  fVar6 = (vPos->super_RwV3d).x;
  fVar7 = (vPos->super_RwV3d).y;
  fVar10 = (local_50.super_RwV3d.x + 0.0 + local_44 + local_38 + local_2c) * 0.25;
  fVar9 = (local_50.super_RwV3d.y + 0.0 + fStack_40 + fStack_34 + fStack_28) * 0.25;
                    /* Begin: inline void ComputeEntityBoundingBoxSegmentPlanesUncached(CVector *
                       in_corners, CVector * in_center, CVector * normals, float * ds)
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline int ComputeEntityHitSide(CVector * vPos, CVector *
                       segmentplane_normals, float * segmentplane_ds)
                       Unresolved local var: int iDir@[???]
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int i1@[???]
                       Unresolved local var: int i0@[???]
                       Unresolved local var: float f0@[???]
                       Unresolved local var: float f1@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = (vPos->super_RwV3d).z * 0.0;
  fVar8 = ((fVar7 * (local_2c - fVar10) - fVar6 * (fStack_28 - fVar9)) + fVar11) -
          ((fStack_28 * (local_2c - fVar10) - local_2c * (fStack_28 - fVar9)) + local_24 * 0.0);
  fVar12 = ((fVar7 * (local_50.super_RwV3d.x - fVar10) - fVar6 * (local_50.super_RwV3d.y - fVar9)) +
           fVar11) - ((local_50.super_RwV3d.y * (local_50.super_RwV3d.x - fVar10) -
                      local_50.super_RwV3d.x * (local_50.super_RwV3d.y - fVar9)) +
                     local_50.super_RwV3d.z * 0.0);
  if ((fVar8 < 0.0) || (0.0 <= fVar12)) {
    fVar5 = (fVar7 * (local_44 - fVar10) + -(fStack_40 - fVar9) * fVar6 + fVar11) -
            (local_44 * -(fStack_40 - fVar9) + (local_44 - fVar10) * fStack_40 + local_3c * 0.0);
    uVar1 = (uint)(0.0 <= fVar12 && fVar5 < 0.0);
    uVar4 = uVar1;
    if (uVar1 == 0) {
      fVar6 = (fVar7 * (local_38 - fVar10) + -(fStack_34 - fVar9) * fVar6 + fVar11) -
              ((fStack_34 * (local_38 - fVar10) - local_38 * (fStack_34 - fVar9)) + local_30 * 0.0);
      if ((fVar5 < 0.0) || (0.0 <= fVar6)) {
        bVar2 = false;
        bVar3 = false;
        if (0.0 <= fVar6) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(fVar8)) {
            bVar2 = fVar8 < 0.0;
            bVar3 = false;
          }
        }
        uVar4 = 3;
        if (bVar2 == bVar3) {
          uVar4 = uVar1;
        }
      }
      else {
        uVar4 = 2;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7160` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6a7174` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a7174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a7184` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6a7184` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6a719c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Floating-point addition |
| 18 | `0x6a71a0` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Floating-point addition |
| 19 | `0x6a71a4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| 20 | `0x6a71a8` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 21 | `0x6a71ac` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 22 | `0x6a71b0` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| 23 | `0x6a71b8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 24 | `0x6a71bc` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 25 | `0x6a71c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 26 | `0x6a71c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x6a71c0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a71c0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a71c0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a71c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000056, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a71c4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 32 | `0x6a71c8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x52e0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 33 | `0x6a71cc` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 34 | `0x6a71d0` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 35 | `0x6a71d4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 36 | `0x6a71d8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 37 | `0x6a71d8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 38 | `0x6a71dc` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 39 | `0x6a71e0` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 40 | `0x6a71e4` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 41 | `0x6a71e8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 42 | `0x6a71ec` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 43 | `0x6a71ec` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 44 | `0x6a71f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 45 | `0x6a71f0` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 46 | `0x6a71f4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6a71f4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a71f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a7200` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 50 | `0x6a7208` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 51 | `0x6a7208` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 52 | `0x6a7210` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 53 | `0x6a7214` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 54 | `0x6a7214` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x6a7218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 56 | `0x6a7218` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x6a721c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5320, 4), (register, 0x5260, 4)` | Floating-point addition |
| 58 | `0x6a7220` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 59 | `0x6a7224` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (register, 0x5260, 4)` | Floating-point addition |
| 60 | `0x6a7228` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 61 | `0x6a722c` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 62 | `0x6a7230` | **CBRANCH** | `` | `(ram, 0x6a7244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6a7234` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 64 | `0x6a7238` | **CBRANCH** | `` | `(ram, 0x6a7244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6a723c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x6a7240` | **BRANCH** | `` | `(ram, 0x6a72d8, 1)` | Unconditional jump to target address |
| 67 | `0x6a7240` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 68 | `0x6a7244` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 69 | `0x6a7248` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 70 | `0x6a724c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 71 | `0x6a7250` | **FLOAT_NEG** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4)` | Floating-point negation (unary minus) |
| 72 | `0x6a7254` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x50c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 73 | `0x6a7258` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 74 | `0x6a725c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 75 | `0x6a725c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x6a7260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 77 | `0x6a7260` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x6a7264` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x52a0, 4), (register, 0x5260, 4)` | Floating-point addition |
| 79 | `0x6a7268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 80 | `0x6a7268` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x6a726c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x6a7274` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 83 | `0x6a727c` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000026, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x6a727c` | **BOOL_AND** | `(unique, 0x10000026, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 85 | `0x6a7280` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x6a7280` | **CBRANCH** | `` | `(ram, 0x6a72d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6a7280` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 88 | `0x6a7284` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 89 | `0x6a7288` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 90 | `0x6a728c` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4)` | Floating-point negation (unary minus) |
| 91 | `0x6a7290` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 92 | `0x6a7294` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 93 | `0x6a7298` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 94 | `0x6a7298` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 95 | `0x6a729c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 96 | `0x6a729c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x6a72a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 98 | `0x6a72a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x6a72a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point addition |
| 100 | `0x6a72a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 101 | `0x6a72ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 102 | `0x6a72b0` | **CBRANCH** | `` | `(ram, 0x6a72c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6a72b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 104 | `0x6a72b8` | **CBRANCH** | `` | `(ram, 0x6a72c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6a72bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 106 | `0x6a72c0` | **BRANCH** | `` | `(ram, 0x6a72d8, 1)` | Unconditional jump to target address |
| 107 | `0x6a72c0` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 108 | `0x6a72c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 109 | `0x6a72cc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x6a72cc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x6a72cc` | **CBRANCH** | `` | `(ram, 0x6a72d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6a72cc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x6a72cc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x6a72cc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5200, 4)` | Test whether floating-point value is NaN |
| 115 | `0x6a72cc` | **CBRANCH** | `` | `(ram, 0x6a72d0, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6a72cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 117 | `0x6a72cc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x6a72cc` | **BOOL_NEGATE** | `(unique, 0x10000034, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 119 | `0x6a72d0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6a72d0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6a72d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 122 | `0x6a72d4` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 123 | `0x6a72d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6a72d4` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 125 | `0x6a72d4` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 126 | `0x6a72d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6a72e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 128 | `0x6a72e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 832 | 832 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 107 | 832 | 725 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 828 | 828 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 92 | 828 | 736 |
| vPos | (register, 0x4000, 8) | ? | — | 856 | 861 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 830 | 830 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 369 | 830 | 461 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 825 | 825 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 82 | 825 | 743 |
| entity | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 834 | 834 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 117 | 834 | 717 |
| fStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 829 | 829 | 0 |
| fStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 97 | 829 | 732 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 836 | 836 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 250 | 836 | 586 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 831 | 831 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 102 | 831 | 729 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 833 | 833 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 433 | 833 | 400 |
| uVar4 | (unique, 0x1000009a, 4) | ? | — | 799 | 871 | 72 |
| uVar4 | (unique, 0x1000009e, 4) | ? | — | 799 | 872 | 73 |
| uVar4 | (unique, 0x100000a2, 4) | ? | — | 799 | 873 | 74 |
| uVar4 | (unique, 0x100000a6, 4) | ? | — | 799 | 874 | 75 |
| uVar4 | (unique, 0x100000aa, 4) | ? | — | 799 | 875 | 76 |
| uVar4 | (register, 0x4000, 4) | ? | — | 626 | 799 | 173 |
| fVar5 | (register, 0x5060, 4) | ? | — | 371 | 812 | 441 |
| bVar2 | (register, 0x100, 1) | ? | — | 522 | 572 | 50 |
| bVar2 | (register, 0x100, 1) | ? | — | 499 | 572 | 73 |
| bVar2 | (register, 0x100, 1) | ? | — | 507 | 572 | 65 |
| bVar2 | (register, 0x100, 1) | ? | — | 515 | 572 | 57 |
| bVar3 | (register, 0x103, 1) | ? | — | 522 | 608 | 86 |
| bVar3 | (register, 0x103, 1) | ? | — | 505 | 608 | 103 |
| bVar3 | (register, 0x103, 1) | ? | — | 510 | 608 | 98 |
| bVar3 | (register, 0x103, 1) | ? | — | 518 | 608 | 90 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 393 | 875 | 482 |
| fStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 835 | 835 | 0 |
| fStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 122 | 835 | 713 |
| fVar12 | (register, 0x52a0, 4) | ? | — | 280 | 804 | 524 |
| fVar10 | (register, 0x5240, 4) | ? | — | 139 | 400 | 261 |
| fVar11 | (register, 0x5260, 4) | ? | — | 243 | 435 | 192 |
| fVar8 | (register, 0x5200, 4) | ? | — | 257 | 791 | 534 |
| fVar9 | (register, 0x5220, 4) | ? | — | 144 | 405 | 261 |
| fVar6 | (register, 0x5000, 4) | ? | — | 453 | 820 | 367 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 128 | 431 | 303 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 134 | 420 | 286 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4000, 4) | 0x6a72d8 | COPY@0x6a72e4 |
| bVar2 | (register, 0x100, 1) | 0x6a72d0 | INT_EQUAL@0x6a72d4 |
| bVar3 | (register, 0x103, 1) | 0x6a72d0 | INT_EQUAL@0x6a72d4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 119

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7160 | — |
| block_1 | BlockNode | B1 | 0x6a7234 | — |
| block_2 | BlockNode | B2 | 0x6a723c | — |
| block_3 | BlockNode | B3 | 0x6a7244 | — |
| block_4 | BlockNode | B4 | 0x6a7284 | — |
| block_5 | BlockNode | B5 | 0x6a72b4 | — |
| block_6 | BlockNode | B6 | 0x6a72bc | — |
| block_7 | BlockNode | B7 | 0x6a72c4 | — |
| block_8 | BlockNode | B8 | 0x6a72cc | — |
| block_9 | BlockNode | B9 | 0x6a72cc | — |
| block_10 | BlockNode | B10 | 0x6a72d0 | — |
| block_11 | BlockNode | B11 | 0x6a72d4 | — |
| block_12 | BlockNode | B12 | 0x6a72d8 | — |
| stmt_0 | StmtNode | assignment | 0x6a7160 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a7174 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7174 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7174 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6a7184 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_10 | StmtNode | assignment | 0x6a7184 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a7184 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a7184 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7184 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7184 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a7184 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a7184 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a7184 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a7184 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a7184 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7184 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a7184 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a719c | 17 |
| expr_35 | ExprNode | (register, 0x5240, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a71a0 | 18 |
| expr_37 | ExprNode | (register, 0x52e0, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a71a4 | 19 |
| expr_39 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a71a8 | 20 |
| expr_41 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a71ac | 21 |
| expr_43 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a71b0 | 22 |
| expr_45 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a71b8 | 23 |
| expr_47 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a71bc | 24 |
| expr_49 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6a71c0 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6a71c0 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a71c0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a71c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a71c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a71c0 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000056, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a71c4 | 31 |
| expr_63 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x3e800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a71c8 | 32 |
| expr_65 | ExprNode | (register, 0x5220, 4) (register, 0x52e0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a71cc | 33 |
| expr_67 | ExprNode | (register, 0x5300, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a71d0 | 34 |
| expr_69 | ExprNode | (register, 0x52e0, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a71d4 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a71d8 | 36 |
| expr_73 | ExprNode | (unique, 0x199c00, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x52e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a71d8 | 37 |
| expr_75 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a71dc | 38 |
| expr_77 | ExprNode | (register, 0x5260, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a71e0 | 39 |
| expr_79 | ExprNode | (register, 0x5320, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a71e4 | 40 |
| expr_81 | ExprNode | (register, 0x5280, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5260, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a71e8 | 41 |
| expr_83 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a71ec | 42 |
| expr_85 | ExprNode | (unique, 0x199c00, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5320, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a71ec | 43 |
| expr_87 | ExprNode | (register, 0x52a0, 4) (unique, 0x199c00, 4), (register, 0x5280, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a71f0 | 44 |
| expr_89 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5320, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a71f0 | 45 |
| expr_91 | ExprNode | (register, 0x5320, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6a71f4 | 46 |
| expr_93 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a71f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a71f4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a7200 | 49 |
| expr_99 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x5300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7208 | 50 |
| expr_101 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7208 | 51 |
| expr_103 | ExprNode | (register, 0x52e0, 4) (unique, 0x199c00, 4), (register, 0x5280, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a7210 | 52 |
| expr_105 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7214 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a7214 | 54 |
| expr_109 | ExprNode | (register, 0x52c0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a7218 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7218 | 56 |
| expr_113 | ExprNode | (register, 0x5200, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a721c | 57 |
| expr_115 | ExprNode | (register, 0x52a0, 4) (register, 0x5320, 4), (register, 0x5260, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7220 | 58 |
| expr_117 | ExprNode | (register, 0x5200, 4) (register, 0x52a0, 4), (register, 0x5200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7224 | 59 |
| expr_119 | ExprNode | (register, 0x52a0, 4) (register, 0x52e0, 4), (register, 0x5260, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7228 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a722c | 61 |
| expr_123 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6a7230 | 62 |
| expr_125 | ExprNode | None (ram, 0x6a7244, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a7234 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x52a0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6a7238 | 64 |
| expr_129 | ExprNode | None (ram, 0x6a7244, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a723c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6a7240 | 66 |
| expr_133 | ExprNode | None (ram, 0x6a72d8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7240 | 67 |
| expr_135 | ExprNode | (unique, 0x1000009a, 4) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7244 | 68 |
| expr_137 | ExprNode | (register, 0x52e0, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a7248 | 69 |
| expr_139 | ExprNode | (register, 0x52c0, 4) (stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a724c | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x52a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a7250 | 71 |
| expr_143 | ExprNode | (register, 0x52a0, 4) (register, 0x52e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7254 | 72 |
| expr_145 | ExprNode | (register, 0x52e0, 4) (register, 0x50c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a7258 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffbc, 4), (register, 0x52a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a725c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a725c | 75 |
| expr_151 | ExprNode | (register, 0x52a0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a7260 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a7260 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a7264 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x52a0, 4), (register, 0x5260, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a7268 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a7268 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a726c | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a7274 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a727c | 83 |
| expr_167 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000026, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a727c | 84 |
| expr_169 | ExprNode | (unique, 0x10000026, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a7280 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6a7280 | 86 |
| expr_173 | ExprNode | None (ram, 0x6a72d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a7280 | 87 |
| expr_175 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x24900, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a7284 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a7288 | 89 |
| expr_179 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a728c | 90 |
| expr_181 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a7290 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a7294 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a7298 | 93 |
| expr_187 | ExprNode | (unique, 0x199c00, 4) (stack, 0xffffffffffffffcc, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a7298 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a729c | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a729c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a72a0 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a72a0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a72a4 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5260, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a72a8 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a72ac | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6a72b0 | 102 |
| expr_205 | ExprNode | None (ram, 0x6a72c4, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a72b4 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6a72b8 | 104 |
| expr_209 | ExprNode | None (ram, 0x6a72c4, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a72bc | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6a72c0 | 106 |
| expr_213 | ExprNode | None (ram, 0x6a72d8, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a72c0 | 107 |
| expr_215 | ExprNode | (unique, 0x100000a2, 4) (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a72c4 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a72cc | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a72cc | 110 |
| expr_221 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x6a72cc | 111 |
| expr_223 | ExprNode | None (ram, 0x6a72d0, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a72cc | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a72cc | 113 |
| expr_227 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a72cc | 114 |
| expr_229 | ExprNode | (unique, 0x1b500, 1) (register, 0x5200, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6a72cc | 115 |
| expr_231 | ExprNode | None (ram, 0x6a72d0, 1), (unique, 0x10000034, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a72cc | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a72cc | 117 |
| expr_235 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a72cc | 118 |
| expr_237 | ExprNode | (unique, 0x10000034, 1) (unique, 0x1b500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a72d0 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x6a72d0 | 120 |
| expr_241 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x6a72d0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a72d4 | 122 |
| expr_245 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x6a72d4 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a72d4 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a6, 4) (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a72d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x24900, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a72d8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (uniq... | — | — |
| stmt_254 | StmtNode | return | 0x6a72e4 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a72e4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7160 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a7174 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6a7174 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a7174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6a7184 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (... | inferred |
| 5 | 0x6a7184 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x6a7184 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x6a7184 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x6a7184 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x6a7184 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4) | inferred |
| 10 | 0x6a7184 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b, 4) | inferred |
| 11 | 0x6a7184 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b, 4) | inferred |
| 12 | 0x6a7184 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1b, 4) | inferred |
| 13 | 0x6a7184 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x6a7184 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4) | inferred |
| 15 | 0x6a7184 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | inferred |
| 16 | 0x6a7184 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4) | inferred |
| 17 | 0x6a719c | (register, 0x5240, 4) = float_add((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6a71a0 | (register, 0x52e0, 4) = float_add((stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)) | (register, 0x52e0, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | inferred |
| 19 | 0x6a71a4 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 20 | 0x6a71a8 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 21 | 0x6a71ac | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 22 | 0x6a71b0 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 23 | 0x6a71b8 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 24 | 0x6a71bc | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 25 | 0x6a71c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 26 | 0x6a71c0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x6a71c0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a71c0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6a71c0 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a71c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000056, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6a71c4 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x3e800000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x3e800000, 4) | inferred |
| 32 | 0x6a71c8 | (register, 0x5220, 4) = float_mult((register, 0x52e0, 4), (const, 0x3e800000, 4)) | (register, 0x5220, 4) | (register, 0x52e0, 4), (const, 0x3e800000, 4) | inferred |
| 33 | 0x6a71cc | (register, 0x5300, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4)) | (register, 0x5300, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4) | inferred |
| 34 | 0x6a71d0 | (register, 0x52e0, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4)) | (register, 0x52e0, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4) | inferred |
| 35 | 0x6a71d4 | (register, 0x5200, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5300, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5300, 4) | inferred |
| 36 | 0x6a71d8 | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (register, 0x52e0, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x52e0, 4) | inferred |
| 37 | 0x6a71d8 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 38 | 0x6a71dc | (register, 0x5260, 4) = float_sub((stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4) | inferred |
| 39 | 0x6a71e0 | (register, 0x5320, 4) = float_sub((stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4)) | (register, 0x5320, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4) | inferred |
| 40 | 0x6a71e4 | (register, 0x5280, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (register, 0x5260, 4)) | (register, 0x5280, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5260, 4) | inferred |
| 41 | 0x6a71e8 | (register, 0x5260, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 42 | 0x6a71ec | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffffd8, 4), (register, 0x5320, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5320, 4) | inferred |
| 43 | 0x6a71ec | (register, 0x52a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5280, 4)) | (register, 0x52a0, 4) | (unique, 0x199c00, 4), (register, 0x5280, 4) | inferred |
| 44 | 0x6a71f0 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5320, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5320, 4) | inferred |
| 45 | 0x6a71f0 | (register, 0x5320, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5320, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 46 | 0x6a71f4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6a71f4 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a71f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6a7200 | (register, 0x5280, 4) = float_mult((register, 0x50a0, 4), (register, 0x5300, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5300, 4) | inferred |
| 50 | 0x6a7208 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x52e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x52e0, 4) | inferred |
| 51 | 0x6a7208 | (register, 0x52e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5280, 4)) | (register, 0x52e0, 4) | (unique, 0x199c00, 4), (register, 0x5280, 4) | inferred |
| 52 | 0x6a7210 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (const, 0x0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6a7214 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6a7214 | (register, 0x52c0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x6a7218 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6a7218 | (register, 0x5200, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x6a721c | (register, 0x52a0, 4) = float_add((register, 0x5320, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x5320, 4), (register, 0x5260, 4) | inferred |
| 58 | 0x6a7220 | (register, 0x5200, 4) = float_sub((register, 0x52a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x52a0, 4), (register, 0x5200, 4) | inferred |
| 59 | 0x6a7224 | (register, 0x52a0, 4) = float_add((register, 0x52e0, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x52e0, 4), (register, 0x5260, 4) | inferred |
| 60 | 0x6a7228 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 61 | 0x6a722c | (register, 0x52a0, 4) = float_sub((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 62 | 0x6a7230 | if ((register, 0x100, 1)) goto (ram, 0x6a7244, 1) |  | (ram, 0x6a7244, 1), (register, 0x100, 1) | inferred |
| 63 | 0x6a7234 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 64 | 0x6a7238 | if ((register, 0x100, 1)) goto (ram, 0x6a7244, 1) |  | (ram, 0x6a7244, 1), (register, 0x100, 1) | inferred |
| 65 | 0x6a723c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x6a7240 | branch((ram, 0x6a72d8, 1)) |  | (ram, 0x6a72d8, 1) | inferred |
| 67 | 0x6a7240 | (unique, 0x1000009a, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009a, 4) | (register, 0x4000, 4) | inferred |
| 68 | 0x6a7244 | (register, 0x52e0, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4)) | (register, 0x52e0, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4) | inferred |
| 69 | 0x6a7248 | (register, 0x52c0, 4) = float_sub((stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4)) | (register, 0x52c0, 4) | (stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4) | inferred |
| 70 | 0x6a724c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 71 | 0x6a7250 | (register, 0x52a0, 4) = float_neg((register, 0x52e0, 4)) | (register, 0x52a0, 4) | (register, 0x52e0, 4) | inferred |
| 72 | 0x6a7254 | (register, 0x52e0, 4) = float_mult((register, 0x50c0, 4), (register, 0x52c0, 4)) | (register, 0x52e0, 4) | (register, 0x50c0, 4), (register, 0x52c0, 4) | inferred |
| 73 | 0x6a7258 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffffbc, 4), (register, 0x52a0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffbc, 4), (register, 0x52a0, 4) | inferred |
| 74 | 0x6a725c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x50a0, 4) | inferred |
| 75 | 0x6a725c | (register, 0x52a0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x6a7260 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 77 | 0x6a7260 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x6a7264 | (register, 0x5080, 4) = float_add((register, 0x52a0, 4), (register, 0x5260, 4)) | (register, 0x5080, 4) | (register, 0x52a0, 4), (register, 0x5260, 4) | inferred |
| 79 | 0x6a7268 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | inferred |
| 80 | 0x6a7268 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x6a726c | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x6a7274 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 83 | 0x6a727c | (unique, 0x24900, 4) = int_zext((unique, 0x10000026, 1)) | (unique, 0x24900, 4) | (unique, 0x10000026, 1) | inferred |
| 84 | 0x6a727c | (unique, 0x10000026, 1) = bool_and((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000026, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 85 | 0x6a7280 | (unique, 0x30c00, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 86 | 0x6a7280 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a72d8, 1) |  | (ram, 0x6a72d8, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x6a7280 | (unique, 0x1000009e, 4) = copy((unique, 0x24900, 4)) | (unique, 0x1000009e, 4) | (unique, 0x24900, 4) | inferred |
| 88 | 0x6a7284 | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4) | inferred |
| 89 | 0x6a7288 | (register, 0x50e0, 4) = float_sub((stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4) | inferred |
| 90 | 0x6a728c | (register, 0x5220, 4) = float_neg((register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4) | inferred |
| 91 | 0x6a7290 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x50e0, 4) | inferred |
| 92 | 0x6a7294 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x6a7298 | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffffcc, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffffcc, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x6a7298 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x6a729c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 96 | 0x6a729c | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x6a72a0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x0, 4) | inferred |
| 98 | 0x6a72a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x6a72a4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 100 | 0x6a72a8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 101 | 0x6a72ac | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x6a72b0 | if ((register, 0x100, 1)) goto (ram, 0x6a72c4, 1) |  | (ram, 0x6a72c4, 1), (register, 0x100, 1) | inferred |
| 103 | 0x6a72b4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x6a72b8 | if ((register, 0x100, 1)) goto (ram, 0x6a72c4, 1) |  | (ram, 0x6a72c4, 1), (register, 0x100, 1) | inferred |
| 105 | 0x6a72bc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 106 | 0x6a72c0 | branch((ram, 0x6a72d8, 1)) |  | (ram, 0x6a72d8, 1) | inferred |
| 107 | 0x6a72c0 | (unique, 0x100000a2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000a2, 4) | (register, 0x4000, 4) | inferred |
| 108 | 0x6a72c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x6a72cc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x6a72cc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x6a72cc | if ((register, 0x100, 1)) goto (ram, 0x6a72d0, 1) |  | (ram, 0x6a72d0, 1), (register, 0x100, 1) | inferred |
| 112 | 0x6a72cc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x6a72cc | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x6a72cc | (unique, 0x1b500, 1) = float_nan((register, 0x5200, 4)) | (unique, 0x1b500, 1) | (register, 0x5200, 4) | inferred |
| 115 | 0x6a72cc | if ((unique, 0x10000034, 1)) goto (ram, 0x6a72d0, 1) |  | (ram, 0x6a72d0, 1), (unique, 0x10000034, 1) | inferred |
| 116 | 0x6a72cc | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x6a72cc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x6a72cc | (unique, 0x10000034, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000034, 1) | (unique, 0x1b500, 1) | inferred |
| 119 | 0x6a72d0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 120 | 0x6a72d0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 121 | 0x6a72d0 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 122 | 0x6a72d4 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 123 | 0x6a72d4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 124 | 0x6a72d4 | (unique, 0x100000a6, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000a6, 4) | (register, 0x4040, 4) | inferred |
| 125 | 0x6a72d4 | (unique, 0x100000aa, 4) = copy((unique, 0x24900, 4)) | (unique, 0x100000aa, 4) | (unique, 0x24900, 4) | inferred |
| 126 | 0x6a72d8 | (register, 0x4000, 4) = phi((unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (register, 0x4000, 4) | (unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000... | inferred |
| 127 | 0x6a72e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 128 | 0x6a72e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7160\n0x6a7230"]
    BB1["Block 1\n0x6a7234\n0x6a7238"]
    BB2["Block 2\n0x6a723c\n0x6a7240"]
    BB3["Block 3\n0x6a7244\n0x6a7280"]
    BB4["Block 4\n0x6a7284\n0x6a72b0"]
    BB5["Block 5\n0x6a72b4\n0x6a72b8"]
    BB6["Block 6\n0x6a72bc\n0x6a72c0"]
    BB7["Block 7\n0x6a72c4\n0x6a72cc"]
    BB8["Block 8\n0x6a72cc\n0x6a72cc"]
    BB9["Block 9\n0x6a72cc\n0x6a72cc"]
    BB10["Block 10\n0x6a72d0\n0x6a72d4"]
    BB11["Block 11\n0x6a72d4\n0x6a72d4"]
    BB12["Block 12\n0x6a72d8\n0x6a72e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7160 | 0x6a7230 | 0 | 2 |
| 1 | 0x6a7234 | 0x6a7238 | 1 | 2 |
| 2 | 0x6a723c | 0x6a7240 | 1 | 1 |
| 3 | 0x6a7244 | 0x6a7280 | 2 | 2 |
| 4 | 0x6a7284 | 0x6a72b0 | 1 | 2 |
| 5 | 0x6a72b4 | 0x6a72b8 | 1 | 2 |
| 6 | 0x6a72bc | 0x6a72c0 | 1 | 1 |
| 7 | 0x6a72c4 | 0x6a72cc | 2 | 2 |
| 8 | 0x6a72cc | 0x6a72cc | 1 | 2 |
| 9 | 0x6a72cc | 0x6a72cc | 1 | 1 |
| 10 | 0x6a72d0 | 0x6a72d4 | 3 | 2 |
| 11 | 0x6a72d4 | 0x6a72d4 | 1 | 1 |
| 12 | 0x6a72d8 | 0x6a72e4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7160\n0x6a7233"]
    BB1["Block 1\n0x6a7234\n0x6a723b"]
    BB2["Block 2\n0x6a723c\n0x6a7243"]
    BB3["Block 3\n0x6a7244\n0x6a7283"]
    BB4["Block 4\n0x6a7284\n0x6a72b3"]
    BB5["Block 5\n0x6a72b4\n0x6a72bb"]
    BB6["Block 6\n0x6a72bc\n0x6a72c3"]
    BB7["Block 7\n0x6a72c4\n0x6a72d7"]
    BB8["Block 8\n0x6a72d8\n0x6a72e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7160 | 0x6a7233 | 53 |
| 1 | 0x6a7234 | 0x6a723b | 2 |
| 2 | 0x6a723c | 0x6a7243 | 2 |
| 3 | 0x6a7244 | 0x6a7283 | 16 |
| 4 | 0x6a7284 | 0x6a72b3 | 12 |
| 5 | 0x6a72b4 | 0x6a72bb | 2 |
| 6 | 0x6a72bc | 0x6a72c3 | 2 |
| 7 | 0x6a72c4 | 0x6a72d7 | 5 |
| 8 | 0x6a72d8 | 0x6a72e7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityHitSide["ComputeEntityHitSide"]
    ComputeEntityHitSide_caller["ComputeEntityHitSide"]
    ComputeEntityHitSide_caller --> ComputeEntityHitSide
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> ComputeEntityHitSide
    ComputeEntityHitSide_caller["ComputeEntityHitSide"]
    ComputeEntityHitSide_caller --> ComputeEntityHitSide
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityHitSide -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x6a7148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a7184` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f480` | — | — | DATA | No | Yes |
| `0x31c7ac` | CPedGeometryAnalyser::ComputeEntityHitSide | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d2b0` | — | — | INDIRECTION | No | Yes |
| `0x8e3fd0` | — | — | DATA | No | Yes |
| `0x6a9260` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9270` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a715c` | CPedGeometryAnalyser::ComputeEntityHitSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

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

