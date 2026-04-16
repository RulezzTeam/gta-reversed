# Function: `LiesInsideBoundingBox`

> **Qualified Name:** `CPedGeometryAnalyser::LiesInsideBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa9e0` |
| **Signature** | `bool LiesInsideBoundingBox(CPed * ped, CVector * vPos, CEntity * entity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6aa9e0` .. `0x6aab3b` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:2146
DWARF DIE: d9f60f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa9e0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool LiesInsideBoundingBox(CPed * ped, CVector * vPos, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanesUncached @ 0x6a7bb8 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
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
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:2146
   DWARF DIE: d9f60f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::LiesInsideBoundingBox(CPed *ped,CVector *vPos,CEntity *entity)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fHeight;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  CVector local_80;
  float local_74;
  float fStack_70;
  float local_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  CVector aCStack_50 [4];
  
                    /* Unresolved local var: float fRadius@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (entity->super_CPlaceable).m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  pCVar1 = &(entity->super_CPlaceable).m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  uVar4 = (vPos->super_RwV3d).y;
  uVar6 = (vPos->super_RwV3d).z;
  uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar3 = (vPos->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
  fVar8 = (CModelInfo::ms_modelInfoPtrs[entity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
          m_sphereBound.m_fRadius;
  fVar5 = (float)uVar4 - (float)uVar9;
  fVar7 = (float)uVar6 - (float)((ulong)uVar9 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar5 * fVar5 + fVar3 * fVar3 + fVar7 * fVar7 < fVar8 * fVar8) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] ds@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int i@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity *
                       entity, CVector * out_normals, float * out_ds)
                       Begin: inline void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight,
                       CEntity * entity, CVector * out_normals, float * out_ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +64] */
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar2->tx;
    }
    ComputeEntityBoundingBoxCornersUncached((pCVar1->m_translate).super_RwV3d.z,entity,aCStack_50);
    ComputeEntityBoundingBoxPlanesUncached(fHeight,aCStack_50,&local_80,&local_90);
    fVar3 = (vPos->super_RwV3d).x;
    fVar5 = (vPos->super_RwV3d).y;
                    /* Begin: lexical_block_4_2
                       Unresolved local var: float f@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar7 = (vPos->super_RwV3d).z;
    if ((((local_90 +
           fVar5 * local_80.super_RwV3d.y + local_80.super_RwV3d.x * fVar3 +
           local_80.super_RwV3d.z * fVar7 < 0.0) ||
         (local_8c + fVar5 * fStack_70 + local_74 * fVar3 + local_6c * fVar7 < 0.0)) ||
        (local_88 + fVar5 * fStack_64 + local_68 * fVar3 + local_60 * fVar7 < 0.0)) ||
       (local_84 + fVar5 * fStack_58 + local_5c * fVar3 + local_54 * fVar7 < 0.0)) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa9e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6aa9f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x6aa9f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6aa9f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aa9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6aa9f8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6aa9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6aaa04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 8 | `0x6aaa04` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aaa04` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aaa08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6aaa0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x6aaa0c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6aaa0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6aaa10` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6aaa10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6aaa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6aaa18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6aaa18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026a, 8), (unique, 0x10000272, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6aaa18` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x6aaa18` | **COPY** | `(unique, 0x10000272, 8)` | `(unique, 0x1000027a, 8)` | Direct copy/assignment of a value |
| 21 | `0x6aaa18` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x6aaa1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 23 | `0x6aaa1c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6aaa1c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6aaa1c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6aaa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6aaa20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6aaa24` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6aaa24` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6aaa24` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aaa24` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6aaa24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 33 | `0x6aaa24` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 34 | `0x6aaa28` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 35 | `0x6aaa28` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aaa28` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6aaa28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6aaa28` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 39 | `0x6aaa2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x6aaa30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6aaa30` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6aaa30` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000175, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6aaa30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6aaa34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000028a, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 45 | `0x6aaa34` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000296, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 46 | `0x6aaa34` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x6aaa34` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000252, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x6aaa34` | **INT_RIGHT** | `(unique, 0x10000252, 8)` | `(unique, 0x1000028e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x6aaa34` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 50 | `0x6aaa34` | **CAST** | `(unique, 0x1000028e, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 51 | `0x6aaa34` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 52 | `0x6aaa38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x6aaa38` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 54 | `0x6aaa3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 55 | `0x6aaa3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x6aaa44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 57 | `0x6aaa48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x6aaa4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 59 | `0x6aaa50` | **CBRANCH** | `` | `(ram, 0x6aab28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6aaa54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6aaa54` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6aaa54` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6aaa54` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6aaa54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6aaa58` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6aaa58` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6aaa58` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6aaa58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6aaa5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6aaa64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6aaa68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6aaa6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6aaa6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6aaa6c` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x6aaa6c` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x1000029a, 8)` | Direct copy/assignment of a value |
| 76 | `0x6aaa6c` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x6aaa70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x6aaa70` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6aaa70` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6aaa70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6aaa74` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (un...` | Direct function call |
| 82 | `0x6aaa74` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6aaa74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6aaa78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6aaa7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6aaa84` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 102 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6aaa84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6aaa88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 119 | `0x6aaa88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x6aaa88` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6aaa88` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6aaa88` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6aaa88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6aaa90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x6aaa90` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6aaa90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6aaa9c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 128 | `0x6aaaa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x6aaaa0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x6aaaa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 131 | `0x6aaaa4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x6aaaa8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)` | Floating-point addition |
| 133 | `0x6aaaac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 134 | `0x6aaab0` | **CBRANCH** | `` | `(ram, 0x6aab20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6aaac0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 136 | `0x6aaac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x6aaac4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x6aaac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 139 | `0x6aaac8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x6aaacc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5060, 4)` | Floating-point addition |
| 141 | `0x6aaad0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 142 | `0x6aaad4` | **CBRANCH** | `` | `(ram, 0x6aab20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6aaae4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| 144 | `0x6aaae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x6aaae8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x6aaaec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 147 | `0x6aaaec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x6aaaf0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5060, 4)` | Floating-point addition |
| 149 | `0x6aaaf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 150 | `0x6aaaf8` | **CBRANCH** | `` | `(ram, 0x6aab20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6aab08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 152 | `0x6aab0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x6aab0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x6aab10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 155 | `0x6aab10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x6aab14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 157 | `0x6aab18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 158 | `0x6aab1c` | **CBRANCH** | `` | `(ram, 0x6aab28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6aab38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 160 | `0x6aab38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x6aab38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x6aab38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 937 | 937 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 937 | 938 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 301 | 938 | 637 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 495 | 1037 | 542 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 492 | 1045 | 553 |
| pCVar1 | (unique, 0x1000025a, 8) | ? | — | 492 | 1101 | 609 |
| pCVar1 | (unique, 0x10000262, 8) | ? | — | 492 | 1102 | 610 |
| pCVar1 | (unique, 0x1000026a, 8) | ? | — | 495 | 1103 | 608 |
| pCVar1 | (unique, 0x10000272, 8) | ? | — | 495 | 1104 | 609 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 941 | 941 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 941 | 942 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 354 | 942 | 588 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 135 | 1044 | 909 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 21 | 1033 | 1012 |
| fVar3 | (register, 0x5000, 4) | ? | — | 82 | 103 | 21 |
| fVar3 | (register, 0x5000, 4) | ? | — | 198 | 403 | 205 |
| fHeight | (register, 0x5000, 4) | ? | — | 196 | 592 | 396 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 933 | 933 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 933 | 934 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 248 | 934 | 686 |
| uVar4 | (register, 0x5020, 4) | ? | — | 1098 | 1107 | 9 |
| fVar5 | (register, 0x5020, 4) | ? | — | 93 | 98 | 5 |
| fVar5 | (register, 0x5020, 4) | ? | — | 204 | 398 | 194 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 961 | 961 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 961 | 962 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 297 | 962 | 665 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 945 | 945 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 945 | 946 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 407 | 946 | 539 |
| ped | (register, 0x4000, 8) | ? | — | 1039 | 1041 | 2 |
| uVar6 | (register, 0x5024, 4) | ? | — | 1099 | 1109 | 10 |
| fVar7 | (register, 0x5024, 4) | ? | — | 94 | 99 | 5 |
| fVar7 | (register, 0x5040, 4) | ? | — | 222 | 405 | 183 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 949 | 949 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 949 | 950 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 244 | 950 | 706 |
| entity | (register, 0x4010, 8) | ? | — | 179 | 1031 | 852 |
| fVar8 | (register, 0x5040, 4) | ? | — | 88 | 115 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 981 | 981 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 981 | 982 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 352 | 982 | 630 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 985 | 985 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 985 | 986 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 403 | 986 | 583 |
| uVar9 | (register, 0x5060, 8) | ? | — | 78 | 1108 | 1030 |
| vPos | (register, 0x4008, 8) | ? | — | 1029 | 1095 | 66 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 969 | 969 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 969 | 970 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 299 | 970 | 671 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 973 | 973 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 973 | 974 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 350 | 974 | 624 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 993 | 993 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 993 | 994 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 405 | 994 | 589 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 965 | 965 | 0 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 965 | 966 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 292 | 966 | 674 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 977 | 977 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 977 | 978 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 345 | 978 | 633 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 989 | 989 | 0 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 989 | 990 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 398 | 990 | 592 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| entity | CEntity * | 1 |
| vPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aaa18 | PTRSUB@0x6aaa1c, PTRSUB@0x6aaa28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aaa6c | PTRSUB@0x6aaa70 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 137

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa9e0 | — |
| block_1 | BlockNode | B1 | 0x6aaa18 | — |
| block_2 | BlockNode | B2 | 0x6aaa18 | — |
| block_3 | BlockNode | B3 | 0x6aaa54 | — |
| block_4 | BlockNode | B4 | 0x6aaa6c | — |
| block_5 | BlockNode | B5 | 0x6aaa6c | — |
| block_6 | BlockNode | B6 | 0x6aaab4 | — |
| block_7 | BlockNode | B7 | 0x6aaad8 | — |
| block_8 | BlockNode | B8 | 0x6aaafc | — |
| block_9 | BlockNode | B9 | 0x6aab20 | — |
| block_10 | BlockNode | B10 | 0x6aab28 | — |
| stmt_0 | StmtNode | assignment | 0x6aa9e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6aa9f4 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa9f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aa9f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6aa9f8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aa9f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aa9f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6aaa04 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aaa04 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aaa04 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aaa08 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6aaa0c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aaa0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aaa0c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x6aaa10 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aaa10 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aaa14 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6aaa18 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aaa18 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aaa18 | 19 |
| expr_39 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aaa18 | 20 |
| expr_41 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aaa18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6aaa1c | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aaa1c | 23 |
| expr_47 | ExprNode | (unique, 0x10000095, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aaa1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aaa1c | 25 |
| expr_51 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6aaa20 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aaa20 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aaa24 | 28 |
| expr_57 | ExprNode | (unique, 0x10000232, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aaa24 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aaa24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aaa24 | 31 |
| expr_63 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6aaa24 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6aaa24 | 33 |
| expr_67 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6aaa28 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aaa28 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aaa28 | 36 |
| expr_73 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aaa28 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aaa28 | 38 |
| expr_77 | ExprNode | (unique, 0x10000282, 8) (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6aaa2c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6aaa30 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aaa30 | 41 |
| expr_83 | ExprNode | (unique, 0x10000175, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aaa30 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000175, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6aaa30 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aaa34 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x1000028a, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6aaa34 | 45 |
| expr_91 | ExprNode | (register, 0x5024, 4) (unique, 0x10000296, 4), (register, 0x5064, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aaa34 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aaa34 | 47 |
| expr_95 | ExprNode | (register, 0x5064, 4) (unique, 0x10000252, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aaa34 | 48 |
| expr_97 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000028e, 8), (const, 0x20, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aaa34 | 49 |
| expr_99 | ExprNode | (unique, 0x1000028a, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aaa34 | 50 |
| expr_101 | ExprNode | (unique, 0x1000028e, 8) (register, 0x5060, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aaa34 | 51 |
| expr_103 | ExprNode | (unique, 0x10000296, 4) (register, 0x5024, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aaa38 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aaa38 | 53 |
| expr_107 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aaa3c | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aaa3c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aaa44 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aaa48 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aaa4c | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6aaa50 | 59 |
| expr_119 | ExprNode | None (ram, 0x6aab28, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6aaa54 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aaa54 | 61 |
| expr_123 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aaa54 | 62 |
| expr_125 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aaa54 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6aaa54 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f2, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6aaa58 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aaa58 | 66 |
| expr_133 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aaa58 | 67 |
| expr_135 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aaa58 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6aaa5c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aaa64 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aaa68 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6aaa6c | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aaa6c | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aaa6c | 74 |
| expr_149 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aaa6c | 75 |
| expr_151 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aaa6c | 76 |
| expr_153 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6aaa70 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aaa70 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6aaa70 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6aaa70 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6aaa74 | 81 |
| expr_163 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_164 | StmtNode | assignment | 0x6aaa74 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aaa74 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aaa74 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aaa74 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aaa74 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aaa74 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aaa74 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6aaa74 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6aaa74 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6aaa74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6aaa74 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aaa74 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aaa74 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aaa74 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aaa74 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6aaa74 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aaa74 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6aaa78 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aaa7c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6aaa84 | 101 |
| expr_203 | ExprNode | None (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique... | — | — |
| stmt_204 | StmtNode | assignment | 0x6aaa84 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aaa84 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6aaa84 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aaa84 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xc4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6aaa84 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aaa84 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aaa84 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aaa84 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6aaa84 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6aaa84 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aaa84 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6aaa84 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aaa84 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6aaa84 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6aaa84 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6aaa84 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc4, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6aaa88 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6aaa88 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6aaa88 | 120 |
| expr_241 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6aaa88 | 121 |
| expr_243 | ExprNode | (unique, 0x10000115, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6aaa88 | 122 |
| expr_245 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6aaa88 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6aaa90 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6aaa90 | 125 |
| expr_251 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6aaa90 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6aaa9c | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6aaaa0 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6aaaa0 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6aaaa4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6aaaa4 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6aaaa8 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6aaaac | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6aaab0 | 134 |
| expr_269 | ExprNode | None (ram, 0x6aab20, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6aaac0 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6aaac4 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6aaac4 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6aaac8 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6aaac8 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6aaacc | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6aaad0 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6aaad4 | 142 |
| expr_285 | ExprNode | None (ram, 0x6aab20, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6aaae4 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6aaae8 | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6aaae8 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6aaaec | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6aaaec | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6aaaf0 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6aaaf4 | 149 |
| expr_299 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6aaaf8 | 150 |
| expr_301 | ExprNode | None (ram, 0x6aab20, 1), (register, 0x100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6aab08 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6aab0c | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6aab0c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6aab10 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6aab10 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6aab14 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6aab18 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6aab1c | 158 |
| expr_317 | ExprNode | None (ram, 0x6aab28, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | return | 0x6aab38 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6aab38 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6aab38 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | return | 0x6aab38 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa9e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6aa9f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x6aa9f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x6aa9f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x32, 8) | inferred |
| 4 | 0x6aa9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6aa9f8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6aa9f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6aaa04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 8 | 0x6aaa04 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6aaa04 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6aaa08 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aaa0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x6aaa0c | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x6aaa0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6aaa10 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6aaa10 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6aaa14 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6aaa18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6aaa18 | (unique, 0x3b500, 8) = phi((unique, 0x1000026a, 8), (unique, 0x10000272, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | inferred |
| 19 | 0x6aaa18 | (unique, 0x1000026a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6aaa18 | (unique, 0x10000272, 8) = copy((unique, 0x1000027a, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000027a, 8) | inferred |
| 21 | 0x6aaa18 | (unique, 0x1000027a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027a, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6aaa1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 23 | 0x6aaa1c | (unique, 0x10000095, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6aaa1c | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6aaa1c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6aaa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6aaa20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x6aaa24 | (unique, 0x10000232, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6aaa24 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6aaa24 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6aaa24 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6aaa24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 33 | 0x6aaa24 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 34 | 0x6aaa28 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 35 | 0x6aaa28 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6aaa28 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6aaa28 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6aaa28 | (unique, 0x10000282, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000282, 8) | (unique, 0xcb00, 8) | inferred |
| 39 | 0x6aaa2c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x6aaa30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6aaa30 | (unique, 0x10000175, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6aaa30 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x18, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000175, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6aaa30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0xc, 8) | inferred |
| 44 | 0x6aaa34 | (register, 0x5020, 4) = float_sub((unique, 0x1000028a, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000028a, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x6aaa34 | (register, 0x5024, 4) = float_sub((unique, 0x10000296, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000296, 4), (register, 0x5064, 4) | inferred |
| 46 | 0x6aaa34 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 47 | 0x6aaa34 | (register, 0x5064, 4) = subpiece((unique, 0x10000252, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000252, 8), (const, 0x0, 4) | inferred |
| 48 | 0x6aaa34 | (unique, 0x10000252, 8) = int_right((unique, 0x1000028e, 8), (const, 0x20, 4)) | (unique, 0x10000252, 8) | (unique, 0x1000028e, 8), (const, 0x20, 4) | inferred |
| 49 | 0x6aaa34 | (unique, 0x1000028a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000028a, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x6aaa34 | (unique, 0x1000028e, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000028e, 8) | (register, 0x5060, 8) | inferred |
| 51 | 0x6aaa34 | (unique, 0x10000296, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000296, 4) | (register, 0x5024, 4) | inferred |
| 52 | 0x6aaa38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x6aaa38 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 54 | 0x6aaa3c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x6aaa3c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x6aaa44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 57 | 0x6aaa48 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x6aaa4c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x6aaa50 | if ((register, 0x100, 1)) goto (ram, 0x6aab28, 1) |  | (ram, 0x6aab28, 1), (register, 0x100, 1) | inferred |
| 60 | 0x6aaa54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6aaa54 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6aaa54 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6aaa54 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6aaa54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f2, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6aaa58 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6aaa58 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6aaa58 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6aaa58 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6aaa5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 70 | 0x6aaa64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 71 | 0x6aaa68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6aaa6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6aaa6c | (unique, 0x3b500, 8) = phi((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 74 | 0x6aaa6c | (unique, 0x1000025a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025a, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6aaa6c | (unique, 0x10000262, 8) = copy((unique, 0x1000029a, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000029a, 8) | inferred |
| 76 | 0x6aaa6c | (unique, 0x1000029a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029a, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6aaa70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x6aaa70 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6aaa70 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6aaa70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6aaa74 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (... | inferred |
| 82 | 0x6aaa74 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb3, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb3, 4) | inferred |
| 83 | 0x6aaa74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb3, 4) | inferred |
| 84 | 0x6aaa74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb3, 4) | inferred |
| 85 | 0x6aaa74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | inferred |
| 86 | 0x6aaa74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | inferred |
| 87 | 0x6aaa74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | inferred |
| 88 | 0x6aaa74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | inferred |
| 89 | 0x6aaa74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | inferred |
| 90 | 0x6aaa74 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4) | inferred |
| 91 | 0x6aaa74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | inferred |
| 92 | 0x6aaa74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | inferred |
| 93 | 0x6aaa74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 94 | 0x6aaa74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | inferred |
| 95 | 0x6aaa74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4) | inferred |
| 96 | 0x6aaa74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4) | inferred |
| 97 | 0x6aaa74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | inferred |
| 98 | 0x6aaa74 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb3, 4) | inferred |
| 99 | 0x6aaa78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 100 | 0x6aaa7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x6aaa84 | (ram, 0x6a7bb8, 8)((register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (u... | inferred |
| 102 | 0x6aaa84 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc4, 4) | inferred |
| 103 | 0x6aaa84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc4, 4) | inferred |
| 104 | 0x6aaa84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc4, 4) | inferred |
| 105 | 0x6aaa84 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc4, 4) | inferred |
| 106 | 0x6aaa84 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc4, 4) | inferred |
| 107 | 0x6aaa84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc4, 4) | inferred |
| 108 | 0x6aaa84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | inferred |
| 109 | 0x6aaa84 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4) | inferred |
| 110 | 0x6aaa84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | inferred |
| 111 | 0x6aaa84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | inferred |
| 112 | 0x6aaa84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | inferred |
| 113 | 0x6aaa84 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4) | inferred |
| 114 | 0x6aaa84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | inferred |
| 115 | 0x6aaa84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | inferred |
| 116 | 0x6aaa84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | inferred |
| 117 | 0x6aaa84 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc4, 4) | inferred |
| 118 | 0x6aaa88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 119 | 0x6aaa88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x6aaa88 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6aaa88 | (unique, 0x10000115, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6aaa88 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6aaa88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6aaa90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x6aaa90 | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6aaa90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6aaa9c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 128 | 0x6aaaa0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x6aaaa0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x6aaaa4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x6aaaa4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x6aaaa8 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5060, 4) | inferred |
| 133 | 0x6aaaac | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 134 | 0x6aaab0 | if ((register, 0x100, 1)) goto (ram, 0x6aab20, 1) |  | (ram, 0x6aab20, 1), (register, 0x100, 1) | inferred |
| 135 | 0x6aaac0 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 136 | 0x6aaac4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x6aaac4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x6aaac8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x6aaac8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x6aaacc | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff74, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5060, 4) | inferred |
| 141 | 0x6aaad0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 142 | 0x6aaad4 | if ((register, 0x100, 1)) goto (ram, 0x6aab20, 1) |  | (ram, 0x6aab20, 1), (register, 0x100, 1) | inferred |
| 143 | 0x6aaae4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff9c, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 144 | 0x6aaae8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x6aaae8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x6aaaec | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x6aaaec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x6aaaf0 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff78, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x6aaaf4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 150 | 0x6aaaf8 | if ((register, 0x100, 1)) goto (ram, 0x6aab20, 1) |  | (ram, 0x6aab20, 1), (register, 0x100, 1) | inferred |
| 151 | 0x6aab08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 152 | 0x6aab0c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x6aab0c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x6aab10 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x6aab10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x6aab14 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x6aab18 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 158 | 0x6aab1c | if ((register, 0x100, 1)) goto (ram, 0x6aab28, 1) |  | (ram, 0x6aab28, 1), (register, 0x100, 1) | inferred |
| 159 | 0x6aab38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 160 | 0x6aab38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x6aab38 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x6aab38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa9e0\n0x6aaa18"]
    BB1["Block 1\n0x6aaa18\n0x6aaa18"]
    BB2["Block 2\n0x6aaa18\n0x6aaa50"]
    BB3["Block 3\n0x6aaa54\n0x6aaa6c"]
    BB4["Block 4\n0x6aaa6c\n0x6aaa6c"]
    BB5["Block 5\n0x6aaa6c\n0x6aaab0"]
    BB6["Block 6\n0x6aaab4\n0x6aaad4"]
    BB7["Block 7\n0x6aaad8\n0x6aaaf8"]
    BB8["Block 8\n0x6aaafc\n0x6aab1c"]
    BB9["Block 9\n0x6aab20\n0x6aab38"]
    BB10["Block 10\n0x6aab28\n0x6aab38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa9e0 | 0x6aaa18 | 0 | 2 |
| 1 | 0x6aaa18 | 0x6aaa18 | 1 | 1 |
| 2 | 0x6aaa18 | 0x6aaa50 | 2 | 2 |
| 3 | 0x6aaa54 | 0x6aaa6c | 1 | 2 |
| 4 | 0x6aaa6c | 0x6aaa6c | 1 | 1 |
| 5 | 0x6aaa6c | 0x6aaab0 | 2 | 2 |
| 6 | 0x6aaab4 | 0x6aaad4 | 1 | 2 |
| 7 | 0x6aaad8 | 0x6aaaf8 | 1 | 2 |
| 8 | 0x6aaafc | 0x6aab1c | 1 | 2 |
| 9 | 0x6aab20 | 0x6aab38 | 4 | 0 |
| 10 | 0x6aab28 | 0x6aab38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa9e0\n0x6aaa53"]
    BB1["Block 1\n0x6aaa54\n0x6aaab3"]
    BB2["Block 2\n0x6aaab4\n0x6aaad7"]
    BB3["Block 3\n0x6aaad8\n0x6aaafb"]
    BB4["Block 4\n0x6aaafc\n0x6aab1f"]
    BB5["Block 5\n0x6aab20\n0x6aab27"]
    BB6["Block 6\n0x6aab28\n0x6aab2b"]
    BB7["Block 7\n0x6aab2c\n0x6aab3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa9e0 | 0x6aaa53 | 29 |
| 1 | 0x6aaa54 | 0x6aaab3 | 24 |
| 2 | 0x6aaab4 | 0x6aaad7 | 9 |
| 3 | 0x6aaad8 | 0x6aaafb | 9 |
| 4 | 0x6aaafc | 0x6aab1f | 9 |
| 5 | 0x6aab20 | 0x6aab27 | 2 |
| 6 | 0x6aab28 | 0x6aab2b | 1 |
| 7 | 0x6aab2c | 0x6aab3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | entity | CEntity * |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a7bb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LiesInsideBoundingBox["LiesInsideBoundingBox"]
    LiesInsideBoundingBox_caller["LiesInsideBoundingBox"]
    LiesInsideBoundingBox_caller --> LiesInsideBoundingBox
    ComputeClearTarget_caller["ComputeClearTarget"]
    ComputeClearTarget_caller --> LiesInsideBoundingBox
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    LiesInsideBoundingBox -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeEntityBoundingBoxPlanesUncached_callee["ComputeEntityBoundingBoxPlanesUncached"]
    LiesInsideBoundingBox -->|"call"| ComputeEntityBoundingBoxPlanesUncached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LiesInsideBoundingBox` | `CPedGeometryAnalyser` | `0x32ab70` |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x6aa608` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6aaa74` | No | No |  |
| `ComputeEntityBoundingBoxPlanesUncached` | `CPedGeometryAnalyser` | `0x6a7bb8` | `0x6aaa84` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946668` | — | — | DATA | No | Yes |
| `0x32ab7c` | CPedGeometryAnalyser::LiesInsideBoundingBox | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d3a8` | — | — | INDIRECTION | No | Yes |
| `0x8e4430` | — | — | DATA | No | Yes |
| `0x6aa6c4` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa7c8` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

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

