# Function: `ComputeMoveDirToAvoidEntity`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeMoveDirToAvoidEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9dfc` |
| **Signature** | `void ComputeMoveDirToAvoidEntity(CPed * ped, CEntity * entity, CVector * vMoveDir)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x6a9dfc` .. `0x6a9ef7` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1656
DWARF DIE: d9a7d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9dfc
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeMoveDirToAvoidEntity(CPed * ped, CEntity * entity, CVector * vMoveDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanesUncached @ 0x6a7bb8 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1656
   DWARF DIE: d9a7d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeMoveDirToAvoidEntity(CPed *ped,CEntity *entity,CVector *vMoveDir)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  undefined8 uVar4;
  float fHeight;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_a0;
  float local_9c;
  float local_94;
  CVector CStack_90;
  float local_84;
  float fStack_80;
  float local_7c;
  float local_6c;
  float fStack_68;
  float local_64;
  CVector aCStack_60 [4];
  
                    /* Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] ds@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fLeftDist@[???]
                       Unresolved local var: float fRightDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity *
                       entity, CVector * out_normals, float * out_ds)
                       Begin: inline void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight,
                       CEntity * entity, CVector * out_normals, float * out_ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +64] */
  ComputeEntityBoundingBoxCornersUncached((pCVar1->m_translate).super_RwV3d.z,entity,aCStack_60);
  ComputeEntityBoundingBoxPlanesUncached(fHeight,aCStack_60,&CStack_90,&fStack_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar5 = (pCVar2->m_translate).super_RwV3d.x;
  fVar6 = (pCVar2->m_translate).super_RwV3d.y;
  fVar7 = (pCVar2->m_translate).super_RwV3d.z;
  local_9c = local_9c + fStack_80 * fVar6 + fVar5 * local_84 + fVar7 * local_7c;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((0.0 < local_9c) ||
     ((local_94 = local_94 + fVar6 * fStack_68 + local_6c * fVar5 + local_64 * fVar7,
      local_94 <= 0.0 && (local_94 < local_9c)))) {
    (vMoveDir->super_RwV3d).z = local_7c;
    uVar4 = CONCAT44(fStack_80,local_84);
  }
  else {
    (vMoveDir->super_RwV3d).z = local_64;
    uVar4 = CONCAT44(fStack_68,local_6c);
  }
  (vMoveDir->super_RwV3d).x = (RwReal)(int)uVar4;
  (vMoveDir->super_RwV3d).y = (RwReal)(int)((ulong)uVar4 >> 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9dfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a9e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6a9e14` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a9e14` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a9e14` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a9e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a9e18` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a9e18` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a9e18` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a9e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a9e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a9e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6a9e28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6a9e28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022d, 8), (unique, 0x10000235, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6a9e28` | **COPY** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x6a9e28` | **COPY** | `(unique, 0x10000235, 8)` | `(unique, 0x1000023d, 8)` | Direct copy/assignment of a value |
| 16 | `0x6a9e28` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x6a9e2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6a9e2c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a9e2c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a9e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a9e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a9e3c` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 23 | `0x6a9e3c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6a9e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a9e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a9e50` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 35 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a9e50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6a9e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6a9e54` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a9e54` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a9e54` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a9e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a9e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a9e68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6a9e6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6a9e6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021d, 8), (unique, 0x10000225, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6a9e6c` | **COPY** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x6a9e6c` | **COPY** | `(unique, 0x10000225, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 54 | `0x6a9e6c` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x6a9e70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 56 | `0x6a9e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x6a9e70` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a9e70` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a9e70` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a9e70` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a9e70` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a9e70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a9e74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6a9e74` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a9e74` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a9e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a9e7c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x6a9e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| 69 | `0x6a9e80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x6a9e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 71 | `0x6a9e84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x6a9e88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5040, 4)` | Floating-point addition |
| 73 | `0x6a9e90` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 74 | `0x6a9e90` | **CBRANCH** | `` | `(ram, 0x6a9ec4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6a9ea4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 76 | `0x6a9ea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x6a9ea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x6a9eac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 79 | `0x6a9eac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x6a9eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 81 | `0x6a9eb8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 82 | `0x6a9eb8` | **CBRANCH** | `` | `(ram, 0x6a9ed4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6a9ec0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 84 | `0x6a9ec0` | **CBRANCH** | `` | `(ram, 0x6a9ed4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6a9ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4)` | Store value to memory address |
| 86 | `0x6a9ec8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6a9ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6a9ecc` | **PIECE** | `(unique, 0x1000003c, 8)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7c, 4)` | Concatenate two values into a larger one |
| 89 | `0x6a9ed0` | **BRANCH** | `` | `(ram, 0x6a9ee0, 1)` | Unconditional jump to target address |
| 90 | `0x6a9ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 91 | `0x6a9ed8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6a9ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a9edc` | **PIECE** | `(unique, 0x10000044, 8)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)` | Concatenate two values into a larger one |
| 94 | `0x6a9ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x10000255, 4)` | Store value to memory address |
| 95 | `0x6a9ee0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6a9ee0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x6a9ee0` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000215, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x6a9ee0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a9ee0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a9ee0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6a9ee0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6a9ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x10000259, 4)` | Store value to memory address |
| 103 | `0x6a9ee0` | **INT_RIGHT** | `(unique, 0x10000215, 8)` | `(unique, 0x1000024d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x6a9ee0` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 105 | `0x6a9ee0` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 106 | `0x6a9ee0` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 107 | `0x6a9ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_94 | (register, 0x5000, 4) | ? | — | 242 | 277 | 35 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 606 | 606 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 606 | 607 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 242 | 607 | 365 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 611 | 611 | 0 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 611 | 612 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 171 | 612 | 441 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 609 | 609 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 609 | 610 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 176 | 610 | 434 |
| ped | (register, 0x4000, 8) | ? | — | 644 | 654 | 10 |
| local_9c | (register, 0x5040, 4) | ? | — | 180 | 277 | 97 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 604 | 604 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 604 | 605 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 180 | 605 | 425 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 618 | 618 | 0 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 618 | 619 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 233 | 619 | 386 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 620 | 620 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 620 | 621 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 240 | 621 | 381 |
| vMoveDir | (register, 0x4010, 8) | ? | — | 662 | 699 | 37 |
| entity | (register, 0x4008, 8) | ? | — | 74 | 74 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 613 | 613 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 613 | 614 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 178 | 614 | 436 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 616 | 616 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 616 | 617 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 238 | 617 | 379 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 693 | 705 | 12 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 360 | 660 | 300 |
| pCVar2 | (unique, 0x1000021d, 8) | ? | — | 360 | 703 | 343 |
| pCVar2 | (unique, 0x10000225, 8) | ? | — | 360 | 704 | 344 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 28 | 648 | 620 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 100 | 656 | 556 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 361 | 649 | 288 |
| pCVar1 | (unique, 0x1000022d, 8) | ? | — | 361 | 705 | 344 |
| pCVar1 | (unique, 0x10000235, 8) | ? | — | 361 | 706 | 345 |
| fVar5 | (register, 0x5000, 4) | ? | — | 147 | 238 | 91 |
| fVar6 | (register, 0x5020, 4) | ? | — | 153 | 233 | 80 |
| uVar4 | (unique, 0x1000003c, 8) | ? | — | 429 | 608 | 179 |
| uVar4 | (unique, 0x10000044, 8) | ? | — | 429 | 615 | 186 |
| uVar4 | (register, 0x4040, 8) | ? | — | 429 | 709 | 280 |
| fHeight | (register, 0x5000, 4) | ? | — | 98 | 435 | 337 |
| fVar7 | (register, 0x5060, 4) | ? | — | 159 | 240 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vMoveDir | CVector * | 1 |
| entity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6a9e6c | PTRSUB@0x6a9e70, PTRSUB@0x6a9e70, PTRSUB@0x6a9e74 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a9e28 | PTRSUB@0x6a9e2c |
| uVar4 | (register, 0x4040, 8) | 0x6a9ee0 | SUBPIECE@0x6a9ee0, CAST@0x6a9ee0 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 101

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9dfc | — |
| block_1 | BlockNode | B1 | 0x6a9e28 | — |
| block_2 | BlockNode | B2 | 0x6a9e28 | — |
| block_3 | BlockNode | B3 | 0x6a9e6c | — |
| block_4 | BlockNode | B4 | 0x6a9e6c | — |
| block_5 | BlockNode | B5 | 0x6a9e94 | — |
| block_6 | BlockNode | B6 | 0x6a9ebc | — |
| block_7 | BlockNode | B7 | 0x6a9ec4 | — |
| block_8 | BlockNode | B8 | 0x6a9ed4 | — |
| block_9 | BlockNode | B9 | 0x6a9ee0 | — |
| stmt_0 | StmtNode | assignment | 0x6a9dfc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a9e14 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a9e14 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a9e14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a9e14 | 4 |
| expr_9 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a9e14 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a9e18 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a9e18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a9e18 | 8 |
| expr_17 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a9e18 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a9e20 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a9e24 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6a9e28 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a9e28 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022d, 8), (unique, 0x10000235, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9e28 | 14 |
| expr_29 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a9e28 | 15 |
| expr_31 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a9e28 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a9e2c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a9e2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000085, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a9e2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a9e2c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a9e34 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6a9e3c | 22 |
| expr_45 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_46 | StmtNode | assignment | 0x6a9e3c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a9e3c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a9e3c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a9e3c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a9e3c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a9e3c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a9e3c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a9e3c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a9e3c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a9e40 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a9e44 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6a9e50 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique... | — | — |
| stmt_70 | StmtNode | assignment | 0x6a9e50 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a9e50 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a9e50 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a9e50 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a9e50 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a9e50 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a9e50 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a9e50 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6a9e54 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a9e54 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a9e54 | 45 |
| expr_91 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a9e54 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a9e54 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a9e64 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a9e68 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6a9e6c | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a9e6c | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021d, 8), (unique, 0x10000225, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a9e6c | 52 |
| expr_105 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a9e6c | 53 |
| expr_107 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000245, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a9e6c | 54 |
| expr_109 | ExprNode | (unique, 0x10000245, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6a9e70 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6a9e70 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a9e70 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a9e70 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a9e70 | 59 |
| expr_119 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a9e70 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a9e70 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a9e70 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6a9e74 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a9e74 | 64 |
| expr_129 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a9e74 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a9e74 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a9e7c | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a9e80 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a9e80 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a9e84 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a9e84 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a9e88 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff64, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a9e90 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6a9e90 | 74 |
| expr_149 | ExprNode | None (ram, 0x6a9ec4, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a9ea4 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a9ea8 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a9ea8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a9eac | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff9c, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a9eac | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a9eb0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a9eb8 | 81 |
| expr_163 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6a9eb8 | 82 |
| expr_165 | ExprNode | None (ram, 0x6a9ed4, 1), (unique, 0x2800, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a9ec0 | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6a9ec0 | 84 |
| expr_169 | ExprNode | None (ram, 0x6a9ed4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | store | 0x6a9ec8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a9ec8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a9ec8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a9ecc | 88 |
| expr_177 | ExprNode | (unique, 0x1000003c, 8) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | branch | 0x6a9ed0 | 89 |
| expr_179 | ExprNode | None (ram, 0x6a9ee0, 1) | — | — |
| stmt_180 | StmtNode | store | 0x6a9ed8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a9ed8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a9ed8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a9edc | 93 |
| expr_187 | ExprNode | (unique, 0x10000044, 8) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | store | 0x6a9ee0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x10000255, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a9ee0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a9ee0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a9ee0 | 97 |
| expr_195 | ExprNode | (register, 0x4044, 4) (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a9ee0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a9ee0 | 99 |
| expr_199 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a9ee0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000205, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a9ee0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6a9ee0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x10000259, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a9ee0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000024d, 8), (const, 0x20, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a9ee0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a9ee0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000255, 4) (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a9ee0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000259, 4) (register, 0x4044, 4) | — | — |
| stmt_214 | StmtNode | return | 0x6a9ef4 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a9dfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6a9e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6a9e14 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a9e14 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a9e14 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a9e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6a9e18 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a9e18 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a9e18 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a9e18 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6a9e20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6a9e24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a9e28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6a9e28 | (unique, 0x3b500, 8) = phi((unique, 0x1000022d, 8), (unique, 0x10000235, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022d, 8), (unique, 0x10000235, 8) | inferred |
| 14 | 0x6a9e28 | (unique, 0x1000022d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x6a9e28 | (unique, 0x10000235, 8) = copy((unique, 0x1000023d, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000023d, 8) | inferred |
| 16 | 0x6a9e28 | (unique, 0x1000023d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023d, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x6a9e2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6a9e2c | (unique, 0x10000085, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a9e2c | (unique, 0x10000135, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a9e2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6a9e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 22 | 0x6a9e3c | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (... | inferred |
| 23 | 0x6a9e3c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x4a, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x4a, 4) | inferred |
| 24 | 0x6a9e3c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x6a9e3c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x6a9e3c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x6a9e3c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x6a9e3c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x6a9e3c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x6a9e3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x6a9e3c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x6a9e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 33 | 0x6a9e44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 34 | 0x6a9e50 | (ram, 0x6a7bb8, 8)((register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (u... | inferred |
| 35 | 0x6a9e50 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | inferred |
| 36 | 0x6a9e50 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x62, 4) | inferred |
| 37 | 0x6a9e50 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | inferred |
| 38 | 0x6a9e50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x62, 4) | inferred |
| 39 | 0x6a9e50 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x62, 4) | inferred |
| 40 | 0x6a9e50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x62, 4) | inferred |
| 41 | 0x6a9e50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x62, 4) | inferred |
| 42 | 0x6a9e50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x62, 4) | inferred |
| 43 | 0x6a9e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6a9e54 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a9e54 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a9e54 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a9e54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6a9e64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x6a9e68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a9e6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6a9e6c | (unique, 0x3b500, 8) = phi((unique, 0x1000021d, 8), (unique, 0x10000225, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021d, 8), (unique, 0x10000225, 8) | inferred |
| 52 | 0x6a9e6c | (unique, 0x1000021d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x6a9e6c | (unique, 0x10000225, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000245, 8) | inferred |
| 54 | 0x6a9e6c | (unique, 0x10000245, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000245, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x6a9e70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 56 | 0x6a9e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x6a9e70 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a9e70 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a9e70 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6a9e70 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6a9e70 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6a9e70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 63 | 0x6a9e74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6a9e74 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6a9e74 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6a9e74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6a9e7c | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x6a9e80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 69 | 0x6a9e80 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x6a9e84 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 71 | 0x6a9e84 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x6a9e88 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff64, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x6a9e90 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x6a9e90 | if ((unique, 0x2800, 1)) goto (ram, 0x6a9ec4, 1) |  | (ram, 0x6a9ec4, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x6a9ea4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 76 | 0x6a9ea8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x6a9ea8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x6a9eac | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x6a9eac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x6a9eb0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x6a9eb8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6a9eb8 | if ((unique, 0x2800, 1)) goto (ram, 0x6a9ed4, 1) |  | (ram, 0x6a9ed4, 1), (unique, 0x2800, 1) | inferred |
| 83 | 0x6a9ec0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x6a9ec0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a9ed4, 1) |  | (ram, 0x6a9ed4, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x6a9ec8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | exact |
| 86 | 0x6a9ec8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6a9ec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6a9ecc | (unique, 0x1000003c, 8) = piece((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000003c, 8) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 89 | 0x6a9ed0 | branch((ram, 0x6a9ee0, 1)) |  | (ram, 0x6a9ee0, 1) | inferred |
| 90 | 0x6a9ed8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4) | exact |
| 91 | 0x6a9ed8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6a9ed8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6a9edc | (unique, 0x10000044, 8) = piece((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000044, 8) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 94 | 0x6a9ee0 | *((unique, 0x100001fd, 8)) = (unique, 0x10000255, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x10000255, 4) | exact |
| 95 | 0x6a9ee0 | (register, 0x4040, 8) = phi((unique, 0x1000003c, 8), (unique, 0x10000044, 8)) | (register, 0x4040, 8) | (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | inferred |
| 96 | 0x6a9ee0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 97 | 0x6a9ee0 | (register, 0x4044, 4) = subpiece((unique, 0x10000215, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000215, 8), (const, 0x0, 4) | inferred |
| 98 | 0x6a9ee0 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6a9ee0 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6a9ee0 | (unique, 0x10000205, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6a9ee0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x4, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x4, 8) | inferred |
| 102 | 0x6a9ee0 | *((unique, 0x1000020d, 8)) = (unique, 0x10000259, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x10000259, 4) | exact |
| 103 | 0x6a9ee0 | (unique, 0x10000215, 8) = int_right((unique, 0x1000024d, 8), (const, 0x20, 4)) | (unique, 0x10000215, 8) | (unique, 0x1000024d, 8), (const, 0x20, 4) | inferred |
| 104 | 0x6a9ee0 | (unique, 0x1000024d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000024d, 8) | (register, 0x4040, 8) | inferred |
| 105 | 0x6a9ee0 | (unique, 0x10000255, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000255, 4) | (register, 0x4040, 4) | inferred |
| 106 | 0x6a9ee0 | (unique, 0x10000259, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000259, 4) | (register, 0x4044, 4) | inferred |
| 107 | 0x6a9ef4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9dfc\n0x6a9e28"]
    BB1["Block 1\n0x6a9e28\n0x6a9e28"]
    BB2["Block 2\n0x6a9e28\n0x6a9e6c"]
    BB3["Block 3\n0x6a9e6c\n0x6a9e6c"]
    BB4["Block 4\n0x6a9e6c\n0x6a9e90"]
    BB5["Block 5\n0x6a9e94\n0x6a9eb8"]
    BB6["Block 6\n0x6a9ebc\n0x6a9ec0"]
    BB7["Block 7\n0x6a9ec4\n0x6a9ed0"]
    BB8["Block 8\n0x6a9ed4\n0x6a9edc"]
    BB9["Block 9\n0x6a9ee0\n0x6a9ef4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9dfc | 0x6a9e28 | 0 | 2 |
| 1 | 0x6a9e28 | 0x6a9e28 | 1 | 1 |
| 2 | 0x6a9e28 | 0x6a9e6c | 2 | 2 |
| 3 | 0x6a9e6c | 0x6a9e6c | 1 | 1 |
| 4 | 0x6a9e6c | 0x6a9e90 | 2 | 2 |
| 5 | 0x6a9e94 | 0x6a9eb8 | 1 | 2 |
| 6 | 0x6a9ebc | 0x6a9ec0 | 1 | 2 |
| 7 | 0x6a9ec4 | 0x6a9ed0 | 2 | 1 |
| 8 | 0x6a9ed4 | 0x6a9edc | 2 | 1 |
| 9 | 0x6a9ee0 | 0x6a9ef4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9dfc\n0x6a9e93"]
    BB1["Block 1\n0x6a9e94\n0x6a9ebb"]
    BB2["Block 2\n0x6a9ebc\n0x6a9ec3"]
    BB3["Block 3\n0x6a9ec4\n0x6a9ed3"]
    BB4["Block 4\n0x6a9ed4\n0x6a9edf"]
    BB5["Block 5\n0x6a9ee0\n0x6a9ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9dfc | 0x6a9e93 | 38 |
| 1 | 0x6a9e94 | 0x6a9ebb | 10 |
| 2 | 0x6a9ebc | 0x6a9ec3 | 2 |
| 3 | 0x6a9ec4 | 0x6a9ed3 | 4 |
| 4 | 0x6a9ed4 | 0x6a9edf | 3 |
| 5 | 0x6a9ee0 | 0x6a9ef7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 5 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vMoveDir | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a7bb8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeMoveDirToAvoidEntity["ComputeMoveDirToAvoidEntity"]
    ComputeMoveDirToAvoidEntity_caller["ComputeMoveDirToAvoidEntity"]
    ComputeMoveDirToAvoidEntity_caller --> ComputeMoveDirToAvoidEntity
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeMoveDirToAvoidEntity -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeEntityBoundingBoxPlanesUncached_callee["ComputeEntityBoundingBoxPlanesUncached"]
    ComputeMoveDirToAvoidEntity -->|"call"| ComputeEntityBoundingBoxPlanesUncached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeMoveDirToAvoidEntity` | `CPedGeometryAnalyser` | `0x31e6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a9e3c` | No | No |  |
| `ComputeEntityBoundingBoxPlanesUncached` | `CPedGeometryAnalyser` | `0x6a7bb8` | `0x6a9e50` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940428` | — | — | DATA | No | Yes |
| `0x31e6fc` | CPedGeometryAnalyser::ComputeMoveDirToAvoidEntity | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d368` | — | — | INDIRECTION | No | Yes |
| `0x8e4300` | — | — | DATA | No | Yes |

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

