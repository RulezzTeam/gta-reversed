# Function: `AnimatePedColModelSkinned`

> **Qualified Name:** `CPedModelInfo::AnimatePedColModelSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d8d0` |
| **Signature** | `CColModel * AnimatePedColModelSkinned(CPedModelInfo * this, RpClump * pClump)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x55d8d0` .. `0x55dad7` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:336
DWARF DIE: 81108c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CColModel * AnimatePedColModelSkinned(CPedModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d8d0
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: CColModel * AnimatePedColModelSkinned(CPedModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: Set @ 0x31f5c0 | CBox
 * CALLEE: CreateHitColModelSkinned @ 0x55d578 | CPedModelInfo
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPedModelInfo * | CPedModelInfo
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
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: long | long
 * TYPE: RpClump * | RpClump
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CCollisionData * | CCollisionData
 */

/* PedModelInfo.cpp:336
   DWARF DIE: 81108c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CColModel * AnimatePedColModelSkinned(CPedModelInfo * this, RpClump *
   pClump) */

CColModel * __thiscall CPedModelInfo::AnimatePedColModelSkinned(CPedModelInfo *this,RpClump *pClump)

{
  undefined8 *puVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwMatrix *matrix;
  RwInt32 RVar4;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar5;
  RwMatrix *pRVar6;
  CCollisionData *pCVar7;
  long lVar8;
  float *pfVar9;
  CVector local_80;
  CVector local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CCollisionData * pHitColData@[???]
                       Unresolved local var: RwMatrix * pInvertMatrix@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pResultantMatrix@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector zero@[???] */
  if (this->m_pHitColModel == (CColModel *)0x0) {
    CreateHitColModelSkinned(this,pClump);
  }
  else {
    pCVar7 = this->m_pHitColModel->m_pColData;
    hierarchy = GetAnimHierarchyFromSkinClump(pClump);
    matrix = CGame::m_pWorkingMatrix2;
    pRVar6 = CGame::m_pWorkingMatrix1;
    RwMatrixInvert(CGame::m_pWorkingMatrix1,(RwMatrix *)((long)(pClump->object).parent + 0x20));
    lVar8 = 0;
    pfVar9 = &m_pColNodeInfos[0].zOffset;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
      local_60._0_8_ = *(undefined8 *)(pfVar9 + -2);
      local_60.z = *pfVar9;
      RVar2 = (pRVar6->pos).x;
      RVar3 = (pRVar6->pos).y;
      *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(pRVar6->pos).z;
      (matrix->pos).x = RVar2;
      (matrix->pos).y = RVar3;
      RVar2 = (pRVar6->at).x;
      RVar3 = (pRVar6->at).y;
      *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(pRVar6->at).z;
      (matrix->at).x = RVar2;
      (matrix->at).y = RVar3;
      RVar2 = (pRVar6->up).x;
      RVar3 = (pRVar6->up).y;
      *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(pRVar6->up).z;
      (matrix->up).x = RVar2;
      (matrix->up).y = RVar3;
      RVar2 = (pRVar6->right).x;
      RVar3 = (pRVar6->right).y;
      *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(pRVar6->right).z;
      (matrix->right).x = RVar2;
      (matrix->right).y = RVar3;
      pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      RVar4 = RpHAnimIDGetIndex(hierarchy,(RwInt32)pfVar9[-4]);
      RwMatrixTransform(matrix,pRVar5 + RVar4,rwCOMBINEPRECONCAT);
      RwV3dTransformPoints(&local_60,&local_60,1,matrix);
      pfVar9 = pfVar9 + 8;
      puVar1 = (undefined8 *)
               ((long)&(pCVar7->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + lVar8);
      *(RwReal *)(puVar1 + 1) = local_60.z;
      lVar8 = lVar8 + 0x14;
      *puVar1 = local_60._0_8_;
    } while (lVar8 != 0xf0);
    local_60.x = 0.0;
    local_60.y = 0.0;
    local_60.z = 0.0;
    RVar2 = (pRVar6->pos).x;
    RVar3 = (pRVar6->pos).y;
    *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(pRVar6->pos).z;
    (matrix->pos).x = RVar2;
    (matrix->pos).y = RVar3;
    RVar2 = (pRVar6->at).x;
    RVar3 = (pRVar6->at).y;
    *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(pRVar6->at).z;
    (matrix->at).x = RVar2;
    (matrix->at).y = RVar3;
    RVar2 = (pRVar6->up).x;
    RVar3 = (pRVar6->up).y;
    *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(pRVar6->up).z;
    (matrix->up).x = RVar2;
    (matrix->up).y = RVar3;
    RVar2 = (pRVar6->right).x;
    RVar3 = (pRVar6->right).y;
    *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(pRVar6->right).z;
    (matrix->right).x = RVar2;
    (matrix->right).y = RVar3;
    RVar4 = RpHAnimIDGetIndex(hierarchy,3);
    pRVar6 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RwMatrixTransform(matrix,pRVar6 + RVar4,rwCOMBINEPRECONCAT);
    RwV3dTransformPoints(&local_60,&local_60,1,matrix);
    CSphere::Set(&(this->m_pHitColModel->super_CBoundingBox).m_sphereBound,1.5,(CVector *)&local_60)
    ;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_70.super_RwV3d.x = local_60.x + -1.2;
    local_70.super_RwV3d.y = local_60.y + -1.2;
    local_70.super_RwV3d.z = local_60.z + -1.2;
    local_80.super_RwV3d.x = local_60.x + 1.2;
    local_80.super_RwV3d.y = local_60.y + 1.2;
    local_80.super_RwV3d.z = local_60.z + 1.2;
    CBox::Set((CBox *)this->m_pHitColModel,&local_70,&local_80);
  }
  return this->m_pHitColModel;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d8d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55d8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55d8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55d8f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55d8f8` | **CBRANCH** | `` | `(ram, 0x55daac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55d8fc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55d8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55d904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x55d904` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55d904` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x55d904` | **COPY** | `(unique, 0x10000671, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |
| 11 | `0x55d904` | **COPY** | `(unique, 0x10000679, 8)` | `(ram, 0xcc2460, 8)` | Direct copy/assignment of a value |
| 12 | `0x55d918` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x55d918` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55d918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55d928` | **INT_ADD** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x20, 8)` | Integer addition |
| 16 | `0x55d928` | **CAST** | `(unique, 0x10000681, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 17 | `0x55d928` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000689, 8)` | Type cast without changing bit representation |
| 18 | `0x55d930` | **CALL** | `` | `(ram, 0x325b40, 8), (ram, 0xcc2458, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x55d930` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x55d930` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55d93c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x55d940` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x95fa20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55d940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55d944` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x55d944` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55d944` | **LOAD** | `(unique, 0x10000109, 8)` | `(const, 0x1b1, 4), (unique, 0x10000691, 8)` | Load value from memory address |
| 27 | `0x55d944` | **MULTIEQUAL** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (ram, 0xcc2458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x55d944` | **MULTIEQUAL** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (ram, 0xcc2460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x55d944` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x55d944` | **CAST** | `(unique, 0x10000691, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 31 | `0x55d948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 32 | `0x55d958` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 33 | `0x55d958` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55d958` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55d958` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55d958` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55d958` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55d958` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55d958` | **LOAD** | `(unique, 0x10000449, 4)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 40 | `0x55d958` | **LOAD** | `(unique, 0x1000044d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 41 | `0x55d958` | **CAST** | `(unique, 0x10000699, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 42 | `0x55d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 43 | `0x55d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x10000449, 4)` | Store value to memory address |
| 44 | `0x55d95c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55d95c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x55d95c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55d95c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55d95c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000679, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55d95c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55d95c` | **COPY** | `(unique, 0x10000451, 8)` | `(unique, 0x10000679, 8)` | Direct copy/assignment of a value |
| 51 | `0x55d95c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55d95c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55d95c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000451, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55d95c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (unique, 0x1000044d, 4)` | Store value to memory address |
| 56 | `0x55d95c` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 57 | `0x55d960` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 58 | `0x55d960` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000671, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55d960` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55d960` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000671, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55d960` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55d960` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000671, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55d960` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55d960` | **LOAD** | `(unique, 0x10000499, 4)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 65 | `0x55d960` | **LOAD** | `(unique, 0x1000049d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 66 | `0x55d960` | **CAST** | `(unique, 0x100006a9, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 67 | `0x55d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 68 | `0x55d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (unique, 0x10000499, 4)` | Store value to memory address |
| 69 | `0x55d964` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55d964` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55d964` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x55d964` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55d964` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x55d964` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x55d964` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000451, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x55d964` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x55d964` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000451, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x55d964` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x55d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x1000049d, 4)` | Store value to memory address |
| 80 | `0x55d964` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 81 | `0x55d968` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8)` | Load value from memory address |
| 82 | `0x55d968` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000671, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x55d968` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x55d968` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000671, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x55d968` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x55d968` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000671, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x55d968` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55d968` | **LOAD** | `(unique, 0x100004e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8)` | Load value from memory address |
| 89 | `0x55d968` | **LOAD** | `(unique, 0x100004e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 90 | `0x55d968` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 91 | `0x55d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 92 | `0x55d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8), (unique, 0x100004e1, 4)` | Store value to memory address |
| 93 | `0x55d96c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x55d96c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x55d96c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x55d96c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x55d96c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000679, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x55d96c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x55d96c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000451, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x55d96c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x55d96c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000451, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x55d96c` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x100004e5, 4)` | Store value to memory address |
| 104 | `0x55d96c` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 105 | `0x55d970` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8)` | Load value from memory address |
| 106 | `0x55d970` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55d970` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x55d970` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x55d970` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x55d970` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x55d970` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x55d970` | **LOAD** | `(unique, 0x10000529, 4)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 113 | `0x55d970` | **LOAD** | `(unique, 0x1000052d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 114 | `0x55d970` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 115 | `0x55d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x55d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x10000529, 4)` | Store value to memory address |
| 117 | `0x55d974` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x55d974` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x55d974` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x55d974` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x55d974` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55d974` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x55d974` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x55d974` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x55d974` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x55d974` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x55d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000549, 8), (unique, 0x1000052d, 4)` | Store value to memory address |
| 128 | `0x55d974` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 129 | `0x55d978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x55d978` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000109, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x55d978` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x55d978` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55d978` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x55d97c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 135 | `0x55d97c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x55d988` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x100006d9, 4)` | Direct function call |
| 137 | `0x55d988` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x55d988` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x55d988` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x55d988` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x55d988` | **CAST** | `(unique, 0x100006d9, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 142 | `0x55d98c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x55d990` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x55d99c` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x10000679, 8), (unique, 0x24100, 8), (c...` | Direct function call |
| 145 | `0x55d99c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x55d99c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x55d99c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x55d99c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x55d9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x55d9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x55d9b0` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 152 | `0x55d9b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x55d9b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55d9b0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x55d9b0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x55d9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x55d9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x55d9bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x55d9c0` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x55d9c0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x55d9c0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x55d9c0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x55d9c0` | **INT_ADD** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (register, 0x40c8, 8)` | Integer addition |
| 164 | `0x55d9c0` | **CAST** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 165 | `0x55d9c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006e5, 8)` | Type cast without changing bit representation |
| 166 | `0x55d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 167 | `0x55d9c4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x55d9c4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x55d9c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x55d9c4` | **CAST** | `(unique, 0x100006ed, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 171 | `0x55d9cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Integer addition |
| 172 | `0x55d9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x55d9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 174 | `0x55d9d4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x55d9d4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x55d9d8` | **CBRANCH** | `` | `(ram, 0x55d944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x55d9dc` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 178 | `0x55d9dc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x55d9dc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x55d9e0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x55d9e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 182 | `0x55d9e4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x55d9e4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x55d9e4` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x55d9e4` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x55d9e4` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x55d9e4` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x55d9e4` | **LOAD** | `(unique, 0x10000571, 4)` | `(const, 0x1b1, 4), (unique, 0x10000559, 8)` | Load value from memory address |
| 189 | `0x55d9e4` | **LOAD** | `(unique, 0x10000575, 4)` | `(const, 0x1b1, 4), (unique, 0x10000569, 8)` | Load value from memory address |
| 190 | `0x55d9e4` | **CAST** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 191 | `0x55d9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (register, 0x5008, 8)` | Store value to memory address |
| 192 | `0x55d9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x10000571, 4)` | Store value to memory address |
| 193 | `0x55d9f0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x55d9f0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x55d9f0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x55d9f0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x55d9f0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000679, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x55d9f0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x55d9f0` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000451, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x55d9f0` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x55d9f0` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000451, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x55d9f0` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x55d9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000591, 8), (unique, 0x10000575, 4)` | Store value to memory address |
| 204 | `0x55d9f0` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 205 | `0x55d9f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000705, 8)` | Load value from memory address |
| 206 | `0x55d9f4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000671, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x55d9f4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x55d9f4` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000671, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x55d9f4` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x55d9f4` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000671, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x55d9f4` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x55d9f4` | **LOAD** | `(unique, 0x100005b9, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a1, 8)` | Load value from memory address |
| 213 | `0x55d9f4` | **LOAD** | `(unique, 0x100005bd, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8)` | Load value from memory address |
| 214 | `0x55d9f4` | **CAST** | `(unique, 0x10000705, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 215 | `0x55d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 216 | `0x55d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x100005b9, 4)` | Store value to memory address |
| 217 | `0x55d9f8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x55d9f8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x55d9f8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x55d9f8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x55d9f8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x55d9f8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x55d9f8` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000451, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x55d9f8` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x55d9f8` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000451, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x55d9f8` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x55d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (unique, 0x100005bd, 4)` | Store value to memory address |
| 228 | `0x55d9f8` | **CAST** | `(unique, 0x1000070d, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 229 | `0x55d9fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000715, 8)` | Load value from memory address |
| 230 | `0x55d9fc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000671, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x55d9fc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x55d9fc` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000671, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x55d9fc` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x55d9fc` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000671, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x55d9fc` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x55d9fc` | **LOAD** | `(unique, 0x10000601, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8)` | Load value from memory address |
| 237 | `0x55d9fc` | **LOAD** | `(unique, 0x10000605, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 238 | `0x55d9fc` | **CAST** | `(unique, 0x10000715, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 239 | `0x55da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 240 | `0x55da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000611, 8), (unique, 0x10000601, 4)` | Store value to memory address |
| 241 | `0x55da00` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x55da00` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x55da00` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x55da00` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x55da00` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000679, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x55da00` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x55da00` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000451, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x55da00` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x55da00` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000451, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x55da00` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x55da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000605, 4)` | Store value to memory address |
| 252 | `0x55da00` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 253 | `0x55da04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 254 | `0x55da04` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x55da04` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x55da04` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x55da04` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x55da04` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x55da04` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000639, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x55da04` | **LOAD** | `(unique, 0x10000649, 4)` | `(const, 0x1b1, 4), (unique, 0x10000631, 8)` | Load value from memory address |
| 261 | `0x55da04` | **LOAD** | `(unique, 0x1000064d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000641, 8)` | Load value from memory address |
| 262 | `0x55da04` | **CAST** | `(unique, 0x10000725, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 263 | `0x55da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 264 | `0x55da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000659, 8), (unique, 0x10000649, 4)` | Store value to memory address |
| 265 | `0x55da08` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x55da08` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x55da08` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x55da08` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x55da08` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x55da08` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x55da08` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x55da08` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x55da08` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x55da08` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x55da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000669, 8), (unique, 0x1000064d, 4)` | Store value to memory address |
| 276 | `0x55da08` | **CAST** | `(unique, 0x1000072d, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 277 | `0x55da0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 278 | `0x55da0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x55da0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x55da0c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x55da0c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x55da18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x55da18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x55da18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x55da18` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x55da18` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x55da1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 288 | `0x55da20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x55da2c` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x10000679, 8), (unique, 0x24100, 8), (c...` | Direct function call |
| 290 | `0x55da2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x55da2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x55da2c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x55da2c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x55da30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x55da34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x55da40` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 297 | `0x55da40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x55da40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x55da40` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x55da40` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x55da44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x55da44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x55da4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x55da50` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x55da50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000341, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x55da54` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (un...` | Direct function call |
| 307 | `0x55da54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x55da54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x55da54` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x55da54` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x55da54` | **CAST** | `(unique, 0x10000735, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 312 | `0x55da64` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x55da64` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x55da70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x55da70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x55da74` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 317 | `0x55da78` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 318 | `0x55da7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 319 | `0x55da80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 320 | `0x55da84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 321 | `0x55da88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 322 | `0x55da8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x55daa4` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x1000073d, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 324 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50a0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50c0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x55daa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x55daa4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x55daa4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x55daa4` | **CAST** | `(unique, 0x1000073d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 335 | `0x55daa8` | **BRANCH** | `` | `(ram, 0x55dab8, 1)` | Unconditional jump to target address |
| 336 | `0x55dab4` | **CALL** | `` | `(ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 337 | `0x55dab4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x55dab4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x55dab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x55dab8` | **MULTIEQUAL** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (ram, 0xcc2458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x55dab8` | **MULTIEQUAL** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (ram, 0xcc2460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x55dab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x55dad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 344 | `0x55dad4` | **COPY** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |
| 345 | `0x55dad4` | **COPY** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x1000044d, 4) | ? | — | 1830 | 1836 | 6 |
| RVar3 | (unique, 0x1000049d, 4) | ? | — | 1842 | 1847 | 5 |
| RVar3 | (unique, 0x100004e5, 4) | ? | — | 1853 | 1858 | 5 |
| RVar3 | (unique, 0x1000052d, 4) | ? | — | 1864 | 1869 | 5 |
| RVar3 | (unique, 0x10000575, 4) | ? | — | 1878 | 1883 | 5 |
| RVar3 | (unique, 0x100005bd, 4) | ? | — | 1889 | 1894 | 5 |
| RVar3 | (unique, 0x10000605, 4) | ? | — | 1900 | 1905 | 5 |
| RVar3 | (unique, 0x1000064d, 4) | ? | — | 1911 | 1916 | 5 |
| local_70 | (register, 0x5040, 4) | ? | — | 349 | 1467 | 1118 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1467 | 1467 | 0 |
| RVar2 | (unique, 0x10000449, 4) | ? | — | 490 | 1829 | 1339 |
| RVar2 | (unique, 0x10000499, 4) | ? | — | 493 | 1841 | 1348 |
| RVar2 | (unique, 0x100004e1, 4) | ? | — | 496 | 1852 | 1356 |
| RVar2 | (unique, 0x10000529, 4) | ? | — | 499 | 1863 | 1364 |
| RVar2 | (unique, 0x10000571, 4) | ? | — | 502 | 1877 | 1375 |
| RVar2 | (unique, 0x100005b9, 4) | ? | — | 505 | 1888 | 1383 |
| RVar2 | (unique, 0x10000601, 4) | ? | — | 508 | 1899 | 1391 |
| RVar2 | (unique, 0x10000649, 4) | ? | — | 511 | 1910 | 1399 |
| RVar4 | (register, 0x4000, 4) | ? | — | 135 | 136 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 246 | 251 | 5 |
| local_80 | (register, 0x5000, 4) | ? | — | 354 | 1392 | 1038 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1392 | 1392 | 0 |
| matrix | (unique, 0x10000451, 8) | ? | — | 1831 | 1914 | 83 |
| matrix | (unique, 0x10000679, 8) | ? | — | 148 | 1918 | 1770 |
| this | (register, 0x4000, 8) | ? | — | 436 | 1800 | 1364 |
| local_60 | (unique, 0x10000109, 8) | ? | — | 1479 | 1657 | 178 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1479 | 1480 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1480 | 1481 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1481 | 1482 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 208 | 1482 | 1274 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1483 | 1870 | 387 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1483 | 1484 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1484 | 1485 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1485 | 1486 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1486 | 1487 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1470 | 1488 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1488 | 1488 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 208 | 1932 | 1724 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 831 | 1732 | 901 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 831 | 1763 | 932 |
| pfVar9 | (register, 0x40d0, 8) | ? | — | 92 | 1763 | 1671 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 193 | 829 | 636 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 193 | 1824 | 1631 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 75 | 829 | 754 |
| pClump | (register, 0x4008, 8) | ? | — | 48 | 1730 | 1682 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 128 | 1759 | 1631 |
| hierarchy | (register, 0x4000, 8) | ? | — | 48 | 250 | 202 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 45 | 1762 | 1717 |
| pRVar6 | (unique, 0x10000671, 8) | ? | — | 1735 | 1917 | 182 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 250 | 1791 | 1541 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedModelInfo * | (register, 0x4000, 8) |
| pRVar5 | RwMatrix * | (register, 0x4000, 8) |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar6 | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar9 | (register, 0x40d0, 8) | 0x55d944 | PTRADD@0x55d944, LOAD@0x55d948, PTRADD@0x55d97c, PTRADD@0x55d9bc |
| lVar8 | (register, 0x40c8, 8) | 0x55d944 | INT_ADD@0x55d9c0, INT_ADD@0x55d9cc |

### SSA Def-Use Graph

Nodes: 50 | Edges: 162

## Decompiler AST

Nodes: 699 | Edges: 698

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d8d0 | — |
| block_1 | BlockNode | B1 | 0x55daac | — |
| block_2 | BlockNode | B2 | 0x55d8fc | — |
| block_3 | BlockNode | B3 | 0x55d944 | — |
| block_4 | BlockNode | B4 | 0x55d9dc | — |
| block_5 | BlockNode | B5 | 0x55dab8 | — |
| stmt_0 | StmtNode | assignment | 0x55d8d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x55d8f0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d8f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d8f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55d8f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x55daac, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x55d8fc | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d8fc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55d904 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55d904 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d904 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55d904 | 10 |
| expr_21 | ExprNode | (unique, 0x10000671, 8) (ram, 0xcc2458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d904 | 11 |
| expr_23 | ExprNode | (unique, 0x10000679, 8) (ram, 0xcc2460, 8) | — | — |
| stmt_24 | StmtNode | load | 0x55d918 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d918 | 13 |
| expr_27 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55d918 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d928 | 15 |
| expr_31 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000681, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d928 | 16 |
| expr_33 | ExprNode | (unique, 0x10000681, 8) (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d928 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000689, 8) | — | — |
| stmt_36 | StmtNode | call | 0x55d930 | 18 |
| expr_37 | ExprNode | None (ram, 0x325b40, 8), (ram, 0xcc2458, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d930 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55d930 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55d93c | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d940 | 22 |
| expr_45 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0x95fa20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55d940 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55d944 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55d944 | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x55d944 | 26 |
| expr_53 | ExprNode | (unique, 0x10000109, 8) (const, 0x1b1, 4), (unique, 0x10000691, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55d944 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55d944 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55d944 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_60 | StmtNode | assignment | 0x55d944 | 30 |
| expr_61 | ExprNode | (unique, 0x10000691, 8) (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x55d948 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x55d958 | 32 |
| expr_65 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000699, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55d958 | 33 |
| expr_67 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000671, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55d958 | 34 |
| expr_69 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55d958 | 35 |
| expr_71 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000671, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55d958 | 36 |
| expr_73 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55d958 | 37 |
| expr_75 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000671, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55d958 | 38 |
| expr_77 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x55d958 | 39 |
| expr_79 | ExprNode | (unique, 0x10000449, 4) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_80 | StmtNode | load | 0x55d958 | 40 |
| expr_81 | ExprNode | (unique, 0x1000044d, 4) (const, 0x1b1, 4), (unique, 0x10000441, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55d958 | 41 |
| expr_83 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000075, 8) | — | — |
| stmt_84 | StmtNode | store | 0x55d95c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a1, 8), (register, 0x5008, 8) | — | — |
| stmt_86 | StmtNode | store | 0x55d95c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x10000449, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x55d95c | 44 |
| expr_89 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1e9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55d95c | 45 |
| expr_91 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1ea, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55d95c | 46 |
| expr_93 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1e9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55d95c | 47 |
| expr_95 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1ea, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55d95c | 48 |
| expr_97 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000679, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55d95c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55d95c | 50 |
| expr_101 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000679, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55d95c | 51 |
| expr_103 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55d95c | 52 |
| expr_105 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55d95c | 53 |
| expr_107 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000451, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55d95c | 54 |
| expr_109 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x55d95c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (unique, 0x1000044d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55d95c | 56 |
| expr_113 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_114 | StmtNode | load | 0x55d960 | 57 |
| expr_115 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006a9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55d960 | 58 |
| expr_117 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000671, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55d960 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55d960 | 60 |
| expr_121 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000671, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55d960 | 61 |
| expr_123 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55d960 | 62 |
| expr_125 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000671, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55d960 | 63 |
| expr_127 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000489, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x55d960 | 64 |
| expr_129 | ExprNode | (unique, 0x10000499, 4) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_130 | StmtNode | load | 0x55d960 | 65 |
| expr_131 | ExprNode | (unique, 0x1000049d, 4) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55d960 | 66 |
| expr_133 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_134 | StmtNode | store | 0x55d964 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b1, 8), (register, 0x5008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x55d964 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a9, 8), (unique, 0x10000499, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55d964 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1ec, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55d964 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1ed, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55d964 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1ec, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55d964 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1ed, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55d964 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000679, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55d964 | 74 |
| expr_149 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55d964 | 75 |
| expr_151 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000451, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55d964 | 76 |
| expr_153 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55d964 | 77 |
| expr_155 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000451, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55d964 | 78 |
| expr_157 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x55d964 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x1000049d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x55d964 | 80 |
| expr_161 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_162 | StmtNode | load | 0x55d968 | 81 |
| expr_163 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006b9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55d968 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000671, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55d968 | 83 |
| expr_167 | ExprNode | (unique, 0x10000085, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55d968 | 84 |
| expr_169 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000671, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55d968 | 85 |
| expr_171 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100004c1, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x55d968 | 86 |
| expr_173 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000671, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55d968 | 87 |
| expr_175 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004d1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x55d968 | 88 |
| expr_177 | ExprNode | (unique, 0x100004e1, 4) (const, 0x1b1, 4), (unique, 0x100004c9, 8) | — | — |
| stmt_178 | StmtNode | load | 0x55d968 | 89 |
| expr_179 | ExprNode | (unique, 0x100004e5, 4) (const, 0x1b1, 4), (unique, 0x100004d9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55d968 | 90 |
| expr_181 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x10000085, 8) | — | — |
| stmt_182 | StmtNode | store | 0x55d96c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c1, 8), (register, 0x5008, 8) | — | — |
| stmt_184 | StmtNode | store | 0x55d96c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f1, 8), (unique, 0x100004e1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55d96c | 93 |
| expr_187 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1ef, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55d96c | 94 |
| expr_189 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55d96c | 95 |
| expr_191 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1ef, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55d96c | 96 |
| expr_193 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55d96c | 97 |
| expr_195 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000679, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55d96c | 98 |
| expr_197 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x55d96c | 99 |
| expr_199 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000451, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x55d96c | 100 |
| expr_201 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x55d96c | 101 |
| expr_203 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000451, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55d96c | 102 |
| expr_205 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100004f9, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x55d96c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x100004e5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x55d96c | 104 |
| expr_209 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_210 | StmtNode | load | 0x55d970 | 105 |
| expr_211 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006c9, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55d970 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55d970 | 107 |
| expr_215 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55d970 | 108 |
| expr_217 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55d970 | 109 |
| expr_219 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55d970 | 110 |
| expr_221 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55d970 | 111 |
| expr_223 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000519, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x55d970 | 112 |
| expr_225 | ExprNode | (unique, 0x10000529, 4) (const, 0x1b1, 4), (unique, 0x10000511, 8) | — | — |
| stmt_226 | StmtNode | load | 0x55d970 | 113 |
| expr_227 | ExprNode | (unique, 0x1000052d, 4) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55d970 | 114 |
| expr_229 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_230 | StmtNode | store | 0x55d974 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d1, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x55d974 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x10000529, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x55d974 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x55d974 | 118 |
| expr_237 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x55d974 | 119 |
| expr_239 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x55d974 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x55d974 | 121 |
| expr_243 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000679, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55d974 | 122 |
| expr_245 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x55d974 | 123 |
| expr_247 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55d974 | 124 |
| expr_249 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000531, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x55d974 | 125 |
| expr_251 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55d974 | 126 |
| expr_253 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x55d974 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000549, 8), (unique, 0x1000052d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x55d974 | 128 |
| expr_257 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_258 | StmtNode | call | 0x55d978 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x55d978 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000109, 8), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x55d978 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55d978 | 132 |
| expr_265 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x80, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x55d978 | 133 |
| expr_267 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x80, 4) | — | — |
| stmt_268 | StmtNode | load | 0x55d97c | 134 |
| expr_269 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x55d97c | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_272 | StmtNode | call | 0x55d988 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x55d988 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x55d988 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x55d988 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x87, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x55d988 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x87, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55d988 | 141 |
| expr_283 | ExprNode | (unique, 0x100006d9, 4) (unique, 0x49100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x55d98c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x55d990 | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | call | 0x55d99c | 144 |
| expr_289 | ExprNode | None (ram, 0x325550, 8), (unique, 0x10000679, 8), (unique, 0x24100, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x55d99c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x55d99c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x94, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55d99c | 147 |
| expr_295 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x94, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55d99c | 148 |
| expr_297 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x94, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x55d9a0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55d9a4 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_302 | StmtNode | call | 0x55d9b0 | 151 |
| expr_303 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x55d9b0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x55d9b0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55d9b0 | 154 |
| expr_309 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xa6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55d9b0 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xa6, 4) | — | — |
| stmt_312 | StmtNode | load | 0x55d9b4 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x55d9b4 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55d9bc | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55d9c0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x55d9c0 | 160 |
| expr_321 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x55d9c0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x55d9c0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x55d9c0 | 163 |
| expr_327 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x100006dd, 8), (register, 0x40c8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x55d9c0 | 164 |
| expr_329 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x10000419, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x55d9c0 | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006e5, 8) | — | — |
| stmt_332 | StmtNode | store | 0x55d9c4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ed, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x55d9c4 | 167 |
| expr_335 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xbb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55d9c4 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xbb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55d9c4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x55d9c4 | 170 |
| expr_341 | ExprNode | (unique, 0x100006ed, 8) (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x55d9cc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55d9d0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x55d9d4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55d9d4 | 174 |
| expr_349 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xd0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x55d9d4 | 175 |
| expr_351 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xd0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x55d9d8 | 176 |
| expr_353 | ExprNode | None (ram, 0x55d944, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x55d9dc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x55d9dc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x55d9dc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x55d9e0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x55d9e4 | 181 |
| expr_363 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006f5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x55d9e4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000671, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x55d9e4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000261, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x55d9e4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000671, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x55d9e4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000551, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x55d9e4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000671, 8), (const, 0x30, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x55d9e4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000561, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x55d9e4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000571, 4) (const, 0x1b1, 4), (unique, 0x10000559, 8) | — | — |
| stmt_378 | StmtNode | load | 0x55d9e4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000575, 4) (const, 0x1b1, 4), (unique, 0x10000569, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x55d9e4 | 190 |
| expr_381 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x10000095, 8) | — | — |
| stmt_382 | StmtNode | store | 0x55d9f0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fd, 8), (register, 0x5008, 8) | — | — |
| stmt_384 | StmtNode | store | 0x55d9f0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x10000571, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x55d9f0 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x55d9f0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x55d9f0 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55d9f0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x55d9f0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000679, 8), (const, 0x30, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x55d9f0 | 198 |
| expr_397 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x55d9f0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000451, 8), (const, 0x30, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x55d9f0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x55d9f0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000451, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x55d9f0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | store | 0x55d9f0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000591, 8), (unique, 0x10000575, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x55d9f0 | 204 |
| expr_409 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_410 | StmtNode | load | 0x55d9f4 | 205 |
| expr_411 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000705, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x55d9f4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000671, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x55d9f4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x55d9f4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000671, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x55d9f4 | 209 |
| expr_419 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x55d9f4 | 210 |
| expr_421 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000671, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x55d9f4 | 211 |
| expr_423 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100005a9, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | load | 0x55d9f4 | 212 |
| expr_425 | ExprNode | (unique, 0x100005b9, 4) (const, 0x1b1, 4), (unique, 0x100005a1, 8) | — | — |
| stmt_426 | StmtNode | load | 0x55d9f4 | 213 |
| expr_427 | ExprNode | (unique, 0x100005bd, 4) (const, 0x1b1, 4), (unique, 0x100005b1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x55d9f4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000705, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_430 | StmtNode | store | 0x55d9f8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070d, 8), (register, 0x5008, 8) | — | — |
| stmt_432 | StmtNode | store | 0x55d9f8 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x100005b9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55d9f8 | 217 |
| expr_435 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x55d9f8 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1f9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x55d9f8 | 219 |
| expr_439 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x55d9f8 | 220 |
| expr_441 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1f9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x55d9f8 | 221 |
| expr_443 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000679, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x55d9f8 | 222 |
| expr_445 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x55d9f8 | 223 |
| expr_447 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000451, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x55d9f8 | 224 |
| expr_449 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005c1, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x55d9f8 | 225 |
| expr_451 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000451, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x55d9f8 | 226 |
| expr_453 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100005d1, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | store | 0x55d9f8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d9, 8), (unique, 0x100005bd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x55d9f8 | 228 |
| expr_457 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_458 | StmtNode | load | 0x55d9fc | 229 |
| expr_459 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000715, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x55d9fc | 230 |
| expr_461 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000671, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x55d9fc | 231 |
| expr_463 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x55d9fc | 232 |
| expr_465 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000671, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x55d9fc | 233 |
| expr_467 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100005e1, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x55d9fc | 234 |
| expr_469 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000671, 8), (const, 0x10, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x55d9fc | 235 |
| expr_471 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100005f1, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | load | 0x55d9fc | 236 |
| expr_473 | ExprNode | (unique, 0x10000601, 4) (const, 0x1b1, 4), (unique, 0x100005e9, 8) | — | — |
| stmt_474 | StmtNode | load | 0x55d9fc | 237 |
| expr_475 | ExprNode | (unique, 0x10000605, 4) (const, 0x1b1, 4), (unique, 0x100005f9, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x55d9fc | 238 |
| expr_477 | ExprNode | (unique, 0x10000715, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_478 | StmtNode | store | 0x55da00 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5008, 8) | — | — |
| stmt_480 | StmtNode | store | 0x55da00 | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000611, 8), (unique, 0x10000601, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x55da00 | 241 |
| expr_483 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1fb, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x55da00 | 242 |
| expr_485 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x1fc, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x55da00 | 243 |
| expr_487 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1fb, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x55da00 | 244 |
| expr_489 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x1fc, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x55da00 | 245 |
| expr_491 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000679, 8), (const, 0x10, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x55da00 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d8d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x55d8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55d8f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 3 | 0x55d8f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55d8f8 | if ((unique, 0x31600, 1)) goto (ram, 0x55daac, 1) |  | (ram, 0x55daac, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55d8fc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55d8fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 7 | 0x55d904 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x55d904 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x30, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x30, 4) | inferred |
| 9 | 0x55d904 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x30, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x30, 4) | inferred |
| 10 | 0x55d904 | (unique, 0x10000671, 8) = copy((ram, 0xcc2458, 8)) | (unique, 0x10000671, 8) | (ram, 0xcc2458, 8) | inferred |
| 11 | 0x55d904 | (unique, 0x10000679, 8) = copy((ram, 0xcc2460, 8)) | (unique, 0x10000679, 8) | (ram, 0xcc2460, 8) | inferred |
| 12 | 0x55d918 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x55d918 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55d918 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 15 | 0x55d928 | (unique, 0x10000689, 8) = (unique, 0x10000681, 8) + (const, 0x20, 8) | (unique, 0x10000689, 8) | (unique, 0x10000681, 8), (const, 0x20, 8) | exact |
| 16 | 0x55d928 | (unique, 0x10000681, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000681, 8) | (register, 0x4050, 8) | inferred |
| 17 | 0x55d928 | (unique, 0x23700, 8) = cast((unique, 0x10000689, 8)) | (unique, 0x23700, 8) | (unique, 0x10000689, 8) | inferred |
| 18 | 0x55d930 | (ram, 0x325b40, 8)((ram, 0xcc2458, 8), (unique, 0x23700, 8)) |  | (ram, 0x325b40, 8), (ram, 0xcc2458, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x55d930 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x47, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x47, 4) | inferred |
| 20 | 0x55d930 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x47, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x47, 4) | inferred |
| 21 | 0x55d93c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x55d940 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x95fa20, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x95fa20, 8) | inferred |
| 23 | 0x55d940 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x18, 8) | inferred |
| 24 | 0x55d944 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x55d944 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x55d944 | (unique, 0x10000109, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 8) | (const, 0x1b1, 4), (unique, 0x10000691, 8) | exact |
| 27 | 0x55d944 | (ram, 0xcc2458, 8) = phi((ram, 0xcc2458, 8), (ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | inferred |
| 28 | 0x55d944 | (ram, 0xcc2460, 8) = phi((ram, 0xcc2460, 8), (ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | inferred |
| 29 | 0x55d944 | (unique, 0xef00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 30 | 0x55d944 | (unique, 0x10000691, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000691, 8) | (unique, 0xef00, 8) | inferred |
| 31 | 0x55d948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 32 | 0x55d958 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 33 | 0x55d958 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x30, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000671, 8), (const, 0x30, 8) | inferred |
| 34 | 0x55d958 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 35 | 0x55d958 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x30, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000671, 8), (const, 0x30, 8) | inferred |
| 36 | 0x55d958 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 37 | 0x55d958 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x30, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000671, 8), (const, 0x30, 8) | inferred |
| 38 | 0x55d958 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x4, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x4, 8) | inferred |
| 39 | 0x55d958 | (unique, 0x10000449, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000449, 4) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 40 | 0x55d958 | (unique, 0x1000044d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000044d, 4) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 41 | 0x55d958 | (unique, 0x10000699, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000075, 8) | inferred |
| 42 | 0x55d95c | *((unique, 0x100006a1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a1, 8), (register, 0x5008, 8) | exact |
| 43 | 0x55d95c | *((unique, 0x10000461, 8)) = (unique, 0x10000449, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x10000449, 4) | exact |
| 44 | 0x55d95c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1e9, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1e9, 4) | inferred |
| 45 | 0x55d95c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1ea, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1ea, 4) | inferred |
| 46 | 0x55d95c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1e9, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1e9, 4) | inferred |
| 47 | 0x55d95c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1ea, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1ea, 4) | inferred |
| 48 | 0x55d95c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x30, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000679, 8), (const, 0x30, 8) | inferred |
| 49 | 0x55d95c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 50 | 0x55d95c | (unique, 0x10000451, 8) = copy((unique, 0x10000679, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000679, 8) | inferred |
| 51 | 0x55d95c | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x30, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x30, 8) | inferred |
| 52 | 0x55d95c | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 53 | 0x55d95c | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x30, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000451, 8), (const, 0x30, 8) | inferred |
| 54 | 0x55d95c | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 55 | 0x55d95c | *((unique, 0x10000471, 8)) = (unique, 0x1000044d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (unique, 0x1000044d, 4) | exact |
| 56 | 0x55d95c | (unique, 0x100006a1, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x100006a1, 8) | (unique, 0x100000b5, 8) | inferred |
| 57 | 0x55d960 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006a9, 8) | exact |
| 58 | 0x55d960 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x20, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000671, 8), (const, 0x20, 8) | inferred |
| 59 | 0x55d960 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 60 | 0x55d960 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x20, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000671, 8), (const, 0x20, 8) | inferred |
| 61 | 0x55d960 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 62 | 0x55d960 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x20, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000671, 8), (const, 0x20, 8) | inferred |
| 63 | 0x55d960 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x4, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x4, 8) | inferred |
| 64 | 0x55d960 | (unique, 0x10000499, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000499, 4) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 65 | 0x55d960 | (unique, 0x1000049d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000049d, 4) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 66 | 0x55d960 | (unique, 0x100006a9, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100006a9, 8) | (unique, 0x1000007d, 8) | inferred |
| 67 | 0x55d964 | *((unique, 0x100006b1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b1, 8), (register, 0x5008, 8) | exact |
| 68 | 0x55d964 | *((unique, 0x100004a9, 8)) = (unique, 0x10000499, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a9, 8), (unique, 0x10000499, 4) | exact |
| 69 | 0x55d964 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1ec, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1ec, 4) | inferred |
| 70 | 0x55d964 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1ed, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1ed, 4) | inferred |
| 71 | 0x55d964 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1ec, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1ec, 4) | inferred |
| 72 | 0x55d964 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1ed, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1ed, 4) | inferred |
| 73 | 0x55d964 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 74 | 0x55d964 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x55d964 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x20, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000451, 8), (const, 0x20, 8) | inferred |
| 76 | 0x55d964 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 77 | 0x55d964 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x20, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000451, 8), (const, 0x20, 8) | inferred |
| 78 | 0x55d964 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x4, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | inferred |
| 79 | 0x55d964 | *((unique, 0x100004b9, 8)) = (unique, 0x1000049d, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x1000049d, 4) | exact |
| 80 | 0x55d964 | (unique, 0x100006b1, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100000bd, 8) | inferred |
| 81 | 0x55d968 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006b9, 8) | exact |
| 82 | 0x55d968 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000671, 8), (const, 0x10, 8) | inferred |
| 83 | 0x55d968 | (unique, 0x10000085, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 84 | 0x55d968 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x10, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000671, 8), (const, 0x10, 8) | inferred |
| 85 | 0x55d968 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 86 | 0x55d968 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x10, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000671, 8), (const, 0x10, 8) | inferred |
| 87 | 0x55d968 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x4, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x55d968 | (unique, 0x100004e1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e1, 4) | (const, 0x1b1, 4), (unique, 0x100004c9, 8) | exact |
| 89 | 0x55d968 | (unique, 0x100004e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e5, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 90 | 0x55d968 | (unique, 0x100006b9, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000085, 8) | inferred |
| 91 | 0x55d96c | *((unique, 0x100006c1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (register, 0x5008, 8) | exact |
| 92 | 0x55d96c | *((unique, 0x100004f1, 8)) = (unique, 0x100004e1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f1, 8), (unique, 0x100004e1, 4) | exact |
| 93 | 0x55d96c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1ef, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1ef, 4) | inferred |
| 94 | 0x55d96c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f0, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f0, 4) | inferred |
| 95 | 0x55d96c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1ef, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1ef, 4) | inferred |
| 96 | 0x55d96c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f0, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f0, 4) | inferred |
| 97 | 0x55d96c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x10, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000679, 8), (const, 0x10, 8) | inferred |
| 98 | 0x55d96c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x55d96c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x10, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000451, 8), (const, 0x10, 8) | inferred |
| 100 | 0x55d96c | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 101 | 0x55d96c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x10, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000451, 8), (const, 0x10, 8) | inferred |
| 102 | 0x55d96c | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 103 | 0x55d96c | *((unique, 0x10000501, 8)) = (unique, 0x100004e5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x100004e5, 4) | exact |
| 104 | 0x55d96c | (unique, 0x100006c1, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100000c5, 8) | inferred |
| 105 | 0x55d970 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006c9, 8) | exact |
| 106 | 0x55d970 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 107 | 0x55d970 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 108 | 0x55d970 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 109 | 0x55d970 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 110 | 0x55d970 | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 111 | 0x55d970 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x4, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x4, 8) | inferred |
| 112 | 0x55d970 | (unique, 0x10000529, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000529, 4) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 113 | 0x55d970 | (unique, 0x1000052d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000052d, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 114 | 0x55d970 | (unique, 0x100006c9, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100006c9, 8) | (unique, 0x1000008d, 8) | inferred |
| 115 | 0x55d974 | *((unique, 0x100006d1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006d1, 8), (register, 0x5008, 8) | exact |
| 116 | 0x55d974 | *((unique, 0x10000539, 8)) = (unique, 0x10000529, 4) |  | (const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x10000529, 4) | exact |
| 117 | 0x55d974 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f2, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f2, 4) | inferred |
| 118 | 0x55d974 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f3, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f3, 4) | inferred |
| 119 | 0x55d974 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f2, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f2, 4) | inferred |
| 120 | 0x55d974 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f3, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f3, 4) | inferred |
| 121 | 0x55d974 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 122 | 0x55d974 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 123 | 0x55d974 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 124 | 0x55d974 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 125 | 0x55d974 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 126 | 0x55d974 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x4, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x4, 8) | inferred |
| 127 | 0x55d974 | *((unique, 0x10000549, 8)) = (unique, 0x1000052d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000549, 8), (unique, 0x1000052d, 4) | exact |
| 128 | 0x55d974 | (unique, 0x100006d1, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100000cd, 8) | inferred |
| 129 | 0x55d978 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x55d978 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000109, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000109, 8), (const, 0x80, 4) | inferred |
| 131 | 0x55d978 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 132 | 0x55d978 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x80, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x80, 4) | inferred |
| 133 | 0x55d978 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x80, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x80, 4) | inferred |
| 134 | 0x55d97c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 135 | 0x55d97c | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 136 | 0x55d988 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x100006d9, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x100006d9, 4) | inferred |
| 137 | 0x55d988 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | inferred |
| 138 | 0x55d988 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | inferred |
| 139 | 0x55d988 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x87, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x87, 4) | inferred |
| 140 | 0x55d988 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x87, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x87, 4) | inferred |
| 141 | 0x55d988 | (unique, 0x100006d9, 4) = cast((unique, 0x49100, 4)) | (unique, 0x100006d9, 4) | (unique, 0x49100, 4) | inferred |
| 142 | 0x55d98c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 143 | 0x55d990 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 144 | 0x55d99c | (ram, 0x325550, 8)((unique, 0x10000679, 8), (unique, 0x24100, 8), (const, 0x1, 4)) |  | (ram, 0x325550, 8), (unique, 0x10000679, 8), (unique, 0x24100, 8), ... | inferred |
| 145 | 0x55d99c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | inferred |
| 146 | 0x55d99c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x94, 4) | inferred |
| 147 | 0x55d99c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x94, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x94, 4) | inferred |
| 148 | 0x55d99c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x94, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x94, 4) | inferred |
| 149 | 0x55d9a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 150 | 0x55d9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 151 | 0x55d9b0 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x10000679, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 152 | 0x55d9b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa6, 4) | inferred |
| 153 | 0x55d9b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4) | inferred |
| 154 | 0x55d9b0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xa6, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xa6, 4) | inferred |
| 155 | 0x55d9b0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xa6, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xa6, 4) | inferred |
| 156 | 0x55d9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x55d9b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 158 | 0x55d9bc | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 159 | 0x55d9c0 | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x55d9c0 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 161 | 0x55d9c0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 162 | 0x55d9c0 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 163 | 0x55d9c0 | (unique, 0x100006e5, 8) = (unique, 0x100006dd, 8) + (register, 0x40c8, 8) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (register, 0x40c8, 8) | exact |
| 164 | 0x55d9c0 | (unique, 0x100006dd, 8) = cast((unique, 0x10000419, 8)) | (unique, 0x100006dd, 8) | (unique, 0x10000419, 8) | inferred |
| 165 | 0x55d9c0 | (unique, 0x24100, 8) = cast((unique, 0x100006e5, 8)) | (unique, 0x24100, 8) | (unique, 0x100006e5, 8) | inferred |
| 166 | 0x55d9c4 | *((unique, 0x100006ed, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ed, 8), (stack, 0xfffffffffffff... | exact |
| 167 | 0x55d9c4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xbb, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xbb, 4) | inferred |
| 168 | 0x55d9c4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xbb, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xbb, 4) | inferred |
| 169 | 0x55d9c4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 170 | 0x55d9c4 | (unique, 0x100006ed, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006ed, 8) | (unique, 0xc000, 8) | inferred |
| 171 | 0x55d9cc | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | exact |
| 172 | 0x55d9d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf0, 8) | inferred |
| 173 | 0x55d9d4 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa0... | exact |
| 174 | 0x55d9d4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xd0, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xd0, 4) | inferred |
| 175 | 0x55d9d4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xd0, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xd0, 4) | inferred |
| 176 | 0x55d9d8 | if ((register, 0x108, 1)) goto (ram, 0x55d944, 1) |  | (ram, 0x55d944, 1), (register, 0x108, 1) | inferred |
| 177 | 0x55d9dc | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 178 | 0x55d9dc | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x55d9dc | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x55d9e0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x55d9e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006f5, 8) | exact |
| 182 | 0x55d9e4 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x30, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000671, 8), (const, 0x30, 8) | inferred |
| 183 | 0x55d9e4 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000261, 8), (const, 0x8, 8) | inferred |
| 184 | 0x55d9e4 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x30, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000671, 8), (const, 0x30, 8) | inferred |
| 185 | 0x55d9e4 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 186 | 0x55d9e4 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x30, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000671, 8), (const, 0x30, 8) | inferred |
| 187 | 0x55d9e4 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x4, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (const, 0x4, 8) | inferred |
| 188 | 0x55d9e4 | (unique, 0x10000571, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000571, 4) | (const, 0x1b1, 4), (unique, 0x10000559, 8) | exact |
| 189 | 0x55d9e4 | (unique, 0x10000575, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000575, 4) | (const, 0x1b1, 4), (unique, 0x10000569, 8) | exact |
| 190 | 0x55d9e4 | (unique, 0x100006f5, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x100006f5, 8) | (unique, 0x10000095, 8) | inferred |
| 191 | 0x55d9f0 | *((unique, 0x100006fd, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (register, 0x5008, 8) | exact |
| 192 | 0x55d9f0 | *((unique, 0x10000581, 8)) = (unique, 0x10000571, 4) |  | (const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x10000571, 4) | exact |
| 193 | 0x55d9f0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f5, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f5, 4) | inferred |
| 194 | 0x55d9f0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f6, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f6, 4) | inferred |
| 195 | 0x55d9f0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f5, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f5, 4) | inferred |
| 196 | 0x55d9f0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f6, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f6, 4) | inferred |
| 197 | 0x55d9f0 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x30, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000679, 8), (const, 0x30, 8) | inferred |
| 198 | 0x55d9f0 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 199 | 0x55d9f0 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x30, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000451, 8), (const, 0x30, 8) | inferred |
| 200 | 0x55d9f0 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 201 | 0x55d9f0 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x30, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000451, 8), (const, 0x30, 8) | inferred |
| 202 | 0x55d9f0 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x4, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | inferred |
| 203 | 0x55d9f0 | *((unique, 0x10000591, 8)) = (unique, 0x10000575, 4) |  | (const, 0x1b1, 4), (unique, 0x10000591, 8), (unique, 0x10000575, 4) | exact |
| 204 | 0x55d9f0 | (unique, 0x100006fd, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100000d5, 8) | inferred |
| 205 | 0x55d9f4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000705, 8) | exact |
| 206 | 0x55d9f4 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x20, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000671, 8), (const, 0x20, 8) | inferred |
| 207 | 0x55d9f4 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 208 | 0x55d9f4 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x20, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000671, 8), (const, 0x20, 8) | inferred |
| 209 | 0x55d9f4 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 210 | 0x55d9f4 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x20, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000671, 8), (const, 0x20, 8) | inferred |
| 211 | 0x55d9f4 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x4, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x4, 8) | inferred |
| 212 | 0x55d9f4 | (unique, 0x100005b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b9, 4) | (const, 0x1b1, 4), (unique, 0x100005a1, 8) | exact |
| 213 | 0x55d9f4 | (unique, 0x100005bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005bd, 4) | (const, 0x1b1, 4), (unique, 0x100005b1, 8) | exact |
| 214 | 0x55d9f4 | (unique, 0x10000705, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x10000705, 8) | (unique, 0x1000009d, 8) | inferred |
| 215 | 0x55d9f8 | *((unique, 0x1000070d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000070d, 8), (register, 0x5008, 8) | exact |
| 216 | 0x55d9f8 | *((unique, 0x100005c9, 8)) = (unique, 0x100005b9, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x100005b9, 4) | exact |
| 217 | 0x55d9f8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f8, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f8, 4) | inferred |
| 218 | 0x55d9f8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1f9, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1f9, 4) | inferred |
| 219 | 0x55d9f8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f8, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f8, 4) | inferred |
| 220 | 0x55d9f8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1f9, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1f9, 4) | inferred |
| 221 | 0x55d9f8 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 222 | 0x55d9f8 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 223 | 0x55d9f8 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x20, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000451, 8), (const, 0x20, 8) | inferred |
| 224 | 0x55d9f8 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 225 | 0x55d9f8 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x20, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000451, 8), (const, 0x20, 8) | inferred |
| 226 | 0x55d9f8 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x4, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100005d1, 8), (const, 0x4, 8) | inferred |
| 227 | 0x55d9f8 | *((unique, 0x100005d9, 8)) = (unique, 0x100005bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d9, 8), (unique, 0x100005bd, 4) | exact |
| 228 | 0x55d9f8 | (unique, 0x1000070d, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x1000070d, 8) | (unique, 0x100000dd, 8) | inferred |
| 229 | 0x55d9fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000715, 8) | exact |
| 230 | 0x55d9fc | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x10, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000671, 8), (const, 0x10, 8) | inferred |
| 231 | 0x55d9fc | (unique, 0x100000a5, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0x100000a5, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 232 | 0x55d9fc | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x10, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000671, 8), (const, 0x10, 8) | inferred |
| 233 | 0x55d9fc | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 234 | 0x55d9fc | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x10, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000671, 8), (const, 0x10, 8) | inferred |
| 235 | 0x55d9fc | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x4, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005f1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x55d9fc | (unique, 0x10000601, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000601, 4) | (const, 0x1b1, 4), (unique, 0x100005e9, 8) | exact |
| 237 | 0x55d9fc | (unique, 0x10000605, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000605, 4) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 238 | 0x55d9fc | (unique, 0x10000715, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x10000715, 8) | (unique, 0x100000a5, 8) | inferred |
| 239 | 0x55da00 | *((unique, 0x1000071d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5008, 8) | exact |
| 240 | 0x55da00 | *((unique, 0x10000611, 8)) = (unique, 0x10000601, 4) |  | (const, 0x1b1, 4), (unique, 0x10000611, 8), (unique, 0x10000601, 4) | exact |
| 241 | 0x55da00 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1fb, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1fb, 4) | inferred |
| 242 | 0x55da00 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1fc, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1fc, 4) | inferred |
| 243 | 0x55da00 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1fb, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1fb, 4) | inferred |
| 244 | 0x55da00 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1fc, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1fc, 4) | inferred |
| 245 | 0x55da00 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x10, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000679, 8), (const, 0x10, 8) | inferred |
| 246 | 0x55da00 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x8, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | inferred |
| 247 | 0x55da00 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x10, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000451, 8), (const, 0x10, 8) | inferred |
| 248 | 0x55da00 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 249 | 0x55da00 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x10, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000451, 8), (const, 0x10, 8) | inferred |
| 250 | 0x55da00 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x4, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x4, 8) | inferred |
| 251 | 0x55da00 | *((unique, 0x10000621, 8)) = (unique, 0x10000605, 4) |  | (const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000605, 4) | exact |
| 252 | 0x55da00 | (unique, 0x1000071d, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100000e5, 8) | inferred |
| 253 | 0x55da04 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 254 | 0x55da04 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 255 | 0x55da04 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 256 | 0x55da04 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 257 | 0x55da04 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 258 | 0x55da04 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 259 | 0x55da04 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x4, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000639, 8), (const, 0x4, 8) | inferred |
| 260 | 0x55da04 | (unique, 0x10000649, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000649, 4) | (const, 0x1b1, 4), (unique, 0x10000631, 8) | exact |
| 261 | 0x55da04 | (unique, 0x1000064d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000064d, 4) | (const, 0x1b1, 4), (unique, 0x10000641, 8) | exact |
| 262 | 0x55da04 | (unique, 0x10000725, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x10000725, 8) | (unique, 0x100000ad, 8) | inferred |
| 263 | 0x55da08 | *((unique, 0x1000072d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000072d, 8), (register, 0x5008, 8) | exact |
| 264 | 0x55da08 | *((unique, 0x10000659, 8)) = (unique, 0x10000649, 4) |  | (const, 0x1b1, 4), (unique, 0x10000659, 8), (unique, 0x10000649, 4) | exact |
| 265 | 0x55da08 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1fe, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1fe, 4) | inferred |
| 266 | 0x55da08 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1ff, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1ff, 4) | inferred |
| 267 | 0x55da08 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1fe, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1fe, 4) | inferred |
| 268 | 0x55da08 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1ff, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1ff, 4) | inferred |
| 269 | 0x55da08 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 270 | 0x55da08 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 271 | 0x55da08 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 272 | 0x55da08 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 273 | 0x55da08 | (unique, 0x10000661, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 274 | 0x55da08 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x4, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x4, 8) | inferred |
| 275 | 0x55da08 | *((unique, 0x10000669, 8)) = (unique, 0x1000064d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000669, 8), (unique, 0x1000064d, 4) | exact |
| 276 | 0x55da08 | (unique, 0x1000072d, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100000ed, 8) | inferred |
| 277 | 0x55da0c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 278 | 0x55da0c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4) | inferred |
| 279 | 0x55da0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4) | inferred |
| 280 | 0x55da0c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf6, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf6, 4) | inferred |
| 281 | 0x55da0c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf6, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf6, 4) | inferred |
| 282 | 0x55da18 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x55da18 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4) | inferred |
| 284 | 0x55da18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | inferred |
| 285 | 0x55da18 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xfa, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xfa, 4) | inferred |
| 286 | 0x55da18 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xfa, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xfa, 4) | inferred |
| 287 | 0x55da1c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 288 | 0x55da20 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 289 | 0x55da2c | (ram, 0x325550, 8)((unique, 0x10000679, 8), (unique, 0x24100, 8), (const, 0x1, 4)) |  | (ram, 0x325550, 8), (unique, 0x10000679, 8), (unique, 0x24100, 8), ... | inferred |
| 290 | 0x55da2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x107, 4) | inferred |
| 291 | 0x55da2c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x107, 4) | inferred |
| 292 | 0x55da2c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x107, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x107, 4) | inferred |
| 293 | 0x55da2c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x107, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x107, 4) | inferred |
| 294 | 0x55da30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 295 | 0x55da34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 296 | 0x55da40 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x10000679, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 297 | 0x55da40 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x119, 4) | inferred |
| 298 | 0x55da40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x119, 4) | inferred |
| 299 | 0x55da40 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x119, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x119, 4) | inferred |
| 300 | 0x55da40 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x119, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x119, 4) | inferred |
| 301 | 0x55da44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x55da44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 303 | 0x55da4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 304 | 0x55da50 | (unique, 0x10000341, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x55da50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000341, 8), (const, 0x18, 8) | inferred |
| 306 | 0x55da54 | (ram, 0x319ee0, 8)((unique, 0x23700, 8), (const, 0x3fc00000, 4), (unique, 0x10000735, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (... | inferred |
| 307 | 0x55da54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x130, 4) | inferred |
| 308 | 0x55da54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x130, 4) | inferred |
| 309 | 0x55da54 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x130, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x130, 4) | inferred |
| 310 | 0x55da54 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x130, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x130, 4) | inferred |
| 311 | 0x55da54 | (unique, 0x10000735, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000735, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x55da64 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 313 | 0x55da64 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 314 | 0x55da70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x55da70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 316 | 0x55da74 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffffa0, 4), (const, 0xbf99999a, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbf99999a, 4) | inferred |
| 317 | 0x55da78 | (register, 0x50c0, 4) = float_add((stack, 0xffffffffffffffa4, 4), (const, 0xbf99999a, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xbf99999a, 4) | inferred |
| 318 | 0x55da7c | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffa8, 4), (const, 0xbf99999a, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbf99999a, 4) | inferred |
| 319 | 0x55da80 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3f99999a, 4) | inferred |
| 320 | 0x55da84 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffa4, 4), (const, 0x3f99999a, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3f99999a, 4) | inferred |
| 321 | 0x55da88 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffffa8, 4), (const, 0x3f99999a, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3f99999a, 4) | inferred |
| 322 | 0x55da8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 323 | 0x55daa4 | (ram, 0x31f5c0, 8)((unique, 0x1000073d, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x1000073d, 8), (unique, 0x23700, 8), ... | inferred |
| 324 | 0x55daa4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x186, 4) | inferred |
| 325 | 0x55daa4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x186, 4) | inferred |
| 326 | 0x55daa4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x186, 4) | inferred |
| 327 | 0x55daa4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x50a0, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50a0, 4), (const, 0x186, 4) | inferred |
| 328 | 0x55daa4 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x50c0, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x50c0, 4), (const, 0x186, 4) | inferred |
| 329 | 0x55daa4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x186, 4) | inferred |
| 330 | 0x55daa4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x186, 4) | inferred |
| 331 | 0x55daa4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x186, 4) | inferred |
| 332 | 0x55daa4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x186, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x186, 4) | inferred |
| 333 | 0x55daa4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x186, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x186, 4) | inferred |
| 334 | 0x55daa4 | (unique, 0x1000073d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000073d, 8) | (register, 0x4000, 8) | inferred |
| 335 | 0x55daa8 | branch((ram, 0x55dab8, 1)) |  | (ram, 0x55dab8, 1) | inferred |
| 336 | 0x55dab4 | (ram, 0x55d578, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 337 | 0x55dab4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x1b4, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x1b4, 4) | inferred |
| 338 | 0x55dab4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x1b4, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x1b4, 4) | inferred |
| 339 | 0x55dab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x55dab8 | (ram, 0xcc2458, 8) = phi((ram, 0xcc2458, 8), (ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | inferred |
| 341 | 0x55dab8 | (ram, 0xcc2460, 8) = phi((ram, 0xcc2460, 8), (ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | inferred |
| 342 | 0x55dab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 343 | 0x55dad4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 344 | 0x55dad4 | (ram, 0xcc2458, 8) = copy((ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8) | inferred |
| 345 | 0x55dad4 | (ram, 0xcc2460, 8) = copy((ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55d8d0\n0x55d8f8"]
    BB1["Block 1\n0x55daac\n0x55dab4"]
    BB2["Block 2\n0x55d8fc\n0x55d940"]
    BB3["Block 3\n0x55d944\n0x55d9d8"]
    BB4["Block 4\n0x55d9dc\n0x55daa8"]
    BB5["Block 5\n0x55dab8\n0x55dad4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d8d0 | 0x55d8f8 | 0 | 2 |
| 1 | 0x55daac | 0x55dab4 | 1 | 1 |
| 2 | 0x55d8fc | 0x55d940 | 1 | 1 |
| 3 | 0x55d944 | 0x55d9d8 | 2 | 2 |
| 4 | 0x55d9dc | 0x55daa8 | 1 | 1 |
| 5 | 0x55dab8 | 0x55dad4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55d8d0\n0x55d8fb"]
    BB1["Block 1\n0x55d8fc\n0x55d943"]
    BB2["Block 2\n0x55d944\n0x55d9db"]
    BB3["Block 3\n0x55d9dc\n0x55daab"]
    BB4["Block 4\n0x55daac\n0x55dab7"]
    BB5["Block 5\n0x55dab8\n0x55dad7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d8d0 | 0x55d8fb | 11 |
| 1 | 0x55d8fc | 0x55d943 | 18 |
| 2 | 0x55d944 | 0x55d9db | 38 |
| 3 | 0x55d9dc | 0x55daab | 52 |
| 4 | 0x55daac | 0x55dab7 | 3 |
| 5 | 0x55dab8 | 0x55dad7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| global_write | addr: (unique, 0x100006a1, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (unique, 0x100006b1, 8) |
| global_write | addr: (unique, 0x100004a9, 8) |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0x100006c1, 8) |
| global_write | addr: (unique, 0x100004f1, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0x100006d1, 8) |
| global_write | addr: (unique, 0x10000539, 8) |
| global_write | addr: (unique, 0x10000549, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x100006ed, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100006fd, 8) |
| global_write | addr: (unique, 0x10000581, 8) |
| global_write | addr: (unique, 0x10000591, 8) |
| global_write | addr: (unique, 0x1000070d, 8) |
| global_write | addr: (unique, 0x100005c9, 8) |
| global_write | addr: (unique, 0x100005d9, 8) |
| global_write | addr: (unique, 0x1000071d, 8) |
| global_write | addr: (unique, 0x10000611, 8) |
| global_write | addr: (unique, 0x10000621, 8) |
| global_write | addr: (unique, 0x1000072d, 8) |

## Call Graph

```mermaid
flowchart LR
    AnimatePedColModelSkinned["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> AnimatePedColModelSkinned
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    AnimatePedColModelSkinned -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    AnimatePedColModelSkinned -->|"call"| RwMatrixInvert_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    AnimatePedColModelSkinned -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AnimatePedColModelSkinned -->|"call"| RpHAnimIDGetIndex_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    AnimatePedColModelSkinned -->|"call"| RwMatrixTransform_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AnimatePedColModelSkinned -->|"call"| RwV3dTransformPoints_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AnimatePedColModelSkinned -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    AnimatePedColModelSkinned -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    AnimatePedColModelSkinned -->|"call"| RwMatrixTransform_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AnimatePedColModelSkinned -->|"call"| RwV3dTransformPoints_callee
    Set_callee["Set"]
    AnimatePedColModelSkinned -->|"call"| Set_callee
    Set_callee["Set"]
    AnimatePedColModelSkinned -->|"call"| Set_callee
    CreateHitColModelSkinned_callee["CreateHitColModelSkinned"]
    AnimatePedColModelSkinned -->|"call"| CreateHitColModelSkinned_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x32e310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x55d904` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x55d930` | No | Yes | RwMatrixInvert |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x55d978` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x55d988` | No | Yes | RpHAnimIDGetIndex |
| `RwMatrixTransform` | `—` | `0x325550` | `0x55d99c` | No | Yes | RwMatrixTransform |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x55d9b0` | No | Yes | RwV3dTransformPoints |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x55da0c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x55da18` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixTransform` | `—` | `0x325550` | `0x55da2c` | No | Yes | RwMatrixTransform |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x55da40` | No | Yes | RwV3dTransformPoints |
| `Set` | `CSphere` | `0x319ee0` | `0x55da54` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x55daa4` | No | Yes | Set |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` | `0x55dab4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948238` | — | — | DATA | No | Yes |
| `0x32e31c` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8758b0` | — | — | INDIRECTION | No | Yes |
| `0x8c40c8` | — | — | DATA | No | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
