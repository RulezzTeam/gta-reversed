# Function: `IsEntityBlockingTarget`

> **Qualified Name:** `CPedGeometryAnalyser::IsEntityBlockingTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aab90` |
| **Signature** | `bool IsEntityBlockingTarget(CEntity * pEntity, CVector * pos, float radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x6aab90` .. `0x6aad03` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:2173
DWARF DIE: d9f8b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aab90
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool IsEntityBlockingTarget(CEntity * pEntity, CVector * pos, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanesUncached @ 0x6a7bb8 | CPedGeometryAnalyser
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* PedGeometryAnalyser.cpp:2173
   DWARF DIE: d9f8b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::IsEntityBlockingTarget(CEntity *pEntity,CVector *pos,float radius)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fHeight;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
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
  
                    /* Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] dists@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float obscVal@[???]
                       Unresolved local var: float dot@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  fVar3 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((ABS(fVar3 - (pos->super_RwV3d).z) <= 3.0) &&
     (uVar4 = (pCVar1->m_translate).super_RwV3d.x, uVar6 = (pCVar1->m_translate).super_RwV3d.y,
     uVar7 = (pos->super_RwV3d).x, uVar9 = (pos->super_RwV3d).y,
     fVar8 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_sphereBound.m_fRadius,
     SQRT(((float)uVar4 - (float)uVar7) * ((float)uVar4 - (float)uVar7) +
          ((float)uVar6 - (float)uVar9) * ((float)uVar6 - (float)uVar9)) <=
     fVar8 * fVar8 + radius * radius)) {
    fVar10 = radius * 0.5;
                    /* Begin: inline void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity *
                       entity, CVector * out_normals, float * out_ds)
                       Begin: inline void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight,
                       CEntity * entity, CVector * out_normals, float * out_ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +64] */
    ComputeEntityBoundingBoxCornersUncached(fVar3,pEntity,aCStack_50);
    ComputeEntityBoundingBoxPlanesUncached(fHeight,aCStack_50,&local_80,&local_90);
    fVar3 = (pos->super_RwV3d).x;
    fVar8 = (pos->super_RwV3d).y;
                    /* Begin: lexical_block_6
                       Unresolved local var: int s@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar5 = (pos->super_RwV3d).z;
    if ((fVar10 + local_90 +
                  local_80.super_RwV3d.y * fVar8 + fVar3 * local_80.super_RwV3d.x +
                  fVar5 * local_80.super_RwV3d.z <= 0.0) &&
       (((fVar10 + local_8c + fStack_70 * fVar8 + fVar3 * local_74 + fVar5 * local_6c <= 0.0 &&
         (fVar10 + local_88 + fStack_64 * fVar8 + fVar3 * local_68 + fVar5 * local_60 <= 0.0)) &&
        (fVar10 + local_84 + fStack_58 * fVar8 + fVar3 * local_5c + fVar5 * local_54 <= 0.0)))) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aab90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6aaba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6aaba4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aaba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aaba8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6aaba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6aabb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6aabb0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6aabb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aabb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aabb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6aabbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6aabbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000207, 8), (unique, 0x1000020f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6aabbc` | **COPY** | `(unique, 0x10000207, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x6aabbc` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000217, 8)` | Direct copy/assignment of a value |
| 15 | `0x6aabbc` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6aabc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6aabc0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6aabc0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aabc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6aabc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 21 | `0x6aabcc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 22 | `0x6aabd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x6aabd4` | **CBRANCH** | `` | `(ram, 0x6aace4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6aabdc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x6aabdc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6aabdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6aabe4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6aabe4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6aabe4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6aabe4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aabe4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6aabe4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6aabe4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 34 | `0x6aabe4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 35 | `0x6aabe8` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aabe8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6aabe8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6aabe8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6aabe8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 40 | `0x6aabe8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 41 | `0x6aabec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x6aabec` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6aabec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6aabf0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000223, 4)` | Floating-point subtraction |
| 45 | `0x6aabf0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000022b, 4)` | Floating-point subtraction |
| 46 | `0x6aabf0` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 47 | `0x6aabf0` | **CAST** | `(unique, 0x10000223, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 48 | `0x6aabf0` | **CAST** | `(unique, 0x10000227, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 49 | `0x6aabf0` | **CAST** | `(unique, 0x1000022b, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 50 | `0x6aabf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 51 | `0x6aabf4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 52 | `0x6aabf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6aabf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6aabfc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 55 | `0x6aac00` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 56 | `0x6aac04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6aac04` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6aac04` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000016f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6aac04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6aac08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 61 | `0x6aac0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x6aac0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x6aac14` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 64 | `0x6aac14` | **CBRANCH** | `` | `(ram, 0x6aace4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6aac1c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 66 | `0x6aac20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6aac28` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5020, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 68 | `0x6aac28` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6aac28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6aac2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6aac30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6aac38` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 88 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6aac38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6aac3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 105 | `0x6aac3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x6aac3c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6aac3c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6aac3c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6aac3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6aac44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6aac44` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6aac44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6aac50` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x6aac54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 115 | `0x6aac54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x6aac58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 117 | `0x6aac58` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x6aac5c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)` | Floating-point addition |
| 119 | `0x6aac60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 120 | `0x6aac68` | **CBRANCH** | `` | `(ram, 0x6aace4, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6aac68` | **FLOAT_LESSEQUAL** | `(unique, 0x1000006e, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 122 | `0x6aac78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x6aac7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| 124 | `0x6aac7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x6aac80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 126 | `0x6aac80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x6aac84` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5060, 4)` | Floating-point addition |
| 128 | `0x6aac88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 129 | `0x6aac90` | **CBRANCH** | `` | `(ram, 0x6aace4, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6aac90` | **FLOAT_LESSEQUAL** | `(unique, 0x1000006f, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 131 | `0x6aaca0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 132 | `0x6aaca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 133 | `0x6aaca4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x6aaca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 135 | `0x6aaca8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x6aacac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5060, 4)` | Floating-point addition |
| 137 | `0x6aacb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 138 | `0x6aacb8` | **CBRANCH** | `` | `(ram, 0x6aace4, 1), (unique, 0x10000070, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6aacb8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000070, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 140 | `0x6aacc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 141 | `0x6aaccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 142 | `0x6aaccc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6aacd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 144 | `0x6aacd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x6aacd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 146 | `0x6aacd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 147 | `0x6aace0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 148 | `0x6aace0` | **CBRANCH** | `` | `(ram, 0x6aacfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6aacf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x6aacf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x6aacf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x6aacf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 1255 | 1302 | 47 |
| pEntity | (register, 0x4000, 8) | ? | — | 185 | 1260 | 1075 |
| radius | (register, 0x5000, 4) | ? | — | 146 | 169 | 23 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1156 | 1156 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1156 | 1157 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 314 | 1157 | 843 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1160 | 1160 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1160 | 1161 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 374 | 1161 | 787 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1208 | 1208 | 0 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1208 | 1209 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 425 | 1209 | 784 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1152 | 1152 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1152 | 1153 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 254 | 1153 | 899 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1184 | 1184 | 0 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1184 | 1185 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 305 | 1185 | 880 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1180 | 1180 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1180 | 1181 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 310 | 1181 | 871 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1196 | 1196 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1196 | 1197 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 365 | 1197 | 832 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1164 | 1164 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1164 | 1165 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 434 | 1165 | 731 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1168 | 1168 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1168 | 1169 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 250 | 1169 | 919 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1200 | 1200 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1200 | 1201 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 372 | 1201 | 829 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1204 | 1204 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1204 | 1205 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 430 | 1205 | 775 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1188 | 1188 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1188 | 1189 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 312 | 1189 | 877 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1192 | 1192 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1192 | 1193 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 370 | 1193 | 823 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1212 | 1212 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1212 | 1213 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 432 | 1213 | 781 |
| fVar8 | (register, 0x5020, 4) | ? | — | 210 | 425 | 215 |
| fVar8 | (register, 0x5060, 4) | ? | — | 136 | 141 | 5 |
| uVar7 | (register, 0x5060, 4) | ? | — | 1305 | 1311 | 6 |
| fVar10 | (register, 0x5100, 4) | ? | — | 169 | 439 | 270 |
| uVar9 | (register, 0x5064, 4) | ? | — | 1306 | 1313 | 7 |
| uVar4 | (register, 0x5040, 4) | ? | — | 1298 | 1310 | 12 |
| fVar3 | (register, 0x5000, 4) | ? | — | 204 | 430 | 226 |
| fVar3 | (register, 0x5020, 4) | ? | — | 56 | 185 | 129 |
| uVar6 | (register, 0x5044, 4) | ? | — | 1299 | 1312 | 13 |
| fVar5 | (register, 0x5040, 4) | ? | — | 228 | 432 | 204 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 536 | 1294 | 758 |
| pCVar1 | (unique, 0x10000207, 8) | ? | — | 536 | 1307 | 771 |
| pCVar1 | (unique, 0x1000020f, 8) | ? | — | 536 | 1308 | 772 |
| fHeight | (register, 0x5000, 4) | ? | — | 202 | 1039 | 837 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 19 | 1257 | 1238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| pEntity | CEntity * | 1 |
| radius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aabbc | PTRSUB@0x6aabc0, PTRSUB@0x6aabe4, PTRSUB@0x6aabe4 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 130

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aab90 | — |
| block_1 | BlockNode | B1 | 0x6aabbc | — |
| block_2 | BlockNode | B2 | 0x6aabbc | — |
| block_3 | BlockNode | B3 | 0x6aabd8 | — |
| block_4 | BlockNode | B4 | 0x6aac18 | — |
| block_5 | BlockNode | B5 | 0x6aac6c | — |
| block_6 | BlockNode | B6 | 0x6aac94 | — |
| block_7 | BlockNode | B7 | 0x6aacbc | — |
| block_8 | BlockNode | B8 | 0x6aace8 | — |
| block_9 | BlockNode | B9 | 0x6aace4 | — |
| stmt_0 | StmtNode | assignment | 0x6aab90 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6aaba4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aaba4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aaba4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6aaba8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aaba8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6aabb0 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aabb0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aabb0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aabb4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aabb8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6aabbc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aabbc | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aabbc | 13 |
| expr_27 | ExprNode | (unique, 0x10000207, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aabbc | 14 |
| expr_29 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000217, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aabbc | 15 |
| expr_31 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6aabc0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aabc0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aabc0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aabc0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aabc8 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aabcc | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aabd4 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6aabd4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6aace4, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6aabdc | 24 |
| expr_49 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aabdc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aabdc | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aabe4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aabe4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aabe4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aabe4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aabe4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aabe4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6aabe4 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6aabe4 | 34 |
| expr_69 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aabe8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aabe8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aabe8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aabe8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6aabe8 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6aabe8 | 40 |
| expr_81 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6aabec | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aabec | 42 |
| expr_85 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6aabec | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x6aabf0 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (unique, 0x1000021f, 4), (unique, 0x10000223, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6aabf0 | 45 |
| expr_91 | ExprNode | (register, 0x5044, 4) (unique, 0x10000227, 4), (unique, 0x1000022b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aabf0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000021f, 4) (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aabf0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000223, 4) (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aabf0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000227, 4) (register, 0x5044, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aabf0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000022b, 4) (register, 0x5064, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aabf4 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aabf4 | 51 |
| expr_103 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6aabf8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aabf8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aabfc | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aac00 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6aac04 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aac04 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aac04 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000016f, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6aac04 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aac08 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aac0c | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aac0c | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aac14 | 63 |
| expr_127 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6aac14 | 64 |
| expr_129 | ExprNode | None (ram, 0x6aace4, 1), (unique, 0x2800, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6aac1c | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aac20 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6aac28 | 67 |
| expr_135 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5020, 4), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_136 | StmtNode | assignment | 0x6aac28 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6aac28 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aac28 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aac28 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6aac28 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aac28 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aac28 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aac28 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aac28 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aac28 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aac28 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6aac28 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6aac28 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aac28 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6aac28 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aac28 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aac28 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aac2c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aac30 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6aac38 | 87 |
| expr_175 | ExprNode | None (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique... | — | — |
| stmt_176 | StmtNode | assignment | 0x6aac38 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xca, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6aac38 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xca, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6aac38 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6aac38 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6aac38 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xca, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aac38 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xca, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aac38 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xca, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aac38 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xca, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aac38 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xca, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6aac38 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aac38 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xca, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6aac38 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xca, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aac38 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xca, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aac38 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xca, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6aac38 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xca, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aac38 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xca, 4) | — | — |
| stmt_208 | StmtNode | load | 0x6aac3c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6aac3c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6aac3c | 106 |
| expr_213 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aac3c | 107 |
| expr_215 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aac3c | 108 |
| expr_217 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aac3c | 109 |
| expr_219 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6aac44 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6aac44 | 111 |
| expr_223 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aac44 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6aac50 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aac54 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6aac54 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6aac58 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6aac58 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6aac5c | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5060, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6aac60 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x6aac68 | 120 |
| expr_241 | ExprNode | None (ram, 0x6aace4, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6aac68 | 121 |
| expr_243 | ExprNode | (unique, 0x1000006e, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6aac78 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6aac7c | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6aac7c | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6aac80 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6aac80 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6aac84 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6aac88 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x6aac90 | 129 |
| expr_259 | ExprNode | None (ram, 0x6aace4, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6aac90 | 130 |
| expr_261 | ExprNode | (unique, 0x1000006f, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6aaca0 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6aaca4 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6aaca4 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6aaca8 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6aaca8 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6aacac | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6aacb0 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x6aacb8 | 138 |
| expr_277 | ExprNode | None (ram, 0x6aace4, 1), (unique, 0x10000070, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6aacb8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000070, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6aacc8 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6aaccc | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6aaccc | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6aacd0 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6aacd0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6aacd4 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6aacd8 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6aace0 | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6aace0 | 148 |
| expr_297 | ExprNode | None (ram, 0x6aacfc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | return | 0x6aacf8 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6aacf8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6aacf8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | return | 0x6aacf8 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aab90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6aaba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6aaba4 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6aaba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6aaba8 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6aaba8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6aabb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6aabb0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6aabb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aabb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6aabb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aabbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6aabbc | (unique, 0x3b500, 8) = phi((unique, 0x10000207, 8), (unique, 0x1000020f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | inferred |
| 13 | 0x6aabbc | (unique, 0x10000207, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000207, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x6aabbc | (unique, 0x1000020f, 8) = copy((unique, 0x10000217, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000217, 8) | inferred |
| 15 | 0x6aabbc | (unique, 0x10000217, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6aabc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6aabc0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6aabc0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6aabc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6aabc8 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x6aabcc | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x6aabd4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40400000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 23 | 0x6aabd4 | if ((unique, 0x2800, 1)) goto (ram, 0x6aace4, 1) |  | (ram, 0x6aace4, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x6aabdc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x6aabdc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x6aabdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 27 | 0x6aabe4 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6aabe4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6aabe4 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6aabe4 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6aabe4 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6aabe4 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6aabe4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 34 | 0x6aabe4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 35 | 0x6aabe8 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6aabe8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6aabe8 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6aabe8 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6aabe8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 40 | 0x6aabe8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 41 | 0x6aabec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x6aabec | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 43 | 0x6aabec | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6aabf0 | (register, 0x5040, 4) = float_sub((unique, 0x1000021f, 4), (unique, 0x10000223, 4)) | (register, 0x5040, 4) | (unique, 0x1000021f, 4), (unique, 0x10000223, 4) | inferred |
| 45 | 0x6aabf0 | (register, 0x5044, 4) = float_sub((unique, 0x10000227, 4), (unique, 0x1000022b, 4)) | (register, 0x5044, 4) | (unique, 0x10000227, 4), (unique, 0x1000022b, 4) | inferred |
| 46 | 0x6aabf0 | (unique, 0x1000021f, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000021f, 4) | (register, 0x5040, 4) | inferred |
| 47 | 0x6aabf0 | (unique, 0x10000223, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000223, 4) | (register, 0x5060, 4) | inferred |
| 48 | 0x6aabf0 | (unique, 0x10000227, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000227, 4) | (register, 0x5044, 4) | inferred |
| 49 | 0x6aabf0 | (unique, 0x1000022b, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000022b, 4) | (register, 0x5064, 4) | inferred |
| 50 | 0x6aabf4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x6aabf4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 52 | 0x6aabf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6aabf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 54 | 0x6aabfc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 55 | 0x6aac00 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 56 | 0x6aac04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6aac04 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6aac04 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x18, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000016f, 8), (const, 0x18, 8) | inferred |
| 59 | 0x6aac04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0xc, 8) | inferred |
| 60 | 0x6aac08 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x6aac0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x6aac0c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x6aac14 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x6aac14 | if ((unique, 0x2800, 1)) goto (ram, 0x6aace4, 1) |  | (ram, 0x6aace4, 1), (unique, 0x2800, 1) | inferred |
| 65 | 0x6aac1c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 66 | 0x6aac20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 67 | 0x6aac28 | (ram, 0x6a7554, 8)((register, 0x5020, 4), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5020, 4), (register, 0x4000, 8), (... | inferred |
| 68 | 0x6aac28 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb9, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb9, 4) | inferred |
| 69 | 0x6aac28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb9, 4) | inferred |
| 70 | 0x6aac28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb9, 4) | inferred |
| 71 | 0x6aac28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb9, 4) | inferred |
| 72 | 0x6aac28 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb9, 4) | inferred |
| 73 | 0x6aac28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb9, 4) | inferred |
| 74 | 0x6aac28 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb9, 4) | inferred |
| 75 | 0x6aac28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb9, 4) | inferred |
| 76 | 0x6aac28 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb9, 4) | inferred |
| 77 | 0x6aac28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb9, 4) | inferred |
| 78 | 0x6aac28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb9, 4) | inferred |
| 79 | 0x6aac28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | inferred |
| 80 | 0x6aac28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4) | inferred |
| 81 | 0x6aac28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb9, 4) | inferred |
| 82 | 0x6aac28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb9, 4) | inferred |
| 83 | 0x6aac28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb9, 4) | inferred |
| 84 | 0x6aac28 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb9, 4) | inferred |
| 85 | 0x6aac2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 86 | 0x6aac30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 87 | 0x6aac38 | (ram, 0x6a7bb8, 8)((register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (u... | inferred |
| 88 | 0x6aac38 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xca, 4) | inferred |
| 89 | 0x6aac38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xca, 4) | inferred |
| 90 | 0x6aac38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | inferred |
| 91 | 0x6aac38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | inferred |
| 92 | 0x6aac38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xca, 4) | inferred |
| 93 | 0x6aac38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xca, 4) | inferred |
| 94 | 0x6aac38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xca, 4) | inferred |
| 95 | 0x6aac38 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xca, 4) | inferred |
| 96 | 0x6aac38 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xca, 4) | inferred |
| 97 | 0x6aac38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | inferred |
| 98 | 0x6aac38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xca, 4) | inferred |
| 99 | 0x6aac38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xca, 4) | inferred |
| 100 | 0x6aac38 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xca, 4) | inferred |
| 101 | 0x6aac38 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xca, 4) | inferred |
| 102 | 0x6aac38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xca, 4) | inferred |
| 103 | 0x6aac38 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xca, 4) | inferred |
| 104 | 0x6aac3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 105 | 0x6aac3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x6aac3c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6aac3c | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6aac3c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6aac3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6aac44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6aac44 | (unique, 0x10000127, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6aac44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6aac50 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x6aac54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 115 | 0x6aac54 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x6aac58 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 117 | 0x6aac58 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x6aac5c | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5060, 4) | inferred |
| 119 | 0x6aac60 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x6aac68 | if ((unique, 0x1000006e, 1)) goto (ram, 0x6aace4, 1) |  | (ram, 0x6aace4, 1), (unique, 0x1000006e, 1) | inferred |
| 121 | 0x6aac68 | (unique, 0x1000006e, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x1000006e, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 122 | 0x6aac78 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x6aac7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 124 | 0x6aac7c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x6aac80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 126 | 0x6aac80 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x6aac84 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff74, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x6aac88 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x6aac90 | if ((unique, 0x1000006f, 1)) goto (ram, 0x6aace4, 1) |  | (ram, 0x6aace4, 1), (unique, 0x1000006f, 1) | inferred |
| 130 | 0x6aac90 | (unique, 0x1000006f, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x1000006f, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 131 | 0x6aaca0 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x6aaca4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 133 | 0x6aaca4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x6aaca8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 135 | 0x6aaca8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x6aacac | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff78, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x6aacb0 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x6aacb8 | if ((unique, 0x10000070, 1)) goto (ram, 0x6aace4, 1) |  | (ram, 0x6aace4, 1), (unique, 0x10000070, 1) | inferred |
| 139 | 0x6aacb8 | (unique, 0x10000070, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x10000070, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6aacc8 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x6aaccc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 142 | 0x6aaccc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6aacd0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 144 | 0x6aacd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x6aacd4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff7c, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x6aacd8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x6aace0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x6aace0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6aacfc, 1) |  | (ram, 0x6aacfc, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x6aacf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 150 | 0x6aacf8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x6aacf8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x6aacf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6aab90\n0x6aabbc"]
    BB1["Block 1\n0x6aabbc\n0x6aabbc"]
    BB2["Block 2\n0x6aabbc\n0x6aabd4"]
    BB3["Block 3\n0x6aabd8\n0x6aac14"]
    BB4["Block 4\n0x6aac18\n0x6aac68"]
    BB5["Block 5\n0x6aac6c\n0x6aac90"]
    BB6["Block 6\n0x6aac94\n0x6aacb8"]
    BB7["Block 7\n0x6aacbc\n0x6aace0"]
    BB8["Block 8\n0x6aace8\n0x6aad00"]
    BB9["Block 9\n0x6aace4\n0x6aacf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aab90 | 0x6aabbc | 0 | 2 |
| 1 | 0x6aabbc | 0x6aabbc | 1 | 1 |
| 2 | 0x6aabbc | 0x6aabd4 | 2 | 2 |
| 3 | 0x6aabd8 | 0x6aac14 | 1 | 2 |
| 4 | 0x6aac18 | 0x6aac68 | 1 | 2 |
| 5 | 0x6aac6c | 0x6aac90 | 1 | 2 |
| 6 | 0x6aac94 | 0x6aacb8 | 1 | 2 |
| 7 | 0x6aacbc | 0x6aace0 | 1 | 2 |
| 8 | 0x6aace8 | 0x6aad00 | 1 | 0 |
| 9 | 0x6aace4 | 0x6aacf8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6aab90\n0x6aabd7"]
    BB1["Block 1\n0x6aabd8\n0x6aac17"]
    BB2["Block 2\n0x6aac18\n0x6aac6b"]
    BB3["Block 3\n0x6aac6c\n0x6aac93"]
    BB4["Block 4\n0x6aac94\n0x6aacbb"]
    BB5["Block 5\n0x6aacbc\n0x6aace3"]
    BB6["Block 6\n0x6aace4\n0x6aace7"]
    BB7["Block 7\n0x6aace8\n0x6aacfb"]
    BB8["Block 8\n0x6aacfc\n0x6aad03"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aab90 | 0x6aabd7 | 18 |
| 1 | 0x6aabd8 | 0x6aac17 | 16 |
| 2 | 0x6aac18 | 0x6aac6b | 21 |
| 3 | 0x6aac6c | 0x6aac93 | 10 |
| 4 | 0x6aac94 | 0x6aacbb | 10 |
| 5 | 0x6aacbc | 0x6aace3 | 10 |
| 6 | 0x6aace4 | 0x6aace7 | 1 |
| 7 | 0x6aace8 | 0x6aacfb | 5 |
| 8 | 0x6aacfc | 0x6aad03 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | pEntity | CEntity * |
| parameter | radius | float |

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
    IsEntityBlockingTarget["IsEntityBlockingTarget"]
    IsEntityBlockingTarget_caller["IsEntityBlockingTarget"]
    IsEntityBlockingTarget_caller --> IsEntityBlockingTarget
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    IsEntityBlockingTarget -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeEntityBoundingBoxPlanesUncached_callee["ComputeEntityBoundingBoxPlanesUncached"]
    IsEntityBlockingTarget -->|"call"| ComputeEntityBoundingBoxPlanesUncached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEntityBlockingTarget` | `CPedGeometryAnalyser` | `0x32f790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6aac28` | No | No |  |
| `ComputeEntityBoundingBoxPlanesUncached` | `CPedGeometryAnalyser` | `0x6a7bb8` | `0x6aac38` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c78` | — | — | DATA | No | Yes |
| `0x32f79c` | CPedGeometryAnalyser::IsEntityBlockingTarget | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d3b8` | — | — | INDIRECTION | No | Yes |
| `0x8e4470` | — | — | DATA | No | Yes |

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

