# Function: `GetIsLineOfSightClear`

> **Qualified Name:** `CPedGeometryAnalyser::GetIsLineOfSightClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9868` |
| **Signature** | `bool GetIsLineOfSightClear(CPed * ped, CVector * vTarget, CEntity * entity, float * fIntersectionLength)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x6a9868` .. `0x6a9adf` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1419
DWARF DIE: d9a06c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9868
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool GetIsLineOfSightClear(CPed * ped, CVector * vTarget, CEntity * entity, float * fIntersectionLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingSphere @ 0x6a7f3c | CPedGeometryAnalyser
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: IntersectRay @ 0x324a90 | CColSphere
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanesUncached @ 0x6a7bb8 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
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
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Removing unreachable block (ram,0x006a9a28) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1419
   DWARF DIE: d9a06c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::GetIsLineOfSightClear
               (CPed *ped,CVector *vTarget,CEntity *entity,float *fIntersectionLength)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  long lVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fHeight;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_118 [4];
  CVector aCStack_108 [4];
  CVector CStack_d8;
  CVector CStack_c8;
  CVector local_b8;
  CColSphere CStack_a8;
  RwV3d local_90;
  CVector aCStack_80 [4];
  
                    /* Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +24]
                       Unresolved local var: float[4] ds@[DW_OP_breg31(sp): +8]
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: CVector vTmp2@[???]
                       Unresolved local var: CVector vTmp1@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: bool bIntersection@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool bEndIsInside@[???]
                       Unresolved local var: bool bStartIsInside@[???]
                       Unresolved local var: float fTolerance@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: float fStartLength@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_90.z = (pCVar1->m_translate).super_RwV3d.z;
  local_90.x = (pCVar1->m_translate).super_RwV3d.x;
  local_90.y = (pCVar1->m_translate).super_RwV3d.y;
  fVar9 = (vTarget->super_RwV3d).x;
  fVar10 = (vTarget->super_RwV3d).y;
  fVar11 = (vTarget->super_RwV3d).z;
  ComputeEntityBoundingSphere(ped,entity,&CStack_a8);
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_b8.super_RwV3d.x = fVar9 - local_90.x;
  local_b8.super_RwV3d.y = fVar10 - local_90.y;
  local_b8.super_RwV3d.z = fVar11 - local_90.z;
  CVector::NormaliseAndMag(&local_b8);
  bVar3 = CColSphere::IntersectRay(&CStack_a8,(CVector *)&local_90,&local_b8,&CStack_c8,&CStack_d8);
  if (bVar3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity *
                       entity, CVector * out_normals, float * out_ds)
                       Begin: inline void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight,
                       CEntity * entity, CVector * out_normals, float * out_ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_fbreg: -112] */
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
    ComputeEntityBoundingBoxCornersUncached((pCVar2->m_translate).super_RwV3d.z,entity,aCStack_80);
    ComputeEntityBoundingBoxPlanesUncached(fHeight,aCStack_80,aCStack_108,local_118);
    *fIntersectionLength = 0.0;
    pfVar6 = (float *)((ulong)aCStack_108 | 4);
    lVar5 = 0;
    do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float f1@[???]
                       Unresolved local var: int iSide1@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: int iSide2@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar13 = pfVar6[-1];
      fVar15 = *pfVar6;
      fVar14 = pfVar6[1];
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar12 = local_118[lVar5] + local_90.y * fVar15 + fVar13 * local_90.x + fVar14 * local_90.z;
      fVar16 = local_118[lVar5] + fVar10 * fVar15 + fVar13 * fVar9 + fVar14 * fVar11;
      if (fVar12 <= ms_fPedNominalRadius) {
        if (-ms_fPedNominalRadius <= fVar12) {
          iVar7 = 0;
          goto joined_r0x006a9a78;
        }
        iVar7 = -1;
        if (fVar16 <= ms_fPedNominalRadius) goto LAB_006a9a14;
LAB_006a99b8:
        iVar8 = 1;
joined_r0x006a9a88:
        if (-1 < iVar7) goto LAB_006a9a8c;
      }
      else {
        iVar7 = 1;
joined_r0x006a9a78:
        if (ms_fPedNominalRadius < fVar16) goto LAB_006a99b8;
LAB_006a9a14:
        if (-ms_fPedNominalRadius <= fVar16) {
          iVar8 = 0;
          goto joined_r0x006a9a88;
        }
        iVar8 = -1;
      }
      if (iVar7 < 1) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: float fDot@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((0 < iVar8) &&
           (fVar13 = fVar15 * local_b8.super_RwV3d.y + local_b8.super_RwV3d.x * fVar13 +
                     local_b8.super_RwV3d.z * fVar14, 0.001 < fVar13)) {
                    /* Begin: lexical_block_4_3_1
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector wt@[???] */
          fVar13 = -fVar12 / fVar13;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
          fVar9 = local_90.x + fVar13 * local_b8.super_RwV3d.x;
          fVar10 = local_90.y + fVar13 * local_b8.super_RwV3d.y;
          fVar11 = local_90.z + fVar13 * local_b8.super_RwV3d.z;
        }
      }
      else {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: float fDot@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar13 = fVar15 * local_b8.super_RwV3d.y + local_b8.super_RwV3d.x * fVar13 +
                 local_b8.super_RwV3d.z * fVar14;
        if (0.001 < fVar13) {
                    /* Begin: lexical_block_4_2_1
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector wt@[???] */
          fVar13 = -fVar12 / fVar13;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
          local_90.x = local_90.x + fVar13 * local_b8.super_RwV3d.x;
          local_90.y = local_90.y + fVar13 * local_b8.super_RwV3d.y;
          local_90.z = local_90.z + fVar13 * local_b8.super_RwV3d.z;
        }
      }
      pfVar6 = pfVar6 + 3;
      bVar3 = lVar5 < 3;
      lVar5 = lVar5 + 1;
    } while (bVar3);
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    bVar3 = false;
    *fIntersectionLength =
         SQRT((fVar9 - local_90.x) * (fVar9 - local_90.x) +
              (fVar10 - local_90.y) * (fVar10 - local_90.y) +
              (fVar11 - local_90.z) * (fVar11 - local_90.z));
  }
  else {
LAB_006a9a8c:
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a988c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a988c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a988c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a988c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a988c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a9890` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a9890` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a9890` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a9890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a9898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a989c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a98a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6a98a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6a98a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6a98a4` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x6a98a4` | **COPY** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000332, 8)` | Direct copy/assignment of a value |
| 16 | `0x6a98a4` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x6a98a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6a98a8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a98a8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a98a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a98b4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a98b4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a98b4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a98b4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a98b4` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a98b4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a98b4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 28 | `0x6a98b4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 29 | `0x6a98b4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 30 | `0x6a98bc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 31 | `0x6a98bc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x6a98bc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a98bc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a98bc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a98bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a98c0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6a98c0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a98c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a98c8` | **CALL** | `` | `(ram, 0x6a7f3c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 40 | `0x6a98c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a98c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a98c8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6a98cc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x6a98cc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x6a98d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a98d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 47 | `0x6a98dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 48 | `0x6a98e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 49 | `0x6a98ec` | **CALL** | `` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6a98ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6a98ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6a98ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6a98ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6a98ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6a98ec` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6a98f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a98f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a98f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a98fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a9900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a9904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a90, 8), (unique, 0x23700, 8), (unique, 0x1000033a, 8), (u...` | Direct function call |
| 62 | `0x6a9904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6a9904` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6a9904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6a9904` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6a9904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6a9904` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6a9904` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x6a9908` | **CBRANCH** | `` | `(ram, 0x6a9a8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6a990c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6a990c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a990c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a990c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a990c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a9910` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a9918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a991c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6a9920` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6a9920` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000302, 8), (unique, 0x1000030a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6a9920` | **COPY** | `(unique, 0x10000302, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x6a9920` | **COPY** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000342, 8)` | Direct copy/assignment of a value |
| 82 | `0x6a9920` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x6a9924` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6a9924` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a9924` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a9924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6a9928` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (re...` | Direct function call |
| 88 | `0x6a9928` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6a9928` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6a9928` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6a9928` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6a9928` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6a9928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6a9928` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6a992c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a9930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6a9934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6a9938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a9940` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 100 | `0x6a9940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6a9940` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6a9940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6a9940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6a9940` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6a9940` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6a9944` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x6a9944` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6a9960` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6a9960` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x6a996c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x6a9970` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(ram, 0x98c1b0, 4)` | Floating-point negation (unary minus) |
| 112 | `0x6a9974` | **INT_OR** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Bitwise OR |
| 113 | `0x6a9974` | **COPY** | `(unique, 0x10000322, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 114 | `0x6a9974` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x6a9974` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 116 | `0x6a9978` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x6a9978` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 118 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6a9978` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6a9978` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6a997c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6a997c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6a9980` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 130 | `0x6a9980` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6a9980` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6a9984` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 133 | `0x6a9988` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5120, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 134 | `0x6a998c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 135 | `0x6a998c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x6a9990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 137 | `0x6a9990` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x6a9994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x6a9994` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x6a9998` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 141 | `0x6a999c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 142 | `0x6a999c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6a99a4` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 144 | `0x6a99a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (ram, 0x98c1b0, 4)` | Floating-point less-than-or-equal |
| 145 | `0x6a99a8` | **CBRANCH** | `` | `(ram, 0x6a9a00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6a99ac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 147 | `0x6a99b8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001f7, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6a99b8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x6a99c4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100000cb, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6a99c4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100000c6, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6a99c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 152 | `0x6a99c8` | **CBRANCH** | `` | `(ram, 0x6a9a2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6a99cc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 154 | `0x6a99d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 155 | `0x6a99d0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x6a99d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 157 | `0x6a99d4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x6a99dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a83126f, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 159 | `0x6a99dc` | **CBRANCH** | `` | `(ram, 0x6a9a5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6a99e0` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 161 | `0x6a99e4` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point division |
| 162 | `0x6a99e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 163 | `0x6a99e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x6a99ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 165 | `0x6a99ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x6a99f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 167 | `0x6a99f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x6a99f4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 169 | `0x6a99f4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 170 | `0x6a99f4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 171 | `0x6a99f8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 172 | `0x6a99fc` | **BRANCH** | `` | `(ram, 0x6a9a5c, 1)` | Unconditional jump to target address |
| 173 | `0x6a9a00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 174 | `0x6a9a04` | **CBRANCH** | `` | `(ram, 0x6a9a70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6a9a08` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 176 | `0x6a9a10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x52a0, 4), (ram, 0x98c1b0, 4)` | Floating-point less-than-or-equal |
| 177 | `0x6a9a10` | **CBRANCH** | `` | `(ram, 0x6a99b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6a9a14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001f7, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6a9a14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 180 | `0x6a9a18` | **CBRANCH** | `` | `(ram, 0x6a9a80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6a9a1c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 182 | `0x6a9a30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 183 | `0x6a9a30` | **CBRANCH** | `` | `(ram, 0x6a9a5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6a9a34` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 185 | `0x6a9a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 186 | `0x6a9a38` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x6a9a3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 188 | `0x6a9a3c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x6a9a44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a83126f, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 190 | `0x6a9a44` | **CBRANCH** | `` | `(ram, 0x6a9a5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6a9a48` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 192 | `0x6a9a4c` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point division |
| 193 | `0x6a9a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 194 | `0x6a9a50` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x6a9a54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 196 | `0x6a9a54` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x6a9a58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 198 | `0x6a9a58` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x6a9a5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6a9a5c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6a9a5c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6a9a5c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6a9a5c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6a9a5c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6a9a60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 206 | `0x6a9a64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x6a9a68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 208 | `0x6a9a68` | **CBRANCH** | `` | `(ram, 0x6a9978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6a9a68` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 210 | `0x6a9a70` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x6a9a78` | **FLOAT_LESS** | `(unique, 0x100001fb, 1)` | `(ram, 0x98c1b0, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 212 | `0x6a9a78` | **CBRANCH** | `` | `(ram, 0x6a99b8, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6a9a78` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(unique, 0x0, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6a9a84` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x6a9a88` | **INT_SLESS** | `(unique, 0x100000ca, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 216 | `0x6a9a88` | **CBRANCH** | `` | `(ram, 0x6a99c4, 1), (unique, 0x100000ca, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6a9a88` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6a9a88` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6a9a8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 220 | `0x6a9a8c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6a9a90` | **BRANCH** | `` | `(ram, 0x6a9ac0, 1)` | Unconditional jump to target address |
| 222 | `0x6a9a94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 223 | `0x6a9a98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 224 | `0x6a9aa0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 225 | `0x6a9aa4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 226 | `0x6a9aa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 227 | `0x6a9aa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x6a9ab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 229 | `0x6a9ab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x6a9ab4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x6a9ab8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 232 | `0x6a9abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 233 | `0x6a9abc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6a9ac0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6a9ac0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6a9adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 237 | `0x6a9adc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 238 | `0x6a9adc` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5280, 4) | ? | — | 323 | 589 | 266 |
| fVar16 | (register, 0x52a0, 4) | ? | — | 376 | 1845 | 1469 |
| fVar13 | (register, 0x5220, 4) | ? | — | 618 | 627 | 9 |
| fVar13 | (register, 0x5220, 4) | ? | — | 449 | 458 | 9 |
| fVar13 | (register, 0x5240, 4) | ? | — | 317 | 594 | 277 |
| fVar13 | (register, 0x5240, 4) | ? | — | 597 | 618 | 21 |
| fVar13 | (register, 0x5240, 4) | ? | — | 428 | 449 | 21 |
| fVar14 | (register, 0x5260, 4) | ? | — | 329 | 596 | 267 |
| iVar8 | (unique, 0x100000c6, 4) | ? | — | 1852 | 2047 | 195 |
| iVar8 | (register, 0x4058, 4) | ? | — | 587 | 1852 | 1265 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1852 | 1872 | 20 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1077 | 2047 | 970 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1850 | 2047 | 197 |
| fHeight | (register, 0x5000, 4) | ? | — | 253 | 1107 | 854 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 1052 | 2096 | 1044 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 323 | 2096 | 1773 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 1052 | 2149 | 1097 |
| iVar7 | (unique, 0x0, 4) | ? | — | 694 | 2097 | 1403 |
| iVar7 | (unique, 0x100000cb, 4) | ? | — | 660 | 2049 | 1389 |
| iVar7 | (unique, 0x100001f7, 4) | ? | — | 1816 | 2097 | 281 |
| iVar7 | (register, 0x4050, 4) | ? | — | 418 | 1817 | 1399 |
| iVar7 | (register, 0x4050, 4) | ? | — | 1817 | 2049 | 232 |
| iVar7 | (register, 0x4050, 4) | ? | — | 1816 | 2049 | 233 |
| iVar7 | (register, 0x4050, 4) | ? | — | 1816 | 1821 | 5 |
| iVar7 | (register, 0x4050, 4) | ? | — | 1822 | 2097 | 275 |
| fVar11 | (register, 0x5140, 4) | ? | — | 362 | 1794 | 1432 |
| fVar11 | (register, 0x5140, 4) | ? | — | 98 | 1793 | 1695 |
| fVar11 | (register, 0x5140, 4) | ? | — | 513 | 1794 | 1281 |
| fVar11 | (register, 0x5140, 4) | ? | — | 628 | 1794 | 1166 |
| fVar12 | (register, 0x5220, 4) | ? | — | 357 | 1833 | 1476 |
| fVar9 | (register, 0x5100, 4) | ? | — | 353 | 1784 | 1431 |
| fVar9 | (register, 0x5100, 4) | ? | — | 86 | 1783 | 1697 |
| fVar9 | (register, 0x5100, 4) | ? | — | 494 | 1784 | 1290 |
| fVar9 | (register, 0x5100, 4) | ? | — | 624 | 1784 | 1160 |
| fVar10 | (register, 0x5120, 4) | ? | — | 346 | 1789 | 1443 |
| fVar10 | (register, 0x5120, 4) | ? | — | 92 | 1788 | 1696 |
| fVar10 | (register, 0x5120, 4) | ? | — | 499 | 1789 | 1290 |
| fVar10 | (register, 0x5120, 4) | ? | — | 626 | 1789 | 1163 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 846 | 2131 | 1285 |
| pCVar1 | (unique, 0x10000312, 8) | ? | — | 846 | 2141 | 1295 |
| pCVar1 | (unique, 0x1000031a, 8) | ? | — | 846 | 2142 | 1296 |
| vTarget | (register, 0x4008, 8) | ? | — | 2069 | 2072 | 3 |
| ped | (register, 0x4000, 8) | ? | — | 105 | 2080 | 1975 |
| fIntersectionLength | (register, 0x4018, 8) | ? | — | 256 | 532 | 276 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 36 | 2065 | 2029 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 191 | 2083 | 1892 |
| entity | (register, 0x4010, 8) | ? | — | 105 | 222 | 117 |
| lVar5 | (unique, 0x10000322, 8) | ? | — | 1043 | 2143 | 1100 |
| lVar5 | (unique, 0x1000032a, 8) | ? | — | 1043 | 2144 | 1101 |
| lVar5 | (register, 0x4040, 8) | ? | — | 480 | 2114 | 1634 |
| local_b8 | (register, 0x5000, 4) | ? | — | 131 | 1881 | 1750 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1881 | 1882 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1882 | 1883 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1883 | 1884 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 425 | 1884 | 1459 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2126 | 2141 | 15 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 843 | 2084 | 1241 |
| pCVar2 | (unique, 0x10000302, 8) | ? | — | 843 | 2139 | 1296 |
| pCVar2 | (unique, 0x1000030a, 8) | ? | — | 843 | 2140 | 1297 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 491 | 492 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 184 | 189 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 995 | 2046 | 1051 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2044 | 2046 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2045 | 2046 | 1 |
| local_90 | (register, 0x4040, 8) | ? | — | 1912 | 2134 | 222 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1904 | 1913 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1913 | 1914 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1914 | 1915 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1915 | 1916 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1905 | 1916 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1911 | 1911 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| ped | CPed * | 1 |
| fIntersectionLength | float * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x100000c6, 4) | 0x6a9a88 | MULTIEQUAL@0x6a99c4 |
| iVar8 | (register, 0x4058, 4) | 0x6a99c4 | INT_SLESS@0x6a9a30 |
| pfVar6 | (register, 0x4048, 8) | 0x6a9978 | PTRADD@0x6a9978, LOAD@0x6a9978, PTRADD@0x6a997c, PTRADD@0x6a9a64 |
| iVar7 | (unique, 0x100000cb, 4) | 0x6a9a88 | INT_SLESS@0x6a9a88, MULTIEQUAL@0x6a99c4 |
| iVar7 | (unique, 0x100001f7, 4) | 0x6a9a78 | MULTIEQUAL@0x6a9a14, MULTIEQUAL@0x6a99b8 |
| iVar7 | (register, 0x4050, 4) | 0x6a99c4 | INT_SLESS@0x6a99c8 |
| iVar7 | (register, 0x4050, 4) | 0x6a9a14 | MULTIEQUAL@0x6a9a88, MULTIEQUAL@0x6a99c4 |
| iVar7 | (register, 0x4050, 4) | 0x6a99b8 | MULTIEQUAL@0x6a9a88 |
| fVar11 | (register, 0x5140, 4) | 0x6a9978 | FLOAT_MULT@0x6a999c, MULTIEQUAL@0x6a9a5c, MULTIEQUAL@0x6a9a5c, MULTIEQUAL@0x6a9a5c, MUL... |
| fVar11 | (register, 0x5140, 4) | 0x6a9a5c | MULTIEQUAL@0x6a9978, FLOAT_SUB@0x6a9aa4 |
| fVar9 | (register, 0x5100, 4) | 0x6a9978 | FLOAT_MULT@0x6a9990, MULTIEQUAL@0x6a9a5c, MULTIEQUAL@0x6a9a5c, MULTIEQUAL@0x6a9a5c, MUL... |
| fVar9 | (register, 0x5100, 4) | 0x6a9a5c | MULTIEQUAL@0x6a9978, FLOAT_SUB@0x6a9a94 |
| fVar10 | (register, 0x5120, 4) | 0x6a9978 | FLOAT_MULT@0x6a9988, MULTIEQUAL@0x6a9a5c, MULTIEQUAL@0x6a9a5c, MULTIEQUAL@0x6a9a5c, MUL... |
| fVar10 | (register, 0x5120, 4) | 0x6a9a5c | MULTIEQUAL@0x6a9978, FLOAT_SUB@0x6a9a98 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a98a4 | PTRSUB@0x6a98a8, PTRSUB@0x6a98b4, PTRSUB@0x6a98b4 |
| lVar5 | (register, 0x4040, 8) | 0x6a9978 | PTRADD@0x6a9980, INT_ADD@0x6a9a60, INT_SLESS@0x6a9a68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6a9920 | PTRSUB@0x6a9924 |
| bVar3 | (register, 0x4000, 1) | 0x6a9ac0 | COPY@0x6a9adc |

### SSA Def-Use Graph

Nodes: 71 | Edges: 202

## Decompiler AST

Nodes: 506 | Edges: 505

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9868 | — |
| block_1 | BlockNode | B1 | 0x6a98a4 | — |
| block_2 | BlockNode | B2 | 0x6a98a4 | — |
| block_3 | BlockNode | B3 | 0x6a990c | — |
| block_4 | BlockNode | B4 | 0x6a9920 | — |
| block_5 | BlockNode | B5 | 0x6a9920 | — |
| block_6 | BlockNode | B6 | 0x6a9978 | — |
| block_7 | BlockNode | B7 | 0x6a9a00 | — |
| block_8 | BlockNode | B8 | 0x6a9a70 | — |
| block_9 | BlockNode | B9 | 0x6a9a08 | — |
| block_10 | BlockNode | B10 | 0x6a99ac | — |
| block_11 | BlockNode | B11 | 0x6a9a78 | — |
| block_12 | BlockNode | B12 | 0x6a9a14 | — |
| block_13 | BlockNode | B13 | 0x6a9a80 | — |
| block_14 | BlockNode | B14 | 0x6a9a1c | — |
| block_15 | BlockNode | B15 | 0x6a99b8 | — |
| block_16 | BlockNode | B16 | 0x6a9a88 | — |
| block_17 | BlockNode | B17 | 0x6a9a8c | — |
| block_18 | BlockNode | B18 | 0x6a99c4 | — |
| block_19 | BlockNode | B19 | 0x6a9a2c | — |
| block_20 | BlockNode | B20 | 0x6a9a34 | — |
| block_21 | BlockNode | B21 | 0x6a9a48 | — |
| block_22 | BlockNode | B22 | 0x6a99cc | — |
| block_23 | BlockNode | B23 | 0x6a99e0 | — |
| block_24 | BlockNode | B24 | 0x6a9a5c | — |
| block_25 | BlockNode | B25 | 0x6a9a6c | — |
| block_26 | BlockNode | B26 | 0x6a9ac0 | — |
| stmt_0 | StmtNode | load | 0x6a988c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a988c | 1 |
| expr_3 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a988c | 2 |
| expr_5 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a988c | 3 |
| expr_7 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a988c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a9890 | 5 |
| expr_11 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a9890 | 6 |
| expr_13 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a9890 | 7 |
| expr_15 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a9890 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a9898 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a989c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a98a0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6a98a4 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a98a4 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a98a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a98a4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000332, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a98a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a98a8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a98a8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a98a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a98a8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a98b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a98b4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a98b4 | 23 |
| expr_47 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a98b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a98b4 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a98b4 | 26 |
| expr_53 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a98b4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6a98b4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6a98b4 | 29 |
| expr_59 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6a98bc | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6a98bc | 31 |
| expr_63 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a98bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a98bc | 33 |
| expr_67 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a98bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a98bc | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6a98c0 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a98c0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a98c0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6a98c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6a7f3c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_80 | StmtNode | assignment | 0x6a98c8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a98c8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a98c8 | 42 |
| expr_85 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a98cc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a98cc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a98d4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a98d8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a98dc | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a98e0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6a98ec | 49 |
| expr_99 | ExprNode | None (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a98ec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a98ec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5020, 4), (const, 0x99, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a98ec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5040, 4), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a98ec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a98ec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a98ec | 55 |
| expr_111 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x99, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a98f0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a98f4 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a98f8 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a98fc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a9900 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6a9904 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x324a90, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_124 | StmtNode | assignment | 0x6a9904 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a9904 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a9904 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a9904 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a9904 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a9904 | 67 |
| expr_135 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xb8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a9904 | 68 |
| expr_137 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6a9908 | 69 |
| expr_139 | ExprNode | None (ram, 0x6a9a8c, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6a990c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a990c | 71 |
| expr_143 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a990c | 72 |
| expr_145 | ExprNode | (unique, 0x10000250, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a990c | 73 |
| expr_147 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a990c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a9910 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a9918 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a991c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6a9920 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a9920 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000302, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a9920 | 80 |
| expr_161 | ExprNode | (unique, 0x10000302, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a9920 | 81 |
| expr_163 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000342, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a9920 | 82 |
| expr_165 | ExprNode | (unique, 0x10000342, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6a9924 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a9924 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a9924 | 85 |
| expr_171 | ExprNode | (unique, 0x10000260, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a9924 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6a9928 | 87 |
| expr_175 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (regis... | — | — |
| stmt_176 | StmtNode | assignment | 0x6a9928 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xde, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a9928 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xde, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a9928 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xde, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a9928 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xde, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a9928 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a9928 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a9928 | 94 |
| expr_189 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xde, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a992c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a9930 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a9934 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a9938 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6a9940 | 99 |
| expr_199 | ExprNode | None (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_200 | StmtNode | assignment | 0x6a9940 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xfd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a9940 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a9940 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a9940 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a9940 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a9940 | 105 |
| expr_211 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xfd, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6a9944 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a9944 | 107 |
| expr_215 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a9960 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a9960 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a996c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a9970 | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a9974 | 112 |
| expr_225 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a9974 | 113 |
| expr_227 | ExprNode | (unique, 0x10000322, 8) (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a9974 | 114 |
| expr_229 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a9974 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x10000352, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6a9978 | 116 |
| expr_233 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6a9978 | 117 |
| expr_235 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a9978 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a9978 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a9978 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a9978 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a9978 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a9978 | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a9978 | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a9978 | 125 |
| expr_251 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a9978 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_254 | StmtNode | load | 0x6a997c | 127 |
| expr_255 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a997c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6a9980 | 129 |
| expr_259 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a9980 | 130 |
| expr_261 | ExprNode | (unique, 0x100001df, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a9980 | 131 |
| expr_263 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001df, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x6a9984 | 132 |
| expr_265 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a9988 | 133 |
| expr_267 | ExprNode | (register, 0x52c0, 4) (register, 0x5120, 4), (register, 0x5280, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a998c | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a998c | 135 |
| expr_271 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a9990 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a9990 | 137 |
| expr_275 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a9994 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a9994 | 139 |
| expr_279 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a9998 | 140 |
| expr_281 | ExprNode | (register, 0x5220, 4) (register, 0x52a0, 4), (register, 0x5220, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a999c | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5140, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a999c | 142 |
| expr_285 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a99a4 | 143 |
| expr_287 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a99a8 | 144 |
| expr_289 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6a99a8 | 145 |
| expr_291 | ExprNode | None (ram, 0x6a9a00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a99ac | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a99b8 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 4) (unique, 0x100001f7, 4), (register, 0x4050, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a99b8 | 148 |
| expr_297 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a99c4 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 4) (unique, 0x100000cb, 4), (register, 0x4050, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a99c4 | 150 |
| expr_301 | ExprNode | (register, 0x4058, 4) (unique, 0x100000c6, 4), (register, 0x4058, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a99c8 | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x6a99c8 | 152 |
| expr_305 | ExprNode | None (ram, 0x6a9a2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a99cc | 153 |
| expr_307 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a99d0 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5240, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a99d0 | 155 |
| expr_311 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a99d4 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5260, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a99d4 | 157 |
| expr_315 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a99dc | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (const, 0x3a83126f, 4), (register, 0x5240, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6a99dc | 159 |
| expr_319 | ExprNode | None (ram, 0x6a9a5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a99e0 | 160 |
| expr_321 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a99e4 | 161 |
| expr_323 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a99e8 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a99e8 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a99ec | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a99ec | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a99f0 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a99f0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a99f4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6a99f4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a99f4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5080, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a99f8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6a99fc | 172 |
| expr_345 | ExprNode | None (ram, 0x6a9a5c, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a9a00 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x6a9a04 | 174 |
| expr_349 | ExprNode | None (ram, 0x6a9a70, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a9a08 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a9a10 | 176 |
| expr_353 | ExprNode | (unique, 0x2800, 1) (register, 0x52a0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x6a9a10 | 177 |
| expr_355 | ExprNode | None (ram, 0x6a99b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a9a14 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 4) (unique, 0x100001f7, 4), (register, 0x4050, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a9a14 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (register, 0x52a0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6a9a18 | 180 |
| expr_361 | ExprNode | None (ram, 0x6a9a80, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a9a1c | 181 |
| expr_363 | ExprNode | (register, 0x4058, 4) (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a9a30 | 182 |
| expr_365 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4058, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x6a9a30 | 183 |
| expr_367 | ExprNode | None (ram, 0x6a9a5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a9a34 | 184 |
| expr_369 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a9a38 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5240, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a9a38 | 186 |
| expr_373 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a9a3c | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5260, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a9a3c | 188 |
| expr_377 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a9a44 | 189 |
| expr_379 | ExprNode | (unique, 0x2b00, 1) (const, 0x3a83126f, 4), (register, 0x5240, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x6a9a44 | 190 |
| expr_381 | ExprNode | None (ram, 0x6a9a5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a9a48 | 191 |
| expr_383 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a9a4c | 192 |
| expr_385 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a9a50 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a9a50 | 194 |
| expr_389 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a9a54 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a9a54 | 196 |
| expr_393 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a9a58 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a9a58 | 198 |
| expr_397 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a9a5c | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_400 | StmtNode | assignment | 0x6a9a5c | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x6a9a5c | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_404 | StmtNode | assignment | 0x6a9a5c | 202 |
| expr_405 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x6a9a5c | 203 |
| expr_407 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_408 | StmtNode | assignment | 0x6a9a5c | 204 |
| expr_409 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_410 | StmtNode | assignment | 0x6a9a60 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a9a64 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a9a68 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x6a9a68 | 208 |
| expr_417 | ExprNode | None (ram, 0x6a9978, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a9a68 | 209 |
| expr_419 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6a9a70 | 210 |
| expr_421 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a9a78 | 211 |
| expr_423 | ExprNode | (unique, 0x100001fb, 1) (ram, 0x98c1b0, 4), (register, 0x52a0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x6a9a78 | 212 |
| expr_425 | ExprNode | None (ram, 0x6a99b8, 1), (unique, 0x100001fb, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6a9a78 | 213 |
| expr_427 | ExprNode | (unique, 0x100001f7, 4) (unique, 0x0, 4), (register, 0x4050, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6a9a84 | 214 |
| expr_429 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a9a88 | 215 |
| expr_431 | ExprNode | (unique, 0x100000ca, 1) (const, 0xffffffff, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x6a9a88 | 216 |
| expr_433 | ExprNode | None (ram, 0x6a99c4, 1), (unique, 0x100000ca, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6a9a88 | 217 |
| expr_435 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6a9a88 | 218 |
| expr_437 | ExprNode | (unique, 0x100000cb, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a9a8c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6a9a8c | 220 |
| expr_441 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x6a9a90 | 221 |
| expr_443 | ExprNode | None (ram, 0x6a9ac0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6a9a94 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5080, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a9a98 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6a9aa0 | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a9aa4 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6a9aa8 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6a9aa8 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6a9ab0 | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6a9ab0 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6a9ab4 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6a9ab8 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | store | 0x6a9abc | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6a9abc | 233 |
| expr_467 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x214, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6a9ac0 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x6a9ac0 | 235 |
| expr_471 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a988c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a988c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a988c | (unique, 0x10000200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a988c | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a988c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6a9890 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a9890 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a9890 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a9890 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a9898 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 10 | 0x6a989c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6a98a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a98a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6a98a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 14 | 0x6a98a4 | (unique, 0x10000312, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x6a98a4 | (unique, 0x1000031a, 8) = copy((unique, 0x10000332, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000332, 8) | inferred |
| 16 | 0x6a98a4 | (unique, 0x10000332, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x6a98a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6a98a8 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a98a8 | (unique, 0x10000220, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a98a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6a98b4 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a98b4 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6a98b4 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6a98b4 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6a98b4 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a98b4 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6a98b4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x6a98b4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 29 | 0x6a98b4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 30 | 0x6a98bc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 31 | 0x6a98bc | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x6a98bc | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a98bc | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a98bc | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6a98bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6a98c0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6a98c0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a98c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6a98c8 | (ram, 0x6a7f3c, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7f3c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 40 | 0x6a98c8 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x69, 4) | inferred |
| 41 | 0x6a98c8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x69, 4) | inferred |
| 42 | 0x6a98c8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x69, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x69, 4) | inferred |
| 43 | 0x6a98cc | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6a98cc | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6a98d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 46 | 0x6a98d8 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 47 | 0x6a98dc | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 48 | 0x6a98e0 | (register, 0x5040, 4) = float_sub((register, 0x5140, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 49 | 0x6a98ec | (ram, 0x3280f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6a98ec | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x99, 4) | inferred |
| 51 | 0x6a98ec | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5020, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4), (const, 0x99, 4) | inferred |
| 52 | 0x6a98ec | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x99, 4) | inferred |
| 53 | 0x6a98ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x99, 4) | inferred |
| 54 | 0x6a98ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | inferred |
| 55 | 0x6a98ec | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x99, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x99, 4) | inferred |
| 56 | 0x6a98f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 57 | 0x6a98f4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 58 | 0x6a98f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 59 | 0x6a98fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 60 | 0x6a9900 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 61 | 0x6a9904 | (register, 0x4000, 1) = (ram, 0x324a90, 8)((unique, 0x23700, 8), (unique, 0x1000033a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x324a90, 8), (unique, 0x23700, 8), (unique, 0x1000033a, 8), ... | inferred |
| 62 | 0x6a9904 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | inferred |
| 63 | 0x6a9904 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4) | inferred |
| 64 | 0x6a9904 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb8, 4) | inferred |
| 65 | 0x6a9904 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb8, 4) | inferred |
| 66 | 0x6a9904 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb8, 4) | inferred |
| 67 | 0x6a9904 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xb8, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xb8, 4) | inferred |
| 68 | 0x6a9904 | (unique, 0x1000033a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033a, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x6a9908 | if ((register, 0x4000, 1)) goto (ram, 0x6a9a8c, 1) |  | (ram, 0x6a9a8c, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x6a990c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6a990c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6a990c | (unique, 0x10000250, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6a990c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6a990c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6a9910 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 76 | 0x6a9918 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 77 | 0x6a991c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6a9920 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x6a9920 | (unique, 0x3b500, 8) = phi((unique, 0x10000302, 8), (unique, 0x1000030a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000302, 8), (unique, 0x1000030a, 8) | inferred |
| 80 | 0x6a9920 | (unique, 0x10000302, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000302, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x6a9920 | (unique, 0x1000030a, 8) = copy((unique, 0x10000342, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000342, 8) | inferred |
| 82 | 0x6a9920 | (unique, 0x10000342, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000342, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x6a9924 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6a9924 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6a9924 | (unique, 0x10000260, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6a9924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6a9928 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (... | inferred |
| 88 | 0x6a9928 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xde, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xde, 4) | inferred |
| 89 | 0x6a9928 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xde, 4) | inferred |
| 90 | 0x6a9928 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xde, 4) | inferred |
| 91 | 0x6a9928 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xde, 4) | inferred |
| 92 | 0x6a9928 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | inferred |
| 93 | 0x6a9928 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | inferred |
| 94 | 0x6a9928 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xde, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xde, 4) | inferred |
| 95 | 0x6a992c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 96 | 0x6a9930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 97 | 0x6a9934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 98 | 0x6a9938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 99 | 0x6a9940 | (ram, 0x6a7bb8, 8)((register, 0x5000, 4), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 100 | 0x6a9940 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xfd, 4) | inferred |
| 101 | 0x6a9940 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4) | inferred |
| 102 | 0x6a9940 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfd, 4) | inferred |
| 103 | 0x6a9940 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfd, 4) | inferred |
| 104 | 0x6a9940 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | inferred |
| 105 | 0x6a9940 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xfd, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xfd, 4) | inferred |
| 106 | 0x6a9944 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 107 | 0x6a9944 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x100, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x100, 4) | inferred |
| 108 | 0x6a9960 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6a9960 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6a996c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x6a9970 | (register, 0x5200, 4) = float_neg((ram, 0x98c1b0, 4)) | (register, 0x5200, 4) | (ram, 0x98c1b0, 4) | inferred |
| 112 | 0x6a9974 | (unique, 0x10000352, 8) = int_or((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 113 | 0x6a9974 | (unique, 0x10000322, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000322, 8) | (register, 0x4040, 8) | inferred |
| 114 | 0x6a9974 | (unique, 0x1000034a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034a, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x6a9974 | (register, 0x4048, 8) = cast((unique, 0x10000352, 8)) | (register, 0x4048, 8) | (unique, 0x10000352, 8) | inferred |
| 116 | 0x6a9978 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x6a9978 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 118 | 0x6a9978 | (register, 0x4040, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (register, 0x4040, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 119 | 0x6a9978 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x6a9978 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x6a9978 | (register, 0x5020, 4) = phi((stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x6a9978 | (register, 0x5080, 4) = phi((stack, 0xffffffffffffff70, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x6a9978 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 124 | 0x6a9978 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 125 | 0x6a9978 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 126 | 0x6a9978 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6a997c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6a997c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6a9980 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 130 | 0x6a9980 | (unique, 0x100001df, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x100001df, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 131 | 0x6a9980 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 132 | 0x6a9984 | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 133 | 0x6a9988 | (register, 0x52c0, 4) = float_mult((register, 0x5120, 4), (register, 0x5280, 4)) | (register, 0x52c0, 4) | (register, 0x5120, 4), (register, 0x5280, 4) | inferred |
| 134 | 0x6a998c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 135 | 0x6a998c | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x6a9990 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5100, 4) | inferred |
| 137 | 0x6a9990 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x6a9994 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x6a9994 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x6a9998 | (register, 0x5220, 4) = float_add((register, 0x52a0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x52a0, 4), (register, 0x5220, 4) | inferred |
| 141 | 0x6a999c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5140, 4) | inferred |
| 142 | 0x6a999c | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6a99a4 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 144 | 0x6a99a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (ram, 0x98c1b0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (ram, 0x98c1b0, 4) | inferred |
| 145 | 0x6a99a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a9a00, 1) |  | (ram, 0x6a9a00, 1), (unique, 0x2b00, 1) | inferred |
| 146 | 0x6a99ac | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 147 | 0x6a99b8 | (register, 0x4050, 4) = phi((unique, 0x100001f7, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x100001f7, 4), (register, 0x4050, 4) | inferred |
| 148 | 0x6a99b8 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x6a99c4 | (register, 0x4050, 4) = phi((unique, 0x100000cb, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x100000cb, 4), (register, 0x4050, 4) | inferred |
| 150 | 0x6a99c4 | (register, 0x4058, 4) = phi((unique, 0x100000c6, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100000c6, 4), (register, 0x4058, 4) | inferred |
| 151 | 0x6a99c8 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 152 | 0x6a99c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9a2c, 1) |  | (ram, 0x6a9a2c, 1), (unique, 0x2400, 1) | inferred |
| 153 | 0x6a99cc | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 154 | 0x6a99d0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff48, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5240, 4) | inferred |
| 155 | 0x6a99d0 | (register, 0x5240, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x6a99d4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5260, 4) | inferred |
| 157 | 0x6a99d4 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x6a99dc | (unique, 0x2b00, 1) = float_less((const, 0x3a83126f, 4), (register, 0x5240, 4)) | (unique, 0x2b00, 1) | (const, 0x3a83126f, 4), (register, 0x5240, 4) | inferred |
| 159 | 0x6a99dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6a9a5c, 1) |  | (ram, 0x6a9a5c, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x6a99e0 | (register, 0x5220, 4) = float_neg((register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4) | inferred |
| 161 | 0x6a99e4 | (register, 0x5220, 4) = float_div((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 162 | 0x6a99e8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 163 | 0x6a99e8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x6a99ec | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 165 | 0x6a99ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x6a99f0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 167 | 0x6a99f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x6a99f4 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 169 | 0x6a99f4 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4) | inferred |
| 170 | 0x6a99f4 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5080, 4) | inferred |
| 171 | 0x6a99f8 | (stack, 0xffffffffffffff78, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x6a99fc | branch((ram, 0x6a9a5c, 1)) |  | (ram, 0x6a9a5c, 1) | inferred |
| 173 | 0x6a9a00 | (register, 0x100, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 174 | 0x6a9a04 | if ((register, 0x100, 1)) goto (ram, 0x6a9a70, 1) |  | (ram, 0x6a9a70, 1), (register, 0x100, 1) | inferred |
| 175 | 0x6a9a08 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 176 | 0x6a9a10 | (unique, 0x2800, 1) = float_lessequal((register, 0x52a0, 4), (ram, 0x98c1b0, 4)) | (unique, 0x2800, 1) | (register, 0x52a0, 4), (ram, 0x98c1b0, 4) | inferred |
| 177 | 0x6a9a10 | if ((unique, 0x2800, 1)) goto (ram, 0x6a99b8, 1) |  | (ram, 0x6a99b8, 1), (unique, 0x2800, 1) | inferred |
| 178 | 0x6a9a14 | (register, 0x4050, 4) = phi((unique, 0x100001f7, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x100001f7, 4), (register, 0x4050, 4) | inferred |
| 179 | 0x6a9a14 | (register, 0x100, 1) = float_lessequal((register, 0x5200, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x52a0, 4) | inferred |
| 180 | 0x6a9a18 | if ((register, 0x100, 1)) goto (ram, 0x6a9a80, 1) |  | (ram, 0x6a9a80, 1), (register, 0x100, 1) | inferred |
| 181 | 0x6a9a1c | (register, 0x4058, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4058, 4) | (const, 0xffffffff, 4) | inferred |
| 182 | 0x6a9a30 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4058, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4058, 4) | inferred |
| 183 | 0x6a9a30 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9a5c, 1) |  | (ram, 0x6a9a5c, 1), (unique, 0x2400, 1) | inferred |
| 184 | 0x6a9a34 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 185 | 0x6a9a38 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff48, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5240, 4) | inferred |
| 186 | 0x6a9a38 | (register, 0x5240, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x6a9a3c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5260, 4) | inferred |
| 188 | 0x6a9a3c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x6a9a44 | (unique, 0x2b00, 1) = float_less((const, 0x3a83126f, 4), (register, 0x5240, 4)) | (unique, 0x2b00, 1) | (const, 0x3a83126f, 4), (register, 0x5240, 4) | inferred |
| 190 | 0x6a9a44 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a9a5c, 1) |  | (ram, 0x6a9a5c, 1), (unique, 0x2b00, 1) | inferred |
| 191 | 0x6a9a48 | (register, 0x5220, 4) = float_neg((register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4) | inferred |
| 192 | 0x6a9a4c | (register, 0x5220, 4) = float_div((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 193 | 0x6a9a50 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 194 | 0x6a9a50 | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x6a9a54 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 196 | 0x6a9a54 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x6a9a58 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 198 | 0x6a9a58 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x6a9a5c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 200 | 0x6a9a5c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 201 | 0x6a9a5c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 202 | 0x6a9a5c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 203 | 0x6a9a5c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 204 | 0x6a9a5c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 205 | 0x6a9a60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 206 | 0x6a9a64 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 207 | 0x6a9a68 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 208 | 0x6a9a68 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9978, 1) |  | (ram, 0x6a9978, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x6a9a68 | (unique, 0x1000032a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032a, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x6a9a70 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 211 | 0x6a9a78 | (unique, 0x100001fb, 1) = float_less((ram, 0x98c1b0, 4), (register, 0x52a0, 4)) | (unique, 0x100001fb, 1) | (ram, 0x98c1b0, 4), (register, 0x52a0, 4) | inferred |
| 212 | 0x6a9a78 | if ((unique, 0x100001fb, 1)) goto (ram, 0x6a99b8, 1) |  | (ram, 0x6a99b8, 1), (unique, 0x100001fb, 1) | inferred |
| 213 | 0x6a9a78 | (unique, 0x100001f7, 4) = phi((unique, 0x0, 4), (register, 0x4050, 4)) | (unique, 0x100001f7, 4) | (unique, 0x0, 4), (register, 0x4050, 4) | inferred |
| 214 | 0x6a9a84 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x6a9a88 | (unique, 0x100000ca, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000cb, 4)) | (unique, 0x100000ca, 1) | (const, 0xffffffff, 4), (unique, 0x100000cb, 4) | inferred |
| 216 | 0x6a9a88 | if ((unique, 0x100000ca, 1)) goto (ram, 0x6a99c4, 1) |  | (ram, 0x6a99c4, 1), (unique, 0x100000ca, 1) | inferred |
| 217 | 0x6a9a88 | (unique, 0x100000c6, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x100000c6, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 218 | 0x6a9a88 | (unique, 0x100000cb, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x100000cb, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 219 | 0x6a9a8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 220 | 0x6a9a8c | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 221 | 0x6a9a90 | branch((ram, 0x6a9ac0, 1)) |  | (ram, 0x6a9ac0, 1) | inferred |
| 222 | 0x6a9a94 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 223 | 0x6a9a98 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x6a9aa0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 225 | 0x6a9aa4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x6a9aa8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 227 | 0x6a9aa8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x6a9ab0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x6a9ab0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x6a9ab4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x6a9ab8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 232 | 0x6a9abc | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 233 | 0x6a9abc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x214, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x214, 4) | inferred |
| 234 | 0x6a9ac0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 235 | 0x6a9ac0 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 236 | 0x6a9adc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 237 | 0x6a9adc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 238 | 0x6a9adc | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9868\n0x6a98a4"]
    BB1["Block 1\n0x6a98a4\n0x6a98a4"]
    BB2["Block 2\n0x6a98a4\n0x6a9908"]
    BB3["Block 3\n0x6a990c\n0x6a9920"]
    BB4["Block 4\n0x6a9920\n0x6a9920"]
    BB5["Block 5\n0x6a9920\n0x6a9974"]
    BB6["Block 6\n0x6a9978\n0x6a99a8"]
    BB7["Block 7\n0x6a9a00\n0x6a9a04"]
    BB8["Block 8\n0x6a9a70\n0x6a9a78"]
    BB9["Block 9\n0x6a9a08\n0x6a9a10"]
    BB10["Block 10\n0x6a99ac\n0x6a99b4"]
    BB11["Block 11\n0x6a9a78\n0x6a9a78"]
    BB12["Block 12\n0x6a9a14\n0x6a9a18"]
    BB13["Block 13\n0x6a9a80\n0x6a9a88"]
    BB14["Block 14\n0x6a9a1c\n0x6a9a24"]
    BB15["Block 15\n0x6a99b8\n0x6a99c0"]
    BB16["Block 16\n0x6a9a88\n0x6a9a88"]
    BB17["Block 17\n0x6a9a8c\n0x6a9a90"]
    BB18["Block 18\n0x6a99c4\n0x6a99c8"]
    BB19["Block 19\n0x6a9a2c\n0x6a9a30"]
    BB20["Block 20\n0x6a9a34\n0x6a9a44"]
    BB21["Block 21\n0x6a9a48\n0x6a9a58"]
    BB22["Block 22\n0x6a99cc\n0x6a99dc"]
    BB23["Block 23\n0x6a99e0\n0x6a99fc"]
    BB24["Block 24\n0x6a9a5c\n0x6a9a68"]
    BB25["Block 25\n0x6a9a6c\n0x6a9abc"]
    BB26["Block 26\n0x6a9ac0\n0x6a9adc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB6
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9868 | 0x6a98a4 | 0 | 2 |
| 1 | 0x6a98a4 | 0x6a98a4 | 1 | 1 |
| 2 | 0x6a98a4 | 0x6a9908 | 2 | 2 |
| 3 | 0x6a990c | 0x6a9920 | 1 | 2 |
| 4 | 0x6a9920 | 0x6a9920 | 1 | 1 |
| 5 | 0x6a9920 | 0x6a9974 | 2 | 1 |
| 6 | 0x6a9978 | 0x6a99a8 | 2 | 2 |
| 7 | 0x6a9a00 | 0x6a9a04 | 1 | 2 |
| 8 | 0x6a9a70 | 0x6a9a78 | 1 | 1 |
| 9 | 0x6a9a08 | 0x6a9a10 | 1 | 2 |
| 10 | 0x6a99ac | 0x6a99b4 | 1 | 1 |
| 11 | 0x6a9a78 | 0x6a9a78 | 2 | 2 |
| 12 | 0x6a9a14 | 0x6a9a18 | 2 | 2 |
| 13 | 0x6a9a80 | 0x6a9a88 | 1 | 1 |
| 14 | 0x6a9a1c | 0x6a9a24 | 1 | 1 |
| 15 | 0x6a99b8 | 0x6a99c0 | 2 | 1 |
| 16 | 0x6a9a88 | 0x6a9a88 | 2 | 2 |
| 17 | 0x6a9a8c | 0x6a9a90 | 2 | 1 |
| 18 | 0x6a99c4 | 0x6a99c8 | 2 | 2 |
| 19 | 0x6a9a2c | 0x6a9a30 | 1 | 2 |
| 20 | 0x6a9a34 | 0x6a9a44 | 1 | 2 |
| 21 | 0x6a9a48 | 0x6a9a58 | 1 | 1 |
| 22 | 0x6a99cc | 0x6a99dc | 1 | 2 |
| 23 | 0x6a99e0 | 0x6a99fc | 1 | 1 |
| 24 | 0x6a9a5c | 0x6a9a68 | 5 | 2 |
| 25 | 0x6a9a6c | 0x6a9abc | 1 | 1 |
| 26 | 0x6a9ac0 | 0x6a9adc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9868\n0x6a990b"]
    BB1["Block 1\n0x6a990c\n0x6a9977"]
    BB2["Block 2\n0x6a9978\n0x6a99ab"]
    BB3["Block 3\n0x6a99ac\n0x6a99b7"]
    BB4["Block 4\n0x6a99b8\n0x6a99c3"]
    BB5["Block 5\n0x6a99c4\n0x6a99cb"]
    BB6["Block 6\n0x6a99cc\n0x6a99df"]
    BB7["Block 7\n0x6a99e0\n0x6a99ff"]
    BB8["Block 8\n0x6a9a00\n0x6a9a07"]
    BB9["Block 9\n0x6a9a08\n0x6a9a13"]
    BB10["Block 10\n0x6a9a14\n0x6a9a1b"]
    BB11["Block 11\n0x6a9a1c\n0x6a9a27"]
    BB12["Block 12\n0x6a9a28\n0x6a9a2b"]
    BB13["Block 13\n0x6a9a2c\n0x6a9a33"]
    BB14["Block 14\n0x6a9a34\n0x6a9a47"]
    BB15["Block 15\n0x6a9a48\n0x6a9a5b"]
    BB16["Block 16\n0x6a9a5c\n0x6a9a6b"]
    BB17["Block 17\n0x6a9a6c\n0x6a9a6f"]
    BB18["Block 18\n0x6a9a70\n0x6a9a7b"]
    BB19["Block 19\n0x6a9a7c\n0x6a9a7f"]
    BB20["Block 20\n0x6a9a80\n0x6a9a8b"]
    BB21["Block 21\n0x6a9a8c\n0x6a9a93"]
    BB22["Block 22\n0x6a9a94\n0x6a9abf"]
    BB23["Block 23\n0x6a9ac0\n0x6a9adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB4
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB10
    BB20 -->|"CONDITIONAL JUMP"| BB5
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9868 | 0x6a990b | 41 |
| 1 | 0x6a990c | 0x6a9977 | 27 |
| 2 | 0x6a9978 | 0x6a99ab | 13 |
| 3 | 0x6a99ac | 0x6a99b7 | 3 |
| 4 | 0x6a99b8 | 0x6a99c3 | 3 |
| 5 | 0x6a99c4 | 0x6a99cb | 2 |
| 6 | 0x6a99cc | 0x6a99df | 5 |
| 7 | 0x6a99e0 | 0x6a99ff | 8 |
| 8 | 0x6a9a00 | 0x6a9a07 | 2 |
| 9 | 0x6a9a08 | 0x6a9a13 | 3 |
| 10 | 0x6a9a14 | 0x6a9a1b | 2 |
| 11 | 0x6a9a1c | 0x6a9a27 | 3 |
| 12 | 0x6a9a28 | 0x6a9a2b | 1 |
| 13 | 0x6a9a2c | 0x6a9a33 | 2 |
| 14 | 0x6a9a34 | 0x6a9a47 | 5 |
| 15 | 0x6a9a48 | 0x6a9a5b | 5 |
| 16 | 0x6a9a5c | 0x6a9a6b | 4 |
| 17 | 0x6a9a6c | 0x6a9a6f | 1 |
| 18 | 0x6a9a70 | 0x6a9a7b | 3 |
| 19 | 0x6a9a7c | 0x6a9a7f | 1 |
| 20 | 0x6a9a80 | 0x6a9a8b | 3 |
| 21 | 0x6a9a8c | 0x6a9a93 | 2 |
| 22 | 0x6a9a94 | 0x6a9abf | 11 |
| 23 | 0x6a9ac0 | 0x6a9adf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 6 | 15 |
| 6 | 16 |
| 6 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 18 | 24 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | ped | CPed * |
| parameter | fIntersectionLength | float * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7f3c, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x324a90, 8) |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a7bb8, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightClear["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> GetIsLineOfSightClear
    ComputeClearTarget_caller["ComputeClearTarget"]
    ComputeClearTarget_caller --> GetIsLineOfSightClear
    ComputeEntityBoundingSphere_callee["ComputeEntityBoundingSphere"]
    GetIsLineOfSightClear -->|"call"| ComputeEntityBoundingSphere_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    GetIsLineOfSightClear -->|"call"| NormaliseAndMag_callee
    IntersectRay_callee["IntersectRay"]
    GetIsLineOfSightClear -->|"call"| IntersectRay_callee
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    GetIsLineOfSightClear -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeEntityBoundingBoxPlanesUncached_callee["ComputeEntityBoundingBoxPlanesUncached"]
    GetIsLineOfSightClear -->|"call"| ComputeEntityBoundingBoxPlanesUncached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x32c630` |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x6aa608` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingSphere` | `CPedGeometryAnalyser` | `0x6a7f3c` | `0x6a98c8` | No | No |  |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x6a98ec` | No | Yes | NormaliseAndMag |
| `IntersectRay` | `CColSphere` | `0x324a90` | `0x6a9904` | No | Yes | IntersectRay |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a9928` | No | No |  |
| `ComputeEntityBoundingBoxPlanesUncached` | `CPedGeometryAnalyser` | `0x6a7bb8` | `0x6a9940` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473c8` | — | — | DATA | No | Yes |
| `0x32c63c` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d350` | — | — | INDIRECTION | No | Yes |
| `0x8e4280` | — | — | DATA | No | Yes |
| `0x6aa6dc` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa7e0` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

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

