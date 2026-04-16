# Function: `ComputeEntityBoundingSphere`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7f3c` |
| **Signature** | `void ComputeEntityBoundingSphere(CPed * ped, CEntity * entity, CColSphere * sphere)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x6a7f3c` .. `0x6a809f` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:718
DWARF DIE: d98719
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7f3c
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingSphere(CPed * ped, CEntity * entity, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * TYPE: CPed * | CPed
 * TYPE: CColSphere * | CColSphere
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CVector[4] | CVector[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:718
   DWARF DIE: d98719
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingSphere(CPed *ped,CEntity *entity,CColSphere *sphere)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fHeight;
  undefined8 uVar8;
  RwV3d local_b0;
  CVector local_a0 [2];
  ulonglong local_88;
  float local_80;
  ulonglong local_7c;
  float local_74;
  CVector local_70 [4];
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: CVector vCentre@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  ComputeEntityBoundingBoxCornersUncached((pCVar1->m_translate).super_RwV3d.z,entity,local_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxCentre(float fHeight, CEntity *
                       entity, CVector * vCentre)
                       Begin: inline void ComputeEntityBoundingBoxCentreUncachedAll(float fHeight,
                       CEntity * entity, CVector * vCentre)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +64]
                       Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fHeight = (pCVar2->m_translate).super_RwV3d.z;
  ComputeEntityBoundingBoxCornersUncached(fHeight,entity,local_70);
                    /* Begin: inline void ComputeEntityBoundingBoxCentreUncached(float fHeight,
                       CVector * corners, CVector * vCentre) */
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fRadiusSquared@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar8 = NEON_fmov(0x3e800000,4);
  local_b0.x = ((float)local_70[0].super_RwV3d._0_8_ + 0.0 + (float)local_70[1].super_RwV3d._0_8_ +
                (float)local_70[2].super_RwV3d._0_8_ + (float)local_70[3].super_RwV3d._0_8_) *
               (float)uVar8;
  local_b0.y = (SUB84(local_70[0].super_RwV3d._0_8_,4) + 0.0 +
                SUB84(local_70[1].super_RwV3d._0_8_,4) + SUB84(local_70[2].super_RwV3d._0_8_,4) +
               SUB84(local_70[3].super_RwV3d._0_8_,4)) * (float)((ulong)uVar8 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = (float)local_88 - local_b0.x;
  fVar7 = (float)((ulong)local_88 >> 0x20) - local_b0.y;
  fVar4 = (float)local_7c - local_b0.x;
  fVar5 = (float)((ulong)local_7c >> 0x20) - local_b0.y;
  fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + (local_80 - fHeight) * (local_80 - fHeight);
  fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + (local_74 - fHeight) * (local_74 - fHeight);
  if (fVar4 <= fVar6) {
    fVar4 = fVar6;
  }
  local_b0.z = fHeight;
  CColSphere::Set(sphere,SQRT(fVar4) * 1.1,(CVector *)&local_b0,'\0','\0',0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7f3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6a7f58` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a7f58` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a7f58` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a7f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a7f5c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a7f5c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a7f5c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a7f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a7f64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a7f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a7f6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6a7f70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6a7f70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017f, 8), (unique, 0x10000187, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a7f70` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x6a7f70` | **COPY** | `(unique, 0x10000187, 8)` | `(unique, 0x1000019b, 8)` | Direct copy/assignment of a value |
| 17 | `0x6a7f70` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6a7f74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6a7f74` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a7f74` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a7f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a7f80` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 23 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a7f80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6a7f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6a7f84` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a7f84` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a7f84` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a7f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a7f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a7f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a7f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6a7f98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6a7f98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016f, 8), (unique, 0x10000177, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6a7f98` | **COPY** | `(unique, 0x1000016f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x6a7f98` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x100001a3, 8)` | Direct copy/assignment of a value |
| 43 | `0x6a7f98` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x6a7f9c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6a7f9c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a7f9c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a7f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a7fa4` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5100, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 49 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6a7fa4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6a7fbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 58 | `0x6a7fbc` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Floating-point addition |
| 59 | `0x6a7fbc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x6a7fbc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x6a7fc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 62 | `0x6a7fc0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point addition |
| 63 | `0x6a7fc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x6a7fc0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x6a7fc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 66 | `0x6a7fc8` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5064, 4)` | Floating-point addition |
| 67 | `0x6a7fc8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x6a7fc8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6a7fd4` | **CALLOTHER** | `(register, 0x5200, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x6a7fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 71 | `0x6a7fd8` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5084, 4)` | Floating-point addition |
| 72 | `0x6a7fd8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x6a7fd8` | **SUBPIECE** | `(register, 0x5084, 4)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6a7fe4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 75 | `0x6a7fe4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 76 | `0x6a7fe4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 77 | `0x6a7fe4` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x6a7fe4` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x10000157, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x6a7fe4` | **INT_RIGHT** | `(unique, 0x10000157, 8)` | `(unique, 0x100001ab, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x6a7fe4` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 81 | `0x6a8004` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 82 | `0x6a8004` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 83 | `0x6a8004` | **SUBPIECE** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x6a8004` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000015f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x6a8004` | **INT_RIGHT** | `(unique, 0x1000015f, 8)` | `(unique, 0x100001b3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x6a8004` | **CAST** | `(unique, 0x100001b3, 8)` | `(stack, 0xffffffffffffff78, 8)` | Type cast without changing bit representation |
| 87 | `0x6a8018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 88 | `0x6a8018` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5204, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 89 | `0x6a8018` | **SUBPIECE** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x6a8018` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x10000167, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x6a8018` | **INT_RIGHT** | `(unique, 0x10000167, 8)` | `(unique, 0x100001bb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x6a8018` | **CAST** | `(unique, 0x100001bb, 8)` | `(stack, 0xffffffffffffff84, 8)` | Type cast without changing bit representation |
| 93 | `0x6a8024` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 94 | `0x6a8024` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 95 | `0x6a802c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 96 | `0x6a8034` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5084, 4)` | Floating-point addition |
| 97 | `0x6a8040` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x6a8040` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 99 | `0x6a8044` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 100 | `0x6a8048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 101 | `0x6a8048` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x6a8054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 103 | `0x6a805c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x6a805c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x6a8060` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 106 | `0x6a8060` | **CBRANCH** | `` | `(ram, 0x6a8064, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6a8060` | **COPY** | `(unique, 0x1000018f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 108 | `0x6a8060` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 109 | `0x6a8064` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 110 | `0x6a8064` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6a8068` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 112 | `0x6a8084` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4010, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 113 | `0x6a8084` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x5000, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6a8084` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000197, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6a8084` | **COPY** | `(unique, 0x10000197, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 116 | `0x6a8084` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 117 | `0x6a809c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 968 | 976 | 8 |
| sphere | (register, 0x4010, 8) | ? | — | 389 | 389 | 0 |
| entity | (register, 0x4008, 8) | ? | — | 76 | 118 | 42 |
| uVar8 | (register, 0x5200, 8) | ? | — | 177 | 1015 | 838 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1001 | 1008 | 7 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 433 | 980 | 547 |
| pCVar2 | (unique, 0x1000016f, 8) | ? | — | 433 | 1006 | 573 |
| pCVar2 | (unique, 0x10000177, 8) | ? | — | 433 | 1007 | 574 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 434 | 974 | 540 |
| pCVar1 | (unique, 0x1000017f, 8) | ? | — | 434 | 1008 | 574 |
| pCVar1 | (unique, 0x10000187, 8) | ? | — | 434 | 1009 | 575 |
| fVar4 | (unique, 0x1000018f, 4) | ? | — | 897 | 1010 | 113 |
| fVar4 | (unique, 0x10000193, 4) | ? | — | 897 | 1011 | 114 |
| fVar4 | (register, 0x5000, 4) | ? | — | 367 | 897 | 530 |
| fVar4 | (register, 0x5000, 4) | ? | — | 354 | 1010 | 656 |
| fVar4 | (register, 0x5000, 4) | ? | — | 258 | 306 | 48 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 30 | 973 | 943 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 78 | 979 | 901 |
| fVar6 | (register, 0x5080, 4) | ? | — | 236 | 270 | 34 |
| fVar6 | (register, 0x5080, 4) | ? | — | 317 | 1011 | 694 |
| fVar5 | (register, 0x5004, 4) | ? | — | 259 | 307 | 48 |
| fHeight | (register, 0x5100, 4) | ? | — | 109 | 1012 | 903 |
| fVar7 | (register, 0x5084, 4) | ? | — | 237 | 271 | 34 |
| local_b0 | (register, 0x5000, 8) | ? | — | 563 | 908 | 345 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 908 | 908 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 918 | 918 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 918 | 919 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 745 | 1016 | 271 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 927 | 927 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 927 | 928 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 311 | 928 | 617 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 930 | 930 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 930 | 931 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 492 | 931 | 439 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 921 | 921 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 921 | 922 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 281 | 922 | 641 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 924 | 924 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 924 | 925 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 847 | 1017 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| sphere | CColSphere * | 1 |
| entity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6a7f98 | PTRSUB@0x6a7f9c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a7f70 | PTRSUB@0x6a7f74 |
| fVar4 | (register, 0x5000, 4) | 0x6a8064 | FLOAT_SQRT@0x6a8064 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 90

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7f3c | — |
| block_1 | BlockNode | B1 | 0x6a7f70 | — |
| block_2 | BlockNode | B2 | 0x6a7f70 | — |
| block_3 | BlockNode | B3 | 0x6a7f98 | — |
| block_4 | BlockNode | B4 | 0x6a7f98 | — |
| block_5 | BlockNode | B5 | 0x6a8060 | — |
| block_6 | BlockNode | B6 | 0x6a8064 | — |
| stmt_0 | StmtNode | assignment | 0x6a7f3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a7f58 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7f58 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7f58 | 3 |
| expr_7 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a7f58 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a7f58 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a7f5c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a7f5c | 7 |
| expr_15 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7f5c | 8 |
| expr_17 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7f5c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a7f64 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a7f68 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a7f6c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a7f70 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a7f70 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7f70 | 15 |
| expr_31 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a7f70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a7f70 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6a7f74 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a7f74 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a7f74 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a7f74 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6a7f80 | 22 |
| expr_45 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_46 | StmtNode | assignment | 0x6a7f80 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a7f80 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a7f80 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a7f80 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7f80 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a7f80 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7f80 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a7f80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6a7f84 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a7f84 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7f84 | 33 |
| expr_67 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7f84 | 34 |
| expr_69 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a7f84 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a7f88 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7f90 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7f94 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6a7f98 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a7f98 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7f98 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a7f98 | 42 |
| expr_85 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7f98 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6a7f9c | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a7f9c | 45 |
| expr_91 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a7f9c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a7f9c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6a7fa4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5100, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_98 | StmtNode | assignment | 0x6a7fa4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7fa4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7fa4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a7fa4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7fa4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a7fa4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a7fa4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7fa4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7fbc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7fbc | 58 |
| expr_117 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7fbc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7fbc | 60 |
| expr_121 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7fc0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a7fc0 | 62 |
| expr_125 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a7fc0 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff9c, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7fc0 | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffff9c, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7fc8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7fc8 | 66 |
| expr_133 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5064, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7fc8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7fc8 | 68 |
| expr_137 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | call | 0x6a7fd4 | 69 |
| expr_139 | ExprNode | (register, 0x5200, 8) (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a7fd8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a7fd8 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5084, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7fd8 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffb4, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a7fd8 | 73 |
| expr_147 | ExprNode | (register, 0x5084, 4) (stack, 0xffffffffffffffb4, 8), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a7fe4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a7fe4 | 75 |
| expr_151 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5204, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a7fe4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a7fe4 | 77 |
| expr_155 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a7fe4 | 78 |
| expr_157 | ExprNode | (register, 0x5204, 4) (unique, 0x10000157, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a7fe4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100001ab, 8), (const, 0x20, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a7fe4 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ab, 8) (register, 0x5200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a8004 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a8004 | 82 |
| expr_165 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5004, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a8004 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a8004 | 84 |
| expr_169 | ExprNode | (register, 0x5084, 4) (unique, 0x1000015f, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a8004 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100001b3, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a8004 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b3, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a8018 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a8018 | 88 |
| expr_177 | ExprNode | (register, 0x5004, 4) (register, 0x5204, 4), (register, 0x5004, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a8018 | 89 |
| expr_179 | ExprNode | (register, 0x5200, 4) (stack, 0xffffffffffffff84, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a8018 | 90 |
| expr_181 | ExprNode | (register, 0x5204, 4) (unique, 0x10000167, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a8018 | 91 |
| expr_183 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100001bb, 8), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a8018 | 92 |
| expr_185 | ExprNode | (unique, 0x100001bb, 8) (stack, 0xffffffffffffff84, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a8024 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a8024 | 94 |
| expr_189 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a802c | 95 |
| expr_191 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a8034 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5084, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a8040 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a8040 | 98 |
| expr_197 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a8044 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff8c, 4), (register, 0x5100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a8048 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a8048 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a8054 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a805c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a805c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a8060 | 105 |
| expr_211 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6a8060 | 106 |
| expr_213 | ExprNode | None (ram, 0x6a8064, 1), (unique, 0x177b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a8060 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018f, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a8060 | 108 |
| expr_217 | ExprNode | (unique, 0x10000193, 4) (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a8064 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a8064 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x1000018f, 4), (unique, 0x10000193, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a8068 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_224 | StmtNode | call | 0x6a8084 | 112 |
| expr_225 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4010, 8), (register, 0x5000, 4), (uniqu... | — | — |
| stmt_226 | StmtNode | assignment | 0x6a8084 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x5000, 8), (const, 0x185, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a8084 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000197, 4), (const, 0x185, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a8084 | 115 |
| expr_231 | ExprNode | (unique, 0x10000197, 4) (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a8084 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c3, 8) (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | return | 0x6a809c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7f3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x6a7f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6a7f58 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a7f58 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a7f58 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a7f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6a7f5c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a7f5c | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a7f5c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a7f5c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6a7f64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 11 | 0x6a7f68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6a7f6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a7f70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6a7f70 | (unique, 0x3b500, 8) = phi((unique, 0x1000017f, 8), (unique, 0x10000187, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | inferred |
| 15 | 0x6a7f70 | (unique, 0x1000017f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017f, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6a7f70 | (unique, 0x10000187, 8) = copy((unique, 0x1000019b, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000019b, 8) | inferred |
| 17 | 0x6a7f70 | (unique, 0x1000019b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019b, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6a7f74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6a7f74 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a7f74 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a7f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a7f80 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (... | inferred |
| 23 | 0x6a7f80 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x6a7f80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4c, 4) | inferred |
| 25 | 0x6a7f80 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x4c, 4) | inferred |
| 26 | 0x6a7f80 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4) | inferred |
| 27 | 0x6a7f80 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4c, 4) | inferred |
| 28 | 0x6a7f80 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x4c, 4) | inferred |
| 29 | 0x6a7f80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4) | inferred |
| 30 | 0x6a7f80 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x6a7f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6a7f84 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a7f84 | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a7f84 | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6a7f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6a7f88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 37 | 0x6a7f90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x6a7f94 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6a7f98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6a7f98 | (unique, 0x3b500, 8) = phi((unique, 0x1000016f, 8), (unique, 0x10000177, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | inferred |
| 41 | 0x6a7f98 | (unique, 0x1000016f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6a7f98 | (unique, 0x10000177, 8) = copy((unique, 0x100001a3, 8)) | (unique, 0x10000177, 8) | (unique, 0x100001a3, 8) | inferred |
| 43 | 0x6a7f98 | (unique, 0x100001a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6a7f9c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6a7f9c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a7f9c | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a7f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6a7fa4 | (ram, 0x6a7554, 8)((register, 0x5100, 4), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5100, 4), (register, 0x4008, 8), (... | inferred |
| 49 | 0x6a7fa4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x76, 4) | inferred |
| 50 | 0x6a7fa4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x76, 4) | inferred |
| 51 | 0x6a7fa4 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x76, 4) | inferred |
| 52 | 0x6a7fa4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x76, 4) | inferred |
| 53 | 0x6a7fa4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | inferred |
| 54 | 0x6a7fa4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x76, 4) | inferred |
| 55 | 0x6a7fa4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | inferred |
| 56 | 0x6a7fa4 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x76, 4) | inferred |
| 57 | 0x6a7fbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x6a7fbc | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (const, 0x0, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x0, 4) | inferred |
| 59 | 0x6a7fbc | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 60 | 0x6a7fbc | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 61 | 0x6a7fc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x6a7fc0 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 63 | 0x6a7fc0 | (register, 0x5040, 4) = subpiece((stack, 0xffffffffffffff9c, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff9c, 8), (const, 0x0, 4) | inferred |
| 64 | 0x6a7fc0 | (register, 0x5044, 4) = subpiece((stack, 0xffffffffffffff9c, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffff9c, 8), (const, 0x4, 4) | inferred |
| 65 | 0x6a7fc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x6a7fc8 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x5064, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5064, 4) | inferred |
| 67 | 0x6a7fc8 | (register, 0x5060, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6a7fc8 | (register, 0x5064, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 69 | 0x6a7fd4 | (register, 0x5200, 8) = (const, 0xae, 4)((const, 0x3e800000, 4), (const, 0x4, 1)) | (register, 0x5200, 8) | (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | inferred |
| 70 | 0x6a7fd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x6a7fd8 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5084, 4) | inferred |
| 72 | 0x6a7fd8 | (register, 0x5080, 4) = subpiece((stack, 0xffffffffffffffb4, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffb4, 8), (const, 0x0, 4) | inferred |
| 73 | 0x6a7fd8 | (register, 0x5084, 4) = subpiece((stack, 0xffffffffffffffb4, 8), (const, 0x4, 4)) | (register, 0x5084, 4) | (stack, 0xffffffffffffffb4, 8), (const, 0x4, 4) | inferred |
| 74 | 0x6a7fe4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 75 | 0x6a7fe4 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5204, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5204, 4) | inferred |
| 76 | 0x6a7fe4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x6a7fe4 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 78 | 0x6a7fe4 | (register, 0x5204, 4) = subpiece((unique, 0x10000157, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x10000157, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6a7fe4 | (unique, 0x10000157, 8) = int_right((unique, 0x100001ab, 8), (const, 0x20, 4)) | (unique, 0x10000157, 8) | (unique, 0x100001ab, 8), (const, 0x20, 4) | inferred |
| 80 | 0x6a7fe4 | (unique, 0x100001ab, 8) = cast((register, 0x5200, 8)) | (unique, 0x100001ab, 8) | (register, 0x5200, 8) | inferred |
| 81 | 0x6a8004 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x6a8004 | (register, 0x5084, 4) = float_sub((register, 0x5084, 4), (register, 0x5004, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5004, 4) | inferred |
| 83 | 0x6a8004 | (register, 0x5080, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 84 | 0x6a8004 | (register, 0x5084, 4) = subpiece((unique, 0x1000015f, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000015f, 8), (const, 0x0, 4) | inferred |
| 85 | 0x6a8004 | (unique, 0x1000015f, 8) = int_right((unique, 0x100001b3, 8), (const, 0x20, 4)) | (unique, 0x1000015f, 8) | (unique, 0x100001b3, 8), (const, 0x20, 4) | inferred |
| 86 | 0x6a8004 | (unique, 0x100001b3, 8) = cast((stack, 0xffffffffffffff78, 8)) | (unique, 0x100001b3, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 87 | 0x6a8018 | (register, 0x5000, 4) = float_sub((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x6a8018 | (register, 0x5004, 4) = float_sub((register, 0x5204, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5204, 4), (register, 0x5004, 4) | inferred |
| 89 | 0x6a8018 | (register, 0x5200, 4) = subpiece((stack, 0xffffffffffffff84, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff84, 8), (const, 0x0, 4) | inferred |
| 90 | 0x6a8018 | (register, 0x5204, 4) = subpiece((unique, 0x10000167, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x10000167, 8), (const, 0x0, 4) | inferred |
| 91 | 0x6a8018 | (unique, 0x10000167, 8) = int_right((unique, 0x100001bb, 8), (const, 0x20, 4)) | (unique, 0x10000167, 8) | (unique, 0x100001bb, 8), (const, 0x20, 4) | inferred |
| 92 | 0x6a8018 | (unique, 0x100001bb, 8) = cast((stack, 0xffffffffffffff84, 8)) | (unique, 0x100001bb, 8) | (stack, 0xffffffffffffff84, 8) | inferred |
| 93 | 0x6a8024 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x6a8024 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 95 | 0x6a802c | (register, 0x50e0, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5100, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5100, 4) | inferred |
| 96 | 0x6a8034 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5084, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5084, 4) | inferred |
| 97 | 0x6a8040 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x6a8040 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 99 | 0x6a8044 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff8c, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x5100, 4) | inferred |
| 100 | 0x6a8048 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 101 | 0x6a8048 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x6a8054 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 103 | 0x6a805c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x6a805c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x6a8060 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x6a8060 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a8064, 1) |  | (ram, 0x6a8064, 1), (unique, 0x177b00, 1) | inferred |
| 107 | 0x6a8060 | (unique, 0x1000018f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000018f, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x6a8060 | (unique, 0x10000193, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000193, 4) | (register, 0x5080, 4) | inferred |
| 109 | 0x6a8064 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x6a8064 | (register, 0x5000, 4) = phi((unique, 0x1000018f, 4), (unique, 0x10000193, 4)) | (register, 0x5000, 4) | (unique, 0x1000018f, 4), (unique, 0x10000193, 4) | inferred |
| 111 | 0x6a8068 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 112 | 0x6a8084 | (ram, 0x32b450, 8)((register, 0x4010, 8), (register, 0x5000, 4), (unique, 0x100001c3, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4010, 8), (register, 0x5000, 4), (... | inferred |
| 113 | 0x6a8084 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x5000, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x5000, 8), (const, 0x185, 4) | inferred |
| 114 | 0x6a8084 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000197, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000197, 4), (const, 0x185, 4) | inferred |
| 115 | 0x6a8084 | (unique, 0x10000197, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000197, 4) | (register, 0x5100, 4) | inferred |
| 116 | 0x6a8084 | (unique, 0x100001c3, 8) = cast((register, 0x8, 8)) | (unique, 0x100001c3, 8) | (register, 0x8, 8) | inferred |
| 117 | 0x6a809c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7f3c\n0x6a7f70"]
    BB1["Block 1\n0x6a7f70\n0x6a7f70"]
    BB2["Block 2\n0x6a7f70\n0x6a7f98"]
    BB3["Block 3\n0x6a7f98\n0x6a7f98"]
    BB4["Block 4\n0x6a7f98\n0x6a8060"]
    BB5["Block 5\n0x6a8060\n0x6a8060"]
    BB6["Block 6\n0x6a8064\n0x6a809c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7f3c | 0x6a7f70 | 0 | 2 |
| 1 | 0x6a7f70 | 0x6a7f70 | 1 | 1 |
| 2 | 0x6a7f70 | 0x6a7f98 | 2 | 2 |
| 3 | 0x6a7f98 | 0x6a7f98 | 1 | 1 |
| 4 | 0x6a7f98 | 0x6a8060 | 2 | 2 |
| 5 | 0x6a8060 | 0x6a8060 | 1 | 1 |
| 6 | 0x6a8064 | 0x6a809c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7f3c\n0x6a809f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7f3c | 0x6a809f | 89 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | sphere | CColSphere * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x32b450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingSphere["ComputeEntityBoundingSphere"]
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> ComputeEntityBoundingSphere
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> ComputeEntityBoundingSphere
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingSphere -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingSphere -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    None_callee[""]
    ComputeEntityBoundingSphere -->|"call"| None_callee
    Set_callee["Set"]
    ComputeEntityBoundingSphere -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a7f80` | No | No |  |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a7fa4` | No | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6a7fd4` | No | No |  |
| `Set` | `CColSphere` | `0x32b450` | `0x6a8084` | No | Yes | Set |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d318` | — | — | INDIRECTION | No | Yes |
| `0x8e4178` | — | — | DATA | No | Yes |
| `0x6a894c` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a98c8` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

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

